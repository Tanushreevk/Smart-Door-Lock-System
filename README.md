\# 🔐 Smart Door Lock System using Arduino UNO



!\[Arduino](https://img.shields.io/badge/Arduino-UNO-blue)

!\[Language](https://img.shields.io/badge/Language-C++-orange)

!\[Platform](https://img.shields.io/badge/Platform-Wokwi-green)

!\[Status](https://img.shields.io/badge/Project-Completed-brightgreen)



\## 📌 Project Overview



The Smart Door Lock System is an embedded systems project that provides password-based access control using an Arduino UNO. A user enters a password through a 4×4 matrix keypad. If the entered password matches the stored password, the servo motor rotates to unlock the door for 3 seconds and then automatically locks it again.



This project demonstrates the integration of hardware and software concepts using Arduino programming, keypad interfacing, and servo motor control.



\---



\## 🎯 Objectives



\- Develop a password-protected smart door lock.

\- Interface a keypad with Arduino UNO.

\- Control a servo motor using Arduino.

\- Demonstrate embedded system design principles.

\- Improve home security using password authentication.



\---



\## 🛠 Components Used



\- Arduino UNO

\- 4×4 Matrix Keypad

\- SG90 Servo Motor

\- Breadboard

\- Jumper Wires

\- USB Cable



\---



\## ⚙ Software Used



\- Arduino IDE

\- Wokwi Simulator

\- GitHub



\---



\## 🔌 Circuit Connections



\### Keypad



| Keypad Pin | Arduino Pin |

|------------|-------------|

| R1 | D9 |

| R2 | D8 |

| R3 | D7 |

| R4 | D6 |

| C1 | D5 |

| C2 | D4 |

| C3 | D3 |

| C4 | D2 |



\### Servo Motor



| Servo Wire | Arduino Pin |

|------------|-------------|

| Brown / Black | GND |

| Red | 5V |

| Orange / Yellow | D10 |



\---



\## 🚀 Working



1\. Enter the password using the keypad.

2\. Press \*\*#\*\* to confirm.

3\. If the password is correct:

&#x20;  - Servo rotates to 90°.

&#x20;  - Door unlocks.

&#x20;  - Waits for 3 seconds.

&#x20;  - Servo returns to 0°.

4\. If the password is incorrect:

&#x20;  - Door remains locked.

5\. Press \*\*\\\*\*\* to clear the entered password.



\---



\## 🔑 Default Password



```

1234

```



\---



\## 📂 Project Structure



```

Smart-Door-Lock-System

│

├── Arduino\_Code

├── Documentation

├── Images

├── Presentation

├── Simulation

├── Videos

├── README.md

├── LICENSE

└── .gitignore

```



\---



\## 📷 Project Images



Project images and screenshots are available inside the \*\*Images\*\* folder.



\---



\## 🎥 Simulation



The Wokwi simulation link is available in:



```

Simulation/Wokwi\_Link.txt

```



\---



\## 🌟 Future Improvements



\- LCD Display

\- Buzzer Alarm

\- RFID Authentication

\- Fingerprint Sensor

\- Bluetooth Control

\- Mobile App Integration



\---



\## 👩‍💻 Developed By



\*\*Tanushree V Katti\*\*



Electronics and Communication Engineering (ECE)



\---



\## 📄 License



This project is licensed under the MIT License.

