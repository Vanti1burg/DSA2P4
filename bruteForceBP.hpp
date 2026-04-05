#ifndef BRUTEFORCEBP_HPP
#define BRUTEFORCEBP_HPP

#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>
#include <sstream>


using namespace std;

class bruteForceBP {
    public:
        bruteForceBP();
        bruteForceBP(vector<double> s, int numElements, double binCapacity);
        int getMinBins();
       // void vectorTester();
    private:
    bool perm1(vector<double>& s, int numElements);
    double calculateBinCost(vector<double>& s, double binCapacity);
    int minBins;
    vector<vector<double>> binsOfOptimal;
    


};





#endif