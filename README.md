Object Oriented Programming Languages have ways to iterate through containers (an object data structure that holds other objects called its elements).

----------------------------CONTAINERS-------------------------
In C++, there are sequence containers and associative containers. 

Sequence containers care about the order of in which the elements are stored, so they hold the elements in a linear data structure. Here, the elements can be accessed sequentially and maintain the order in which elements were inserted into the container:

Array - Initialized with a fixed, static size.
Vector - Dynamically sized array. 
List - A doubly linked list. 

Stacks & Queues are also containers but are not discussed in this section.

Associative Containers sorts the elements as they are inserted. In this way, associative containers offer faster searches, insertions, and deletions in O(logn) time:

Set - A collection of unique elements sorted by value. No duplicates allowed.
Map - Like dictionary in python, a collection of key-value pairs sorted by key where no key can be a duplicate.

This shi so boaring lmao 

----------------------------ITERATION-------------------------
Practically, you will iterate through a sequence to search for items whereas associative containers have tricks to search for items faster. Sequential searches also have "tricks" if this container has sorted elements though.

Sequential containers require a sequential searching technique if the container is unsorted. Here, we check each item to see if we need it or not. There are a couple ways to do this, here are 2: 

====INDEX BASED FOR LOOPS====
Use for loops when you want to repeat a body of statements over a finite number of times. This gives you flexibility and better control over what elements you want to see in a container.
 
an example of a for loop is something like this:
for (initialization of variable; condition ; update to variable){
statements;
}

The initialization step is triggered only once and is NOT REQUIRED as long as the semicolon is there.
Once the condition step is reached, it is evaluated - if true, the body within the for loop executes. If false, the for loop is exited.

Once the for loop body is done executing, control flow jumps back to the final update step where the initialized variable is changed. This step can also be left blank as long as the semicolon is blank. 

==========STEPS===========
1) Initialization (triggers once)
2) Condition (check if true -> trigger body, if false -> exit)
3) Body (statements)
4) Update (modify initialized variable)
5) Loop

    cout << "counter after missing init & update steps: " << counter << endl;
Use a range based for loop when you are working with containers AND want to iterate over every element in that container exactly once.

for (auto value:container){
statements;
}

====RANGE BASED FOR LOOPS===

here we use the auto keyword since the element type might be different from the container type used to store its elements. Example: 

vector<int> numbers = {1,2,3,4,5}
for (int element:numbers){statements}

here, numbers is a vector container of type integer. Its elements, however, are simply integers. 
vector<int> =/= int, so we must make this distinction when we specify what values are inside the container.

To prevent mistakes from happening, we can use the auto keyword to make C++ decide what each element is actually inside the container. 

==========Any Keyword===========
Exclusive to C++17, you can use the any keyword to declare when a container will multiple types:

#include <any>
...
vector<any> stuff = {"hello", 5, "c", 2.72, -1};
but you can't iterate through it
