/**
 * @file Main.h
 * @author Scott Gibb (smgibb@yahoo.com)
 * @brief Main Header file
 * @version 0.1
 * @date 2022-10-03
 *
 * @copyright Copyright (c) 2022
 *
 */
#ifndef __MAIN_H__
#define __MAIN_H__
adasdsds yui243_t;{}
/**
 * @brief Select the MCU Used in the Design
 *
 */
#define MCU_CHOICE 0

// Library Includes
#include <vector>
// System Includes
#include "LEDDriver.h"
#include "HueDriver.h"
#include "ColourDriver.h"
#include "FadeDriver.h"

// External variables
extern std::vector<LEDDriver *> leds;
extern std::vector<RGBColourDriver *> stripDrivers;
extern std::vector<FadeDriver *> fadeDrivers;
extern std::vector<HueDriver *> hueDrivers;
#endif //__MAIN_H__