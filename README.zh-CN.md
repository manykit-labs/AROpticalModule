# ManyKit Birdbath AR 光学模组

[English](README.md)

这款模组可为自制 AR 眼镜和可穿戴原型加入近眼显示。它结合 Birdbath 光学结构与 128 × 32 单色 OLED，可用于显示简短文字、数字和图标，例如计数、时间或设备状态。

<img src="assets/product/ar-display-demo.png" alt="ManyKit Birdbath AR 光学模组的蓝色文字显示模拟" width="440">

| 规格 | 参数 |
| --- | --- |
| 显示屏 | 0.91 英寸蓝色单色 OLED，128 × 32 像素 |
| 驱动芯片 | SSD1306 |
| 接口 | I²C，默认 7 位地址 `0x3C` |
| 供电和 I²C 逻辑电平 | 3.3 V |
| 外形尺寸 | 约 58 × 20 × 30 mm（长 × 宽 × 高） |
| 核心模组重量 | 约 8 g |

## 连接模组

使用 I²C 逻辑电平为 3.3 V 的 Arduino 兼容开发板。接线前断电，按模组上的标注识别引脚。

<img src="assets/product/pinout.png" alt="模组俯视引脚图，从上到下依次为 SDA、SCL、VCC、GND" width="640">

| 模组引脚 | 开发板引脚 |
| --- | --- |
| `SDA` | I²C 数据（`SDA`） |
| `SCL` | I²C 时钟（`SCL`） |
| `VCC` | 3.3 V 电源 |
| `GND` | 地 |

I²C 上拉应接到 3.3 V。示例使用开发板默认的 `Wire` 总线。请查阅开发板引脚图，确认默认的 `SDA` 和 `SCL` 引脚。

## 运行 Arduino 示例

1. 在 Arduino IDE 的库管理器中安装 **Adafruit SSD1306** 和 **Adafruit GFX Library**，并按提示安装依赖。
2. 下载或克隆此仓库，在 Arduino IDE 中打开 [`examples/FirstLight/FirstLight.ino`](examples/FirstLight/FirstLight.ino)，选择开发板和串口。
3. 上传程序，从光学件的观察侧查看 `Hello ManyKit`。也可打开串口监视器，将波特率设为 **115200**，查看启动信息。

如果屏幕没有点亮，请检查模组是否与开发板共地、3.3 V 供电、SDA 和 SCL 接线，并确认 I²C 总线能找到地址 `0x3C`。如果串口监视器显示 `Sent Hello ManyKit to the OLED.`，可以稍微调整眼睛的位置，从光学件中寻找画面。

示例已在 Arduino Pro Mini（ATmega328P，3.3 V，8 MHz）和 ESP32S3 Dev Module（Arduino ESP32 核心 2.0.12）上通过编译。两次编译均使用 Adafruit SSD1306 2.5.13 和 Adafruit GFX Library 1.12.6。实物模组验证待完成。

## 产品图片

| 模组侧面 | 电路板与连接器 |
| --- | --- |
| ![光学模组侧面](assets/product/02-side.png) | ![光学模组的电路板与连接器](assets/product/03-pcb.png) |
| **配件** | **包装预览** |
| ![模组、线材和螺丝](assets/product/04-accessories.png) | ![带产品卡片的透明包装盒](assets/product/05-package.png) |

## 许可证

示例代码和文字文档采用 [MIT 许可证](LICENSE)。
