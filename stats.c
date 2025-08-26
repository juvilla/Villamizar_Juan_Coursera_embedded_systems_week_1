/**********
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *********/
/**
 * @file <stats.c> 
 * @brief <implementation file for Week 1 Application Assignment>
 *
 * <contains the main funtion and the definition of print_statistics,void print_array,find_median,find_mean and find_maximum funtions>
 *
 * @author <Juan Villamizar>
 * @date <26/08/2025 >
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */

#define SIZE (40)


void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */


  unsigned char *test_pointer = test; //pointer variable to test
  int array_length = sizeof(test); //size of the test array

  /* Statistics and Printing Functions Go Here */

  // printing the original array

  printf("Original Array:\n");

  print_array(test_pointer, array_length);

  // printing the array sorted from maximum to minimum
    
  sort_array(test_pointer, array_length);

  printf("\nArray sorted from maximum to minimum:\n");

  print_array(test, array_length);

  // printing all of the stadistics using the print_stadistics function
  
  print_statistics(test_pointer, array_length);

}

/* Add other Implementation File Code Here */

/**********/

void print_statistics(unsigned char *array_pointer, unsigned int array_length){
    unsigned char median = find_median(array_pointer, array_length);
    unsigned char mean = find_mean(array_pointer, array_length);
    unsigned char maximum = find_maximum(array_pointer, array_length);
    unsigned char minimum = find_minimum(array_pointer, array_length);

    printf("\nthe median value is: %d\n", median);
    printf("the mean value is: %d\n", mean);
    printf("the maximum value is: %d\n", maximum);
    printf("the minimum value is: %d\n", minimum);

}

/**********/

void print_array(unsigned char *array_pointer, unsigned int array_length) {
    
    printf("{");  

    for (unsigned int i = 0; i < array_length; i++) {
        printf("%d ", array_pointer[i]);
    }

    printf("}\n");
    
}

/**********/

unsigned char find_median(unsigned char *array_pointer, unsigned int array_length){

  sort_array(array_pointer, array_length); //executes the sort_array function to sort the values of the array from maximum value to minimum value
  unsigned char median_value=0;
  unsigned char m=0;

    //checks if the array has an even number of elements
    if(array_length%2 == 0){

      m=(array_length/2); //idex of the first middle value
      median_value=(array_pointer[m]+array_pointer[m-1])/2; //the median value its the average betwen the two middle values

    }
    
    else{

      m=(array_length/2);  //index of the middle value
      median_value=array_pointer[m]; //the median value its the middle value of the array

    }

  return median_value;

}

/**********/


unsigned char find_mean(unsigned char *array_pointer, unsigned int array_length){
    float sum = 0; 

    for (int i = 0; i < array_length; i++) {
        sum += array_pointer[i];
    }

    unsigned char mean = (sum / array_length);
    return mean;
}

/**********/


unsigned char find_maximum(unsigned char *array_pointer, unsigned int array_length){

    unsigned char max_val = array_pointer[0];
  
    for (int i = 0; i < (array_length); i++) {

      if(array_pointer[i]>max_val){

        max_val=array_pointer[i];

      }

    }

    return max_val;

}

/**********/

unsigned char find_minimum(unsigned char *array_pointer, unsigned int array_length){
  
    unsigned char min_val = array_pointer[0];
  
    for (int i = 0; i < (array_length); i++) {

      if(array_pointer[i]<min_val){

        min_val=array_pointer[i];

      }

    }

    return min_val;

}

/**********/

void sort_array(unsigned char *array_pointer, unsigned int array_length) {
    unsigned char a;

    // external loop.
    for (unsigned int i = 0; i < array_length; i++) {

        //internal loop to check if the next element of the array is bigger than the actual value of the array
        for (unsigned int k = 0; k < array_length - 1 - i; k++) {
            // "If the next element is larger, swap them"
            if (array_pointer[k] < array_pointer[k + 1]) {
                a = array_pointer[k]; //the current value of the array its stored
                array_pointer[k] = array_pointer[k + 1]; //Move element at position k+1 to position k
                array_pointer[k + 1] = a; //Move the stored element to position k+1
            }
        }
    }
}


