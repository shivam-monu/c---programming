#include<iostream>
using namespace std;
#include<vector>
int main(){
    vector<int> vec={10,20,30,40,50};
    cout<<"size of vector="<<vec.size()<<endl;
    cout<<"index 0="<<vec.front()<<endl;
    cout<<"index -1="<<*vec.begin()+4<<endl;
    vec.erase(vec.begin()+1);
    cout<<"change index 1 value="<<endl;
    vec.insert(vec.begin()+1,99);
    for (int i = 0; i < vec.size(); i++)
    {
        cout<<vec[i]<<" ";
    }
    vec.clear();
    cout<<endl;
    cout<<"output is clear"<<endl;
    for (int i = 0; i < vec.size(); i++)
    {
        cout<<vec[i]<<endl;
    }
    
    int element;
    cout<<"input the element of the user"<<endl;
    for (int i = 0; i <vec.capacity(); i++)
    {
        cout<<"enter the five element"<<endl;
        cin>>element;
        vec.push_back(element);
    }
    for (int i = 0; i < vec.size(); i++)
    {
        cout<<vec[i]<<" ";
    }
    
}
