#include <Arduino.h>
#include <FastLED.h>

constexpr uint8_t LED_PIN = PA8;
constexpr uint16_t NUM_LEDS = 8;
constexpr uint8_t BRIGHTNESS = 64;

CRGB leds[NUM_LEDS];
uint8_t hue = 0;

void setup() {
  FastLED.addLeds<WS2812, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(BRIGHTNESS);
  fill_solid(leds, NUM_LEDS, CRGB::Black);
  FastLED.show();
}

void loop() {
  fill_rainbow(leds, NUM_LEDS, hue, 16);
  FastLED.show();

  hue++;
  delay(40);
}