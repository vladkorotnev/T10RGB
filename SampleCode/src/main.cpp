#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

#define LED_PIN 10
#define BTN_PIN 7

Adafruit_NeoPixel pix = Adafruit_NeoPixel(1, LED_PIN, NEO_GRB | NEO_KHZ800);

void doShow() {
  digitalWrite(LED_PIN, LOW);
  pix.show();
  digitalWrite(LED_PIN, HIGH);
}

void fadeToColor(uint8_t r1, uint8_t g1, uint8_t b1, uint8_t r2, uint8_t g2, uint8_t b2, int steps, int delayMs) {
  for (int i = 0; i <= steps; i++) {
    uint8_t r = r1 + (r2 - r1) * i / steps;
    uint8_t g = g1 + (g2 - g1) * i / steps;
    uint8_t b = b1 + (b2 - b1) * i / steps;
    pix.setPixelColor(0, r, g, b);
    doShow();
    delay(delayMs);
  }
}

void waitForButtonPress() {
  while (digitalRead(BTN_PIN)) delay(10);
  while (!digitalRead(BTN_PIN)) delay(10);
}

void setup() {
  pix.begin();
  pix.setBrightness(255);
  pinMode(BTN_PIN, INPUT_PULLUP);
}

void loop() {
  static uint8_t colors[][3] = {
    {255, 255, 255}, // white
    {255, 0, 0},     // red
    {0, 255, 0},     // green
    {0, 0, 255}      // blue
  };
  static int colorIndex = 0;
  int nextIndex = (colorIndex + 1) % 4;
  uint8_t* from = colors[colorIndex];
  uint8_t* to = colors[nextIndex];
  fadeToColor(from[0], from[1], from[2], to[0], to[1], to[2], 50, 15); // 50 steps, 15ms per step
  colorIndex = nextIndex;
  waitForButtonPress();
}
