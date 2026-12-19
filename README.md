# ManyKit Birdbath AR Optical Module

[简体中文](README.zh-CN.md)

Add a small near-eye display to DIY AR glasses and wearable prototypes. The ManyKit module combines birdbath optics with a 128 × 32 monochrome OLED. Use it to show short text, numbers, or icons such as a counter, a clock, or a device status indicator.

<img src="assets/product/ar-display-demo.png" alt="Simulated blue text display through the ManyKit Birdbath AR optical module" width="440">

| Specification | Value |
| --- | --- |
| Display | 0.91-inch blue monochrome OLED, 128 × 32 pixels |
| Controller | SSD1306 |
| Interface | I²C, default 7-bit address `0x3C` |
| Supply and I²C logic | 3.3 V |
| Overall dimensions | Approx. 58 × 20 × 30 mm (L × W × H) |
| Core module weight | Approx. 8 g |

## Connect the module

Use an Arduino-compatible board with 3.3 V I²C logic. Turn off power before wiring and use the module labels to identify the pins.

<img src="assets/product/pinout.png" alt="Top view of the module showing SDA, SCL, VCC, and GND in order from top to bottom" width="640">

| Module | Microcontroller board |
| --- | --- |
| `SDA` | I²C data (`SDA`) |
| `SCL` | I²C clock (`SCL`) |
| `VCC` | 3.3 V supply |
| `GND` | Ground |

The I²C pull-ups should go to 3.3 V. The example uses your board's default `Wire` bus. Check the board's pinout for its default `SDA` and `SCL` pins.

## Run the Arduino example

1. In Arduino IDE, install **Adafruit SSD1306** and **Adafruit GFX Library** with Library Manager. Accept any additional library dependencies it prompts you to install.
2. Download or clone this repository. Open [`examples/FirstLight/FirstLight.ino`](examples/FirstLight/FirstLight.ino) in Arduino IDE and select your board and port.
3. Upload the sketch, then look through the optics for `Hello ManyKit`. Open Serial Monitor at **115200 baud** for startup diagnostics.

If the display stays dark, check the shared ground, 3.3 V supply, SDA and SCL wiring, and that the board's I²C bus can see address `0x3C`. If the serial monitor prints `Sent Hello ManyKit to the OLED.`, adjust your viewing position slightly to find the image through the optics.

The example compiled for an Arduino Pro Mini with an ATmega328P (3.3 V, 8 MHz) and an ESP32S3 Dev Module (Arduino ESP32 core 2.0.12). Both builds used Adafruit SSD1306 2.5.13 and Adafruit GFX Library 1.12.6. Verification on a physical module is pending.

## Product photos

| Side view | Circuit board and connectors |
| --- | --- |
| ![Side view of the optical module](assets/product/02-side.png) | ![Circuit board and connectors on the optical module](assets/product/03-pcb.png) |
| **Accessories** | **Packaging preview** |
| ![Module, cables, and screws](assets/product/04-accessories.png) | ![Plastic case with the product insert](assets/product/05-package.png) |

## License

The example code and written documentation are available under the [MIT License](LICENSE).
