# CS50x: Week 1

My early C programs from [CS50x](https://cs50.harvard.edu/x/), Harvard’s introduction to computer science.

| Folder | Program |
| --- | --- |
| `world/` | Prints “Hello, World” |
| `me/` | Greets you by name |
| `mario-less/` | Prints a right-aligned pyramid of `#` |
| `cash/` | Counts the fewest coins needed to make change |

`cash.c` uses a function for each coin; `cashv2.c` is a shorter version I tried out of interest.

## Run a program

These need the [CS50 library](https://github.com/cs50/libcs50).

```bash
cd cash
make cash LDLIBS=-lcs50
./cash
```
