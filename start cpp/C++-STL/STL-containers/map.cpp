#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;

int main(){
    
    //Map------

    //creation

    unordered_map<string, string>table;

    //insertion 3 types 

    table["in"] = "india";
    table.insert(make_pair("en", "england"));
    pair<string, string> p;
    p.first = "br";
    p.second = "brazil";
    table.insert(p); 

    // cout << table.size() << endl;
    // table.clear();

    // cout << table.size() << endl;

    // if(table.empty() == true){
    //     cout << "table is empty" << endl;
    // }else{
    //     cout << "table is not empty" << endl;
    // }

    // cout << table.at("in") << endl;
    // table.at("in") = "india(Bharat)";
    // cout << table.at("in") << endl;

    // unordered_map<string, string>::iterator it = table.begin();

    // while(it != table.end()){
    //     cout << (it->first) << " " << (it->second) <<" ";
    //     it++;
    //     cout << endl;
    // }

    // cout << table.size() << endl;

    // if(table.find("in") != table.end()){
    //     cout << "key  found" << endl;
    // }else{
    //     cout << "key is not found" << endl;
    // }

    // if(table.count("in") == 0){
    //     cout << "key is not found" << endl;
    // }
    // if(table.count("in") == 1){
    //     cout << "key is found" << endl;
    // }

    // map<string, string>table1; //ordered map

    // table1["in"] = "india";
    // table1.insert(make_pair("en", "england"));
    // pair<string, string> p1;
    // p1.first = "br";
    // p1.second = "brazil";
    // table1.insert(p1); 

    // cout << table1.size() << endl;

    // map<string, string>::iterator it = table1.begin(); // it will print in sort

    // while(it != table1.end()){
    //     cout << (it->first) << " " << (it->second) <<" ";
    //     it++;
    //     cout << endl;
    // }


    return 0;
}