# Round Robin CPU Scheduler with Starvation Simulation

A C++ operating systems coursework simulation of Round Robin scheduling, dynamic time quantum adjustment and starvation scenarios.

## Features

- Round Robin process scheduling
- Dynamic time quantum simulation
- Starvation scenario demonstration
- Gantt chart output
- Turnaround and waiting time calculations

## Source and setup

The source file is [OS project.cpp](OS%20project.cpp).

Compile from the repository root with a compatible C++ compiler:

```bash
g++ "OS project.cpp" -o scheduler
```

Run `./scheduler` (Unix-like systems) or `scheduler.exe` (Windows) and follow the console prompts.

## Scope

This is a scheduling simulation for learning and comparison, not a production operating-system scheduler. Results depend on the simulated process inputs and scheduling rules.

## License

See [LICENSE](LICENSE).
