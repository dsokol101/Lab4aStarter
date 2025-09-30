# Lab 4a: Working with Pointers in C++
(lab 4b will use arrays and dynamic memory)

## Objectives
- Practice declaring and using pointer variables.  
- Understand the difference between a pointer’s value and the value it points to.  
- Write functions that use pointers as parameters to modify values in the caller.  

---

## Instructions
1. Open the file `app.cpp`.  
2. Complete the following functions:
   - **`multiplyByTwo(int* p)`**  
     This function should double the value of the integer pointer parameter.  
   - **`setToZero(int* p)`**  
     This function should set the value of the integer pointer parameter to `0`.  
3. Run the program to verify that the output matches the expected result.  

---

## Example Run
Before multiplyByTwo, a = 7
After multiplyByTwo, a = 14
Before setToZero, b = 42
After setToZero, b = 0