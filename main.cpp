
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
//function for the total value of 12 months of money spent on credit card
double totalAmount(double[],int,string[]);

//funtion for average amount for 12 months on spent on the credit card
double averageArmount(double,int);

//This function will return the largest value amount of spent on the credit card
double LargestMonth(double[],int );

//This function returns the smallest value amount spent on the credit card
double SmallestMonth(double[],int );

int main()
{
    
    
    const int year_of_months =12;
    
    //this array is for the user to input the number of values
    double values[year_of_months];
    
    //this array holds a list of elements that are months
    string months[year_of_months] ={"January","February","March","April","May","June","July","August","September","October","November","December"};
    
    double total_of_Values;
    
    // getting the size of array using sizeof 
    int size_of_array = sizeof(values)/sizeof(values[1]);
    
    // getting the input from the user for 12 months 
    cout<<"Please enter the amount you spent on your credit cards for this month"<<endl;
    for(int i = 0; i < size_of_array;i++)
    {
        cout<<fixed;
        cout<<setw(10)<<setprecision(2)<<months[i]<<" : $";
        
        cin>>values[i];
        
        // if value is a negative number then we will assume its zero
        
        if (values[i] < 0)
        {
            // assigning value n element to be zero
            values[i] = 0;
        }
    }
    //puting the return value into the total_of_Values
    
    total_of_Values = totalAmount(values,size_of_array,months);
    
    // average takes the total values and takes in the size of array that contains the values
    averageArmount(total_of_Values,size_of_array);
    
    //LargestMonth takes in array of values and a size of the list od arrays;
    LargestMonth(values,size_of_array);
    
    //SamllestMonth takes in array of values and a size of the list od arrays;
    SmallestMonth(values,size_of_array);
    return 0;
}
  double totalAmount(double values[],int list_of_values,string months[])
    {
        
        cout<<"Here are the credit cards total for each month : "<<endl;
        for(int i = 0;i<list_of_values;i++)
        {
            //printing months and values of credit card
            cout<<setw(10)<<months[i]<<" : $";
            cout<<values[i]<<endl;
        }
        //outputing the values 
        double Total_Amount =0;
      for(int i = 0; i < list_of_values;i++)
     { 
        // this adds the user credit cards spending up to find the total amount
        Total_Amount += values[i];
        
     
     }
     cout<<"The total amount of money spent was : $"<<Total_Amount<<endl;
     return Total_Amount;
    }
  double averageArmount(double total_values,int sum_of_values)
  {
      // using casting to turn size_of_array into a double 
      // using the average formula total_values divide by the sum_of_values
      double average_of_values= total_values/static_cast<double>(sum_of_values);
      cout<<"The average amount of money spent per month was : $"<<average_of_values<<endl;
      return average_of_values;
  }
  double LargestMonth(double list_of_values[],int size_of_values)
  {
      // assigning the first varble to LargestValue
      double LargestValue = list_of_values[0];
      
    for(int i = 0; i < size_of_values;i++)
    {
                 // if Largest Value is less then list_of_values then list_of_values is now the Largest Value
                if(list_of_values[i]>LargestValue)
                {
                    LargestValue = list_of_values[i];
                }
    }
    // printing the largest value
      cout<<"The most amount of money spent in a month was: $ "<<LargestValue<<endl;
      return LargestValue;
  }
  
   double SmallestMonth(double list_of_values[],int size_of_values)
  {
      // assigning the first varble to SmallestValue
      double SmallestValue = list_of_values[0];
      
    for(int i = 0; i < size_of_values;i++)
    {
                 // if Smallest Value is less then list_of_values then list_of_values is now the Smallest Value
                if(list_of_values[i]<SmallestValue)
                {
                    SmallestValue = list_of_values[i];
                }
    }
    // printing the Smallest value
      cout<<"The less amount of money spent in a month was: $ "<<SmallestValue<<endl;
     return SmallestValue;
  }
  
