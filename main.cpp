#include <iostream>
#include <vector>
#include "Corporate_Sales.h"
using namespace std;

int main()
{
	int n;
	cout << "Enter the Numbers of Divisions : ";
	cin >> n;
	
	vector<corporateSales> divisions(n);
	int q1, q2, q3, q4;
	
	cout << "\n =============== Enter Sales Of Divisions on Quarters. ==================== \n";
	
	for(int i = 0; i < n; i++)
	{
		
		cout << "Enter Sales of Division : " << i+1;
		
		cout << "\n Quarter 1 : ";
			cin >> q1;
		cout << " Quarter 2 : ";
			cin >> q2;
		cout << " Quarter 3 : ";
			cin >> q3;
		cout << " 2Quarter 4 : ";
			cin >> q4;
		
		divisions[i].setSales(q1,q2,q3,q4);
	}
	
	cout << "\n---------------- Division Sales ----------------\n";
    cout << "Divisions \n";
    for (int i = 0; i < 4; i++)
        cout << " \t Q" << i+1;
    cout << endl;

    for (int i = 0; i < n; i++) {
        cout  << "  " << (i + 1);
        for (int q = 0; q < 4; q++)
            cout << " \t " << divisions[i].getSales(q);
        cout << endl;
    }

    // Display total corporate sales
    cout << "\nTotal Corporate Sales for the year: $"
         << corporateSales::getcorp_sales() << endl;

	
	return 0;
}