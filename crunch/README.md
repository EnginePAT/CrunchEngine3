# CRUNCH
This is a subsystem of Crunch Engine 3, designed for configuring and setting up projects using the Ninja build system and Meson.

## Overview
A Subsystem of CE3, that acts as a project generator and runner. It creates the project files, the assets filesystem, and packages and runs applications made using it.
A few things to note:
- CRUNCH uses Ninja, yyjson (included in the build), tomlc17 (also included in the build), and Meson
Only Ninja and Meson are required on the system for CRUNCH to run properly. If not, it will prompt you to install it.
