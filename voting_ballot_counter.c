#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 20
#define MAX_VOTERS 100
#define NAME_LEN 50
#define ID_LEN 20

typedef struct {
    int id;
    char name[NAME_LEN];
    int votes;
} Candidate;

Candidate candidates[MAX_CANDIDATES];
char voterIds[MAX_VOTERS][ID_LEN];
int candidateCount = 0, voterCount = 0;

void clearInput(void) { int ch; while ((ch = getchar()) != '\n' && ch != EOF) {} }

int findCandidate(int id) {
    for (int i = 0; i < candidateCount; i++) if (candidates[i].id == id) return i;
    return -1;
}

int hasVoted(const char voterId[]) {
    for (int i = 0; i < voterCount; i++) if (strcmp(voterIds[i], voterId) == 0) return 1;
    return 0;
}

void registerCandidate(void) {
    Candidate c;
    if (candidateCount == MAX_CANDIDATES) { puts("Candidate limit reached."); return; }
    printf("Candidate ID (positive number): ");
    if (scanf("%d", &c.id) != 1 || c.id <= 0) { puts("Invalid candidate ID."); clearInput(); return; }
    if (findCandidate(c.id) != -1) { puts("Candidate ID already exists."); return; }
    clearInput();
    printf("Candidate name: ");
    if (!fgets(c.name, sizeof c.name, stdin)) { puts("Name could not be read."); return; }
    c.name[strcspn(c.name, "\n")] = '\0';
    if (c.name[0] == '\0') { puts("Candidate name cannot be empty."); return; }
    c.votes = 0; candidates[candidateCount++] = c;
    puts("Candidate registered successfully.");
}

void showCandidates(void) {
    if (!candidateCount) { puts("No candidates registered."); return; }
    puts("\nID\tName\t\tVotes");
    for (int i = 0; i < candidateCount; i++) printf("%d\t%-16s%d\n", candidates[i].id, candidates[i].name, candidates[i].votes);
}

void castBallot(void) {
    char voter[ID_LEN]; int candidateId, index;
    if (!candidateCount) { puts("Register at least one candidate first."); return; }
    printf("Voter ID (no spaces): ");
    if (scanf("%19s", voter) != 1) { puts("Invalid voter ID."); return; }
    if (hasVoted(voter)) { puts("Duplicate ballot blocked: this voter ID has already voted."); return; }
    printf("Candidate ID: ");
    if (scanf("%d", &candidateId) != 1) { puts("Invalid candidate ID."); clearInput(); return; }
    index = findCandidate(candidateId);
    if (index == -1) { puts("Candidate ID not found. Ballot was not recorded."); return; }
    if (voterCount == MAX_VOTERS) { puts("Voter limit reached."); return; }
    strcpy(voterIds[voterCount++], voter);
    candidates[index].votes++;
    puts("Ballot recorded successfully.");
}

void announceResult(void) {
    int highest, tied = 0;
    if (!candidateCount) { puts("No result: no candidates registered."); return; }
    highest = candidates[0].votes;
    for (int i = 1; i < candidateCount; i++) if (candidates[i].votes > highest) highest = candidates[i].votes;
    for (int i = 0; i < candidateCount; i++) if (candidates[i].votes == highest) tied++;
    printf("\nTotal valid ballots: %d\n", voterCount); showCandidates();
    if (tied > 1) {
        printf("Result: tie at %d vote(s) between: ", highest);
        for (int i = 0; i < candidateCount; i++) if (candidates[i].votes == highest) printf("%s  ", candidates[i].name);
        puts("");
    } else {
        for (int i = 0; i < candidateCount; i++) if (candidates[i].votes == highest) printf("Winner: %s with %d vote(s).\n", candidates[i].name, highest);
    }
}

int main(void) {
    int choice;
    puts("Voting Ballot Tally Counter Using Arrays");
    do {
        puts("\n1 Register candidate\n2 Cast ballot\n3 View tally\n4 Announce result\n0 Exit");
        printf("Choose an option: ");
        if (scanf("%d", &choice) != 1) { puts("Enter a number from the menu."); clearInput(); continue; }
        switch (choice) { case 1: registerCandidate(); break; case 2: castBallot(); break; case 3: showCandidates(); break; case 4: announceResult(); break; case 0: puts("Program closed."); break; default: puts("Invalid menu option."); }
    } while (choice != 0);
    return 0;
}