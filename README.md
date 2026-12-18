# Old Frontier Arena: Concert Mini Ticketing System

A console-based ticket reservation system written in C++ for Old Frontier Arena (Cubao, Quezon City). Customers can reserve seats for a concert, and an admin can view ticket and sales totals.

## Features

**Customer**
- Register an account and log in (3 attempts per login)
- View a text seat map, where sold seats show as `[ XX ]`
- Reserve 1 to 4 seats per booking, all in the same tier
- Choose one, two, or three concert days
- Pay by cash at the venue cashier or by GCash
- Receive one e-ticket per seat, with IDs starting at `OF-1001`

**Admin**
- View tickets sold and remaining
- View passes sold by type (single-day, two-day, three-day)
- View total revenue

## Pricing

Each ticket costs **base price + seat tier + day pass**.

| Item | Price (PHP) |
| :--- | ---: |
| Base price (Radiohead Concert) | 500 |
| Front seat | 1,000 |
| Middle seat | 700 |
| Back seat | 500 |
| Single day (Day 1, 2, or 3) | 500 |
| Any two days | 1,000 |
| All three days | 1,500 |

For example, one front seat for Day 1 costs 500 + 1,000 + 500 = **PHP 2,000**.

## Seats

The venue has 60 seats, 20 per tier. The program starts with 26 already sold (PHP 20,100 in revenue), leaving these 34:

| Tier | Available seats |
| :--- | :--- |
| Front | F-05, F-06, F-10, F-11, F-12, F-15, F-16, F-19, F-20 |
| Middle | M-01, M-05, M-06, M-10, M-11, M-12, M-15, M-16, M-17, M-18, M-19, M-20 |
| Back | B-01, B-02, B-05, B-06, B-07, B-10, B-11, B-14, B-15, B-16, B-17, B-19, B-20 |

Seat codes can be typed as `F-05`, `f-05`, `F05`, or `F5`.

## How to Run

**Windows (64-bit):** run `OldFrontier.exe`.

**Compile from source** with any C++ compiler, such as g++:

```bash
g++ OldFrontier.cpp -o OldFrontier
./OldFrontier
```

On Windows Command Prompt, run it with `OldFrontier.exe`.

## How to Use

1. Choose **1** to create an account, then **2** to log in.
2. Select the concert, seat tier, quantity, and seat codes.
3. Select your concert day or days.
4. Confirm the booking with `Y`.
5. Choose a payment method:
   - **Cash:** tickets are marked `UNPAID` until paid at the cashier.
   - **GCash:** send to `0917-845-2910`, then enter your mobile number and reference number. Tickets are marked `PAID`.

**Admin login:** choose **3** on the main menu.

| Username | Password |
| :--- | :--- |
| `admin` | `admin123` |

## Known Limitations

- Data is kept in memory only, so it resets when the program closes.
- Only one customer account exists at a time. Registering again replaces it.
- Seats stay marked as sold if a booking is cancelled at the confirmation step, although sales totals don't change.
- GCash payments are not actually verified. Any reference of 10 or more characters is accepted.
- Cash reservations count as tickets sold, but their amount is never added to revenue.
- Usernames, passwords, and other inputs cannot contain spaces.
- Entering a non-number for ticket quantity makes the program loop endlessly.

## Project Files

```
├── OldFrontier.cpp    # Source code
├── OldFrontier.exe    # Windows executable
├── certificates/      # C++ Programming 1 completion certificates
└── README.md
```

## Authors

IT 102, BSIT 1A, SY 2026–2027

- Mark Lloyd Garde
- Zai Paglinawan
- John Ivan Tabangcura
- Lance Nolasco
- Fritz Carlson Caniel
