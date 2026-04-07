## Automated Drilling Machine – PLC Ladder Logic Control

This project implements a **PLC-based control algorithm** for an automated drilling machine using Ladder Logic, developed and tested in OpenPLC.

The system simulates an industrial drilling process with coordinated control of a rotating drill, vertical actuator, and gripping mechanism. The control logic ensures safe and sequential operation based on sensor feedback.


## System Functionality

* Detects the presence of a workpiece using a sensor input
* Activates a gripping mechanism to secure the workpiece
* Lowers the drill head until the desired depth is reached
* Spins the drill only when it reaches the workpiece surface and continues drilling until maximum depth
* Raises the drill back to its parking position after drilling is complete
* Ensures safe operation by preventing motion beyond defined mechanical limits using sensor constraints


## 🔌 Inputs and Outputs

### Sensors (Inputs)

* `S1` – Workpiece detection (Normally Open)
* `S2` – Maximum drilling depth reached (Normally Open)
* `S3` – Drill at workpiece surface (Normally Open)
* `S4` – Drill at parking position (Normally Closed)

### Actuators (Outputs)

* `Motor1` – Drill rotation
* `Motor2_down` – Downward motion of drill head
* `Motor2_up` – Upward motion of drill head
* `A1` – Workpiece gripping actuator


## Running the Project

The file `plc.xml` contains the complete PLC program.

* Open this file using **OpenPLC Editor** to view and simulate the ladder logic
* The file is designed specifically for OpenPLC and may not be directly compatible with other PLC software without conversion


## Simulation

You can test the system using the OpenPLC simulator:

1. Start the simulator
2. Toggle sensor inputs (`S1–S4`)
3. Observe actuator responses (`Motor1`, `Motor2_up`, `Motor2_down`, `A1`)

