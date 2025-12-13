#include<iostream>
using namespace std;
#include<vector>
int main(){
    vector<int>vec;
    int element,size;
    cout<<"enter the size of the vector=";
    cin>>size;
    cout<<endl;
    for (int i = 0; i < size; i++)
    {
        cout<<"enter the element of the vector:";
        cin>>element;
        vec.push_back(element);

    }
    for (int i = 0; i < size; i++)
    {
        cout<<vec[i]<<" ";
    }
    cout<<endl;
    int target;
    cout<<"enter the target number:";
    cin>>target;
    int count=0;
    bool found=false;
    for (int i = 0; i < size; i++)
    {
        if (vec[i]==target)
        {
           found=true; 
        }  
    }
    if (found)
    {
        cout<<"found"<<endl;   
    }
    else{
        cout<<"not found"<<endl;
    }
    for (int i = 0; i < size; i++)
    {
        if (vec[i]==target)
        {
            count++;
        }     
    }
    cout<<"count the same element="<<count<<endl;
    int i;
    int max=vec[0];
    int min=vec[0];
    for (i = 0; i < size; i++)
    {
            if (vec[i]<min)
            {
                min=vec[i];
            }  
    }
    for (int i = 0; i < size; i++)
    {
        if (max<vec[i])
        {
            max=vec[i];
        }   
    }
    
    cout<<"maximum element in the vector"<<max<<endl;
    cout<<"minimum element in the vector"<<min;  
}