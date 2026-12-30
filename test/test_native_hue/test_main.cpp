#include <unity.h>
#include <Arduino.h>
#include "HueDriver.h"

static uint8_t duty[NUM_LEDS];

void analogWrite(uint8_t pin, uint8_t value)
{
  TEST_ASSERT_LESS_THAN_UINT8(NUM_LEDS, pin);
  duty[pin] = value;
}

void setUp() {}
void tearDown() {}

void test_hue_clamps_brightness_and_saturation()
{
  LEDDriver leds(0, 1, 2);
  HueDriver hue(&leds);

  hue.setHue({0, -10, 120});
  const uint8_t white[] = {255, 255, 255};
  TEST_ASSERT_EQUAL_UINT8_ARRAY(white, duty, NUM_LEDS);

  hue.setHue({0, 120, 100});
  const uint8_t red[] = {255, 0, 0};
  TEST_ASSERT_EQUAL_UINT8_ARRAY(red, duty, NUM_LEDS);
}

int main()
{
  UNITY_BEGIN();
  RUN_TEST(test_hue_clamps_brightness_and_saturation);
  return UNITY_END();
}
