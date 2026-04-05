#ifndef OFFLINEBP_HPP
#define OFFLINEBP_HPP
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <sstream>
#include <fstream>
#include <string>
using namespace std;
class offlineBP{
    public:
        offlineBP();
        void firstFitDecreasing(vector<double> &s, double binCapacity, int numElements);
        void bestFitDecreasing(vector<double> &s, double binCapacity, int numElements);
    private:
        vector<vector<double>> bestFitBins;
        vector<double> bestFitBinCapacities;
        
        vector<vector<double>> firstFitBins;
        vector<double> firstFitBinCapacities;

        int bestFitBinCount;
        int firstFitBinCount;
    
};


#endif