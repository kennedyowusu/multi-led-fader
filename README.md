# MultiLEDFader

A non-blocking Arduino sketch that fades multiple LEDs independently using PWM.
Each LED has its own brightness range, fade speed, and step size, creating smooth asynchronous lighting effects.

✨ Features

Control multiple LEDs on different PWM pins

Independent fade speeds and ranges for each LED

Non-blocking logic using millis() (no delay())

Fully customizable for smooth breathing or fast strobe effects

Easy to extend by adding more LEDs

📜 How It Works

This program uses Pulse Width Modulation (PWM) via analogWrite() to simulate analog brightness levels.
Each LED’s brightness is tracked individually, and updated only when its own timer interval (based on fadeDelay) has elapsed.

This ensures that LEDs fade asynchronously, giving a more natural light-show effect instead of synchronized fading.

⚡ Example Setup

Hardware:

Arduino Uno (or compatible board)

3 LEDs (with current-limiting resistors, e.g., 220Ω)

Jumper wires & breadboard

Connections:

LED 1 → Pin 3

LED 2 → Pin 6

LED 3 → Pin 9

All cathodes → GND

🔧 Configuration

Inside the sketch, you can edit these arrays to tweak behavior:

int ledPins[numLEDs]       = {3, 6, 9};   // PWM pins
int minBrightness[numLEDs] = {0, 20, 50};  // minimum brightness per LED
int maxBrightness[numLEDs] = {255, 200, 180}; // maximum brightness
int fadeStep[numLEDs]      = {5, 3, 7};    // step size (smoothness)
int fadeDelay[numLEDs]     = {30, 40, 20}; // delay in ms (speed)

🚀 Future Ideas

Add randomness to simulate fireflies

Sync LEDs with music beats (using a microphone sensor)

Control settings via serial input for live tuning

Package as a small Arduino library

📝 License

Free to use and modify for learning and creative projects.
