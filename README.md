# Room Light Automation with Visitor Counter

This embedded project automatically turns an LED ON when someone enters a room and OFF when everyone leaves.  

## 🔹 Components
- Arduino Uno / Nano / Mega
- 2 IR Sensors (Entry + Exit)
- 1 LED + 220Ω resistor
- Jumper wires & breadboard

## 🔹 How It Works
- **IR Sensor 1 (Entry):** Increments counter when triggered.
- **IR Sensor 2 (Exit):** Decrements counter when triggered.
- If at least 1 person is in the room → LED stays ON.
- If room is empty → LED turns OFF.

## 🔹 File Structure
```
RoomLightProject/
 ├── RoomLight.ino   # Arduino source code
 └── README.md       # Project details
```

## 🔹 Usage
1. Open `RoomLight.ino` in Arduino IDE.
2. Select your Arduino board (e.g., Uno).
3. Upload to the board.
4. Wire sensors & LED as per the code.

