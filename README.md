# PCLP — C fundamentals: three console programs

Three small C99 programs solving unrelated problems, each split across a driver and a separate module with its own header, built by a single Makefile. The point of the assignment was multi-file compilation and separating logic from I/O — every program keeps `main` down to reading input, calling into `funcN.c`, and printing.

> **Academic archive.** Coursework submitted for *Programarea Calculatoarelor și Limbaje de Programare* (PCLP), UNSTPB — Faculty of Automatic Control and Computer Science, CTI, first semester, 2025–2026.

## Build

```sh
make build       # builds all three
make clean
```

Or individually:

```sh
gcc -Wall -Wextra -std=c99 -o window_join window_join.c func1.c
gcc -Wall -Wextra -std=c99 -o akari       akari.c       func2.c
gcc -Wall -Wextra -std=c99 -o helicopters helicopters.c func3.c
```

All three compile without warnings. Each program reads from standard input:

```sh
./window_join < examples/window_join_input.txt
```

> **Note for Windows.** `helicopters` declares its grid as a ~4 MB local array, which fits Linux's default 8 MB stack but overflows the 2 MB default on Windows. To run it there, link with a larger stack:
> `gcc -Wall -Wextra -std=c99 -Wl,--stack,16777216 -o helicopters helicopters.c func3.c`

---

## 1. `window_join` — pairs within a time window

Reads a window size, then a stream of `(timestamp, value)` pairs terminated by `0 0`. For every pair of records whose timestamps are no further apart than the window, it prints their least common multiple and greatest common divisor.

The GCD is Euclid's algorithm in `func1.c`; the LCM is derived as `a * b / gcd(a, b)`, dividing before the product would overflow.

```
$ ./window_join < examples/window_join_input.txt
36 6
24 4
72 2
```

<details>
<summary>Input</summary>

```
8
1 12
3 18
6 8
0 0
```

Window 8. All three timestamps fall within 8 of each other, so all three pairings are reported: `lcm(12,18)=36 gcd=6`, `lcm(12,8)=24 gcd=4`, `lcm(18,8)=72 gcd=2`.
</details>

## 2. `akari` — light-placement puzzle

[Akari](https://en.wikipedia.org/wiki/Light_Up_(puzzle)) is a grid puzzle: bulbs (`L`) illuminate in the four cardinal directions until blocked by a wall (`#`) or a numbered cell, and each numbered cell must have exactly that many bulbs orthogonally adjacent to it.

The first input number selects the mode.

**Mode 1 — propagate.** Marks every cell reachable by a bulb's light with `x`, then, for any numbered cell that already has its full quota of adjacent bulbs, marks the remaining empty neighbours as `x` (they cannot hold a bulb).

```
$ ./akari < examples/akari_solve_input.txt
- - x - -
x x L x x
- x 1 x -
- - x - -
- - - - -
```

The bulb at row 1 lights its whole row and the column above; downward the light stops at the `1`. That `1` already has its single bulb, so its three remaining empty neighbours are ruled out.

**Mode 2 — validate.** Answers `ichi` if the configuration is legal, `zero` otherwise. A configuration fails if any bulb has a direct line of sight to another bulb, if a numbered cell has too many adjacent bulbs, or if it has too few free neighbours left to ever reach its quota.

```
$ ./akari < examples/akari_check_valid_input.txt
ichi
$ ./akari < examples/akari_check_invalid_input.txt
zero
```

The invalid case is two bulbs in the same row with nothing between them — they illuminate each other.

## 3. `helicopters` — triangular regions of a grid

Given a numeric grid and a list of helicopter positions, each described by two opposite corners and a side flag (`-1` / `1`) that says which side of the diagonal the triangle's apex lies on, the program sums the values inside each right triangle.

The two corners can arrive in either order and describe either the main or the anti-diagonal, so the endpoints are normalised (always working top-to-bottom) and `func3.c` classifies the position into one of four triangle orientations, each with its own inner-loop bound. A position where the corners share a row or a column is degenerate and reported as invalid.

A helicopter is *correctly positioned* when its triangle sums to `L(L+1)/2` (the triangular number for its leg length `L` — i.e. the region is entirely clear terrain), and *badly positioned* when the sum falls below a quarter of that. The program prints the two counts, then the indices of the badly positioned ones.

```
$ ./helicopters < examples/helicopters_input.txt
Elicopterul 2 este pozitionat necorespunzator!
1
1
3
```

<details>
<summary>Input</summary>

```
5 5
1 1 1 1 1
1 1 1 1 1
1 1 1 1 1
1 1 1 0 0
1 1 0 0 0
3
1 1 3 3 -1
3 3 3 5 1
3 3 5 5 -1
```

Helicopter 1 covers a triangle of six `1`s — exactly `3·4/2`, so it is correct. Helicopter 2 has both corners on row 3, which is degenerate. Helicopter 3 overlaps the zeroed-out corner and sums to 2, under the quarter threshold, so it is flagged.
</details>

## Project structure

| File | Role |
|---|---|
| `window_join.c` / `func1.c` / `func1.h` | Driver / GCD |
| `akari.c` / `func2.c` / `func2.h` | Driver / illumination, neighbour counting, validation |
| `helicopters.c` / `func3.c` / `func3.h` | Driver / position validation, triangle classification |
| `Makefile` | `build`, `clean`, `pack` targets |
| `examples/` | Input files and their expected output |
| [`NOTES.ro.md`](NOTES.ro.md) | Original implementation notes, in Romanian |

## License

MIT — see [LICENSE](LICENSE).
