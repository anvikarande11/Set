#include <iostream>
#include<set>
using namespace std;

int main()
{
    set<int>s;

    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(1);
    s.insert(0);
    s.insert(8);
    s.insert(6);
    s.insert(6);

    s.insert(0);

    for(auto i:s){
    cout<<i<<endl;
    } cout<<endl;


    set<int>::iterator it=s.begin();
    it++;

    s.erase(it);


    s.erase(s.begin());
     for(auto i:s){
        cout<<i<<endl;
     }

     cout<<endl;
     cout<<"Count->"<<s.count(5)<<endl;
     cout<<"Count->"<<s.count(-5)<<endl;

     set<int>::iterator itr=s.find(5);
     cout<<"Value present at itr->"<<*it<<endl;


     for(auto it=itr;it!=s.end();it++){
        cout<<*it<<" ";
     }cout<<endl;

     //insert,find,erase,cout->>complexity->o(logn)
     //size.begin.empty->>complexity->o(1)

}
