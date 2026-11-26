//
//  DeZipper.cpp
//  03_Lab_StereoWidth_VST
//
//  Created by Ben Bromley on 15/10/2026.
//

#include "DeZipper.hpp"

// construct
DeZipper::DeZipper()
{
    m_DZMM = 0.0; // default 0
    m_DZFB = 0.999; // Feedback
    m_DZFF = 1-m_DZFB; // Feedforward is calculated for 0dB passband gain
}

/**
 * Smooth the parameter using an LPF diff equation
 *
 * @param sample - The current sample, to be saved in memory
 *
 * @return the dezipped/smoothed parameter value
 */
double DeZipper::smooth(double sample)
{
    double temp = m_DZFF*sample + m_DZFB*m_DZMM; // LPF diff equation
    
    m_DZMM = temp; // store value in delay memory for next sample's calculation
    
    return temp; // smoothed value
    
}
