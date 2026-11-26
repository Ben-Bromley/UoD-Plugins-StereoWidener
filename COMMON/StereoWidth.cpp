//
//  StereoWidth.cpp
//  03_Lab_StereoWidth_VST
//
//  Created by Ben Bromley on 15/10/2026.
//

#include "StereoWidth.hpp"
#include <cmath>


StereoWidth::StereoWidth()
{}

/**
 * Process the stereo values for the widener
 *
 * @param inL - left in
 * @param inR - right in
 * @param width - width in radians
 */
void StereoWidth::processWidth(double inL, double inR, double width)
{

    double sum  = inL + inR;
    double diff = inL - inR;

    wideL = (cos(width) * sum) + (sin(width) * diff);
    wideR = (cos(width) * sum) - (sin(width) * diff);
}

double StereoWidth::getWideL()
{
    return wideL;
    
}

double StereoWidth::getWideR()
{
    return wideR;
}
