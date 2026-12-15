# Longan RP2040 boards for Arduino

This repository packages a board core based on [Earle F. Philhower’s Arduino-Pico](https://github.com/earlephilhower/arduino-pico). Longan board definitions and tool versions are in [boards.txt](1.0.3/boards.txt) and the [package index](package_rp2040_index.json). This repository carries a snapshot of the core and does not track each upstream release.

## Install

Add the following URL to the Additional Boards Manager URLs in Arduino IDE, then install **Longan RP2040 Boards** from Boards Manager.

```text
https://raw.githubusercontent.com/Longan-Labs/Longan-RP2040/main/package_rp2040_index.json
```

The 1.0.3 package defines CANBed 2040, CANBed Dual, Squama Ethernet 2040, OBD-II 2G Dev Kit and HUD Dev Kit. These boards use the shared [rpipico pin definitions](1.0.3/variants/rpipico/pins_arduino.h). Check the pin assignments for your hardware revision before using a sketch from another board.

## Source and packaged releases

Boards Manager installs the ZIP selected by the package index. A change under [1.0.3](1.0.3) only affects a local source installation until it is included in a new package. Existing installations do not receive source edits automatically.
