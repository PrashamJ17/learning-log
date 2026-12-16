- STL - Standard Template Library - collection of template classes and functions 
	- basically its a library of functions to make code reusable , without repeating and provide functions to use that makes it easier to write codes
	- Components of STL - 
		1. Containers - Provide various data structures to use - vectors , pairs , list , set and map .
		2. Algorithms - functions that perform tasks such as sorting , searching and manipulating data .
		3. Functions - utility functions that perform specific operations on data like for     _ each and transform .
		4. Iterators - Objects that point to elements within a container and provide way to traverse within a container .
- STL - Pairs - similar to 2-obj(only 2 entries) lists in python - 
	- used to store different data types together (called heterogeneous objects) - like in a list as a single unit 
	- we can have nested pairs as well - pairs within a pair
	- defined as - pair<'data_type_of objects to be stored together'>var_name = {objects_separated by ',' }; or instead of curly braces -> make_pair(objects) .
	- instead of curly braces - we can also just define the pair with the variable name , then to include objects in it - we use indexing - pair_var_name.first = 'obj_1' , like this 
	- In pairs indexing starts from first and goes on . 
	- We can only store objects with the defined data types . 
	- We can only have 2 objects in a pair - not more than that (hence pair)

- Vectors - same as lists or dynamic arrays
	- Unlike arrays - vectors can store elements on the go, data can be added in vectors
	- to add elements to the vector - use vector.push_back(element) or vec.emplace_back(element);
	- In vector - zero based indexing.
	- to see the size of the array - vector.size() ;
	- To print vector elements - vec[index] 
	- can use for loop to print all vector elements - from i = 0 to i < vec.size() -> cout << vec[i] . 
	- vec.push_back(element) -> adds an element into the vector - at the end 
	- vec.front() -> access the first element
	- vec.back() -> access the last element
	- vec.begin() -> pointer - points to the address of the first element
	- vec.end() -> pointer - points to the address after the last element - so to access last element - use * (vec.end() - 1 )
	- we can also access other elements using these vec.begin() and vec.end() pointers
	- Iterators - pointers - used to iterate through the vector - again same as vec.begin() and end . 
		- we can define like vector(or whatever we are using iterators for)<int(or the data type of elements)>::iterator i(itr_var) = vec.begin() (what memory locn is i pointing to)
		- 