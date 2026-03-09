#include <stdio.h>

int main() 
{
    double sales[12];       // Creates the array sales to store 12 sales numbers
    char *months[12] =      // Creates the array months to store 12 month
    {
        "January", "February", "March", "April", "May", "June", "July", "August", "September",
        "October", "November", "December"
    };

    // The for loop asks the user to input each month's sales numbers, stores input under sales
    for( int i = 0; i < 12; i++ ) 
    {
        printf( "Enter sales for %s: ", months[i] );
        scanf( "%lf", &sales[i] );
    }

    // Prints out the title for 2024 and we use a for loop to print out each month's sales number
    printf( "\n\nMonthly Sales Report for 2024\n\n" );
    printf( "%-12s %10s\n", "Month", "Sales" );

    for( int i = 0; i < 12; i++ ) 
    {
        printf( "%-12s %10.2f\n", months[i], sales[i] );
    }

    double min = sales[0];  // Assuming the first value is the smallest
    double max = sales[0];  // Assuming the first value is the largest
    double sum = 0;         // Stores the sum of the sales
    int minIndex = 0;       // Tracks which month had the smallest value
    int maxIndex = 0;       // Tracks which month had the largest value

    for( int i = 0; i < 12; i++ )   // For loop to find the max, min, and avg of sales
    {
        sum += sales[i];    // Adds each month's sum to later calculate the total average

        // If the current value is smaller, we update the min to the smaller value and save the
        // month's index number
        if( sales[i] < min )
        {
            min = sales[i];
            minIndex = i;
        }

        // If the current value is larger, we update the max to the larger value and save the
        // month's index number
        if( sales[i] > max )
        {
            max = sales[i];
            maxIndex = i;
        }
    }

    double average = sum / 12;  // Calculates the total average

    printf( "\nSales summary report:\n" );
    printf( "Minimum sales: %.2f (%s)\n", min, months[minIndex] );
    printf( "Maximum sales: %.2f (%s)\n", max, months[maxIndex] );
    printf( "Average sales: %.2f\n", average );
    printf( "\nSix-Month moving average report:\n" );

    // For loop to find the six month rolling average,
    for( int start = 0; start <= 6; start++ )
    {
        double sixMonthSum = 0; // Resets the 6mo rolling average sum each time

        // For loop to add 6 consecutive months together
        for( int j = start; j < start + 6; j++ ) 
        {
            sixMonthSum += sales[j];
        }

        printf( "%s-%s\t %.2f\n", months[start], months[start + 5], sixMonthSum / 6 );
    }

    double sortedSales[12];     // Creating a new array to sort
    char *sortedMonths[12];     // Creating a new month array to sort also

    // For loop to copy our previous data into our new arrays to not mess up our previous data and
    // sort just our new arrays.
    for( int i = 0; i < 12; i++ ) 
    {
        sortedSales[i] = sales[i];
        sortedMonths[i] = months[i];
    }

    // For loop to use insertion sort to sort our arrays from highest to lowest. We create a key
    // for both of our arrays and use j to compare the values before the key. The while loop means
    // to continue looping until we left the array or the value j is less than the one we're
    // inserting. When we loop, we shift the bigger values to the right (to make room for the key)
    // and move one position to the left to compare with the next value. Once the loop ends, we
    // insert the held key value to complete the sort.
    for( int i = 1; i < 12; i++ ) 
    {
        double keySale = sortedSales[i];
        char* keyMonth = sortedMonths[i];
        int j = i - 1;

        while( j >= 0 && sortedSales[j] < keySale ) 
        {
            sortedSales[j + 1] = sortedSales[j];
            sortedMonths[j + 1] = sortedMonths[j];
            j--;
        }

        sortedSales[j + 1] = keySale;
        sortedMonths[j + 1] = keyMonth;
    }

    printf("\nSales report (highest to lowest):\n");
    printf( "%-12s %s\n", "Month", "Sales" );

    for( int i = 0; i < 12; i++ ) 
    {
        printf( "%-12s $%.2f\n", sortedMonths[i], sortedSales[i] );
    }

    return 0;
}
