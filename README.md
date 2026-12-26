# Kelvin's 100 C Programs

100 separate beginner-to-intermediate C programs for practice.

## How to compile
With GCC:
```bash
gcc 01_hello_world.c -o program
./program
```
On Windows:
```powershell
gcc 01_hello_world.c -o program.exe
.\program.exe
```

Each `.c` file is independent. Compile and run one file at a time.
For `88_compound_interest`, some GCC setups require linking the math library:
`gcc 88_calculate_compound_interest.c -o program -lm`

## Important notes
- `46_binary_search.c` expects the input array to already be sorted in ascending order.
- `26_armstrong_three_digit.c` checks the classic three-digit Armstrong rule (sum of cubes of digits).
- Array and matrix examples use fixed-size arrays and validate their basic size limits.
- Use these as learning examples: understand, test, and improve each program before publishing.
