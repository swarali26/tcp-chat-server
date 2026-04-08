# TCP Chat Server (C)

## Overview
Built a TCP client-server application using Winsock APIs in C.

## Features
- Client-server communication
- TCP socket programming
- Message exchange over localhost

## Tech Stack
- C
- Winsock (Windows Sockets API)

## Run

Compile:
gcc server.c -o server.exe -lws2_32
gcc client.c -o client.exe -lws2_32

Run:
.\server.exe
.\client.exe
