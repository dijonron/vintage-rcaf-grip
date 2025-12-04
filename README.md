# Vintage RCAF Flight Grip

This repository documents the process of converting a **1959 RCAF aircraft control grip** into a fully functional USB joystick while keeping the grip 100% original and untouched.

The grip connects through its original 17-pin MIL-spec connector, and all interface work happens outside the grip so it remains preserved.

## Features

- Works as a USB control input (Arduino Pro Micro / ATmega32u4)
- 4-way trim hat (as 4 independent buttons)
- Two-stage trigger
- Two thumb buttons
- Pinky button

## Repo Structure

`firmware/` → Arduino Pro Micro joystick firmware

`hardware/` → pinout, wiring, mechanical adapter notes

`research/` → historical and connector research

## Hardware Approach

TBD; likely Arduino Pro Micro for wiring the buttons and hat switch, and attaching to an exisitng base (i.e. VKB Gladiator NXT EVO base) for axis movement now (a custom stick using hall sensors is a possible future project).
