> related [repo](https://github.com/b1tranger/Programming-Records)
# learning-cpp-extended
Learning about what comes after CLI programming in C/C++

### # resources
- [C -> Rust Systems Roadmap](doc/c-to-rust-roadmap.md) *(this repo)*
- **Systems & Languages:**
  - https://roadmap.sh/cpp
  - https://github.com/salmer/CppDeveloperRoadmap
  - https://roadmap.sh/c
  - https://roadmap.sh/rust
  - https://roadmap.sh/linux
  - https://roadmap.sh/computer-science
  - https://codecrafters.io/ *(guided build-from-scratch side projects: HTTP server, Redis, Git, DB)*
- **Core Overlap (DevOps & Architecture Design):**
  - https://roadmap.sh/devops *(start lighter: https://roadmap.sh/devops-beginner)*
  - https://roadmap.sh/system-design
  - https://roadmap.sh/backend
  - https://roadmap.sh/software-architect
- **Targeted Skill Deep Dives:**
  - https://roadmap.sh/docker
  - https://roadmap.sh/kubernetes
  - https://roadmap.sh/terraform
  - https://roadmap.sh/software-design-architecture
  - https://roadmap.sh/api-design
- **C# / .NET, Game Dev & Backend:**
  - https://roadmap.sh/aspnet-core *(ASP.NET Core backend developer roadmap)*
  - https://roadmap.sh/game-developer *(game dev roadmap: math, physics, engines, shaders, AI)*
  - https://learn.microsoft.com/dotnet/training/ *(official .NET & C# learning center)*
  - https://learn.microsoft.com/aspnet/core *(official ASP.NET Core docs)*
  - https://docs.godotengine.org/en/stable/tutorials/scripting/c_sharp/index.html *(official Godot C#/.NET scripting guide)*
  - https://learn.unity.com/pathway/junior-programmer *(Unity Learn Junior Programmer C# pathway)*
- **Exploration:**
  - https://roadmap.sh/forward-deployed-engineer *(client-facing + core engineering)*

### # purpose
- OpenGL | OpenGL is fundamentally a C API, meaning its functions can be called directly from a C program. | Related Repo: [learning-gui-client](https://github.com/b1tranger/learning-gui-client) , [Computer_Graphics_Lab](https://github.com/b1tranger/Computer_Graphics_Lab), [CGMLabProject_2DGame](https://github.com/b1tranger/CGMLabProject_2DGame)
- Arduino | Arduino programming involves writing "sketches" in a simplified C/C++ based language using the Arduino Integrated Development Environment (IDE) and uploading them to an Arduino board to control electronic components. The language is designed to be easy for beginners to learn.
- Game Dev
  - Godot with C++ &larr; [J.E.N.O.V.A](https://github.com/Jenova-Framework/J.E.N.O.V.A) | Projekt J.E.N.O.V.A is a comprehensive series of components for the Godot Engine expanding its capabilities with cutting-edge technologies. It introduces fully-featured C++ scripting within the Godot Editor and allows the use of modern C++ 20/23 standards within the Godot Engine, similar to GDScript/C# | [Related Repo](https://github.com/b1tranger/Game-Development-Journey)
  - (future) Game Engine Dev | Learn about Shaders (GLSL/HLSL), collision detection, and scene graphs.
  - (future) SFML or SDL2 for windowing and input handling, as they are the industry standard for C++ multimedia.
- (future) Linux Embedded | Learn how to write C drivers for a Raspberry Pi or BeagleBone. | [Related Repo](https://github.com/b1tranger/learning-linux)
- (future) Networking | Use C Sockets or Boost.Asio to build a custom web server or a peer-to-peer chat app.
- System Engineering Career Path | Build from the machine layer upward via [C -> Rust](doc/c-to-rust-roadmap.md), OS/Linux internals, networking, and reliability—bridging low-level systems programming with DevOps/SRE, infrastructure, and resilient architecture design.
- C# / .NET (Game Dev + Backend) | Shared C# foundation in [`CSharp/`](CSharp/) targeting **Godot (C#/.NET)**, **Unity (C#)**, and **ASP.NET Core** backend APIs.

### # c# track (godot, unity & asp.net core)

This repo's [`CSharp/`](CSharp/) folder runs on `.NET 10 SDK` and builds the shared C# foundation before branching into game engines and web APIs:

- [`CSharp/CompetitiveProgramming/`](CSharp/CompetitiveProgramming/README.md) — Core C# syntax, I/O, strings, collections, sorting/binary search, stacks/queues/BFS, and LINQ/modern C#.
- [`CSharp/BackendProjects/TaskApiDemo/`](CSharp/BackendProjects/TaskApiDemo/README.md) — ASP.NET Core REST API demo with controllers, models, services, DI, and [`API_DESIGN_BEGINNER_GUIDE.md`](CSharp/BackendProjects/TaskApiDemo/API_DESIGN_BEGINNER_GUIDE.md).

| Target | Core C# Skills Shared | Target-Specific Focus | Key Tools / APIs |
| :--- | :--- | :--- | :--- |
| **Godot (C# / .NET)** | OOP, generics, collections, LINQ, events/delegates, async basics | Node-and-scene tree architecture, signals, physics, C# vs. GDScript API differences | Godot .NET edition, `Node`, signals, math (`Vector2`/`Vector3`) |
| **Unity (C#)** | Same C# foundation + memory/allocation awareness (avoid GC spikes) | Component-based scripting, GameObjects, prefabs, lifecycle (`Awake`/`Start`/`Update`), physics, UI | `MonoBehaviour`, `Rigidbody`, raycasting, coroutines/state machines |
| **Backend (ASP.NET Core)** | OOP, generics, LINQ, `async`/`await`, `Task`, interfaces & DI | HTTP/REST, middleware, Minimal APIs & Controllers, EF Core/SQL, auth (JWT/OAuth), caching, testing, Docker | ASP.NET Core, EF Core, Dapper, PostgreSQL/SQL Server, Redis, SignalR, xUnit |

*Where they intersect:* Multiplayer and live-service games commonly pair a **Unity or Godot (C#) client** with an **ASP.NET Core backend** for authentication, matchmaking, leaderboards, inventories, and cloud saves.

### # systems terms comparison

| Term | Primary Focus | Typical Scope / Layer | Example Work |
| :--- | :--- | :--- | :--- |
| **System Engineering** | Integrating hardware, software, ops, and reliability into one dependable system | End-to-end lifecycle (requirements, build, deploy, operate) | Designing/operating a production service pipeline, SLAs, fault recovery |
| **System Programming** | Writing low-level software close to the OS and hardware | Kernel, memory, drivers, runtimes, CLI tools, networking | C/Rust file stores, HTTP servers, allocators, device drivers |
| **System Design** | Structuring components and trade-offs to meet scale, latency, and reliability goals | High-level software & distributed architecture | Load balancing, caching, sharding, queues, API contracts |
| **System Architecture** | Defining long-term structural blueprints, boundaries, and technical standards | Multi-service / org-wide software structure | C4/UML boundaries, data flow, security zones, integration patterns |
| **Systems Thinking** | Mental model for seeing interactions, feedback loops, and bottlenecks | Conceptual / problem-solving lens (non-stack-specific) | Tracing how a retry storm cascades across services |

#### Other Related Terms (brief comparison)

Full notes: [`doc/guide/AI-review/systemCareers.md`](doc/guide/AI-review/systemCareers.md) · [`doc/guide/AI-review/Gemini_Strategic-Career-and-Business-Prep_20261227-1358.md`](doc/guide/AI-review/Gemini_Strategic-Career-and-Business-Prep_20261227-1358.md)

| Group | Terms & Quick Distinction |
| :--- | :--- |
| **Software & Distributed** | **Distributed Systems** (multi-machine coordination, replication, consensus) · **Systems Integration** (connecting separate/legacy APIs & subsystems) · **SysAdmin** (server/OS/network setup & patching) · **Database / Storage Engineering** (on-disk layout, indexing, crash recovery) · **System Modeling** (UML/C4/state-machine blueprints before coding) |
| **Reliability, Ops & Infra (DevOps)** | **SRE** (software-driven uptime, SLAs, incident response) · **Infrastructure Engineering** (IaC, Kubernetes, VPCs, cloud foundations) · **Platform Engineering** (internal self-service dev platforms & CI/CD) · **SysOps** (day-to-day live production ops) · **Systems Security (SysSec)** (OS, kernel, network & hardware hardening) |
| **Hardware & Cyber-Physical** | **Embedded Systems** (firmware on MCUs/sensors) · **Cyber-Physical Systems (CPS)** (robotics, drones, smart grids) · **Control Systems** (feedback loops like PID) · **SoC / Hardware Systems** (silicon CPU/GPU/memory/bus architecture) |
| **Analysis, Theory & Business** | **Systems Analysis** (translating business workflows into specs) · **Systems Theory** (interdisciplinary emergence & feedback) · **Information Systems (IS)** (people, processes, data & tech in orgs) · **Complex Systems** (unpredictable emergent behavior at scale) · **Enterprise Architecture** (aligning org-wide IT with business strategy) |

*Key overlap between DevOps & Architecture Design:* observability & telemetry, fault tolerance & resilience, networking & traffic flow, security & identity boundaries, containerization/parity, capacity planning, and Infrastructure as Code (IaC).

### # devops & architecture learning sequence

A focused, zero-bloat order to cover the overlap using only the relevant nodes from `roadmap.sh`:

1. **Networking & Linux** (`devops-beginner` + `linux`) — DNS, TCP/IP, SSH, subnetting, reverse proxies (Nginx), ports, TLS, permissions, and logs.
2. **Containerization & IaC** (`docker` + `terraform`) — Package services cleanly and spin up/destroy environments deterministically (later: `kubernetes`).
3. **Resilience & Scaling** (`system-design` + `backend` + `api-design` + `software-design-architecture`) — Load balancing, caching (Redis), PostgreSQL (ACID, indexing), OAuth/JWT/OWASP, message brokers, rate limiting, circuit breakers, backpressure, structured logging, and distributed tracing.

#### Strategic Career Prep Notes
- **3-Pillar Approach:** (1) Initiate communication with seniors & communities, (2) maintain consistent competitive programming (CP) practice for problem-solving rigor, and (3) do focused exploration via the [FDE roadmap](https://roadmap.sh/forward-deployed-engineer) *(client-facing + core engineering)* before committing to **one** vertical (e.g., DevOps, Backend, or SQA).
- **Community Caution:** Use curated wikis (e.g., `r/cscareerquestions/wiki`) alongside peer/senior communities, and filter out market doomerism.

#### Side-Project Framing for Systems Programming
Source: [`doc/guide/transcripts/DONT_TRY_Systems_Programming_If_transcript.md`](doc/guide/transcripts/DONT_TRY_Systems_Programming_If_transcript.md)
- **Treat it as a side project, not a quick job track:** Entry-level roles in kernels, OS, and embedded systems are few, deeply specialized, and especially scarce locally—so avoid banking a short-term job hunt solely on systems programming.
- **It pays off everywhere else:** Building under-the-hood intuition (without leaning on AI) makes you sharper across web, backend, DevOps, and architecture even if you never take a pure systems role.
- **Skip the blank-editor jump:** Start with scoped, real-world rebuilds (HTTP server, Redis clone, Git, small DB, CLI tools)—e.g., via [CodeCrafters](https://codecrafters.io/)—instead of jumping straight to an OS from scratch.
