# Library Management System

A console library system written in C++ using object-oriented programming and
file-based storage. Users can register, log in, search the catalogue, and
reserve and return books.

Undergraduate programming project, University of Tehran.

## Features

- **Accounts:** register a new user and log in with a username and password.
- **Search:** look up a book by any combination of title, author, publisher
  and published year.
- **Reserve:** borrow a book that is free, up to a limit of two books per user.
- **Return:** give back a book you have borrowed, making it available again.
- **Persistence:** the catalogue and accounts are stored in text files, so
  reservations are kept between runs.

## Structure

| File | Description |
|---|---|
| `main.cpp` | Menus and program flow. |
| `include/person_info.h` | `person_info` class: registration and login. |
| `include/library.h` | `library` class: search, reserve, return, borrowing limit. |
| `books.txt` | The catalogue, one book per line. |
| `userpass.txt` | User accounts. Contains one demo account. |

## Build and run

```bash
g++ -std=c++17 -Wall -Iinclude main.cpp -o library
./library
```

Demo account: username `demo_user`, password `1234`.

## Data format

Each line of `books.txt` holds eleven fields separated by spaces:

```
title shelf author edition publisher year ISBN pages subject status borrower
```

Multi-word values use underscores, for example `The_Lord_of_the_Rings`.
`status` is `free` or `reserved`, and `borrower` is a username or `NULL`.

## Limitations

- Passwords are stored as plain text. A real system would store salted hashes.
- Fields cannot contain spaces, and search needs an exact match.
