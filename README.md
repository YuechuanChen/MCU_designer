# MCU Project Design Assistant

`mcu-project-design-assistant` 是一个面向 Claude Code / Codex 的单片机与嵌入式系统设计 Skill。它的定位不是简单生成几段代码，而是作为一个完整的 MCU 工程设计助手，帮助用户从项目需求、器件资料、硬件连接、外设资源、软件架构、模块代码、调试排错到项目文档交付，形成可执行、可检查、可复用的工程方案。

当前工作区目录名为 `MCU_designer`，Skill 元数据名称为 `mcu-project-design-assistant`。如果运行环境要求目录名与 Skill 名完全一致，可以将目录重命名为 `mcu-project-design-assistant`。

## 核心能力

本 Skill 适用于各种单片机项目设计与调试任务，包括但不限于：

- 根据用户需求分析项目目标、功能边界、输入输出关系和约束条件。
- 根据目标 MCU、开发板、传感器、执行器、通信模块、显示模块和电源条件规划硬件方案。
- 检索并利用本地 `knowledge_base/` 中的 datasheet、reference manual、原理图、SDK 文档、示例代码和项目笔记。
- 在本地资料不足时，按权威来源检索缺失信息，避免编造引脚复用、寄存器、SDK API、电气参数和模块 pinout。
- 当现有模块不满足设计需求时，调用在线器件参数选型流程，从厂商官网、官方 datasheet、Digi-Key、Mouser、LCSC、Octopart 等来源寻找替代模块。
- 进行 MCU 外设资源规划，包括 GPIO、Timer、PWM、UART、I2C、SPI、CAN、RS485、ADC、DAC、DMA、中断和存储资源。
- 进行模块化软件架构设计，包括 BSP、driver、app、protocol、config、debug log 和主控状态机。
- 生成结构清晰的工程代码，而不是把所有逻辑堆在 `main.c`。
- 对每个模块进行 Electrical Double-Check 和 Logic Double-Check。
- 提供系统级 bring-up、单模块测试、联调流程和常见故障排查。
- 生成 README、课程设计报告、项目报告、答辩材料或工程说明文档。

## 适用平台

本 Skill 可用于常见 MCU 与开发方式：

- STM32: HAL、LL、标准外设库、STM32CubeIDE、Keil、IAR、PlatformIO
- 51 / STC: Keil C51、STC 工具链
- ESP32 / ESP8266: ESP-IDF、Arduino Core、PlatformIO
- Arduino / AVR: Arduino Framework、avr-gcc
- MSP430、PIC、GD32、RP2040、NXP Kinetis/LPC、Renesas、Nordic nRF 等
- 裸机 C、C++、Arduino、RTOS 或轻量任务调度结构

## 典型任务

可以直接让 Agent 处理这类任务：

- “用 STM32F103 读取 DHT11 并在 OLED 上显示。”
- “ESP32 采集温湿度，通过 WiFi 上传到 MQTT。”
- “51 单片机按键控制 LED 和蜂鸣器，要求带消抖。”
- “STM32 用 PWM 控制舵机，请给出定时器计算和代码。”
- “I2C OLED 不显示，帮我排查。”
- “这个 5V 传感器能不能直接接到 3.3V MCU？”
- “本地模块量程不够，帮我在线选一个可替代的传感器。”
- “根据这个 datasheet 和开发板原理图，帮我做完整项目设计。”

## 推荐工作流

完整项目建议按以下流程执行：

1. 需求理解：明确目标功能、输入、输出、使用场景和约束。
2. 资料检查：优先检索本地 `knowledge_base/`，必要时查找官方在线资料。
3. 缺失信息处理：列出缺失项，建立安全的默认假设，必要时要求用户补充。
4. 整体 workflow 规划：先规划项目目标、硬件模块、接口映射、电源电平、外设资源、软件架构和交付物。
5. 系统模块拆解：按电源、MCU、传感器、通信、显示、执行器、状态机、故障保护、调试日志等模块拆分。
6. 硬件连接设计：输出接线表、引脚分配表、外设资源占用表和电气注意事项。
7. 分模块软件设计：定义每个模块的目标、输入输出、接口、初始化流程、核心逻辑、异常处理和测试方法。
8. Electrical Double-Check：检查供电、电平、共地、上拉、限流、驱动能力、保护电路和引脚冲突。
9. Logic Double-Check：检查初始化顺序、参数匹配、中断、时序、状态机、超时、共享变量和可测试性。
10. 代码生成：生成模块化代码、配置文件、驱动代码、应用逻辑和 debug log。
11. 调试验证：先电源和最小系统，再 GPIO、串口、单外设、单模块，最后系统联调。
12. 文档交付：生成 README、调试记录、项目报告或答辩材料。

## 本地知识库

`knowledge_base/` 用于保存芯片和器件资料。Agent 在设计前应优先检索这里的资料。

推荐分类：

- `knowledge_base/mcu/`: MCU datasheet、reference manual、errata、pinout、SDK/HAL 文档、开发板原理图
- `knowledge_base/sensors/`: 温湿度、压力、IMU、光照、距离等传感器资料
- `knowledge_base/actuators/`: 电机、舵机、继电器、蜂鸣器和驱动器资料
- `knowledge_base/communication_modules/`: 蓝牙、WiFi、LoRa、RS485、CAN、NB-IoT 等模块资料
- `knowledge_base/display_modules/`: OLED、LCD、TFT、数码管、点阵屏资料
- `knowledge_base/power_management/`: LDO、DC/DC、充电芯片、保护芯片、电源模块资料
- `knowledge_base/application_notes/`: 以前项目的设计笔记、调试记录和经验总结

