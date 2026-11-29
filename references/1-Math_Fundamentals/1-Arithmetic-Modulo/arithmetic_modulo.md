# Arithmetic & Modulo

---

## Floor

Floor function rounds `x` down to nearest integer.

When? --> 

```
[7.9] = 7 and [-2.3] = -3 (down means toward negative infinity)
```

Integer division is floor division for positive numbers. When `[7/2]` you get 2, the same as integer division.

```cpp
double a = 3.7;
double b = -2.3;

floor(a) << "\n"; // outputs: 3
floor(b) << "\n"; // outputs: -3
```


## Ceiling

Ceiling function rounds `x` up to the nearest integer.

When? --> know how many groups are required to hold all items.

7 items, each group holds 3, you need `[7/3]` = 3 groups.

A trick: `a/b` = `[(a + b - 1) /2]` when a and b a re positive integers. 

```cpp
ceil(a) << "\n"; // outputs: 4
ceil(b) << "\n"; // outputs -2
```


## Modulo Operator

Divide 7 by 3, you get 2, with remainder 1. 

Modulo operator gives you that remainder: 7 mod 3 = 1

In code, you write `7 % 3`.

When? Checking even/odd numbers, cycling through arrays, hashing and more.

"What's left over after division"