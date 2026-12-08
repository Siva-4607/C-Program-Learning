## Loops:

### while loop:

```c
while(boolean - expression)
{

}
```

- If the boolean expression evaluates to true, all the lines of code between the curly braces will execute repeatedly from top to bottom until the boolean expression evaluates to be false.

#### The infinite loop:

```c
while(true)
{

}
```

- This is an infinite loop and the lines of code between the curly braces will execute repeatedly from the top to bottom until and unless we break out of it using break statement otherwise kill the program.

### do while loop:

```c
do
{

}
while(boolean - expression);
```

- This loop will execute all lines of code between the curly braces once, and then, if the boolean expression evaluates to be true, will go back and repeat the process until the boolean expression evaluates to be false.

### for loop:

```c
for (int i = 0; i < 10; i++)
{

}
```

- This loop is used to repeat a body of code for a specified number of times.

#### Conditions to use a particular type of loop:

while → Use when the loop wants to be repeated for an unknown number of times, and possibly not at all.

do while → Use when the loop wants to be repeated for an unknown number of times, but at least once.

for → Use when the loop wants to be repeated for a  discrete number of times, though
