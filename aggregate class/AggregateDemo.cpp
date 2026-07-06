#include "AggregateDemo.h"

//------------------------------------------------------------
// Aggregate class demonstration
//------------------------------------------------------------
void aggregateInitializationDemo()
{

    cout << "Aggregate class demonstration\n";


    // Correct aggregate initialization
    Data first = { 100, "Alice" };

    cout << "Correct initialization:\n";
    cout << "ival = " << first.ival << endl;
    cout << "s   = " << first.s << endl;

    cout << "\n";

    // Missing second initializer
    Data second = { 500 };

    cout << "Partial initialization:\n";
    cout << "ival = " << second.ival << endl;
    cout << "s    = \"" << second.s << "\"" << endl;

    cout << "\n";

    // Default initialization of both members
    Data third = {};

    cout << "Empty initialization:\n";
    cout << "ival = " << third.ival << endl;
    cout << "s    = \"" << third.s << "\"" << endl;

    cout << "\n";

    cout << "Incorrect initialization (from the book):\n";

    // WRONG:
    // Data bad = { "Anna", 1024 };

    cout << "// Data bad = { \"Anna\", 1024 };"
        << "   // wrong order of members\n\n";
}

//------------------------------------------------------------
// Exercise 7.52
//------------------------------------------------------------
void exercise752()
{
    cout << "==============================\n";
    cout << "Exercise 7.52\n";
    cout << "==============================\n\n";

    Sales_data item =
    {
        "978-0590353403",
        25,
        15.99
    };

    cout << "Aggregate initialization:\n";
    cout << "ISBN   : " << item.bookNo << endl;
    cout << "Units  : " << item.units_sold << endl;
    cout << "Revenue: " << item.revenue << endl;

    item.revenue = item.units_sold * 15.99;

    cout << "Revenue = "
        << item.revenue
        << endl; 
}

//------------------------------------------------------------
// Run everything
//------------------------------------------------------------
void runAggregateDemo()
{
    aggregateInitializationDemo();
    exercise752();
}