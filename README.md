# Voting Ballot Tally Counter Using Arrays

A menu-driven C11 data-structures project demonstrating candidate registration, ballot validation, vote counting with arrays, and winner or tie detection.

**Course:** Data Structure with C (TCS-200)  
**Capacity:** 20 candidates and 100 voter IDs

## Overview

The program stores candidate IDs, names, and vote totals in an array of `Candidate` structures. A second two-dimensional character array stores voter IDs that have already submitted a ballot. It rejects duplicate voter IDs and ballots for unregistered candidates, displays the tally, and reports a winner or tie.

This is an educational console application, not an election platform. Do not use it for real elections.

## Features

- Candidate registration with unique positive IDs
- Ballot recording with candidate validation
- Duplicate voter-ID prevention during one run
- Live vote tally
- Winner and tie detection
- Menu-driven interface

## Concepts used

C11, arrays, structures, functions, linear searching, strings, loops, switch statements, and conditional logic.

## Build and run

### Windows PowerShell
```powershell
gcc -std=c11 -Wall -Wextra -pedantic voting_ballot_counter.c -o ballot_counter.exe
.\\ballot_counter.exe
```

### Linux / macOS / WSL
```bash
gcc -std=c11 -Wall -Wextra -pedantic voting_ballot_counter.c -o ballot_counter
./ballot_counter
```

## Menu

```text
1 Register candidate
2 Cast ballot
3 View tally
4 Announce result
0 Exit
```

## Project files

- `voting_ballot_counter.c` - C implementation
- `DIAGRAMS.md` - system and workflow diagrams
- `docs/images/` - architecture, ballot-flow, and data-model SVG diagrams
- `tests/sample-console-output.txt` - sample execution transcript
- `web-demo/` - optional browser-based demonstration (separate from the C program)
- `.github/workflows/build.yml` - automated build workflow
- `Makefile` - build shortcuts

## Limitations

Candidate and voter data are held in memory and disappear when the program exits. Capacities are fixed. The program has no authentication, encryption, tamper-resistant storage, audit process, or secure election protocol. The browser demo is client-side and resets on refresh.

## Educational purpose

This project is designed to practice arrays, structures, validation, searching, and basic result calculation. It is not secure, auditable, or appropriate for conducting real elections.

## References

- [GCC documentation](https://gcc.gnu.org/onlinedocs/)
- [C language reference](https://en.cppreference.com/w/c)

## License

No open-source license is included. Normal copyright restrictions apply.
