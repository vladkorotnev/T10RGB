# T10RGB

A T10 style wedge lightbulb that, despite having only 2 pins, can display RGB colors.

![test](img/test.gif)

## Components

* [Bulb](./Bulb/) — the two PCBs that need to be soldered at 90º to each other to make a bulb. Order 1.6-2mm thickness and you may need to bend your switch contacts inwards. [Assembled View 1](img/bub1.jpg), [Assembled View 2](img/bub2.jpg)
* TBD: RGB lines to T10RGB adapter: enables retrofitting certain rhythm games with regular microswitches or optical switches instead of the super expensive RGB-equipped switches.

## How To Drive

Basically WS2812B protocol, but keeping the data bus high when inactive. See [SampleCode](./SampleCode) folder.

## Credits

Based on https://todbot.com/blog/2021/11/19/two-wire-neopixel-ws2812-leds/

-----

by akasaka/Genjitsu Labs, 2025