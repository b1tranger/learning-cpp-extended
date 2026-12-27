# C -> Rust Systems Roadmap

A practical, build-first roadmap for moving from C fundamentals into Rust and broader Systems Engineering—grounded in this repository's [`C/Practice/filehandling`](../C/Practice/filehandling) work and the career/learning notes in [`doc/guide/`](guide).

---

## Philosophy: Why C Before Rust?

- **C exposes the machine layer:** Stack vs. heap, pointers as addresses, null-terminated strings, undefined behavior, manual cleanup (`fopen`/`fclose`, `malloc`/`free`), and OS system calls sit right in front of you.
- **Rust solves pain you should feel first:** Hitting a segfault, missing `NULL` check, format-string bug, or leaked descriptor in C makes Rust's borrow checker, `Result<T, E>`, and `Drop` feel like relief instead of friction.
- **Understand the system, don't just generate syntax:** In the AI era, real engineering value is debugging, reviewing diffs, reasoning about failure modes, memory, networking, and owning outcomes.
- **Ship, don't binge tutorials:** "Dogfood" small CLI tools that solve your own annoyances, then rebuild them in Rust to compare both languages side by side.

---

## Recommended `roadmap.sh` Pages

| Track | Link | How to Use It |
| :--- | :--- | :--- |
| **C** | [roadmap.sh/c](https://roadmap.sh/c) | Core syntax, pointers, memory, preprocessors, build systems (`Make`/`CMake`) |
| **Rust** | [roadmap.sh/rust](https://roadmap.sh/rust) | Ownership, cargo, async, networking, WebAssembly, and embedded (`embedded-hal`) |
| **Linux** | [roadmap.sh/linux](https://roadmap.sh/linux) | CLI, filesystems, processes, permissions, networking, tracing (`strace`) |
| **Computer Science** | [roadmap.sh/computer-science](https://roadmap.sh/computer-science) | Data structures, algorithms, binary/memory math, OS fundamentals |
| **System Design** | [roadmap.sh/system-design](https://roadmap.sh/system-design) | Scalability, caching, load balancing, reliability, storage trade-offs |
| **DevOps** | [roadmap.sh/devops](https://roadmap.sh/devops) | CI/CD, containers, IaC, observability, deployment pipelines |
| **Software Architect** | [roadmap.sh/software-architect](https://roadmap.sh/software-architect) | Boundaries, modularity, trade-offs, distributed systems |
| **Docker** | [roadmap.sh/docker](https://roadmap.sh/docker) | Packaging services cleanly with environment parity |
| **Kubernetes** | [roadmap.sh/kubernetes](https://roadmap.sh/kubernetes) | Orchestrating multi-service workloads (later stage) |
| **Cyber Security / DevSecOps** | [roadmap.sh/cyber-security](https://roadmap.sh/cyber-security) · [roadmap.sh/devsecops](https://roadmap.sh/devsecops) | Threat modeling, hardening, least privilege, secrets |
| **Backend** | [roadmap.sh/backend](https://roadmap.sh/backend) | APIs, databases, protocols, authentication |
| **C++** *(existing repo track)* | [roadmap.sh/cpp](https://roadmap.sh/cpp) | Graphics, game dev (Godot/SDL2), performance-critical engines |

---

## Phase-by-Phase Roadmap

### Phase 0 — Harden Your Current C Project (1–3 days)
Start right in [`C/Practice/filehandling/filehandling-4-project.c`](../C/Practice/filehandling/filehandling-4-project.c):
- [ ] Fix the format-string bug: replace `fprintf(fptr, inputVar);` with `fputs(inputVar, fptr);` (or `fprintf(fptr, "%s", inputVar);`).
- [ ] Add `NULL` checks after **every** `fopen()` call across `fileHandling-1-write.c`, `filehandling-2-read.c`, `fileHandling-3-null.c`, and `filehandling-4-project.c` (use `perror()` for OS error messages).
- [ ] Check `scanf("%d", &n) != 1` and flush `stdin` safely with a `getchar()` loop instead of `scanf("%d%*c", &n)`.
- [ ] Replace magic buffer sizes (`100`) with `sizeof(readVar)`.
- [ ] Remove redundant calls (opening with `"a"` just to close it; `fprintf(fptr, "")` after opening with `"w"`).
- [ ] Compile cleanly with warnings enabled: `gcc -Wall -Wextra -Wpedantic -std=c11`.
- [ ] Upgrade `filehandling-4-project.c`: add `[ 4 ] Read file`, wrap `options()` in a `while` loop until `[ 5 ] Exit`, and accept the filename from `int main(int argc, char *argv[])`.

### Phase 1 — Core C & Machine Mental Model (2–4 weeks)
Do **not** stay stuck in C textbooks forever—focus strictly on what exposes the hardware/OS:
- [ ] Stack vs. heap memory, `sizeof`, pointer arithmetic, arrays, and null-terminated strings.
- [ ] `struct` layout, padding, and binary I/O (`fread` / `fwrite`).
- [ ] Dynamic memory (`malloc`, `calloc`, `realloc`, `free`) and debugging leaks/UB with AddressSanitizer (`-fsanitize=address,undefined`).
- [ ] Error handling habits: return codes, `errno`, `perror()`, and cleanup paths (`goto cleanup`).
- [ ] Basic build automation with `Makefile` or `CMake`.

### Phase 2 — One "No-AI" C CLI Tool + OS Intuition (1–2 weeks)
- [ ] Build one small tool you actually use in the terminal (e.g., a minimal `cat`/`grep`, a note manager, a log parser, or a simple append-only key-value store).
- [ ] On Linux / WSL / Termux, run your tool under `strace` to watch `openat`, `read`, `write`, and `close` hit the kernel.
- [ ] Optionally explore a tiny POSIX call (`fork`/`exec` or basic TCP sockets) to demystify processes and networking.

### Phase 3 — Cross Over to Rust: Side-by-Side Rewrite (1–2 weeks)
- [ ] Install Rust (`rustup`, `cargo`) and work through the first chapters of *The Rust Book*.
- [ ] Rebuild the **exact same** CLI tool from Phase 0 / Phase 2 in Rust using:
  - `std::fs::{File, OpenOptions}`
  - `std::io::{BufReader, BufWriter, Read, Write, Result}`
  - `std::env::args` (or `clap` once basics click)
- [ ] Compare the C and Rust versions side by side and note every bug class Rust eliminated at compile time.

### Phase 4 — Core Rust Mastery (3–6 weeks)
- [ ] Ownership, borrowing (`&T`, `&mut T`), and lifetimes.
- [ ] `struct`, `enum`, pattern matching (`match`), `Option<T>`, and `Result<T, E>` with `?`.
- [ ] Traits, generics, iterators, and closures.
- [ ] Error handling crates (`anyhow` for apps, `thiserror` for libraries), unit/integration tests (`cargo test`), and `clippy`.
- [ ] Collections (`Vec`, `HashMap`), slices (`&[u8]`, `&str`), and serialization (`serde`).

### Phase 5 — Pick a Deep Systems Layer (Ongoing)
Avoid shallow "all-rounder" projects—go deep on **one** layer that aligns with your target role:
- **Systems Programming / Internals:** Storage engine / mini SQLite, HTTP/1.1 server from raw TCP sockets, memory allocator, or CLI tools.
- **System Engineering / DevOps / SRE:** Observability (structured logs, OpenTelemetry, Prometheus/Grafana), containers (Docker), IaC, networking (DNS, TLS, reverse proxies), fault tolerance & resilience.
- **Embedded / Hardware:** Rust `no_std` + `embedded-hal` on ESP32/RP2040, or C drivers on Linux/Raspberry Pi.
- **Async & Distributed Systems:** `tokio`, message passing, replication, consensus basics, backpressure, timeouts, and retries.

---

## C -> Rust Concept Mapping

| Concept | C | Rust | What Changes |
| :--- | :--- | :--- | :--- |
| **File Cleanup** | Manual `fopen()` / `fclose()` | `File` + `Drop` (RAII) | Automatically closed when out of scope, even on early return |
| **Missing / Error** | `NULL` return, `errno`, `perror()` | `Option<T>`, `Result<T, io::Error>` | Compiler forces you to handle the failure path |
| **Text / Buffers** | `char buf[100]`, `\0`-terminated | `String`, `&str`, `&[u8]` | Tracked length, UTF-8 guarantees, bounds checking |
| **Formatted Output** | `fprintf(fptr, user_input)` (unsafe!) | `write!(file, "{user_input}")` | Format string must be a compile-time literal |
| **Heap Allocation** | `malloc()` / `free()` | Ownership, `Box<T>`, `Vec<T>` | Freed deterministically without use-after-free or double-free |
| **Reading Lines** | `while (fgets(buf, sizeof(buf), fp))` | `BufReader::lines()` / `read_line()` | No fixed-buffer truncation surprises |
| **Build & Tooling** | `gcc` flags, `Make`/`CMake` | `cargo build`, `test`, `clippy`, `fmt` | Unified toolchain, dependency management, linting |

---

## Quick Checkpoint Rule

**Don't wait until you "master C" to start Rust.** As soon as you can:
1. Write leak-free file I/O with `NULL` checks and safe input parsing in C,
2. Read/write a `struct` to disk, and
3. Ship one small C CLI tool compiled cleanly with `-Wall -Wextra`,

switch to Rust and start comparing them head to head.
