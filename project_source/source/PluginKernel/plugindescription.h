// --- CMAKE generated variables for your plugin

#include "pluginstructures.h"

#ifndef _plugindescription_h
#define _plugindescription_h

#define QUOTE(name) #name
#define STR(macro) QUOTE(macro)
#define AU_COCOA_VIEWFACTORY_STRING STR(AU_COCOA_VIEWFACTORY_NAME)
#define AU_COCOA_VIEW_STRING STR(AU_COCOA_VIEW_NAME)

// --- AU Plugin Cocoa View Names (flat namespace) 
#define AU_COCOA_VIEWFACTORY_NAME AUCocoaViewFactory_8F98CA037378370C8529D5F47C9092D2
#define AU_COCOA_VIEW_NAME AUCocoaView_8F98CA037378370C8529D5F47C9092D2

// --- BUNDLE IDs (MacOS Only) 
const char* kAAXBundleID = "developer.aax.03labstereowidth.bundleID";
const char* kAUBundleID = "developer.au.03labstereowidth.bundleID";
const char* kVST3BundleID = "developer.vst3.03labstereowidth.bundleID";

// --- Plugin Names 
const char* kPluginName = "StereoWidth";
const char* kShortPluginName = "StereoWidth";
const char* kAUBundleName = "03_Lab_StereoWidth_AU";
const char* kAAXBundleName = "03_Lab_StereoWidth_AAX";
const char* kVSTBundleName = "03_Lab_StereoWidth_VST";

// --- bundle name helper 
inline static const char* getPluginDescBundleName() 
{ 
#ifdef AUPLUGIN 
	return kAUBundleName; 
#endif 

#ifdef AAXPLUGIN 
	return kAAXBundleName; 
#endif 

#ifdef VSTPLUGIN 
	return kVSTBundleName; 
#endif 

	// --- should never get here 
	return kPluginName; 
} 

// --- Plugin Type 
const pluginType kPluginType = pluginType::kFXPlugin;

// --- VST3 UUID 
const char* kVSTFUID = "{8f98ca03-7378-370c-8529-d5f47c9092d2}";

// --- 4-char codes 
const int32_t kFourCharCode = 'LAB3';
const int32_t kAAXProductID = 'LAB3';
const int32_t kManufacturerID = 'BBR1';

// --- Vendor information 
const char* kVendorName = "Bromley Technologies";
const char* kVendorURL = "www.benbromley.co.uk";
const char* kVendorEmail = "ben@benbromley.co.uk";

// --- Plugin Options 
const bool kProcessFrames = true;
const uint32_t kBlockSize = DEFAULT_AUDIO_BLOCK_SIZE;
const bool kWantSidechain = false;
const uint32_t kLatencyInSamples = 0;
const double kTailTimeMsec = 0;
const bool kVSTInfiniteTail = false;
const bool kVSTSAA = false;
const uint32_t kVST3SAAGranularity = 1;
const uint32_t kAAXCategory = 0;

#endif
