# C++ Learning: A Step-by-Step Guide for Beginners

Welcome! This repository is a hands-on path from **"Hello World"** to the **STL (Standard Template Library)**. Every topic has a matching `.cpp` file you can compile and run yourself.

**How to use this guide:** go in order. Each topic has **Theory**, a **Code Example** taken from this repo, and a **Quick Notes** box with the small details beginners often miss.

---

## Table of Contents

### Part 1: C++ Basics
1. [Setup: Compile and Run](#0-setup-compile-and-run)
2. [Hello World](#1-hello-world) (`main.cpp`)
3. [Variables and Data Types](#2-variables-and-data-types) (`variables.cpp`)
4. [Input with `cin`](#3-input-with-cin) (`input.cpp`)
5. [Conditional Statements](#4-conditional-statements) (`cond.cpp`)
6. [Loops](#5-loops) (`loops.cpp`)
7. [Arrays](#6-arrays) (`arrays.cpp`)
8. [Strings](#7-strings) (`string.cpp`)
9. [Functions](#8-functions) (`functions.cpp`)

### Part 2: Memory
10. [Pointers](#9-pointers) (`pointers.cpp`)
11. [References](#10-references) (`references.cpp`)
12. [Structs and Dynamic Memory](#11-structs-and-dynamic-memory) (`OOPs/struct.cpp`)

### Part 3: Object-Oriented Programming
13. [Classes and Objects](#12-classes-and-objects) (`OOPs/class.cpp`)
14. [Encapsulation](#13-encapsulation) (`OOPs/encapsulation.cpp`)
15. [Inheritance](#14-inheritance) (`OOPs/inheritance.cpp`)
16. [Polymorphism](#15-polymorphism) (`OOPs/polymorphism.cpp`)
17. [Abstraction](#16-abstraction) (`OOPs/abstraction.cpp`)

### Part 4: STL (Standard Template Library)
18. [Pair](#17-pair) (`STL/pair.cpp`)
19. [Vector](#18-vector) (`STL/vector.cpp`)
20. [Iterators](#19-iterators) (`STL/iterators.cpp`)
21. [Algorithms](#20-algorithms) (`STL/algorithms.cpp`)
22. [Stack](#21-stack) (`STL/stack.cpp`)
23. [Queue](#22-queue) (`STL/queue.cpp`)
24. [Deque](#23-deque) (`STL/dequeue.cpp`)
25. [Priority Queue](#24-priority-queue) (`STL/priority_queue.cpp`)
26. [Set and Unordered Set](#25-set-and-unordered-set) (`STL/set.cpp`)
27. [Map](#26-map) (`STL/map.cpp`)

### Extras
28. [Suggested Study Plan](#suggested-study-plan)
29. [Common Beginner Mistakes](#common-beginner-mistakes)
30. [Repository Structure](#repository-structure)

---

# Part 1: C++ Basics

## 0. Setup: Compile and Run

### Theory
C++ is a **compiled** language. You write source code (`.cpp`), a **compiler** (like `g++`) turns it into an executable, and then you run that executable.

```
 your code (.cpp)  --compile-->  executable (.out / .exe)  --run-->  output
```

### Commands
```bash
g++ main.cpp -o main.out     # compile
./main.out                   # run (Linux / macOS)
main.out                     # run (Windows, in cmd)
```

Use a newer standard for modern features (like `auto` and range-based loops):
```bash
g++ -std=c++17 main.cpp -o main.out
```

> **Quick Notes**
> - Install a compiler first: `g++` (Linux/MinGW), `clang` (macOS), or use an online compiler like [onlinegdb.com](https://www.onlinegdb.com/).
> - The `.gitignore` in this repo ignores `*.out`, so compiled files don't get uploaded.
> - Each file here has its own `main()`, so **compile one file at a time**.
> - Exception: `STL/algorithms.cpp` is a *snippet collection* with no `main()` (see [Algorithms](#20-algorithms)).

---

## 1. Hello World
📄 **File:** [`main.cpp`](main.cpp)

### Theory
Every C++ program starts running from a function called **`main()`**. To print text, we use **`cout`** (console output), which comes from the `<iostream>` library.

| Part | Meaning |
|---|---|
| `#include <iostream>` | Brings in the input/output library |
| `using namespace std;` | Lets us write `cout` instead of `std::cout` |
| `int main()` | Entry point of every program |
| `cout << ...` | Prints to the screen |
| `return 0;` | Tells the OS "finished successfully" |

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    //hello
    cout << "Hello World\n";
    return 0;
}
```
**Output**
```
Hello World
```

> **Quick Notes**
> - Every statement ends with a semicolon `;`.
> - `\n` and `endl` both make a new line. `endl` also flushes the output buffer (slightly slower).
> - `//` starts a single-line comment. `/* ... */` makes a multi-line comment.
> - C++ is **case-sensitive**: `Main` is not `main`.

---

## 2. Variables and Data Types
📄 **File:** [`variables.cpp`](variables.cpp)

### Theory
A **variable** is a named box in memory that stores a value. In C++ you must declare the **type** of the box before using it.

| Type | Stores | Example |
|---|---|---|
| `int` | Whole numbers | `int age = 19;` |
| `float` | Decimal numbers (~7 digits precision) | `float pi = 3.14;` |
| `double` | Decimal numbers (~15 digits precision) | `double d = 3.14159;` |
| `char` | A single character (single quotes) | `char grade = 'A';` |
| `string` | Text (double quotes) | `string name = "Arup";` |
| `bool` | `true` or `false` | `bool ok = true;` |

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Variables\n";
    int age=19;
    char grade='A';
    string name="Arup";
    float pi=3.14;
    cout << age << "\n" << grade << "\n" << name << "\n" << pi << "\n";
    return 0;
}
```
**Output**
```
Variables
19
A
Arup
3.14
```

> **Quick Notes**
> - `'A'` (single quotes) is a `char`. `"A"` (double quotes) is a `string`.
> - Always **initialize** variables. An uninitialized local variable holds garbage.
> - Variable names can't start with a digit and can't be keywords (like `int`, `class`).
> - You can chain `<<` to print many things in one `cout` statement.

---

## 3. Input with `cin`
📄 **File:** [`input.cpp`](input.cpp)

### Theory
`cin` (console input) reads values typed by the user. It uses the **extraction operator `>>`**, pointing *into* the variable. `cout` uses `<<` (pointing *out* to the screen).

```
cout << value;   // data flows OUT to the screen
cin  >> value;   // data flows IN to the variable
```

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "input\n";
    int age;
    cin >> age;
    cout << age << endl;
    return 0;
}
```
**Sample run**
```
input
19
19
```

> **Quick Notes**
> - You can read several values at once: `cin >> a >> b;`
> - `cin >> string` stops reading at the first **space**. To read a full line, use `getline()` (see [Strings](#7-strings)).
> - If the user types text where a number is expected, `cin` fails and the variable isn't set properly.

---

## 4. Conditional Statements
📄 **File:** [`cond.cpp`](cond.cpp)

### Theory
Conditionals let your program **make decisions**. The program checks a condition and runs a block of code only if it's true.

```
if (condition1) { ... }
else if (condition2) { ... }
else { ... }
```

**Comparison operators:** `==`, `!=`, `>`, `<`, `>=`, `<=`
**Logical operators:** `&&` (and), `||` (or), `!` (not)

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "conditional statements\n";
    int x;
    cin >> x;
    if (x > 0) {
        cout << "Positive\n";
    }
    else if (x < 0) {
        cout << "Negative\n";
    }
    else {
        cout << "Zero\n";
    }
    return 0;
}
```
**Sample run**
```
conditional statements
-5
Negative
```

> **Quick Notes**
> - Use `==` to **compare** and `=` to **assign**. Writing `if (x = 5)` is a classic bug.
> - Only the **first** matching branch runs; the rest are skipped.
> - In C++, `0` means false and any non-zero number means true.
> - There's also `switch` for choosing between many fixed values, and the ternary `cond ? a : b`.

---

## 5. Loops
📄 **File:** [`loops.cpp`](loops.cpp)

### Theory
Loops **repeat** code. C++ has three common styles:

| Loop | Use when |
|---|---|
| `for` | You know how many times to repeat |
| `while` | You repeat until a condition becomes false |
| range-based `for` | You want to visit every element of a collection |

A `for` loop has three parts: `for (start; condition; step)`.

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Loops\n";

    int i;

    // for loop: prints 0 to 9
    for (i=0;i<10;i++){
        cout << i << endl;
    }

    // while loop: counts down from 10 to 1
    while (i>0){
        cout << i << endl;
        i--;
    }

    // range based for loop
    int arr[]={10,20,30,40,50};
    for(int x:arr){
        cout << x << endl;
    }
    return 0;
}
```
**What happens**
1. The `for` loop prints `0` through `9`. When it ends, `i` is `10`.
2. The `while` loop starts from that `i = 10` and prints `10` down to `1`.
3. The range-based loop prints `10 20 30 40 50`.

> **Quick Notes**
> - `i++` means "add 1 to i". `i--` means "subtract 1".
> - Watch out for **infinite loops** (condition never becomes false). Press `Ctrl + C` to stop one.
> - `break` exits a loop immediately. `continue` skips to the next iteration.
> - Range-based `for (int x : arr)` gets a **copy** of each element. Use `for (int &x : arr)` to modify the original.

---

## 6. Arrays
📄 **File:** [`arrays.cpp`](arrays.cpp)

### Theory
An **array** stores multiple values of the **same type** in one variable, side by side in memory. Each item is accessed by its **index**, and indexing starts at **0**.

```
int arr[5] = {10, 20, 30, 40, 50};
index:         0    1    2    3    4
```

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Arrays\n";
    //c++ arrays are fixed size
    int arr[5]={10,20,30,40,50};
    arr[1]=25;                       // change the 2nd element

    for(int i=0;i<5;i++){            // index-based loop
        cout << arr[i] << endl;
    }
    //or
    for(int x:arr){                  // range-based loop
        cout << x << endl;
    }
    return 0;
}
```
**Output** (printed twice)
```
10
25
30
40
50
```

> **Quick Notes**
> - Array size is **fixed** once created. If you need a resizable array, use [`vector`](#18-vector).
> - The valid indexes for size 5 are `0` to `4`. Accessing `arr[5]` is **out of bounds** (undefined behaviour, no error message!).
> - Arrays don't remember their own size. Keep track of it yourself.

---

## 7. Strings
📄 **File:** [`string.cpp`](string.cpp)

### Theory
A **`string`** holds text. It behaves like an array of characters but comes with many helpful features: joining, measuring length, searching, and more.

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Strings\n";

    string s="Arup\n";
    string x="hello\n";
    cout << s << x;

    // concatination (joining)
    string c=s+x;
    cout << c << endl;

    // modification
    s[3]='u';
    cout << s;

    // input
    string b;
    cin >> b;                         // reads ONE word
    cout << b <<endl;
    cout << b.size() << endl;         // you can use .length() also

    // to get a line as input
    string d;
    getline(cin,d);                   // reads the WHOLE line (with spaces)

    return 0;
}
```

> **Quick Notes**
> - Join strings with `+`. Get the length with `.size()` or `.length()`.
> - Access a single character with `s[i]` (index starts at 0).
> - `cin >> s` stops at a space. `getline(cin, s)` reads the full line.
> - **Gotcha:** after `cin >> x`, a leftover newline stays in the buffer, so a following `getline()` may read an empty line. Fix it with `cin.ignore();` before `getline`.
> - Compare strings with `==`, just like numbers.

---

## 8. Functions
📄 **File:** [`functions.cpp`](functions.cpp)

### Theory
A **function** is a reusable block of code with a name. It can take **parameters** (inputs) and **return** a value (output). Functions keep your code short, organized, and easy to test.

```
returnType functionName(parameters) {
    // body
    return value;
}
```

- `int add(int a, int b)` takes two ints and returns an int.
- `void greet()` takes nothing and returns nothing.

### Code Example
```cpp
#include <iostream>
using namespace std;

int add(int a,int b){
    return a+b;
}

void greet(){
    cout << "Hello\n";
}

int main() {
    cout << "Functions\n";
    cout << add(10,20) << endl;
    greet();
    return 0;
}
```
**Output**
```
Functions
30
Hello
```

> **Quick Notes**
> - A function must be **declared before it's used** (define it above `main`, or write a prototype like `int add(int, int);`).
> - `void` means "returns nothing".
> - By default, parameters are passed **by value** (a copy). To change the original, use a [reference](#10-references) or pointer.
> - `main()` is itself a function, the one the OS calls.

---

# Part 2: Memory

## 9. Pointers
📄 **File:** [`pointers.cpp`](pointers.cpp)

### Theory
Every variable lives at an **address** in memory. A **pointer** is a variable that **stores an address**.

| Symbol | Name | Meaning |
|---|---|---|
| `&a` | address-of | "the address where `a` lives" |
| `int* p` | pointer declaration | "p holds the address of an int" |
| `*p` | dereference | "the value at the address in `p`" |

```
 a  = 10        (stored at address 0x7ffd...)
 p  = &a        (p holds that address)
 *p = 10        (go to that address, read the value)
```

### Code Example
```cpp
#include <iostream>
using namespace std;

int main(){
    cout << "Pointers\n";
    int a=10;
    int* p=&a;
    cout << &a << endl;   // address of a
    cout << p << endl;    // same address, stored in p
    cout << *p << endl;   // value at that address -> 10
    return 0;
}
```
**Sample output** (your address will differ)
```
Pointers
0x7ffeefbff5ac
0x7ffeefbff5ac
10
```

> **Quick Notes**
> - `&a` and `p` print the **same** address. `*p` prints the **value**.
> - `*` means two things: in a declaration (`int* p`) it marks a pointer; in an expression (`*p`) it dereferences.
> - Use `nullptr` for a pointer that points to nothing. Never dereference a null or uninitialized pointer.
> - Changing `*p` changes `a` too, since they refer to the same memory.

---

## 10. References
📄 **File:** [`references.cpp`](references.cpp)

### Theory
A **reference** is an **alias** (another name) for an existing variable. It's like a nickname: both names point to the same box.

```
int &ref = a;   // ref is now another name for a
```

### Code Example
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "References\n";
    int a=10;
    int &ref=a;
    ref=100;                 // changes a as well
    cout << ref << endl;     // 100
    return 0;
}
```
**Output**
```
References
100
```

> **Quick Notes**
> - A reference **must be initialized** when created, and can't be re-pointed to another variable later.
> - Pointer vs reference: a pointer can be `nullptr` and reassigned; a reference can't be null and is fixed to one variable.
> - References are most useful in function parameters, e.g. `void change(int &x)`, to modify the caller's variable or avoid copying big objects.

---

## 11. Structs and Dynamic Memory
📄 **File:** [`OOPs/struct.cpp`](OOPs/struct.cpp)

### Theory
A **struct** groups related variables into one custom type. It's the first step toward classes.

**Dynamic memory:** normal variables live on the **stack** and vanish automatically. With **`new`** you create memory on the **heap** that stays until you free it with **`delete`**.

| Access style | Syntax |
|---|---|
| Normal object | `n1.data` (dot) |
| Through a pointer | `p->data` (arrow) |

### Code Example
```cpp
#include <iostream>
using namespace std;

struct Node
{
    int data;
};

int main(){
    cout << "Struct\n";
    Node n1;
    n1.data=10;
    cout << n1.data << endl;

    // Dynamic memory allocation
    Node* p=new Node();
    p->data=100;
    cout << p->data << endl;
    delete p;          // free the memory
    p=nullptr;         // avoid a dangling pointer
    return 0;
}
```
**Output**
```
Struct
10
100
```

> **Quick Notes**
> - Every `new` needs a matching `delete`. Forgetting causes a **memory leak**.
> - After `delete`, set the pointer to `nullptr` so you don't accidentally use freed memory.
> - `p->data` is shorthand for `(*p).data`.
> - `struct` members are `public` by default; `class` members are `private` by default (the only real difference).
> - Structs like `Node` are the building blocks of linked lists and trees.

---

# Part 3: Object-Oriented Programming

> **OOP in one line:** organize code around **objects** that combine **data** and the **functions** that work on that data.
> The four pillars are **Encapsulation, Inheritance, Polymorphism, Abstraction**.

## 12. Classes and Objects
📄 **File:** [`OOPs/class.cpp`](OOPs/class.cpp)

### Theory
- A **class** is a blueprint (e.g., "Student").
- An **object** is a real thing built from that blueprint (e.g., the student "Arup").
- A **constructor** is a special function that runs automatically when an object is created. It has the **same name as the class** and no return type.

### Code Example
```cpp
#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    void display() {
        cout << name << " " << age << endl;
    }
};

class Car{
public:
    string name;

    // constructor
    Car(string a){
        name=a;
    }
};

int main() {
    Student s1;                 // create an object
    s1.name = "Arup\n";
    s1.age = 19;
    s1.display();

    Car c1("Arup");             // constructor runs here
    cout << c1.name << endl;

    return 0;
}
```

> **Quick Notes**
> - Don't forget the semicolon after the closing `}` of a class.
> - `public:` means accessible from outside the class (see [Encapsulation](#13-encapsulation) for `private`).
> - Use the dot `.` to reach members of an object: `s1.name`.
> - A class with a constructor that needs arguments (like `Car`) can't be created without them.
> - In this example, `"Arup\n"` includes a newline inside the name. That's why the output has a line break in the middle. Usually you'd leave `\n` out of stored data.

---

## 13. Encapsulation
📄 **File:** [`OOPs/encapsulation.cpp`](OOPs/encapsulation.cpp)

### Theory
**Encapsulation** = bundling data with its functions **and hiding the data** from direct outside access. Make data `private` and expose it through public **getter/setter** functions. This lets you control and validate changes.

### Code Example
```cpp
#include <iostream>
using namespace std;

class Student {
private:
    int marks;           // hidden from outside

public:
    void setMarks(int m) {   // setter
        marks = m;
    }

    int getMarks() {         // getter
        return marks;
    }
};

int main() {
    Student s;
    s.setMarks(90);
    cout << s.getMarks();    // 90
    return 0;
}
```
**Output**
```
90
```

> **Quick Notes**
> - `s.marks = 90;` in `main` would be a **compile error** since `marks` is private.
> - Setters can add rules, e.g., only accept marks between 0 and 100.
> - Think of it like a capsule: the medicine (data) is protected inside; you only use it through the outside.

---

## 14. Inheritance
📄 **File:** [`OOPs/inheritance.cpp`](OOPs/inheritance.cpp)

### Theory
**Inheritance** lets a **child (derived) class** reuse the members of a **parent (base) class**. It models an "is-a" relationship (a Dog *is an* Animal) and avoids duplicate code.

```
class Child : public Parent { ... };
```

### Code Example
```cpp
#include <iostream>
using namespace std;

class Parent {
public:
    void display() {
        cout << "Parent class";
    }
};

class Child : public Parent {
};

int main() {
    Child c;
    c.display();      // Child has no display(), so it uses Parent's
    return 0;
}
```
**Output**
```
Parent class
```

> **Quick Notes**
> - `public` inheritance (`: public Parent`) is the most common form.
> - The child gets everything `public` and `protected` from the parent, but **not** `private` members.
> - `protected` members are visible to child classes but hidden from the outside world.
> - C++ supports **multiple inheritance** (`class C : public A, public B`), but use it carefully.

---

## 15. Polymorphism
📄 **File:** [`OOPs/polymorphism.cpp`](OOPs/polymorphism.cpp)

### Theory
**Polymorphism** = "many forms": the same name can behave differently depending on the situation.

| Type | When decided | How |
|---|---|---|
| **Compile-time** (overloading) | At compile time | Same function name, **different parameters** |
| **Run-time** (overriding) | While running | Child redefines a parent's `virtual` function |

### Code Example
```cpp
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

class Parent {
public:
    virtual void display() {
        cout << "Parent";
    }
};

class Child : public Parent {
public:
    void display() override {
        cout << "Child";
    }
};

int main() {
    // function overloading
    Calculator c;
    cout << c.add(10, 20);          // calls the int version -> 30

    // function overriding
    Parent* p = new Child();
    p->display();                   // prints "Child", not "Parent"

    delete p;
    return 0;
}
```
**Output**
```
30Child
```

> **Quick Notes**
> - **Overloading:** same name, different parameter lists, in the *same* class.
> - **Overriding:** same name and signature, in the *child* class. The parent function must be `virtual`.
> - Without `virtual`, `p->display()` would print `Parent` because the pointer type would decide.
> - `override` is optional but recommended. The compiler warns you if you made a typo.
> - If a class has `virtual` functions, give it a **virtual destructor** when deleting through a base pointer (an important next step to learn).

---

## 16. Abstraction
📄 **File:** [`OOPs/abstraction.cpp`](OOPs/abstraction.cpp)

### Theory
**Abstraction** = showing only **what** something does and hiding **how** it does it. When you use an ATM you press "withdraw"; you don't see the bank's internal code.

In C++ you achieve abstraction with:
1. **Classes with public methods** that hide the internal details (shown below).
2. **Abstract classes** with *pure virtual functions* (see the extra example).

### Code Example
```cpp
#include <iostream>
using namespace std;

class ATM {
public:
    void withdraw() {
        cout << "Withdrawal successful";
    }
};

int main() {
    ATM a;
    a.withdraw();      // we only know WHAT it does
    return 0;
}
```
**Output**
```
Withdrawal successful
```

**Extra example (not in the repo yet): abstract class**
```cpp
class Shape {
public:
    virtual void draw() = 0;     // pure virtual: no body, children MUST provide one
};

class Circle : public Shape {
public:
    void draw() override { cout << "Drawing circle"; }
};
```

> **Quick Notes**
> - A class with at least one pure virtual function (`= 0`) is **abstract**, and you can't create objects of it.
> - Abstraction vs Encapsulation: abstraction hides *complexity* (design level); encapsulation hides *data* (implementation level).

---

# Part 4: STL (Standard Template Library)

> **What is the STL?** A ready-made toolbox of **containers** (store data), **iterators** (walk through data) and **algorithms** (sort, search, etc.). Learning it saves you from writing these structures from scratch.
>
> Containers are **templates**: `vector<int>` is a vector of ints, `vector<string>` a vector of strings.

## 17. Pair
📄 **File:** [`STL/pair.cpp`](STL/pair.cpp)

### Theory
A **`pair`** holds **two values** (possibly of different types) together. Access them with `.first` and `.second`. Pairs are handy for returning two values or storing coordinates and key-value data.

### Code Example
```cpp
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    pair<int, string> p;

    p.first = 10;
    p.second = "Arup";

    cout << p.first << endl;
    cout << p.second << endl;

    // different ways to initialize
    pair<int, int> p1 = {10, 20};
    pair<int, string> p2(1, "Hello");
    auto p3 = make_pair(30, 40);

    // vector of pairs
    vector<pair<int, int>> v;
    v.push_back({1, 10});
    v.push_back({2, 20});
    v.push_back({3, 30});
    cout << v[1].first;   // 2
    cout << v[1].second;  // 20

    return 0;
}
```

> **Quick Notes**
> - `auto` lets the compiler figure out the type for you.
> - Pairs compare **first by `.first`, then by `.second`**, so sorting a `vector<pair<int,int>>` just works.
> - For 3+ values, look at `tuple` or make a `struct`.

---

## 18. Vector
📄 **File:** [`STL/vector.cpp`](STL/vector.cpp)

### Theory
A **`vector`** is a **dynamic array**: it grows and shrinks automatically. It's the most-used container in C++, and it's the first one to reach for instead of a plain array.

### Code Example: creating
```cpp
vector<int> v1;               // Empty vector
vector<int> v2(5);            // 5 elements, initialized to 0
vector<int> v3(5, 10);        // 5 elements, each 10
vector<int> v4 = {1, 2, 3};   // Initialize with values
vector<int> v5(v4);           // Copy another vector
```

### Code Example: adding, removing, traversing
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    v.pop_back();                      // removes 50

    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << endl;
    }

    cout << v.front() << endl;         // first element -> 10
    cout << v.back() << endl;          // last element  -> 40
    cout << v.size() << endl;          // 4
    cout << v.empty() << endl;         // 0 (false)

    // range based traversing
    for (int x : v) {
        cout << x << endl;
    }
    return 0;
}
```

### Code Example: 2D vector (matrix)
```cpp
vector<vector<int>> matrix = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
cout << matrix[1][2] << endl; // 6

// creating a 3x4 matrix filled with 0
int rows = 3; int cols = 4;
vector<vector<int>> mat(rows, vector<int>(cols, 0));
for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        cout << mat[i][j] << " ";
    }
    cout << "\n";
}
```

> **Quick Notes**
> - `#include <vector>` is required.
> - `push_back` adds at the end; `pop_back` removes from the end. Both are fast.
> - `size()` returns an unsigned number, so comparing it with a negative `int` can cause surprises.
> - Use `for (int &x : v)` (with `&`) to **modify** elements while looping.
> - `v[i]` doesn't check bounds. `v.at(i)` does, and throws an error if `i` is invalid.
> - Calling `front()`, `back()` or `pop_back()` on an **empty** vector is undefined behaviour. Check `empty()` first.

---

## 19. Iterators
📄 **File:** [`STL/iterators.cpp`](STL/iterators.cpp)

### Theory
An **iterator** is like a pointer that points to an element inside a container. It's the common way to walk through *any* STL container.

| Function | Gives |
|---|---|
| `begin()` | Iterator to the **first** element |
| `end()` | Iterator **one past the last** element |
| `*it` | The value the iterator points at |
| `it++` | Move to the next element |

### Code Example
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40};

    vector<int>::iterator it;

    for (it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }

    return 0;
}
```
**Output**
```
10 20 30 40
```

> **Quick Notes**
> - `end()` does **not** point to the last element; it points just *after* it. Never dereference it.
> - Use `!=` (not `<`) to compare iterators, since it works for all containers.
> - Shortcut: `for (auto it = v.begin(); it != v.end(); it++)`.
> - Iterators power the STL algorithms (next topic).

---

## 20. Algorithms
📄 **File:** [`STL/algorithms.cpp`](STL/algorithms.cpp)

### Theory
`<algorithm>` and `<numeric>` provide ready-made functions that work on ranges, specified by a start and end iterator: `(v.begin(), v.end())`.

| Function | Purpose |
|---|---|
| `sort` | Sort ascending (or custom order) |
| `reverse` | Reverse a range |
| `find` | Linear search, returns an iterator |
| `binary_search` | Fast search (**sorted data only**), returns true/false |
| `min` / `max` | Smaller / larger of two values |
| `min_element` / `max_element` | Smallest / largest in a range (returns iterator) |
| `accumulate` | Sum of a range |

### Code Example
> The repo file contains these as snippets. Below they're wrapped in `main()` so you can run them directly.

```cpp
#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    vector<int> v = {5, 2, 8, 1, 3};

    sort(v.begin(), v.end());                      // 1 2 3 5 8

    // descending order
    sort(v.begin(), v.end(), greater<int>());      // 8 5 3 2 1

    // reverse
    reverse(v.begin(), v.end());                   // 1 2 3 5 8

    // searching
    auto it = find(v.begin(), v.end(), 8);         // returns an iterator
    if (it != v.end())
        cout << "Found";
    else
        cout << "Not found";

    // binary search (data must be sorted)
    sort(v.begin(), v.end());
    bool found = binary_search(v.begin(), v.end(), 5);
    cout << found;                                 // 1 (true)

    // max and min
    cout << min(10, 20);                           // 10
    cout << max(10, 20);                           // 20

    // with vectors
    auto smallest = *min_element(v.begin(), v.end());
    auto largest  = *max_element(v.begin(), v.end());

    // accumulate
    int sum = accumulate(v.begin(), v.end(), 0);
    cout << sum;                                   // 19

    return 0;
}
```

> **Quick Notes**
> - `sort` is fast (about O(n log n)). `find` is O(n). `binary_search` is O(log n) but needs sorted data.
> - `min_element` / `max_element` return **iterators**, so put `*` in front to get the value.
> - The third argument of `accumulate` is the **starting value** (`0`).
> - `greater<int>()` flips the sort order to descending.
> - Note: the repo's `algorithms.cpp` has no `main()` and no `#include <iostream>`, so on its own it won't compile. Use the wrapped version above to practise.

---

## 21. Stack
📄 **File:** [`STL/stack.cpp`](STL/stack.cpp)

### Theory
A **stack** is **LIFO**: *Last In, First Out*, like a pile of plates. You only touch the **top**.

```
push 10, 20, 30   ->   [10, 20, 30]  <- top
pop()             ->   [10, 20]      <- top
```

### Code Example
```cpp
#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.top() << endl;    // 30

    s.pop();

    cout << s.top() << endl;    // 20
    cout << s.size() << endl;   // 2
    cout << s.empty() << endl;  // 0 (false)

    return 0;
}
```

> **Quick Notes**
> - `pop()` **removes** the top but returns nothing. Use `top()` first if you need the value.
> - Calling `top()` or `pop()` on an empty stack is undefined behaviour. Check `empty()` first.
> - Classic uses: undo features, bracket matching, reversing, recursion.
> - A stack cannot be looped through directly (no iterators).

---

## 22. Queue
📄 **File:** [`STL/queue.cpp`](STL/queue.cpp)

### Theory
A **queue** is **FIFO**: *First In, First Out*, like a line at a ticket counter. Add at the **back**, remove from the **front**.

### Code Example
```cpp
#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << q.front() << endl;  // 10
    cout << q.back() << endl;   // 30

    q.pop();                    // removes 10

    cout << q.front() << endl;  // 20

    return 0;
}
```

> **Quick Notes**
> - `push()` adds to the back; `pop()` removes from the front.
> - `front()` and `back()` let you peek; they don't remove anything.
> - Classic uses: task scheduling, BFS (Breadth-First Search) in graphs.
> - Stack = last in, first out. Queue = first in, first out.

---

## 23. Deque
📄 **File:** [`STL/dequeue.cpp`](STL/dequeue.cpp)

### Theory
A **deque** (pronounced "deck", *double-ended queue*) lets you add and remove from **both the front and the back**.

### Code Example
```cpp
#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> d;

    d.push_back(10);     // [10]
    d.push_back(20);     // [10, 20]
    d.push_front(5);     // [5, 10, 20]

    cout << d.front();   // 5
    cout << d.back();    // 20

    d.pop_front();       // [10, 20]
    d.pop_back();        // [10]

    return 0;
}
```

> **Quick Notes**
> - Include `<deque>`. The type name is `deque` (the file in this repo is spelled `dequeue.cpp`).
> - Like a vector, it supports `d[i]` indexing, but it's also fast at the **front**.
> - Use a vector if you only add at the end; use a deque if you need both ends.

---

## 24. Priority Queue
📄 **File:** [`STL/priority_queue.cpp`](STL/priority_queue.cpp)

### Theory
A **priority queue** always gives you the **highest-priority element first**, not the first-inserted. By default it's a **max-heap** (largest on top). Use `greater<int>` to make a **min-heap** (smallest on top).

### Code Example
```cpp
#include <iostream>
#include <queue>
using namespace std;

int main() {
    // max heap
    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << pq.top() << endl;   // 30

    pq.pop();

    cout << pq.top() << endl;   // 20

    // min heap
    priority_queue<int, vector<int>, greater<int>> pr;
    pr.push(30);
    pr.push(10);
    pr.push(20);
    cout << pr.top() << endl;   // 10

    return 0;
}
```

> **Quick Notes**
> - Default = **max-heap**. For a min-heap, write all three template arguments: `priority_queue<int, vector<int>, greater<int>>`.
> - `push` and `pop` are O(log n); `top` is O(1).
> - You can only see the top element, not iterate over the rest.
> - Classic uses: Dijkstra's shortest path, "k largest/smallest" problems, scheduling.

---

## 25. Set and Unordered Set
📄 **File:** [`STL/set.cpp`](STL/set.cpp)

### Theory
A **set** stores **unique** values (no duplicates).

| Container | Order | Speed |
|---|---|---|
| `set` | Always **sorted** | O(log n) |
| `unordered_set` | **No guaranteed order** | ~O(1) average |

### Code Example
```cpp
#include <iostream>
#include <set>
#include <unordered_set>
using namespace std;

int main() {
    set<int> s;

    s.insert(30);
    s.insert(10);
    s.insert(20);
    s.insert(10);               // duplicate: ignored

    for (int x : s) {
        cout << x << endl;      // 10 20 30 (sorted)
    }

    // unordered set
    unordered_set<int> us;

    us.insert(30);
    us.insert(10);
    us.insert(20);
    us.insert(10);              // duplicate: ignored

    for (int x : us) {
        cout << x << endl;      // order may differ
    }

    return 0;
}
```

> **Quick Notes**
> - The duplicate `10` is silently ignored in both sets.
> - Use `set` when you need sorted order; `unordered_set` when you only care about speed.
> - Check membership with `s.count(x)` (0 or 1) or `s.find(x) != s.end()`.
> - Remove with `s.erase(x)`.
> - Need duplicates? Use `multiset`.

---

## 26. Map
📄 **File:** [`STL/map.cpp`](STL/map.cpp)

### Theory
A **map** stores **key → value** pairs, like a dictionary. Each key is **unique** and the map keeps keys **sorted**. You look up a value using its key.

### Code Example
```cpp
#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    m[1] = "Arup";
    m[2] = "Rahul";
    m[3] = "Amit";

    cout << m[1];      // Arup

    return 0;
}
```

**Extra: looping over a map** (not in the repo yet)
```cpp
for (auto &p : m) {
    cout << p.first << " -> " << p.second << endl;   // key -> value
}
```

> **Quick Notes**
> - Each element in a map is actually a **`pair`** (`.first` = key, `.second` = value), which ties back to [Pair](#17-pair).
> - **Gotcha:** `m[key]` on a key that doesn't exist **creates** it with a default value. To check first, use `m.count(key)` or `m.find(key)`.
> - `unordered_map` is the faster, unsorted version (like `unordered_set`).
> - `multimap` allows duplicate keys.
> - Common use: counting frequencies, e.g. `freq[word]++`.

---

# Extras

## Suggested Study Plan

| Week | Topics | Goal |
|---|---|---|
| 1 | Setup, Hello World, Variables, Input, Conditionals | Write small programs with input and decisions |
| 2 | Loops, Arrays, Strings, Functions | Solve problems like sum, reverse, palindrome |
| 3 | Pointers, References, Structs | Understand memory and addresses |
| 4 | Classes, Encapsulation, Inheritance, Polymorphism, Abstraction | Model real-world objects |
| 5 | Pair, Vector, Iterators, Algorithms | Use the STL for everyday problems |
| 6 | Stack, Queue, Deque, Priority Queue, Set, Map | Pick the right container for each problem |

**Tip:** after each topic, modify the example, break it on purpose, and see the error. That's the fastest way to learn.

## Common Beginner Mistakes

| Mistake | Fix |
|---|---|
| Missing `;` | Check the line **above** the error message too |
| `=` instead of `==` in `if` | `=` assigns, `==` compares |
| Array/vector index out of range | Valid indexes are `0` to `size-1` |
| Forgetting `delete` after `new` | Every `new` needs one `delete` |
| Using an uninitialized variable | Always give it a starting value |
| `getline` skipping input after `cin >>` | Add `cin.ignore();` first |
| Calling `top()`/`front()`/`pop()` on an empty container | Check `empty()` first |
| Forgetting `virtual` for overriding | Parent function must be `virtual` |

## Repository Structure

```
CPP-Learning/
├── main.cpp              # Hello World
├── variables.cpp         # Variables & data types
├── input.cpp             # cin
├── cond.cpp              # if / else
├── loops.cpp             # for, while, range-based for
├── arrays.cpp            # Arrays
├── string.cpp            # Strings
├── functions.cpp         # Functions
├── pointers.cpp          # Pointers
├── references.cpp        # References
├── OOPs/
│   ├── struct.cpp        # Structs + new/delete
│   ├── class.cpp         # Classes, objects, constructors
│   ├── encapsulation.cpp
│   ├── inheritance.cpp
│   ├── polymorphism.cpp
│   └── abstraction.cpp
└── STL/
    ├── pair.cpp
    ├── vector.cpp
    ├── iterators.cpp
    ├── algorithms.cpp
    ├── stack.cpp
    ├── queue.cpp
    ├── dequeue.cpp
    ├── priority_queue.cpp
    ├── set.cpp
    └── map.cpp
```

---

*Happy coding! Keep practicing and keep this README handy as a quick reference.* 🚀