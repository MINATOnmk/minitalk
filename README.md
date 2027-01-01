# minitalk

A tiny client/server messaging program that communicates only with UNIX signals (42 / 1337 project).

## How it works

The client sends each byte as 8 signals, most significant bit first: `SIGUSR1` for 1 and `SIGUSR2` for 0. The server rebuilds the bytes with `sigaction` and prints them.

## Build

Developed on macOS.

```bash
make          # client and server
make bonus    # client_bonus and server_bonus
```

## Usage

```bash
./server                          # prints its PID
./client <server_pid> "Hello!"    # in another terminal
```

The bonus version also sends an acknowledgement from the server back to the client:

```bash
./server_bonus
./client_bonus <server_pid> "Hello!"
```
