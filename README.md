# Bank System OOP C++

A console-based banking management system developed using C++ and Visual Studio 2022.

This repository contains the ongoing development and organization of the Bank System OOP project. The reference implementation is being migrated into organized components using a structured Git workflow.

## Project Overview

The system provides banking operations and management features through a menu-driven console application.

The project uses reusable C++ classes, utility libraries, and separate screens for different system features.

## Features in the Reference Implementation

- Client management: add, list, find, update, and delete clients.
- Banking transactions: deposit, withdraw, and transfer money.
- Balance management: display individual and total client balances.
- Transfer history: view previous transfer records.
- Currency management: list currencies, search currencies, and update exchange rates.
- Currency calculator: convert amounts between currencies.
- User management: add, list, find, update, and delete users.
- Authentication: user login and logout.
- Access control: permission-based access to system features.
- Login register: display login history.

## Project Architecture

The project is organized using Visual Studio Filters.

### Libraries

Reusable utility classes:

- `clsString.h` — string manipulation utilities.
- `clsDate.h` — date and calendar operations.
- `clsUtil.h` — general utilities and random generation.
- `clsInputValidate.h` — input reading and validation.

### Core

Main system classes and shared application state:

- `InterfaceCommunication.h`
- `ClsPerson.h`
- `ClsBankClients.h`
- `clsUser.h`
- `clsCurrency.h`

### Shared Application State

- `Global.h` - Stores the current authenticated user state.

### Screens

The user interface is divided into feature-based groups:

- Screen foundation.
- Main Screen.
- Client Screens.
- Currency Screens.
- Transactions Screens.
- User Screens (user management, login, logout, and login history).

The application entry point opens `clsLoginScreen`. After successful authentication, the login flow opens `clsMainScreen`. Feature-screen navigation and permission checks have been reviewed. Reading the sample data files (`Users.txt`, `Clients.txt`, and `Currencies.txt`) has been tested successfully. Full build validation and additional testing remain pending.

## Development Progress

Development is being completed in stages.

Core components and feature screens have been migrated from the reference implementation. Application integration has been implemented: the application starts at the login screen, successful authentication opens the main menu, and feature navigation and permission checks have been reviewed. Reading the sample data files has been tested successfully. Build validation and further testing remain pending.

| Component | Status |
|---|---|
| Repository initialization | Completed |
| Visual Studio project structure and filters | Completed |
| Utility libraries | Migrated |
| Core components | Migrated |
| Screen foundation | Migrated |
| Main application screen | Migrated |
| Client management screens | Migrated |
| Transaction screens | Migrated |
| Currency model | Migrated |
| Currency screens | Migrated |
| User management and authentication screens | Migrated |
| Application integration | Completed |
| Testing and bug fixes | Planned |

## Git Branching Strategy

The project follows a feature-branch workflow.

- `main` — stable project versions.
- `develop` — integration branch for completed features.
- `feature/*` — branches for implementing individual components.
- `fix/*` — branches for bug fixes and code improvements.

Feature branches are reviewed and merged into `develop` after validation.

Each feature branch must include an updated README.md reflecting its development progress before its pull request is submitted.

Conventional Commits are used to keep the project history clear and consistent.

Examples:

- `feat: add bank client model`
- `fix: validate transaction amounts`
- `refactor: remove circular header dependencies`
- `docs: update project development progress`

## Build and Run

Note: Full application integration and build validation are still pending. The following steps describe the intended build and run workflow.

1. Open the solution in Visual Studio 2022.
2. Select the appropriate build configuration and platform.
3. Build the project.
4. Run the application.

The application entry point starts the login screen.

## Data Storage

The reference implementation uses text files for data persistence:

- `Clients.txt` — client records.
- `Users.txt` — user records.
- `LoginRegister.txt` — login history.
- `TrnasferLog.txt` — transfer history.
- `Currencies.txt` - Referenced by `clsCurrency.h`; it was not found in the inspected reference-project file listing. Its availability must be verified or sample data must be provided.

Real user credentials and private records should not be committed to the repository. Development and testing should use synthetic sample data.

## Future Improvements

- Complete the migration of the reference implementation.
- Improve header dependencies and project organization.
- Fix identified logic and validation issues.
- Improve authentication and sensitive-data handling.
- Test banking operations and application workflows.
- Keep documentation updated as development progresses.

---

**Project Status:** In Development
