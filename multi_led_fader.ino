// === LED setup ===
const int numLEDs = 3;                   // number of LEDs
int ledPins[numLEDs] = {3, 6, 9};       // PWM pins for LEDs

// === Fade settings for each LED ===
int minBrightness[numLEDs] = {0, 20, 50};      // different low levels
int maxBrightness[numLEDs] = {255, 200, 180};  // different high levels
int fadeStep[numLEDs] = {5, 3, 7};             // step sizes
int fadeDelay[numLEDs] = {30, 40, 20};         // speeds (ms)

// === Runtime tracking ===
int brightness[numLEDs];                // current brightness per LED
int fadeDirection[numLEDs];             // +1 = fade in, -1 = fade out
unsigned long lastUpdate[numLEDs];      // track time per LED

void setup() {
  // initialize LEDs
  for (int i = 0; i < numLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
    brightness[i] = minBrightness[i];
    fadeDirection[i] = 1;  // start by fading in
    lastUpdate[i] = 0;
  }
}

void loop() {
  unsigned long currentMillis = millis();

  for (int i = 0; i < numLEDs; i++) {
    // check if it's time to update this LED
    if (currentMillis - lastUpdate[i] >= fadeDelay[i]) {
      lastUpdate[i] = currentMillis;

      // update brightness
      brightness[i] += fadeDirection[i] * fadeStep[i];

      // reverse direction if limits reached
      if (brightness[i] >= maxBrightness[i]) {
        brightness[i] = maxBrightness[i];
        fadeDirection[i] = -1;
      } else if (brightness[i] <= minBrightness[i]) {
        brightness[i] = minBrightness[i];
        fadeDirection[i] = 1;
      }

      // write to LED
      analogWrite(ledPins[i], brightness[i]);
    }
  }
}
