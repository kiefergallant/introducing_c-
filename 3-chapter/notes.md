# Chapter 3 - Exceptions and Expectations 

There is a new type in C++23 

std::expected 

The type std::expected can hold a return value or an error 


Exceptions are events that are triggered when there is a 
problem at runtime 

Exceptions stop the normal flow of a program 

Code can throw an exception and also code can catch an exception 

You can call a function in a try statement 

That function can then throw an exception where it will then be catch in a statement below the try statement 


```
try
{
fn(); ------------------------------> void fn()
                                      {
                                      throw stuff{};
                                      }
                                      |
}                                     |
catch(stuff)<--------------------------
{

}
```
