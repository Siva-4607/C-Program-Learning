Freely available documentation of C: https://manual.cs50.io/ (simplified manual for C other than the original documentation)

## Header files:

Header files are the bunch of files who’s names end with “.h”. They contain the code that other people wrote that we can use in our own programs.

These header files gives access to generally what is termed in computing is called as a library.

<aside>
💡

A library is a code that someone else wrote that we can use

</aside>

For example,

Even if printf is a feature of C, in order to use it we have to include that library by telling the program to include the header file that defines the function, thus we write it as:

```python
#include<stdio.h> // Tells the compiler to include the library that defines the standard input output functions and thus we can use them in the code
```

stdio.h → Staandard input/output

```c
#include<stdio.h>
int main()
{
	printf("Hello world");
	return 0;
}
```

The statement return 0;  means that the main function is executed and the value 0 is returned the operating system.

0 indicates the successful execution of the code i.e the program is completed without reporting any error.

Therefore a non - zero value indicates some kind of problem or error.

In the older versions of C such as the C89/90 omitting the statement will lead to some kind of unidentified behavior. But later standards such as in C99 and later, the statement can be omitted but it is a good practice to include the statement for backward compatability.

## Data types:

### int:

- It is used for variables that will use intergers.
- Integers will always take up 4 bytes of memory (32 bits). This means that the range of values that they can store is limited to 32 bits of information

## unsigned int:

- Unsigned is a qualifier that can be applied to certain types (including int), which essentially doubles the positive range of variable of that type, at the cost of disallowing any negative values.
- The difference the int and the unsigned int is that the int data type is signed containing both the positive and negative values whereas the unsigned int contains only values from zero and positive numbers only.
- Unsigned int is used to represent large ranger of positive values using the same amount of memory.
- There are also other qualifier other than the unsigned and come of them are:
    - short
    - long
    - const

!image.png

## char:

- It is the datatype used for variables that will store single characters.
- Character always take up 1 byte of memory (8 bits). This means the range of values they can store is necessarily limited to 8 bits worth of information.
- The values change from -127 to +127.

## float:

- Used for variables that will store floating - point values , also known as real numbers.
- Floating point values always take up 4 bytes of memory (32 bits).
- It is little complicated to describe the range of the float, but suffice to say with 32 bits of precision, some which might be used for integer part , we are limited to how precise we can be. This is called the precision problem of the float.
    - **Precision problem of float:** A float uses a limited number of bits (32 bits) to store numbers. Therefore, it cannot represent all decimal values exactly, which can lead to small rounding errors.

## double:

- Data type used for variables that will store floating -  point values , also known as real numbers.
- The difference is that the double are double precision. They always take up  8 bytes of memory (64 bits). (more memory more precision)
- Therefore with additional 32 bits of precision relative to a float, doubles allow us to be specify much more real numbers.

## void:

- It is a type, not a data type.
- Functions can have a void return type, which just means they don’t return a value.
- The parameter list of a function can be void, which means the function takes no parameters.
- For now, the void is more of a placeholder for “nothing”. But it is more complex than that.

## bool:

- Data types used for variables that will store a Boolean value. More precisely, they are capable of storing one of two values: true and false.
- It is included in the #include<cs50.h> to use the bool values.

## string:

- It is used for variables that will store a series of characters(string).
- Strings include things such as words, sentences, paragraphs, etc..,.

### Variable:

A variable is a reusable container for a value. It Behaves as if it were the value it contains

### Integer overflow:

Integer overflow happens when a number becomes larger or smaller than the maximum or minimum value that a data type can store.

### **Example**

In C, a typical 32-bit `int` can store values between:

- Minimum: -2,147,483,648
- Maximum: 2,147,483,647

Therefore any value more than that will not be stored and causes integer overflow.

The same happens for the process called **integer underflow** where the value that needs to be stored is less than that of the minimum storable value of that datatype.

### Truncation:

Truncation means removing the decimal part of a number when converting it into an integer.

So when converting a decimal value of 10.25 to integer value of 10 we loose the decimal part of 0.25.

### Format specifiers:

- They are special tokens that begin with the symbol **%** symbol, followed by a character that specifies the data type and optional modifiers (width, precision, flags). They control how data is displayed or interpreted.

## Operators:

## Arithmetic Operators

