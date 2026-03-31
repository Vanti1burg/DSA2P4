#include <iostream>
#include <sstream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>



#include "bruteForceBP.hpp"
using namespace std;

bruteForceBP::bruteForceBP() {
    cout<<"hello from bruteForceBinPacker constructor!" <<endl;
}

bool bruteForceBP::perm1(vector<double>& s, int numElements) {

    int i=numElements-2;

    while(i>=0&&s[i]>s[i+1]){
        i=i-1;
    }

    if(i<0){

        return false;

    }

    int j= numElements-1;

    while(s[i]>s[j]){

        j=j-1;

    }
    swap(s[i],s[j]);

    int p=i+1;

    int q=numElements-1;

    while(p<q){

        swap(s[p],s[q]);

        p++;

        q--;

    }

    return true;

}



int bruteForceBP::getMinBins(){

    return minBins;



}

bruteForceBP::bruteForceBP(vector<double> s, int numElements, double binCapacity) {
    vector<double> optimalS;
    minBins=numElements+1;
    calculateBinCost(s,binCapacity);
     
   
    while(perm1(s, numElements)) {
       
        int currentBinCost = calculateBinCost(s, binCapacity);
        
        if(currentBinCost < minBins) {
            minBins = currentBinCost;
            optimalS=s;
         
        }
    }
    cout << "the minimum number of bins needed is: " << minBins << endl;
    cout<<"items in bins: "<<endl;
    calculateBinCost(optimalS, binCapacity);
    for(int i=0; i<binsOfOptimal.size(); i++){
        cout<<"bin" <<i+1<<": ";
        for (int j=0; j<binsOfOptimal[i].size(); j++){
            cout<<binsOfOptimal[i][j]<<" ";
        }
        cout<<endl;

    }
  
    
}

double bruteForceBP::calculateBinCost(vector<double> &s, double binCapacity) {
    binsOfOptimal.clear();
    int binCount = 1;
    int currentBinIndex=0;
    double currentCapacity = binCapacity;
    binsOfOptimal.push_back(vector<double>());
    for(int i = 0; i < s.size(); i++) {

        if(s[i] > binCapacity) {
            // Item too large for any bin
            return s.size();
        }
        if(currentCapacity >= s[i]) {
            currentCapacity -= s[i];
            binsOfOptimal[currentBinIndex].push_back(s[i]);
          
         
        } else {
            binCount++;
            currentBinIndex++;
            currentCapacity = binCapacity - s[i];
            binsOfOptimal.push_back(vector<double>());
            binsOfOptimal[currentBinIndex].push_back(s[i]);
          
            
        }
    }
    return binCount;
}


void bruteForceBP::vectorTester(){
 cout<<"HI"<<endl;

}