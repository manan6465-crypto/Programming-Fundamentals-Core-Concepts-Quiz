#include <iostream>
using namespace std;
void checkItem(float price) 
{
    if (price > 6000)
        cout<<"Bulk Item"<<endl;
    else
        cout<<"Normal Item"<<endl;
}
float addRevenue(float total, float price)
 {
    return total + price;
}
int main()
 {

    int N;
    float price, revenue = 0;
    cout<<"Enter number of materials: ";
    cin>>N;
    for (int i = 1; i <= N; i++) 
    {
        cout<<"Enter price of material "<<i<<" : ";
        cin>>price;
        checkItem(price);
        revenue = addRevenue(revenue,price);
        cout<<endl<<endl;
    }

    cout<< "Total Revenue = " <<revenue<<endl;

    return 0;
}