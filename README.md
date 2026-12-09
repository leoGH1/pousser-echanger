*This activity has been created as part of the 42 curriculum by lediogo, tpourcel.* 

# pousser-echanger

## Description

### Overview
```push_swap``` is a program we have to work on as a duo during the 42 curriculum to learn about sorting algorithms, time complexity of said sorting algorithms and how to use git properly as a team. For this exercice we had some constraints, like having only access to two stacks, and to a limited number of operations to write our own adaptations of known algorithms.

### Operations

```sa```: swap the first two elements at the top of the first a
```
stack a:		sa		stack a:

	3						1	
	1			->			3
	4						4
	2						2
```

```sb```: does the same as sa but for the b stack
```
stack b:		sb		stack b:

	3						1	
	1			->			3
	4						4
	2						2
```

```ss```: combine the two previous instructions as one
```
stack a:	stack b:		ss		stack a:	stack b

	3			7						1			5
	1			5			->			3			7
	4			8						4			8
	2			6						2			8
```
```pa```: take the element at the top of b and put it at the top of a
```
stack a:	stack b:		ss		stack a:	stack b

	3			7						1			5
	1			5			->			3			7
	4			8						4			8
	2			6						2			8
```
```pb```: opposite of pa, take the top of a, and put it at the top of b
```
stack a:	stack b:		ss		stack a:	stack b

	3			7						1			5
	1			5			->			3			7
	4			8						4			8
	2			6						2			8
```
## Instructions

## Resources



