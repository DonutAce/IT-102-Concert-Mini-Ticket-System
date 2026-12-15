# 🎟️ Old Frontier Arena – Concert Mini Ticketing System (C++)

A console-based C++ ticketing and reservation system built for **Old Frontier Arena** (Cubao, Quezon City) to replace manual ticket logging with an organized, automated booking, payment, and inventory tracking workflow.

---

## 📋 Problem Statement & Overview

**Old Frontier Arena** previously relied on manual recording of ticket purchases, making it difficult for event organizers to monitor:
* Number of tickets sold vs. remaining available seats
* Ticket types purchased (1-Day, 2-Day, and Full 3-Day passes)
* Total sales revenue during the event

This program solves that gap through a structured console interface for both **Customers** and **Event Administrators**.

---

## ✨ Key Features

### 👤 Customer Portal
* **Account Registration & Login:** Customers create an account and log in with a 3-attempt security limit.
* **Interactive Visual Seat Map:** Displays real-time availability across three tiers (`Front`, `Middle`, and `Back`) and dynamically marks reserved seats as `[ XX ]`.
* **Flexible Seat Code Input:** Accepts seat codes regardless of letter case, hyphen, or leading zero (e.g., `F-05`, `f-05`, `F05`, `f5`).
* **Tier & Quantity Rules:** Supports reserving **1 to 4 tickets per transaction** within the same seat tier.
* **Flexible Concert Day Passes:** Choose between Single-Day (`Day 1`, `Day 2`, `Day 3`), Two-Day bundles, or a Full 3-Day Pass.
* **Dual Payment Methods:**
  * **Cash (Over-the-Counter):** Reserves seats and issues an **`UNPAID`** reservation ticket instructing the customer to settle payment at the Old Frontier Arena Cashier in Cubao, Quezon City.
  * **GCash (Express Send):** Displays the official merchant GCash details (`0917-845-2910`), validates the customer's reference number, and marks the ticket as **`PAID`**.
* **Individual E-Tickets with Unique IDs:** Generates a separate ticket for each quantity purchased (`1 OF 2`, `2 OF 2`, etc.) with a unique tracking ID (`OF-1001`, `OF-1002`, etc.).

### 🔐 Admin / Organizer Dashboard
* **Protected Admin Login:** Accessible from the main menu to monitor live event metrics.
* **Real-Time Inventory & Revenue Tracking:**
  * Total tickets sold (including pre-sold initial seats)
  * Remaining available seats
  * Breakdown by pass type (`Single-Day`, `Two-Day`, `Full 3-Day`)
  * Total confirmed revenue (`PHP`)

---

## 💰 Pricing Structure

| Category | Option | Price (PHP) |
| :--- | :--- | :--- |
| **Concert Base** | Radiohead Concert | ₱500.00 |
| **Seat Tier** | Front Seat | ₱1,000.00 |
| **Seat Tier** | Middle Seat | ₱700.00 |
| **Seat Tier** | Back Seat | ₱500.00 |
| **Concert Pass** | Single Day (Day 1, 2, or 3) | ₱500.00 |
| **Concert Pass** | Two-Day Pass | ₱1,000.00 |
| **Concert Pass** | Full 3-Day Pass | ₱1,500.00 |

> **Formula:** `Total Price = (Concert Base Price + Seat Tier Price + Pass Price) × Quantity`

---

## 🚀 How to Compile & Run

### Prerequisites
* Any standard C++ compiler (`g++`, MinGW, Code::Blocks, Dev-C++, or Visual Studio)

### Using Terminal / Command Prompt (`g++`)
```bash
# Clone the repository
git clone https://github.com

# Navigate into the folder
cd old-frontier-ticketing-system

# Compile the program
g++ main.cpp -o ticketing_system

# Run the executable
./ticketing_system
```

---

## 🔑 Default Admin Credentials

Use the following credentials under **Option 3 (Admin Login)** on the main menu to view total sales and ticket inventory:
* **Username:** `admin`
* **Password:** `admin123`

---

## 🖥️ Sample Program Flow

1. **Main Menu:** Register a customer account (`1`), log in (`2`), or access the Admin Dashboard (`3`).
2. **Select Concert & Seat Tier:** View the live stage map and pick `Front`, `Middle`, or `Back` seats.
3. **Enter Quantity & Seat Codes:** Reserve up to 4 seats from the selected tier.
4. **Select Concert Day Pass:** Pick a 1-day, 2-day, or 3-day pass.
5. **Confirm & Pay:** Choose **Cash** (pay at venue cashier) or **GCash** (enter reference number).
6. **E-Ticket Generation:** Receive individual e-tickets (`OF-1001`, etc.) and a payment summary.

---

## 🛠️ Built With
* **Language:** C++ (`<iostream>`, `<string>`)
