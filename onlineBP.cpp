#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>
#include <sstream>
#include "onlineBP.hpp"



using namespace std;


onlineBP::onlineBP() {
   

}

// Create next fit class
void onlineBP::nextFit(vector<double> s, int numElements, double binCapacity) {

    //Start the first bin

    nextFitBinCount=1;
    nextFitBins.push_back(vector<double>());
    nextFitBinCapacities.push_back(binCapacity);

    //initialize the bin vectors and bin capacity vectors

    for(int i=0; i<numElements; i++){


    //for loop iterates through items and if statements check if item can fit in current bin
    //if it cannot then a new bin is created and pushed into the vector
    //also checks for outside the bin capaicty value items and prints if one is found and skips it

     if (s[i]<=binCapacity){

        if (nextFitBins[nextFitBinCount-1].empty()){

            nextFitBins[nextFitBins.size()-1].push_back(s[i]);

        }

        else if (nextFitBinCapacities[nextFitBinCount-1]>=s[i]){

            nextFitBins[nextFitBinCount-1].push_back(s[i]);
            nextFitBinCapacities[nextFitBinCount-1]-=s[i];

        }

        else {

            nextFitBinCount++;
            nextFitBins.push_back(vector<double>());
            nextFitBinCapacities.push_back(binCapacity);
            nextFitBins[nextFitBinCount-1].push_back(s[i]);
            nextFitBinCapacities[nextFitBinCount-1]-=s[i];

        }

        }
        else {

            cout<<"Item "<<s[i]<<" cannot be placed in any bin."<<endl;

        }
    }

    cout<<" NEXT FIT :the number of bins needed is: "<<nextFitBinCount<<endl;
    cout<<"items in bins: "<<endl;
    //printing process for next fit, shows bin count and contents of bin
    for(int i=0; i<nextFitBins.size(); i++){

        cout<<"Bin " <<i+1<<": ";

        for(int j=0; j<nextFitBins[i].size(); j++){

            cout<<nextFitBins[i][j]<<" ";

        }

        cout<<endl;
    }

    }
    

//define best fit class

void onlineBP::bestFit(vector<double> s, int numElements, double binCapacity){



    bestFitBinCount=0;

// initialize the bin vectors and bin capacity vectors
//make enough for all elements to be in their own bin if needed, will resize at the end to remove extra bins

    for(int i=0; i<numElements; i++){

        bestFitBins.push_back(vector<double>());

    }

    for (int i=0; i<numElements; i++){

        bestFitBinCapacities.push_back(binCapacity);

    }
    

    //iterates through each item and checks if it can fit into any bin
    // if it does it checks if the value left over in capacity is less than current min
    // if so then it replaces the current best fit with new best fit and continues to check other bins for a better fit
    // at the end will place into bin of best fit and update the capacity

    for (int i=0; i<numElements; i++){

       int bestBinIndex=0;

       double bestFitSpot=binCapacity;

      if (s[i]<=binCapacity){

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

    else {

        cout<<"Item "<<s[i]<<" cannot be placed in any bin."<<endl;

    }

}
//determines number of bins used so that empty ones can be removed later

    for (int i=0; i<bestFitBins.size(); i++){

        if(!bestFitBins[i].empty()){
            bestFitBinCount++;

        }

    }
// printing process for best fit, shows bin count and contents of bin

    cout<<"BEST FIT The number of Bins needed is :"<<bestFitBinCount<<endl;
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









//define the first fit class


void onlineBP::firstFit(vector<double> s, int numElements, double binCapacity){

    firstFitBinCount=1;
    // initializes bin vectors, creates the first bin and makes enough bins for worst case of all items needing their own bin
    //resized later to remove extra bins
    for(int i=0; i<numElements; i++){

        firstFitBins.push_back(vector<double>());

    }

    for (int i=0; i<numElements; i++){

        firstFitBinCapacities.push_back(binCapacity);

    }

    // iterates through each item and checks each bin in order for the first one it can fit into, if none then it creates its own bin
    //once bin is found it updates capacity and bin vectors and moves onto next item

    for (int i=0; i<numElements; i++){

       if (s[i]<=binCapacity){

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
    else {

        cout<<"Item "<<s[i]<<" cannot be placed in any bin."<<endl;
     
        
    }
}
    cout<<"FIRST FIT the number of bins needed is: "<<firstFitBinCount<<endl;
    cout<<"items in bins: "<<endl;

    firstFitBins.resize(firstFitBinCount);

//resizes bin vector to bin count, due to how the algorithm works this wont get rid of any filled bins due to 
//the algorithm filling bins in order from the start

//printing process for first fit, shows bin count and contents of bin

    for(int i=0; i<firstFitBins.size(); i++){

        cout<<"Bin " <<i+1<<": ";

        for (int j=0; j<firstFitBins[i].size(); j++){

            cout<<firstFitBins[i][j]<<" ";

        }

        cout<<endl;


    }

}