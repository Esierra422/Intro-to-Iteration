# Intro to Iteration (in C++)

Containers in OOP are a data type used to store elements (other objects).
Containers have different access, traversal, storage rules depending on what type you use. 

# ----------------------------CONTAINERS-------------------------
### Sequence Containers
In C++, there are sequence containers and associative containers. 

Sequence containers store elements in the order they were inserted and preserve this order:

Array - Initialized with a fixed, static size. Accessed with an index.
Vector - Dynamically sized array. Accessed with an index.

### Associative Containers
Associative Containers sort the elements as they are inserted. 

Set - A collection of unique elements sorted by value. No duplicates allowed.
Map - A collection of key-value pairs sorted by key where no key can be a duplicate.

These containers use Red-Black Trees. Since they use a self balancing tree structure, data is always sorted hierarchically, guaranteeing that searches/insertion/deletion are O(logn) time.

### Unordered Associative Containers
If we want to use an associative container data structure but don't want to sort elements, we use unordered associative containers:
Unordered_Set - A collection of unsorted, unique elements.
Unordered_Map - A collection of unsorted key-value pairs.

These use hash tables (taking each key, processing it through a hash function, and producing an integer that is an index an array in memory). 

An associative Map does Insertion and Deletion at O(logn) time. An unordered map does Insertion and Deletion at O(1).

Ultimately, unordered associative containers are useful when fast access is required and the order of how the elements are stored doesn't matter. 

# ----------------------------ITERATION-------------------------
Practically, you will iterate through a container to search for items, but associative containers have tricks to search for items faster, due to their data structure.

Sequential containers require a sequential searching technique if the container is unsorted. Here, we check each item to see if we need it or not. There are a couple ways to do this, here are 2: 

## ====1. INDEX BASED FOR LOOPS====
FOR loops when you want to repeat a body of statements over a finite number of times. This gives you flexibility and better control over what elements you want to see in a container.
 
an example of a for loop is something like this:

```
for (initialization of variable; condition; update to variable)
      {
      statements;
      }
```

The initialization step is triggered only once and is NOT REQUIRED as long as the semicolon is there:

```
for (; condition; update to variable)
      {
      statements;
      }

//THIS IS VALID!
```

Once the condition step is reached, the condition is evaluated - if true, the body within the FOR loop executes. If false, the FOR loop exits.

Once the FOR loop body is done executing, control flow jumps back to the final update step where the initialized variable is changed. This step can also be left blank!

```
for (; condition;)
      {
      statements;
      }

//THIS IS VALID!
```

### SUMMARY
1) Initialization (triggers once)
2) Condition (check if true -> trigger body, if false -> exit)
3) Body (statements)
4) Update (modify initialized variable)
5) Loop

## ====2. RANGE BASED FOR LOOPS===
Use a range based for loop when you want to iterate over EVERY element in that container exactly once.

```
for (auto value:container){
statements;
}
```

here we use the auto keyword since the element type might be different from the container type used to store its elements. Example: 

```
vector<int> numbers = {1,2,3,4,5}
for (int element:numbers){statements}
```

here, "numbers" is a vector container of type integer. Its elements, however, are just integers. 
To prevent mistakes from happening, we can use the auto keyword to make C++ decide what each element is actually inside the container. 

```
vector<int> numbers = {1,2,3,4,5}
for (auto& element:numbers){statements}

// auto handles the data type of 'element' and & let's us handle each actual element in memory
```
