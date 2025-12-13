#include<iostream>
using namespace std;
#include<vector>
#include <algorithm>
int main(){
    vector<int>vec1={1,2};
    vector<int> vec2={3,4};
    vector<int> vec3;
    vec1.insert(vec1.begin()+2,vec2.begin(),vec2.end());
    vec3.insert(vec3.begin(),vec1.begin(),vec1.end());
    for (int i = 0; i <vec3.size() ; i++)
    {
        cout<<vec3[i]<<" ";
    }
    cout<<endl;
    vector<int> vec4={2,1,6,9,1,3,0};
    for (int i = 0; i < 3; i++)
    {
        vec4.pop_back();
    }
    for (int i = 0; i < vec4.size(); i++)
    {
        cout<<vec4[i]<<" ";
    }
    cout<<endl;
    sort(vec4.begin(),vec4.end());
    for (int i = 0; i < vec4.size(); i++)
    {
        cout<<vec4[i]<<" ";
    }
}