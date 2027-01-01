# HollowKit

![Unreal Engine](https://img.shields.io/badge/Unreal_Engine-5-black)
![Language](https://img.shields.io/badge/Language-C%2B%2B-blue)
![License](https://img.shields.io/badge/License-MIT-green)
![Version](https://img.shields.io/badge/Version-0.1.0-orange)
![Status](https://img.shields.io/badge/Status-Experimental-yellow)

An open-source Unreal Engine 5 toolkit for building immersive first-person horror games.

HollowKit aims to give independent developers reusable gameplay systems that can be integrated into their own projects without having to build every mechanic from scratch.

## Features

### Interaction System

- Camera-based object detection
- Animated expanding and contracting reticle
- Customizable interaction prompts
- Configurable interaction distance
- Obstruction detection
- Blueprint-accessible interaction events
- Configurable object availability

## Requirements

- Unreal Engine 5
- C++ enabled Unreal Engine project
- Compatible C++ development environment

## Installation

1. Download or clone this repository.
2. Locate the HollowKit folder containing HollowKit.uplugin.
3. Copy that folder into your project's Plugins directory.
4. Regenerate your project files.
5. Compile your project.
6. Enable HollowKit through the Unreal Engine Plugins menu.
7. Restart the editor if prompted.

## Getting Started

### Player Setup

1. Open your player character Blueprint.
2. Add the Hollow Interactor component.
3. Connect your interaction input to Try Interact.
4. Set your GameMode HUD Class to HollowHUD.

### Creating an Interactable Object

1. Create an Actor Blueprint.
2. Add a mesh with Visibility collision enabled.
3. Add the Hollow Target component.
4. Customize the interaction prompt.
5. Connect the On Interact event to your desired gameplay logic.

For additional setup instructions and testing procedures, see the [Plugin Documentation](HollowKit/README.md).

## Development Roadmap

| Version | System | Status |
|---------|--------|--------|
| 0.1.0 | Interaction System | Experimental |
| 0.2.0 | Flashlight and Battery System | Planned |
| 0.3.0 | Inventory and Item Inspection | Planned |
| 0.4.0 | Health and Stamina | Planned |
| 0.5.0 | Checkpoints and Death System | Planned |
| 0.6.0 | Environmental Interaction | Planned |
| 0.7.0 | Stealth and Detection | Planned |
| 0.8.0 | First-Person Camera Effects | Planned |
| 0.9.0 | Optimization and Testing | Planned |
| 1.0.0 | Stable Release | Planned |

## Project Goals

- Reduce development time for independent game developers.
- Provide reusable and modular gameplay components.
- Support both C++ and Blueprint workflows.
- Maintain accessible documentation.
- Encourage community-driven development.
- Keep the toolkit free and open source.

## Contributing

Contributions are welcome from developers of all experience levels.

You can contribute by:

- Reporting bugs
- Testing engine compatibility
- Improving documentation
- Implementing new gameplay features
- Improving performance
- Submitting bug fixes

### Submitting a Contribution

1. Fork the repository.
2. Create a feature branch.
3. Implement and test your changes.
4. Submit a pull request describing your changes.

Please keep contributions focused, documented, and easy to review.

## Reporting Issues

When submitting a bug report, please include:

- Unreal Engine version
- Operating system
- Steps to reproduce the issue
- Expected behavior
- Actual behavior
- Relevant error logs or screenshots

[Report an Issue](https://github.com/chasemorales20-cloud/HollowKit/issues)

## Development Status

HollowKit is in early development. Version 0.1.0 contains the initial interaction system implementation and is awaiting compilation and in-engine validation.

Features and APIs may change during development.

## License

HollowKit is distributed under the MIT License.

You may use, modify, and distribute the toolkit in personal and commercial projects under the terms of the [MIT License](LICENSE).

---

Maintained by [chasemorales20-cloud](https://github.com/chasemorales20-cloud)

If you find HollowKit useful, consider starring the repository or contributing to its development.
