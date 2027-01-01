# Chapter 4 - Using Loops , Arrays, Vectors 

- Containers in C++ are ways to store data, elements, 
- C++ offers sequences containers, like arrays or vectors 
- C++ also has associative containers which you can build lookup tables from 


# Arrays 

Arrays are a fixed size in C++

std::array is a container from the standard library that can hold several elements 

This array is in the <array> header 

Arrays can store almost any type 

Arrays allow you to specify how many items will be held

Arrays are class templates 

Another class template is the std::numeric_limits 

What go into the < > brackets are called template parameters 

Numbers can also go into the < > brackets and be used as template parameters 

You pass template parameters through the < > brackets into the class template 

template parameters -> < > -> class template 

When you pass a number into a class template through a template parameters , it is referred to as a no type template parameters 


```c
std::array<double, 5> numbers{}
```

Above we are defining a array that is of size 5, holds double types and we are naming the array numbers. We are passing a non type template parameter of 5 to the class template array and we are passing a double as the template parameter 

```c

std::array<double, 5> numbers{}
```

 - We are accessing the array class template from the standard library 
 - We are using the class template array to store 5 double numbers 
 - We are passing in a double template parameter to the class template 
 - We are passing in a non type parameter of 5 to the class template 


# Pre and Post Increment Operators  



## Pre-increment 

### Sets x to zero 
```c 
int x = 0;

Increments x by one , then assigns to y 

```
```c 
int y = ++x; 


We end up with x set to 1 and y set to 1 
This is due to x being incremented before being assigned to y 

# Post Increment 

int x = 0;

int y = x++;

y is assigned 0 , and then x is incremented afterwards 

We end up with y=0 and x=1 



# Using Vectors 









```














































