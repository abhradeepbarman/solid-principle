# solid-principle

Small C++ examples with a note on each SOLID principle:

- `srp.cpp` — Single Responsibility: a class should have one reason to change; order data and invoice output are separate.
- `ocp.cpp` — Open/Closed: extend behavior without modifying stable code; new pricing strategies work with `ParkingLot`.
- `lsp.cpp` — Liskov Substitution: subtypes should be usable through their base contracts; only flight-capable birds implement `Flyable`.
- `isp.cpp` — Interface Segregation: clients should not depend on unused operations; printing and scanning are separate interfaces.
- `di.cpp` — Dependency Inversion: high-level code depends on abstractions; `OrderService` receives a `Notifier`.
