//
//  StereoWidth.hpp
//  03_Lab_StereoWidth_VST
//
//  Created by Ben Bromley on 15/10/2026.
//

#ifndef StereoWidth_hpp
#define StereoWidth_hpp

#include <stdio.h>

class StereoWidth
{
    
    public:
        StereoWidth();
        void processWidth(double inL, double inR, double width);
        double getWideL();
        double getWideR();
    private:
        double wideL;
        double wideR;
        double sum;
        double diff;
};

#endif /* StereoWidth_hpp */
