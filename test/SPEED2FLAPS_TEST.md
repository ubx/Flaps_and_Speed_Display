### SPEED2FLAPS_TEST

`speed2flaps_teste.py` is a PySide6-based graphical control panel used to simulate flight data (IAS, TAS, Altitude, Mass, Flaps, Wind, Heading, and GPS) and transmit it over a SocketCAN interface. This tool is designed to test the `Flaps_and_Speed_Display` firmware by mimicking real-time CAN messages from a flight computer.

#### Features
- **Speed Control**:
  - **IAS Control**: Adjust Indicated Airspeed (0–279 km/h). Sends CAN ID `315` (float, m/s).
  - **TAS Control**: Adjust True Airspeed (0–279 km/h). Sends CAN ID `316` (float, m/s).
- **Altitude Control**: Adjust Altitude (0–10000 m). Sends CAN ID `322` (float, m).
- **Mass Control**: Adjust Glider Mass.
  - **Empty Mass**: 445–600 kg. Sends CAN ID `1515` (uint16, Hg, bytes 4-5).
  - **Ballast Mass**: 0–200 kg. Sends CAN ID `1515` (uint16, Hg, bytes 6-7).
- **Flaps Control**: Select from predefined flap positions (L, +2, +1, 0, -1, -2, S, S1). Sends CAN ID `340` (uint8 index at byte 5).
- **Vario Mode Control**: Select between Climb (0) and Cruise (1). Sends CAN ID `1510` (uint16 at bytes 4-5).
- **Wind Control**:
  - **Wind Speed**: 0–100 km/h. Sends CAN ID `333` (float, m/s).
  - **Wind Direction**: -180–180°. Sends CAN ID `334` (float, deg).
- **Heading/GPS Control**:
  - **Heading**: 0–360°. Sends CAN ID `321` (float, deg).
  - **GPS Speed**: 0–279 km/h. Sends CAN ID `1039` (float, m/s).
  - **GPS Track**: 0–360°. Sends CAN ID `1040` (float, deg).
- **Real-time Transmission**: Automatically sends CAN frames to the `can0` interface upon any value change.
- **Read Mode**: Start with `--read` to disable UI controls and display data received from CAN.

#### Requirements
- Python 3
- PySide6
- A Linux system with `can0` or `vcan0` configured.

#### Usage
```bash
# Regular mode (Simulator)
python3 test/speed2flaps_teste.py
```
or
```bash
# Read-only mode (Monitor)
python3 test/speed2flaps_teste.py --read
```
