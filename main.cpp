#include <iostream>
using namespace std;
int main()
 {
    int N;
    float cost;
	float discount; 
	float finalCost;
	float total = 0;

    cout << "Enter number of gardens: ";
    cin >> N;

    for(int i = 1; i <= N; i++) 
	{
        cout << "\nEnter service cost for garden " << i << ": ";
        cin >> cost;

        if(cost > 4200)
		 {
            discount = cost * 0.09;   
            finalCost = cost - discount;
            
            cout << "Discount Applied: " << discount << endl;
            cout << "Discounted Cost: " << finalCost << endl;
        } 
		else
		 {
            finalCost = cost;
            cout << "No discount applied" << endl;
            cout << "Cost: " << finalCost << endl;
        }

        total += finalCost;
    }

    cout << "\nTotal Revenue = " << total << endl;

    return 0;
}