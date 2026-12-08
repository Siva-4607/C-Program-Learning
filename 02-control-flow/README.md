## Conditional statements:

- Conditional expressions allow the programs to decide and take different forks in the road depending on the values of the variable or the user’s input.

### if else statement:

- It creates branches of steps that needs to be performed based in the value of variable or the user’s input. Each of these branches are mutually exclusive.

```c
if (boolean - expression)
{
	// first branch
}
else if ()
{
	// second branch
}
else
{
	 //third branch
}
```

### switch:

- It is a conditional statement that permits list of discrete cases, instead of relying on boolean expressions.
- It is important to break between each case or it will “fall through” each case unless that is the desired behavior.
- It is an alternative to using many else if statements, more efficient with fixed integer values.

```c
int x = get_int(); // it is a cs50 function
switch(x)
{
	case 1:
		printf("One!\n");
		break;
	case 2:
		printf("Two!\n");
		break;
	case 3:
		printf("Three!\n");
		break;
	default:
		printf("Sorry! \n");
}
```

### Ternary operator:

```c
int x;
if (expr)
{
	x = 5;
}
else
{
	x = 6;
}

int x = (expr) ? 5 : 6;
```

- The above two snippets of code act identically.
- The ternary operator (?:) is mostly like a trick that is useful for writing trivially short conditional branches.


