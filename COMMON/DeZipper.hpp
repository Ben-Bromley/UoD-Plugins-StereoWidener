//
//  DeZipper.hpp
//  03_Lab_StereoWidth_VST
//
//  Created by Ben Bromley on 15/10/2026.
//

#ifndef DeZipper_hpp
#define DeZipper_hpp

#include <stdio.h>

class DeZipper
{
    public:
        DeZipper();
        double smooth(double sample);
    private:
        float m_DZMM; // single sample delay memory
        float m_DZFB; // Feed Back Coefficient (denominator / pole)
        float m_DZFF; // Feed Forward Coefficient (numerator / zero)
};

#endif /* DeZipper_hpp */
