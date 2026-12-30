# Chessboard Square Color

Find whether a square on a standard 8×8 chessboard is dark or light.

**How it works:** Convert the file and rank to zero-based indices. An even sum means dark because a1 is dark; an odd sum means light.

```sh
gcc -std=c11 -Wall -Wextra square.c -o square
./square c4
```
Output:
```text
Light
```
