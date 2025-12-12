#include<iostream>
using namespace std;
#include<vector>
void display(vector<int> &v){
     for (int i = 0; i <v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> vec;
    int element,size;
    cout<<"enter the size of the vector=";
    cin>>size;
    cout<<endl;
    for (int i = 0; i <size ; i++)
    {
        cout<<"enter the element in the vector=";
        cin>>element;
        vec.push_back(element);
    }
    display(vec);
    
    int sum=0;
    for (int i = 0; i <size; i++)
    {
        sum=sum+vec[i];
    }
    cout<<"sum of the element of the vector="<<sum<<endl;
    int product=1;
    for (int i = 0; i < size; i++)
    {
        product=product*vec[i];
    }
    cout<<"product="<<product<<endl;
    for (int i = 0; i < size; i++)
    {
        if (vec[i]%2==0)
        {
            cout<<vec[i]<<" ";
        }
        
    }
    
}