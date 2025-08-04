//Try STL containers Vector, Stack, List, Set and Map. Use iterators to traverse the container.

#include<iostream>
#include <vector>
#include <stack>
#include <list>
#include <set>
#include <map>
#include <string>
using namespace std;

void vectorFunction(){
    cout<<endl;
    cout<<"Vector -----------------------------"<<endl;
    vector<int> vectorData = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    cout << "Elements : ";
    for (vector<int>::iterator it = vectorData.begin();
         it != vectorData.end(); ++it
        ) {
        cout << *it << " ";
    }
    cout<<endl;
}

void stackFunction(){

     cout<<endl;
     cout<<"Stack -----------------------------"<<endl;
     stack<string> stk;
     cout<<endl;

     stk.push("Mongo DB");
     stk.push("Express JS");
     stk.push("React JS");
     stk.push("Node JS");
     stk.push("JavaScript");

     cout << "Top element: "<<stk.top()<<endl;
    
     cout<<endl;

     while (!stk.empty()) {
         cout << stk.top() <<endl;
         stk.pop();
     }

     cout<<endl;
 

}

void listFunction(){

    cout<<endl;
    cout<<"List -----------------------------"<<endl;
    list<int> lst = {9, 8, 7, 6, 5, 4, 3, 2, 1};

    cout << "Elements: [ ";
    for (list<int>::iterator it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout<<"]";
    cout<<endl;
    cout << "Elements (reverse order): [ ";
    for (list<int>::reverse_iterator rit = lst.rbegin(); rit != lst.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout<<"]";
    cout << endl;

    cout<<endl;

}

void setFunction(){

    
    cout<<endl;
    cout<<"Set -----------------------------"<<endl;
    set<int> mySet = {9, 8, 7, 6, 5, 4, 3, 2, 1}; // Note: Sets store unique elements in sorted order

    cout << "Elements (sorted): ";
    for (set<int>::iterator it = mySet.begin(); it != mySet.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    cout << "Elements (reverse sorted): ";
    for (set<int>::reverse_iterator rit = mySet.rbegin(); rit != mySet.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;
    cout << endl;

}

void mapFunction(){

    cout<<endl;
    cout<<"Map -----------------------------"<<endl;
    map<string, int> mp;

    mp["Alice"] = 30;
    mp["Bob"] = 25;
    mp["Charlie"] = 35;
    cout<<endl;

    cout << "Elements (key-value pairs):" << endl <<endl;
    for (map<string, int>::iterator it = mp.begin(); it != mp.end(); ++it) {
        cout << it->first << ": " << it->second << endl;
    }

    cout<<endl;

    cout << "Elements (key-value pairs, reverse order of keys):" << endl <<endl;
    for (map<string, int>::reverse_iterator rit = mp.rbegin(); rit != mp.rend(); ++rit) {
        cout << rit->first << ": " << rit->second << endl;
    }

    cout << endl;
    cout << endl;

}



int main(){
    vectorFunction();
    stackFunction();
    listFunction();
    setFunction();
    mapFunction();
    return 0;
}