每个芯片或模块建议单独建文件夹，例如：

```text
knowledge_base/sensors/temperature_humidity/dht11/
knowledge_base/mcu/stm32/stm32f103c8t6/
knowledge_base/display_modules/oled/ssd1306_0_96_i2c/
```

建议保存：

- datasheet
- reference manual
- user manual
- application note
- schematic
- example code
- pinout
- errata
- vendor library documentation
- module seller documentation
- previous project notes

## 在线替代器件选型

当用户提供的本地模块不满足当前设计需求，或项目缺少合适器件时，可让 Agent 调用在线器件参数选型流程。

适用场景：

- 现有传感器量程、精度、速度或接口不满足需求。
- 执行器驱动能力不够，需要选择电机驱动、继电器驱动或功率器件。
- 电源芯片、电平转换器、隔离器、通信模块或显示模块需要替代型号。
- 用户只给出功能需求，没有指定器件型号。
- 需要比较多个可购买模块并推荐一个主选和一个备选。

选型时应优先参考：

- 厂商官网和官方产品页
- 官方 datasheet 和 application note
- 官方评估板或开发板资料
- Digi-Key、Mouser、LCSC、Arrow、Farnell/element14、RS、TME、Octopart 等参数网站
- 官方示例代码和 SDK 文档

选型输出应包含候选表、关键参数、优缺点、风险、推荐项、备选项、硬件连接影响、固件适配影响、Electrical Double-Check 和 Logic Double-Check。

对应模板：[templates/online_module_selection_template.md](templates/online_module_selection_template.md)

## 目录说明

```text
MCU_designer/
├── SKILL.md
├── README.md
├── knowledge_base/
├── templates/
├── examples/
└── snippets/
```

- `SKILL.md`: Skill 的核心工作规则，规定 Agent 如何进行资料检索、设计规划、模块化实现、double-check 和调试。
- `README.md`: 当前说明文件，用于快速理解 Skill 能力和工作区结构。
- `knowledge_base/`: 本地芯片、模块、开发板和项目资料库。
- `templates/`: 工程输出模板，包括需求收集、workflow、模块设计、检查表、引脚表、资源表、在线选型表和项目报告。
- `examples/`: 典型 MCU 项目示例，用于给 Agent 提供输出风格和设计路径参考。
- `snippets/`: 可改写的 C 代码片段，包括 GPIO、UART、I2C、SPI、PWM、ADC、interrupt、state machine 和 debug log。

## 模板清单

- `requirement_intake_template.md`: 需求收集模板
- `workflow_planning_template.md`: 整体 workflow 规划模板
- `module_design_template.md`: 单模块设计模板
- `electrical_double_check_template.md`: 电气 double-check 模板
- `logic_double_check_template.md`: 逻辑 double-check 模板
- `debug_checklist_template.md`: 调试排错模板
- `pin_assignment_template.md`: 引脚分配模板
- `peripheral_resource_table_template.md`: 外设资源表模板
- `online_module_selection_template.md`: 在线替代器件选型模板
- `project_report_template.md`: 项目报告模板

## 示例清单

- `stm32_uart_sensor_project.md`: STM32 UART 传感器项目
- `esp32_wifi_mqtt_project.md`: ESP32 WiFi MQTT 上传项目
- `stc8051_timer_key_led_project.md`: 51/STC 按键 LED 蜂鸣器项目
- `arduino_i2c_oled_project.md`: Arduino I2C OLED 项目
- `motor_pwm_control_project.md`: 电机 PWM 控制项目

## 代码片段清单

- `gpio_template.c`
- `uart_template.c`
- `i2c_template.c`
- `spi_template.c`
- `timer_pwm_template.c`
- `adc_filter_template.c`
- `interrupt_template.c`
- `state_machine_template.c`
- `debug_log_template.c`

这些 snippets 不是最终工程代码，而是生成项目时可改写的结构骨架。实际使用时必须根据目标 MCU、SDK、时钟、引脚和外设库进行适配。

## 输出标准

对于完整项目，建议要求 Agent 输出：

1. 需求理解
2. 已知信息
3. 缺失信息与默认假设
4. 资料来源检查
5. 整体 workflow
6. 系统模块拆解
7. 硬件连接方案
8. 引脚分配表
9. 外设资源占用表
10. 软件架构
11. 分模块设计
12. Electrical Double-Check
13. Logic Double-Check
14. 关键代码
15. 单模块测试方法
16. 系统联调流程
17. 常见故障排查
18. 最终交付物

## 安全原则

本 Skill 默认把硬件安全放在优先位置：

- 不建议直接用 MCU GPIO 驱动大电流负载。
- 电机、继电器、线圈类负载必须考虑驱动器和续流保护。
- 5V 模块连接 3.3V MCU 前必须检查电平兼容。
- ADC 输入不得超过 MCU ADC 参考电压。
- 高压、市电、锂电池、大电流、加热器、激光和无线发射相关项目必须给出安全提醒。
- 对不确定参数，应先查 datasheet，再接线或设计 PCB。

## 使用建议

如果你希望 Agent 输出更可靠，提问时尽量提供：

- 目标 MCU 或开发板型号
- 外设模块或芯片型号
- 供电电压和负载电流
- 使用的 IDE、SDK、库类型
- 需要的输入输出关系
- 是否已有 datasheet、原理图、代码或模块链接
- 项目是否用于课程设计、比赛、量产原型或个人实验

如果资料不完整，Skill 会优先列出缺失信息，并在安全边界内给出默认假设继续推进。
