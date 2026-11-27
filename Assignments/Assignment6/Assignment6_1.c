
/*
// Assignment 6_1: Accept the number from Electricity unitsconsumed and calculate the total bill using 
    the following slab-wise rates. Each slab rate is applies only to units within that slab.

    units consumed      Rate
    First 100 units     Rs. 5 per unit
    Next 100 units      Rs. 7 per unit
    Above 200 units     Rs. 10 per units

    Negative units consumption is invalid
////////////////////////////////////////////////////////////////
//
//  Function Name   : CalculateElectricityBill
//  Description     : Calculate the electricity bill on the basis of units consumed
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////
*/


#include<stdio.h>
#include<stdlib.h>

void CalculateElectricityBill(int iUnits)
{
    float fbill = 0.0f;
    if(iUnits < 0)
    {
        printf("Invalid units consumed\n");
        return;
    }
    if (iUnits <= 100)
    {
       fbill = iUnits * 5.0f;
    }
    else if (iUnits <= 200)
    {
        iUnits -= 100;
        fbill = (100 * 5.0f) + (iUnits * 7.0f);        
    }
    else if(iUnits > 200)
    {
        iUnits -= 200;
        fbill = (100 * 5.0f) + (100 * 7.0f) + (iUnits * 10.0f);
    }
    printf("Total electricity bill: Rs. %.2f\n", fbill);    
}

int main()
{
    int iUnits = 0;

    printf("Enter consumed units\n");
    scanf("%d", &iUnits);

    CalculateElectricityBill(iUnits);

    return EXIT_SUCCESS;
}