Arithmetic operators are used to perform mathematical calculations on variables and values.

| Operator | Name | Example | Result |
| --- | --- | --- | --- |
| + | Addition | 10 + 5 | 15 |
| - | Subtraction | 10 - 5 | 5 |
| * | Multiplication | 10 * 5 | 50 |
| / | Division | 10 / 5 | 2 |
| % | Modulus | 10 % 3 | 1 |

**Important Points:**

- `/` performs division. When both operands are integers, the fractional part is discarded.
- `%` returns the remainder after division and works with integer operands in C.

**Example:**

```
int a = 10, b = 3;

printf("%i", a / b);  // Output: 3
printf("%i", a % b);  // Output: 1
```

## 2. Shorthand Operators (Compound Assignment)

Shorthand operators combine an arithmetic operation and assignment into a single statement.

| Operator | Meaning | Equivalent Expression |
| --- | --- | --- |
| += | Add and assign | a = a + 5 |
| -= | Subtract and assign | a = a - 5 |
| *= | Multiply and assign | a = a * 5 |
| /= | Divide and assign | a = a / 5 |
| %= | Modulus and assign | a = a % 5 |

**Example:**

```
int a = 10;

a += 5;  // a = 15
a -= 3;  // a = 12
a *= 2;  // a = 24
a /= 4;  // a = 6
```

**Note:** Shorthand operators reduce code length and improve readability.

## 3. Logical Operators

Logical operators are used to combine or reverse conditions. They return either 1 (true) or 0 (false).

| Operator | Name | Meaning |
| --- | --- | --- |
| && | Logical AND | True if both conditions are true |
| || | Logical OR | True if at least one condition is true |
| ! | Logical NOT | Reverses the condition |

**A. Logical AND (&&)**

Returns true only when both conditions are true.

```
int age = 20;

if (age >= 18 && age <= 60)
{
    printf("Eligible");
}
```

**B. Logical OR (||)**

Returns true if at least one condition is true.

```
int marks = 85;

if (marks < 40 || marks > 90)
{
    printf("Condition satisfied");
}
```

**C. Logical NOT (!)**

Reverses the result of a condition.

```
int a = 10;

if (!(a == 5))
{
    printf("Not equal to 5");
}
```

**Truth Table:**

| A | B | A && B | A || B |
| --- | --- | --- | --- |
| 0 | 0 | 0 | 0 |
| 0 | 1 | 0 | 1 |
| 1 | 0 | 0 | 1 |
| 1 | 1 | 1 | 1 |

**Logical NOT:**

| A | !A |
| --- | --- |
| 0 | 1 |
| 1 | 0 |

## Quick Revision

| Operator Category | Operators | Purpose |
| --- | --- | --- |
| Arithmetic | +, -, *, /, % | Mathematical calculations |
| Shorthand | +=, -=, *=, /=, %= | Perform operation and assignment together |
| Logical | &&, ||, ! | Combine or reverse conditions |

**Important Distinctions:**

- `=` → Assignment operator (assigns a value).
- `==` → Equality operator (compares two values).
- `&&` → Both conditions must be true.
- `||` → At least one condition must be true.
- `!` → Reverses true and false.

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

### Linux command lines:

ls - It is short for list , this command will give the readout of all the files and folders in the current directory.

cd - It is short for change directory, this command will change the current directory to the <directory>, which we specify in the workspace of the directory.

   - The short hand name for the parent directory of the current directory is “..”

pwd - Present working directory, this command will tell us the name of the current directory that we are working on.

mkdir - Short for make directory, this command will create a new subdirectory called the <directory> located in the current directory.

cp - Copy, this command will allow us to create duplicate of the file we specify as <source>, which will save in destination.

```c
cp -r <source directory> <destination directory>
```

-r stands for recursive and it tells the cp to dive down into the directory and copy everything inside of it.(including any subdirectory it contains)

rm - Remove, this command will delete the <file> after confirming (y/n)? form the user.

for skipping confirmation - rm -f <file>

deleting entire directories - rm -r <directory>

mv - move, this command will allow us to rename a file, moving it from <source> to <destination>

## Math functions:

To include the math functions in the c programming language we need to use the header file:

```c
#include <math.h>
```

It is used to implement various math functions on the variables such as square root, exponential, etc..,.
