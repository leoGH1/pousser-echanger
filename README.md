*This activity has been created as part of the 42 curriculum by lediogo, tpourcel.* 

# pousser-echanger

## Description

### Overview
```push_swap``` is a program we have to work on as a duo during the 42 curriculum to learn about sorting algorithms, time complexity of said sorting algorithms and how to use git properly as a team. For this exercice we had some constraints, like having only access to two stacks, and to a limited number of operations to write our own adaptations of known algorithms.

### Operations

## 1. Swap operations

### `sa` — Swap the first two elements of stack A

Swap the top two elements of stack A.

```text
   STACK A          sa          STACK A
   -------          ↓           -------
      3          ───────►           1
      1                             3
      4                             4
      2                             2
```

### `sb` — Swap the first two elements of stack B

Same as `sa`, but on stack B.

```text
   STACK B          sb          STACK B
   -------          ↓           -------
      3          ───────►           1
      1                             3
      4                             4
      2                             2
```

### `ss` — Swap both stacks

Perform `sa` and `sb` simultaneously.

```text
 STACK A   STACK B       ss       STACK A   STACK B
 -------   -------       ↓        -------   -------
    3         7       ───────►       1         5
    1         5                      3         7
    4         8                      4         8
    2         6                      2         6
```

## 2. Push operations

### `pa` — Push from B to A

Take the first element at the top of stack B and put it at the top of stack A.

The remaining elements in B move up.

```text
 STACK A   STACK B       pa       STACK A   STACK B
 -------   -------       ↓        -------   -------
    3         5       ───────►       5         6
    1         6                      3         7
    4         7                      1
              8                      4
```

### `pb` — Push from A to B

The opposite of `pa`.

Take the first element at the top of stack A and put it at the top of stack B.

```text
 STACK A   STACK B       pb       STACK A   STACK B
 -------   -------       ↓        -------   -------
    3         7       ───────►       1         3
    1         5                      4         7
    4         8                                5
    2                                          8
```

## 3. Rotate operations

### `ra` — Rotate stack A upwards

Shift every element of stack A up by one position.

The first element becomes the last element.

```text
   STACK A          ra          STACK A
   -------          ↓           -------
      3          ───────►           1
      1                             4
      4                             2
      2                             3
```

### `rb` — Rotate stack B upwards

Same as `ra`, but operates on stack B.

```text
   STACK B          rb          STACK B
   -------          ↓           -------
      3          ───────►           1
      1                             4
      4                             2
      2                             3
```

### `rr` — Rotate both stacks upwards

Perform `ra` and `rb` simultaneously.

```text
 STACK A   STACK B       rr       STACK A   STACK B
 -------   -------       ↓        -------   -------
    3         7       ───────►       1         5
    1         5                      4         8
    4         8                      2         6
    2         6                      3         7
```

## 4. Reverse rotate operations

### `rra` — Reverse rotate stack A

Shift every element of stack A down by one position.

The last element becomes the first element.

```text
   STACK A         rra          STACK A
   -------          ↓           -------
      3          ───────►          2
      1                             3
      4                             1
      2                             4
```

### `rrb` — Reverse rotate stack B

Same as `rra`, but operates on stack B.

```text
   STACK B         rrb          STACK B
   -------          ↓           -------
      3          ───────►          2
      1                             3
      4                             1
      2                             4
```

### `rrr` — Reverse rotate both stacks

Perform `rra` and `rrb` simultaneously.

```text
 STACK A   STACK B      rrr       STACK A   STACK B
 -------   -------       ↓        -------   -------
    3         7       ───────►       2         6
    1         5                      3         7
    4         8                      1         5
    2         6                      4         8
```

---

## Quick reference

| Instruction | Description |
|---|---|
| `sa` | Swap first two elements of A |
| `sb` | Swap first two elements of B |
| `ss` | `sa` + `sb` |
| `pa` | Push top of B to A |
| `pb` | Push top of A to B |
| `ra` | Rotate A upwards |
| `rb` | Rotate B upwards |
| `rr` | `ra` + `rb` |
| `rra` | Reverse rotate A |
| `rrb` | Reverse rotate B |
| `rrr` | `rra` + `rrb` |


## Instructions

To use the project simply use make, it will compile everything that is needed.
```
$> make
```
Then you can use the program by calling it and giving it numbers to sort and it will sort it, and output the instructions that were needed to achieve the sorting.
```
$> ./push_swap 4 3 2 1 49 931
ra
ra
pb...
```
You can also optionnally use one of the flag. One of them being ```--bench```, instead of printing the instructions, it will redirect to stderr this output, if you dont redirect it anywhere it will simply print everything.
```
$> ./push_swap --bench 4 3 2 1 49 931 
[bench] disorder:       40.00%
[bench] strategy:       Adaptive / O(n√n)
[bench] total_ops:      21
[bench] sa: 0 sb: 0 ss: 0 pa: 6 pb: 6
[bench] ra: 6 rb: 2 rr: 0 rra: 0 rrb: 1 rrr: 0
```
If you don't chose an algorithm yourself, the program will chose the one that fits best depending of the disorder of the numbers that have been input. If you want to force an algorithm, you can use one of thoses three flags ```--simple```, ```--medium``` and ```--complex``` like this.
```
$> ./push_swap --complex --bench 4 3 2 1 49 931 
[bench] disorder:       40.00%
[bench] strategy:       Complex / O(n log n)
[bench] total_ops:      29
[bench] sa: 0 sb: 0 ss: 0 pa: 11 pb: 11
[bench] ra: 7 rb: 0 rr: 0 rra: 0 rrb: 0 rrr: 0
```
Then you can finally remove everything, using ```make``` again.
```
$> make fclean
```

## Resources

### Resources used
- Youtube videos explaining different algorithms \
   [Radix sort](https://www.youtube.com/watch?v=LyRWppObda4)
- Usage of libft

### Usage of Ai
- Asked question relative to algorithms
- How to calculate time complexity

## Additionnal

You can use this project to generate random sequences of numbers to try out the different algorithms and check the robustness of the adaptative algorithm ([python number generator](https://github.com/Rixda9/push_swap__num_generator)).

### Algorithms Explaination

#### <u>Selection</u> 

