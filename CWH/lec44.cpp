// Virtual Base Class: //

// Virtual Base Class : 
/*
class 'A'(having variable a) --> class 'B' & class 'C' (two children)
{ Both class 'B' and class 'C' can get variable a }
and let we have to make a class 'D' which is made up of class 'B' and class 'C'
now Class 'D' will get variable a from both class 'B' and 'C' 
so, in this case when class 'D' receives variable a one time and 
class 'B' and Class 'C' are called virtual base class 
as we can inherit same named variable one time from the both class

Syntax :
class B : virtual public A {
}; 
class C : virtual public A {
};
// By this way we made class 'D' Directly from class 'A' ( indirectly )
*/