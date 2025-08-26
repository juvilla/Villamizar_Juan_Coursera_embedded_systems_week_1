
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
 * @file <stats.h> 
 * @brief <header file for week 1 Application Assignment >
 *
 * <contains the declaration of print_statistics,void print_array,find_median,find_mean and find_maximum funtions>
 *
 * @author <Juan Villamizar>
 * @date <26/08/2025 >
 *
 */
#ifndef STATS_H
#define STATS_H

/* Add Your Declarations and Function Comments here */ 

/**
 * @brief <A function that prints the statistics of an array including minimum, maximum, mean, and median.>
 *
 * <Calculate the minimum, maximum, mean and median using the find_minimum, find_maximum, find_mean and find_median  functions
 * then prints the data using an organized format>
 * 
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <this functions returns nothing, only print the statistics>
 */

void print_statistics(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, prints the array to the screen>
 *
 * <prints every element inside of a given array using a for cicle and the array length>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <this functions returns nothing, only prints the elements inside of the entry array>
 */


void print_array(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, returns the median value>
 *
 * <claculates the median value>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <returns the median value as an unsigned char>
 */

unsigned char find_median(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, returns the mean>
 *
 * <calculates the mean value>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <returns the mean value as an unsigned char>
 */

unsigned char find_mean(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, returns the maximum>
 *
 * <calculates the maximum value betwen all of the elements inside the array of data>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <returns the maximum value as an unsigned char>
 */

unsigned char find_maximum(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, returns the minimum>
 *
 * <calculates the minimum value betwen all of the elements inside the array of data>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <returns the minimum value as an unsigned char>
 */

unsigned char find_minimum(unsigned char *array_pointer, unsigned int array_length);

/**
 * @brief <Given an array of data and a length, sorts the array from largest to smallest.
 *   (The zeroth Element should be the largest value, and the last element (n-1) should be the smallest value. )>
 *
 * <sort all the values inside of the array of data and organizes them from the maximum value to the minimum value>
 *
 * @param <array_pointer> <its the pointer to the entry array>
 * @param <array_length> <its the length of the entry array>
 *
 * @return <this functions returns nothing, sorts the values of the array of data, from the maximum value to the minimum value>
 */

void sort_array(unsigned char *array_pointer, unsigned int array_length);

#endif /* STATS_H */
