# Creating NumPy arrays

import numpy as np # this you have to do to use numpy 
# np is shortform for numpy 

a = np.array([1,2,3,4,5,]) # providing a list to create a numpy array
print(a) # this is 1-D array
print(type(a))

b = np.array([[1,2,3],[4,5,6]]) # this is 2-D array with each row as element of a single list
print(b)

c = np.array([[1,2],[3,4],[5,6]]) # 3-D array
print(c)

# dtype - converts the values of the elements of the list passed into the data type mentioned
# converts the all the elements of 2-d,3d,... lists as well
d = np.array([1,2,3],dtype=complex) # converts elemnts of the array into the data type mentioned
print(d)

d = np.array([[1,2,3],[4,5,6]],dtype=str)
print(d)


# np.arange 
f = np.arange(1,11) # same as range function # 11 excluded
print(f) 

e = np.arange(0,21,3) # 21 excluded
print(e)

# reshape
print(d.reshape(3,2))
new_f = f.reshape(5,2)
print(new_f)

# np.ones and no.zeros
# creates an array/matrix of all ones or all zeros , resp
# we can also use dtype with it , by default it is a float  
ones = np.ones((3,2),dtype=str) # a matrix with all elements 1.
zero = np.zeros((4,5),dtype=int) # a matrix with all elements 0.
print(ones)
print(zero)

# np.random.random 
# we cannot use dtype with random - it raises an error
rand = np.random.random((5,5))
print(rand)

# np.linspace (with dtype)
# creates an array (not a matrix) with all elements 
# equally spaced from start to stop index as specified
# we can also use dtype 
# syntax -> np.linspace(start,stop,no_of_elements,dtype)
# by default no_of_elements = 50 and dtype = float
lins = np.linspace(-10,10) 
print(lins)

# np.identity 
# creates an identity matrix of specified value 
# dtype ca be specified , by default = float
ident = np.identity(10,dtype = str)
print(ident)

# Array Attributes 
a1=np.arange(10,dtype=np.int32) # we are using np.int32 for int values to take 4 bytes space in memory
# there are 2 types of int - 64(8 bytes) and 32 (4 bytes), 
# by default we use 64 (8 bytes)
a2=np.arange(8,dtype=float).reshape(2,4)
a3=np.arange(8,dtype=int).reshape(2,2,2)

print(a1,'\n',a2,'\n',a3)

# ndim - gives the dimension of the array 
print(a1.ndim)
print(a3.ndim)

# shape - gives the no. of rows and columns in the array
print(a1.shape) # (10,) -> 1-D array with 10 elements
print(a2.shape) # (2,4) -> 2d array with 2 rows and 4 columns
print(a3.shape) # (2,2,2) -> 3D array with 2depth 2 rows and 2 cols respectively
# a3 -> there are 2 2D arrays of shape 2,2 (basic 3D array)

# size - gives the total no. of elements in an array
print(a1.size)

# itemsize - gives the size of each element in memory
# basicaly gives the byte size of element of the array
print(a1.itemsize) # this will give 4 as 4 bytes for int32
print(a2.itemsize) # this will give 8 as in 8 bytes for float values take 4 bytes
print(a3.itemsize) # this will give 8 bytes as by default 64 bits int is used - as 8 bytes

# dtype - gives the datatype of the elements of the list
print(a1.dtype)
print(a2.dtype)
print(a3.dtype)

# astype - it change the data type of the elements of the array
a4 = a3.astype(np.int32) # returns a new array
print(a4.dtype)
# when there is a smaller no. we can use int32 as it occupies less space in the memory 
# but when there is a larger no. we use the default int64 

# Array operations
a1 = np.arange(12).reshape(3,4)
a2 = np.arange(12,24).reshape(3,4)
print(a1,a2)

# scalar operation - operation performed on a single array using a single no/scalar/constant

# arithmetic operations
print(a1*2) # multiplies all elements of the array with 2
# all the arithmetic operations work with scalar operations

# relational operations
print(a1==5) # elements satisfying the relation will return True , else return False
# all relational operations work 

# vector operations - operation on 2 arrays

# arithmetic operations
print(a1%a2) # element to element arithmetic opn of 2 arrays
# we can applu=y arithmetic operations with 2 arrays

# Array Functions
# most functions are mathematical 

a1 = np.random.random((3,3))
a1 = np.round(a1*100) # this rounds all elements to the specified no/digits
print(a1)

print(np.max(a1)) # gives the maxm element
print(np.min(a1)) # gives the minm element
print(np.sum(a1)) # gives the sum of all the elements
print(np.prod(a1)) # gives the product of all the elements

print(np.max(a1,axis=0)) # this gives the maxm element of each col as an array
print(np.prod(a1,axis=1)) # this gives the prod of all elements of each row as an array

# axis = 1 -> row , axis = 0 -> column

print(np.mean(a1)) # this gives the mean all all elements
print(np.mean(a1,axis=1)) # mean of each row 

print(np.median(a1)) # median

print(np.std(a1)) # standard deviation
print(np.var(a1)) # variance

# you can always use axis for each row or column

print(np.sin(a1)) # sine(element) of each element of the matrix
# you can use any trig func - sin , cos , tan , etc

# print(a1*a2)

# Dot Product
# matrix multiplication - 
# condition - no. of column of first matrix should be same as no. of rows of other matrix

a2 = np.arange(12).reshape(3,4)
a3 = np.arange(12,24).reshape(4,3)

print(np.dot(a2,a3)) # the resluting will be of 3X3 matirx

# round
a = np.random.random((3,2)) * 100
b = np.round(a) # rounds to the nearest integer values
print(b)

c = np.floor(a) # rounds to the nearest lower integer 
print(c)

d = np.ceil(a) # rounds to the nearest higher interger
print(d)


# Indexing and Slicing
a1 = np.arange(10)
a2 = np.arange(12).reshape(3,4)
a3 = np.arange(8).reshape(2,2,2,)

print(a1,a2,a3)

print(a1[5]) # same as list indexing in 1D arrays

# indexing in 2D arrays
print(a2[1,2]) # specify the row and col 
# 1st row and 2nd col element

# indexing in 3D array
print(a3[1,0,0]) # depth = 1 , row = 0 , col = 0 element
# this is simple as which matrix , which row in that matrix and which col in the row

# Slicing 
print(a1[2:8:2]) # same as list slicing for 1D arrays

# 2D arrays
print(a2)
print(a2[0,:]) # this means 0th row and all the columns

print(a2[:,2]) # this means 2nd col and all the rows

print(a2[1:,])

