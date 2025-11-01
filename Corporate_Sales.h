#include <iostream>
using namespace std;

class corporateSales
{
	private:
			int div_sales[4];
	static	int corp_sales;
	
	public:
		corporateSales()
		{
			for(int i = 0; i<4; i++)
			{
				div_sales[i] = 0;
			}
		}
		
		void setSales( int q1, int q2, int q3, int q4)
		{
			if(q1<0 || q2<0 || q3<0 || q4<0)
			{
				cout << "You Entered the Negative Numbers of sales. ";
			  }
			div_sales[0] = q1;
			div_sales[1] = q2;
			div_sales[2] = q3;
			div_sales[3] = q4;
			
			corp_sales += (q1+q2+q3+q4);
		}
		
		int getSales(int quarters)
		{
			
			if(quarters >= 0 && quarters < 4)
			{
				return	div_sales[quarters];
			}
			else
			{
				return 0;
			}
		}
		
		static int getcorp_sales()
			{
				return corp_sales;
			}
};

		int corporateSales::corp_sales = 0;