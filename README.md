*This project has been created as part of the 42 curriculum by <login1>, <login2>.*

# Push_swap

## Description

`push_swap` sorts a list of distinct integers using two stacks, `a` and `b`, and
a fixed set of 11 operations (`sa sb ss pa pb ra rb rr rra rrb rrr`). The
program prints the list of operations that sorts stack `a` in ascending order
(smallest on top), one operation per line.

The goal is to explore algorithmic complexity in a concrete way: the program
ships four strategies of different complexity classes, measured in **number of
push_swap operations**, and an adaptive mode that picks one of them from how
disordered the input is.

## Instructions

```sh
make            # builds libft then push_swap
make clean      # removes object files
make fclean     # also removes push_swap and libft.a
make re         # full rebuild
```

```sh
./push_swap 2 1 3 6 5 8              # default: --adaptive
./push_swap "3 2 1" 0                # numbers may also be given in one string
./push_swap --simple 5 4 3 2 1       # force the O(n^2) strategy
./push_swap --medium $ARG            # force the O(n*sqrt(n)) strategy
./push_swap --complex $ARG           # force the O(n log n) strategy
./push_swap --adaptive $ARG          # choose from the disorder (default)
./push_swap --bench $ARG > /dev/null # print metrics on stderr only
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

* No argument: nothing is printed.
* Invalid input (not an integer, out of `int` range, duplicate, empty argument,
  two different strategy flags): `Error` followed by a newline on stderr.
* `--bench` prints on **stderr**, after sorting: the disorder (in %, two
  decimals), the strategy used and its complexity class, the total number of
  operations and the count of each operation.

## Algorithms

All counts below are numbers of push_swap operations. Before sorting, every
value is replaced by its **rank** (0 … n-1), so the algorithms only work on
positions in the final order.

### Disorder

Before any move, the program counts every pair `(i, j)` with `i` above `j` in
stack `a`, and how many of these pairs are in the wrong order:
`disorder = mistakes / pairs` (0 = sorted, 1 = reversed). It is kept as two
integers so the thresholds are compared exactly (`mistakes * 5 < pairs` means
`disorder < 0.2`). Computing it takes O(n²) comparisons but no operations.

### Simple — selection sort, O(n²)

Bring the smallest element of `a` to the top with `ra` or `rra` (whichever
direction is shorter) and push it to `b`. Stop as soon as `a` is already sorted
or only 3 elements remain; those 3 are sorted with at most 2 operations
(`sort_three`). Then push everything back with `pa`.
Each element costs at most n/2 rotations + 2 pushes, so the total is
O(n²) operations, O(n) extra space. On an almost sorted input the minimum is
nearly always on top, so it is close to 2n operations.

### Medium — chunk sort, O(n·√n)

Split the ranks into chunks of size √n. Push to `b` every element whose rank is
below the current limit (rotating `a` the short way to reach it); when no
element is left below the limit, raise the limit by √n. Then repeatedly rotate
the largest rank of `b` to the top and `pa` it.
Finding an element of the current chunk costs at most O(√n) rotations on
average and bringing back the maximum is bounded the same way per chunk, so the
total is O(n·√n) operations, O(n) space.

### Complex — LSD radix sort on ranks, O(n log n)

For each bit of the ranks (⌈log₂ n⌉ bits), go once through `a`: `pb` if the bit
is 0, `ra` if it is 1, then `pa` everything back. Each pass is at most 2n
operations, so the total is 2n·⌈log₂ n⌉ = O(n log n) operations, O(n) space.

Medium and complex use the simple strategy as a base case for n ≤ 5, where it
needs at most a dozen operations.

### Adaptive — chosen from the disorder

| disorder | method | operations |
|---|---|---|
| `< 0.2` | simple (selection + early stop) | O(n²) |
| `0.2 ≤ d < 0.5` | medium (chunks of √n) | O(n·√n) |
| `≥ 0.5` | complex (radix) | O(n log n) |

Rationale: with a low disorder most elements are already in place, so
selection sort finds the minimum almost on top and stops early once the rest
is sorted — it costs far less than its worst case. In the middle range the
chunk sort beats radix on typical inputs (about 800 operations instead of 1084
for 100 numbers). For a strongly disordered input, radix gives a guaranteed
2n·⌈log₂ n⌉ bound. Extra space is O(n) in every regime (the two stacks).

### Measured results (random inputs)

| input | adaptive | simple | medium | complex |
|---|---|---|---|---|
| 100 numbers | ≈ 880 (max 1084) | ≈ 1470 | ≈ 790 | 1084 |
| 500 numbers | ≈ 7800 (max 8206) | ≈ 33000 | ≈ 8230 | 6784 |

Both default results are under the required limits (2000 and 12000).

## Project structure

* `main.c` – selects the strategy, runs it, prints the benchmark
* `parse_args.c`, `parse_utils.c`, `utils.c` – argument parsing and validation
* `libstack.h`, `stack_*.c`, `node_utils.c` – doubly linked stack
* `op_exec.c`, `s_op.c`, `p_op.c`, `r_op.c`, `rr_op.c` – the 11 operations
  (applied, counted and printed in one place, so `ss`, `rr`, `rrr` print one
  line)
* `simple.c`, `medium.c`, `complex.c`, `adaptive.c` – strategies
* `disorder.c` – disorder metric and `--bench` output
* `libft/` – our libft

## Contributions

* **<login1>** – <what you did, e.g. stack library, operations, parsing, …>
* **<login2>** – <what you did, e.g. simple / medium / complex strategies, …>

## Resources

* [Push_swap subject (42)](https://projects.intra.42.fr)
* Big-O notation — *Introduction to Algorithms* (Cormen et al.), chapter 3
* [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
* [Inversions (disorder measure)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
* [Sorting algorithms visualised](https://www.toptal.com/developers/sorting-algorithms)

### Use of AI

An AI assistant (Claude) was used to review the code against the subject, to
point out bugs (e.g. `ss`/`rr`/`rrr` printing several lines, `pa`/`pb` on an
empty stack), and to help write the adaptive strategy, the disorder metric,
the `--bench` output, the argument parsing and this README. All code was
reviewed, tested and is understood by both of us.
