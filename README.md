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

## Resources



