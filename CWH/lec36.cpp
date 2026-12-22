// Inheritence and it's type in c++
/*

* Inheritance in c++ overview: *
--> Reusability is a very important feature of oops
--> In c++ we can reuse a class and additional features to it
--> Reusing classes saves time and money
--> Reusing  already tested and debugged class will save a lot of effort of
    developing and debugging the same thing again.

* What is ingeritance in c++ *
--> The concept of reusability in c++ is supported using inheritence
--> We can reuse the properties of an existing class by inherititing from it
--> The existing class is called as BASE CLASS
--> The new class which is ingerited is called as the DERIVED CLASS
--> Reusing classes saves time and money
--> There are different types of inheritance in c++

* Forms of Inheritance in c++ *

i) Single inheritance:
A derived class with only one base class
Ex: A->B (A is derived from B) and B->A (B derived from A)

ii) Multiple inheritance:
A derived Class with more than one Base Class
Ex: A-> C <- B (C is derived by A and B){Example: A= Employee  B=Assistant C=Programmer}
C = Programmer = Employee + more

iii) Hierarchical inheritance:
Several derived classes from a single base class
Ex: A<-C->B( A and B derived from C){C= Employee A= Programmer B= Manager}
 A is a programmer , programmer = Employee + More

iv) Multilevel inheritance:
Derived a class from already derived class
Ex: A-> B -> C ( Animal(A) -> Mammal(B) -> Human(C) )
Mammal = Animal+More and Human = Mammal+More

v) Hybrid inheritance:
=> Hybrid ingeritance is combination of multiple and multilevel inheritance
=> A class is derived from two classes as in multiple inheritance.
=> However, one of the parent classes is not a base class.
Ex:      B<-A->C
         |     |
        \/     \/
       [    D   ]

*/