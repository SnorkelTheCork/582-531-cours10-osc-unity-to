#include <Arduino.h>
#include <FastLED.h>
#include <MicroOscSlip.h>
#include <M5_PbHub.h>
#define CANAL_ANGLE_UNIT 0

//CRGB atomPixel;
MicroOscSlip<128> monOsc(&Serial);
M5_PbHub myPbHub;

void setup() {
  Serial.begin(115200);
  Wire.begin();
  myPbHub.begin();
  /*FastLED.addLeds<WS2812, BROCHE_ATOM_PIXEL , GRB>(&atomPixel, 1); 

  atomPixel = CRGB(255,0,0);
  FastLED.show();
  delay(1000);
  atomPixel = CRGB(0,255,0);
  FastLED.show();
  delay(1000);
  atomPixel = CRGB(0,0,255);
  FastLED.show();
  delay(1000);
  atomPixel = CRGB(255,255,255);
  FastLED.show();*/
}

void loop() {
  int maLectureAngle = myPbHub.analogRead(CANAL_ANGLE_UNIT);
  monOsc.sendInt( "/angle" , maLectureAngle);

  delay(20);
}