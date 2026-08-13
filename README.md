# IoT-Based Machine Monitoring System for Drilling Machine

> **Real-Time Monitoring of Temperature, Vibration, and Position**

An IoT-based machine-condition monitoring project developed as part of the **Smart Manufacturing** curriculum at **PDPM Indian Institute of Information Technology, Design & Manufacturing, Jabalpur (IIITDMJ)**.

The system retrofits a radial drilling machine with sensors and an **ESP32** to collect machine-condition data and transmit it over Wi-Fi to a time-series database. The collected measurements can then be visualized through **Grafana** and a custom web interface.

---

## 📌 Table of Contents

- [Overview](#overview)
- [Problem Statement](#problem-statement)
- [Objectives](#objectives)
- [Key Features](#key-features)
- [System Architecture](#system-architecture)
- [Hardware Components](#hardware-components)
- [Sensor Details](#sensor-details)
- [ESP32 Pin Configuration](#esp32-pin-configuration)
- [Software Stack](#software-stack)
- [Working Principle](#working-principle)
- [Data Acquisition Pipeline](#data-acquisition-pipeline)
- [InfluxDB Data Model](#influxdb-data-model)
- [Grafana Dashboard](#grafana-dashboard)
- [Custom Web Interface](#custom-web-interface)
- [ESP32 Firmware](#esp32-firmware)
- [Project Workflow](#project-workflow)
- [Challenges Faced](#challenges-faced)
- [Testing and Current Status](#testing-and-current-status)
- [Limitations](#limitations)
- [Future Improvements](#future-improvements)
- [Project Structure](#project-structure)
- [How to Run](#how-to-run)
- [Security Notes](#security-notes)
- [Learning Outcomes](#learning-outcomes)
- [Team](#team)
- [Conclusion](#conclusion)

---

# 🔍 Overview

Traditional workshop drilling machines may operate without continuous digital monitoring. This makes it difficult to observe machine-condition changes continuously and identify abnormal behavior at an early stage.

This project implements an **IoT-based monitoring layer** for a radial drilling machine without modifying its fundamental mechanical structure.

The system collects:

- 🌡️ Temperature
- 📈 Vibration / acceleration
- 🔄 Gyroscope measurements
- 📏 Distance / position-related measurements

The **ESP32** acts as the embedded data-acquisition and communication controller. It reads sensor values, processes the measurements, connects to Wi-Fi, and transmits the data to **InfluxDB using HTTP**.

**Grafana** is then used for real-time and historical visualization.

The project provides a foundation for future **condition monitoring, anomaly detection, and predictive-maintenance** applications.

---

# 🎯 Problem Statement

Traditional machine monitoring often depends on manual inspection.

This creates several challenges:

### 1. Unplanned Failures

Abnormal vibration or temperature may not be detected early enough.

### 2. Increased Maintenance Cost

Unexpected failures can lead to emergency maintenance, downtime, and component replacement.

### 3. Manual Monitoring

Repeatedly checking machine conditions manually is time-consuming.

### 4. Lack of Historical Data

Manual inspection generally provides individual observations rather than continuous time-series data.

### Proposed Solution

The proposed system continuously collects machine-condition data through sensors and stores the measurements digitally.

```text
Physical Machine
       ↓
Sensors
       ↓
ESP32
       ↓
Wi-Fi
       ↓
InfluxDB
       ↓
Grafana
       ↓
Machine Monitoring
