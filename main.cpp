#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <ctime>
#include <algorithm>
#include <fstream>
#include <sstream>

#include "bruteForceBP.hpp"



using namespace std;


int main() {

    cout<<"hello World!" <<endl;
    vector<double> s= {1.0, 1.1, 1.3, 1.5, 1.9, 2.0, 2.5};
   
    bruteForceBP bp;

    bruteForceBP bp1(s, s.size(), 3.0);
   

  
    
    return 0;
}