# Abstract Groups
## Of Type Z_n and Type Z_n x Z_n
### Mea Simonsen

This program allows the user to input groups of integers mod n (n is a natural number) or their external direct products. The program then displays the group's Cayley Table, order, order of each element, generators, and whether the group is cyclic.

### How To Build And Run
In terminal:

cmake -S . -B build
cmake --build build
./build/abstractgroups

### How To Use
The program will prompt a choice between group types. Input the number associated with the desired type and press enter. 

Then it will prompt a choice of group order (number of elements in the group - mod). Enter that number once for a group of type 1, and enter once per group and for an external direct product (it will prompt twice).

Then your data will appear!

### Future Work
In the future, I would love to add more group types like Dihedral, U(n), and external direct products of more than two groups.

An additional piece of data per group that would be useful to provide would be whether the group is Abelian or not (commutative among all elements). Since both Z_n's and their external direct products are Abelian, I chose to focus on cyclic instead.

I would also like to improve formatting and display look, possibly through Raylib.

This program has connections to my research with the SOU Math Department in Lie Algebras and Bracket-Generating 2-plane distributions on a 6-manifold. In simple terms, we are looking for 2-dimensional vectors that when operated together using an operation called a bracket produce all 6 elements of a structure type called a Lie Algebra. This is similar to finding generators of a group like in this program.

### New to Groups?
A group is a set of elements with an operation. They display the following properties:

Closure: Within a group, no new elements appear when elements are operated with each other

Identity Element: Something that when operated with does not change the other element 

Inverses: Each element in the group has an inverse such that when they are operated together, the result is the identity element.

Associativity: The operation satisfies the associative property. 

#### What is a Cayley Table?
Think multiplation table but for a group under a different operation. (The tables in this program will use addition mod n).

#### What is Order?
Of a group: The number of elements in the group.

Of an element: The minimum number of times an element must be operated with itself before resulting in the identity element.

An element is a generator when its order equals the order of the group. This means if the element is operated on itself enough times, it will create every element in the group. When a generator is present, the group is cyclic.

#### Examples
The groups involved in this program are Z_n and Z_n x Z_n.

Z_n is the set of integers 0 - (n-1) under addition mod n. An example is (Z_3, +_3) = {0, 1, 2} under addition mod 3.

Z_n x Z_n is the external direct product of two Z_n groups. These two groups can be of any order (the n's don't have to match.) The first element of an external direct product comes from the first group, and the second from the second. Each are operated element-wise and separately. An example is Z_2 x Z_3 = {0, 1} x {0, 1, 2} = {(0, 0), (0, 1), (0, 2), (1, 0), (1, 1), (1, 2)}.

For more examples, try the program!