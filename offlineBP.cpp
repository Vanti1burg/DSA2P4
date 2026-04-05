#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>
#include <cmath>

#include <sstream>
#include <climits>
#include "offlineBP.hpp"

using namespace std;



offlineBP::offlineBP(){

}

// first fit decreasing algorithm, sorts the items in decreasing oder then applys first fit, no other notes needed as
//process after the sort is the same as online first fit

void offlineBP::firstFitDecreasing(vector<double> &s, double binCapacity, int numElements){
    sort(s.begin(), s.end(), greater<double>());
    firstFitBinCount=1;
    for(int i=0; i<numElements; i++){
        firstFitBins.push_back(vector<double>());
    }
    for (int i=0; i<numElements; i++){
        firstFitBinCapacities.push_back(binCapacity);
    }

     
    for (int i=0; i<numElements; i++){
       if (s[i]>binCapacity){
           cout<<"Item "<<s[i]<<" cannot fit in any bin."<<endl;
           continue;
       }
        if (firstFitBins[firstFitBinCount-1].empty()){
            firstFitBins[firstFitBinCount-1].push_back(s[i]);
        }
        else if (firstFitBinCapacities[firstFitBinCount-1]>=s[i]){
            firstFitBins[firstFitBinCount-1].push_back(s[i]);
            firstFitBinCapacities[firstFitBinCount-1]-=s[i];
        }
        else {
            firstFitBinCount++;
            firstFitBins.push_back(vector<double>());
            firstFitBinCapacities.push_back(binCapacity);
            firstFitBins[firstFitBinCount-1].push_back(s[i]);
            firstFitBinCapacities[firstFitBinCount-1]-=s[i];
        }
        
        
     
        
    }



    cout<<"FIRST FIT DEC the number of bins needed is: "<<firstFitBinCount<<endl;
    cout<<"items in bins: "<<endl;

    firstFitBins.resize(firstFitBinCount);

    for(int i=0; i<firstFitBins.size(); i++){
        cout<<"Bin " <<i+1<<": ";
        for (int j=0; j<firstFitBins[i].size(); j++){
            cout<<firstFitBins[i][j]<<" ";
        }
        cout<<endl;



    }





}


//best fit decreasing algorithm, sorts the items in decreasing order then applys best fit
//no other notes needed as process is the same as online best fit after the sort

void offlineBP::bestFitDecreasing(vector<double> &s, double binCapacity, int numElements){
    sort(s.begin(), s.end(), greater<double>());
  
    bestFitBinCount=0;


    for(int i=0; i<numElements; i++){

        bestFitBins.push_back(vector<double>());

    }

    for (int i=0; i<numElements; i++){

        bestFitBinCapacities.push_back(binCapacity);

    }
    

    
    for (int i=0; i<numElements; i++){

       int bestBinIndex=0;

       double bestFitSpot=binCapacity;
       if (s[i]>binCapacity){
           cout<<"Item "<<s[i]<<" cannot fit in any bin."<<endl;
           continue;
       }


        for (int j=0; j<bestFitBins.size(); j++){
            
         
           if (bestFitBinCapacities[j]>=s[i]){

                if ((bestFitBinCapacities[j]-s[i])<bestFitSpot){

                     bestFitSpot=bestFitBinCapacities[j]-s[i];

                     bestBinIndex=j;

                }

              }
           

        }
         bestFitBins[bestBinIndex].push_back(s[i]);

            bestFitBinCapacities[bestBinIndex]-=s[i];

    }
   
        
    
    
    for (int i=0; i<bestFitBins.size(); i++){
        if(!bestFitBins[i].empty()){
            bestFitBinCount++;
        }
    }

    cout<<"BEST FIT DEC The number of Bins needed is :"<<bestFitBinCount<<endl;
    cout<<"items in bins: "<<endl;
        bestFitBins.resize(bestFitBinCount);
    for(int i=0; i<bestFitBins.size(); i++){
        cout<<"Bin " <<i+1<<": ";
        for( int j=0; j<bestFitBins[i].size(); j++){
            cout<<bestFitBins[i][j]<<" ";
        }
        cout<<endl;
    }
}
