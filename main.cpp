#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>
#include <sstream>

#include "bruteForceBP.hpp"
#include "onlineBP.hpp"
#include "offlineBP.hpp"



using namespace std;


int main() {

    // Read the items file 
    ifstream inputFile("items.txt");

    if (!inputFile) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    istringstream iss;
    string line;
    
    //Read the number of elements from first line of file and inialize item vector

    vector<double> s;
    string numElementsString;

    getline(inputFile, numElementsString);
    int numElements = stoi(numElementsString);

    //Read the items and place into s vector 

    while(getline(inputFile, line)) {

        iss.clear();

        iss.str(line);

        double item;

        while (iss >> item) {

            s.push_back(item);

        }

    }

    
    
    

    
    // duplicate vector to sort for the permutaion function in brute force class
    //but save original for online algorithms to ensure nothing is done to data to skew results

   
    vector<double> s3= s;

    sort(s3.begin(), s3.end());
  
    
    cout<<endl;
    // run each algorithm and print the results, which are done themselves by the classes when they are ran
    bruteForceBP bp;
    bruteForceBP bp1(s3, s3.size(), 1.0);

    onlineBP onlineBP;
    onlineBP.firstFit(s, s.size(), 1.0);
    onlineBP.bestFit(s, s.size(), 1.0);
    onlineBP.nextFit(s,s.size(),1.0);

    offlineBP offlineBP;
    offlineBP.firstFitDecreasing(s, 1.0, s.size());
    offlineBP.bestFitDecreasing(s, 1.0, s.size());
   
   
    

  
    
    return 0;
}