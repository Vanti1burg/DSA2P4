#ifndef ONLINEBP_HPP
#define ONLINEBP_HPP

#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>
#include <sstream>
using namespace std;




class onlineBP {
    public:

        onlineBP();

        void firstFit(vector<double> s, int numElements, double binCapacity);
        void bestFit(vector<double> s, int numElements, double binCapcity);
        void nextFit(vector<double> s, int numElements, double binCapacity);

    private:

        vector<vector<double>> bestFitBins;
        vector<vector<double>> nextFitBins;
        vector<vector<double>> firstFitBins;

        vector<double> bestFitBinCapacities;
        vector<double> firstFitBinCapacities;
        vector<double> nextFitBinCapacities;

        int firstFitBinCount;
        int bestFitBinCount;
        int nextFitBinCount;
        
};
#endif