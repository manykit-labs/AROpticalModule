#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

constexpr uint8_t OLED_WIDTH = 128;
constexpr uint8_t OLED_HEIGHT = 32;
constexpr uint8_t OLED_ADDRESS = 0x3C;
constexpr int8_t NO_RESET_PIN = -1;

Adafruit_SSD1306 display(OLED_WIDTH, OLED_HEIGHT, &Wire, NO_RESET_PIN);

void setup() {
  Serial.begin(115200);
  Wire.begin();

  Wire.beginTransmission(OLED_ADDRESS);
  if (Wire.endTransmission() != 0) {
    Serial.print(F("No OLED response at I2C address 0x"));
    Serial.println(OLED_ADDRESS, HEX);
    return;
  }

  // Wire is already initialized. The module has no external reset pin.
  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS, false, false)) {
    Serial.println(F("Could not allocate the OLED display buffer."));
    return;
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.print(F("Hello ManyKit"));
  display.display();

  Serial.println(F("Sent Hello ManyKit to the OLED."));
}

void loop() {
  // The OLED retains its image without further updates.
}
