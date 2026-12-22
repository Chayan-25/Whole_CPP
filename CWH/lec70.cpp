// Containers in C++ STL
/*
STL = Containers + Algorithms + Iterators
Containers : Object which stores data
Algorithm: Procedure to process data
Iterators: Object which points to an element of a container

// Containers: 
(1) Sequence Containers:  Linear fashion [o-> o->o->o->o   (o is elements)]
Example: Vector, List, Dequeue[Double ended queue]

(2) Associative Containers:  Direct Access 
Example: Tree(Stores in set ,multiset), Map/ Multimap

(3) Derived Containers:  Real World Modelling
Example: Stack [LIFO -- Last in First Out ], queue [FIFO -- First in First Out], priority-queue 


// Sequence Containers: 
1. Vector -> Random Access = Fast
      Insertion / Deletion at the middle = Slow
      Insertion / Deletion at the end = Fast 
2. List -> Random Access = Slow
      Insertion / Deletion at the middle = Fast
      Insertion / Deletion at the end = Fast

// Associative Containers: 
All operations are fast except Random Access

// Derived Containers: 
It is generally real world modelling so , it's speed depends on code
and , it is gained through Data Structure
*/ 