# OOPS
- OOPS - object oriented programming 

# clase & object 
- object are the real life entities
- class are the blue print of an object.

# access modifier
- access modifer are the keywords that allow to access the data member and member function in C++.
- public(Default modifier in C++) : data & method is access to every one
- private : data & method is access inside the class
- protected : data & method is access inside the class and the derived class

# HOW TO ACCESS THE PRIVATE DATAMEMBER AND MEMBER FUNCTION OUTSIDE THE CLASS?
- USIGN GETTER AND SETTER 
- A Getter is used to read/get the value of a private variable.
- A Setter is used to set/update the value of a private variable.

# ENCAPSULATION
- ```**Encapsulation** is a core pillar of Object-Oriented Programming that involves bundling data (attributes) and operations/ member function/ service together into a single unit(**Class**) is called ENCAPSULATION,``` while restricting direct access to the internal data from the outside world

- ENCAPSULATION IS USED FOR DATA HIDING TO HIDE THE SENSITIVE INFORMATION FOR stranger

- REAL LIFE EXAMPLE OF ENCAPSULATION IS ATM M/C TO HIDE THE SENSITIVE INFOMATION 

# CONSTRUCTOR AND DESTRUCTOR
- CONSTRUCTOR ARE THE SPECIAL TYPE OF FUNCTION THAT IS AUTOMATICALLY CALL WHEN OBEJECT IS CREATED 
- constructor are always public,
- constructor have same name as class name 
- constructor does't have any return type
- also used for initialization
- multiple constructor in same class but they must have different parameters ```this is called constructor overloading```

- DESTRUCTOR ARE THE SPECIAL TYPE OF FUNCTION THAT IS AUTOMATICALLY CALL WHEN FUNCTION GET'S out of scope.
- destructor is a use to deallocate the memory provided to object.
- for dynammically the dynammicic memory is allocated by new and deallowcated by delete not automatically we have to remove it manually


# what are SHALLOW AND DEEP COPY CONSTRUCTOR(MOST FREQUENT QUESTION ON INTERVIEW)
- ### Real-World Analogy 💡

- `Shallow Copy(default copy constructor) = Sharing a Google Doc Link:** If you share a link to a document with a friend, both of you are looking at and editing the **exact same document**. If your friend changes a heading, it changes on your screen too.`

- problem in shallow while dynamic memory allocation it only copy the address not entire value 

- ```Deep Copy = Making a Separate File Copy:** If you make a duplicate copy of the file and send it to your friend, your friend gets their **own independent file**. Changes made by your friend will not affect your file.```

- SHALLOW COPY CONSTRUCTOR : A **Shallow Copy** simply copies all data member values from one object to another.
- DEEP COPY CONSTRUCTOR : A **Deep Copy** allocates **brand-new memory on the Heap** for the copied object and then copies the actual *values* into this new location.


# INHERITANCE 
- class A(parent, Base class) ----> class B(child, Derived)
- we can say that the Class B is inherit from class A.
- Constructor of BASE CLASS is call first then derived class constructor will call.
- BUT Destructor of DERIVED CLASS is call first the BASE CLASS destructor will call.