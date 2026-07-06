#pragma once
#include <iostream>
#include <string>

using namespace std;

//------------------------------------------------------------
// Aggregate class from the chapter
//------------------------------------------------------------
struct Data
{
    int ival;
    string s;
};

//------------------------------------------------------------
// Exercise 7.52
// First version of Sales_data (aggregate class)
//------------------------------------------------------------
struct Sales_data
{
    string bookNo;
    unsigned units_sold;
    double revenue;
};

//------------------------------------------------------------
// Demonstration
//------------------------------------------------------------
void aggregateInitializationDemo();
void exercise752();
void runAggregateDemo();