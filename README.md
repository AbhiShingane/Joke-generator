# Random Joke Generator

A simple C++ application that fetches random jokes from an external API and displays them in the terminal.

## Features
- 🎭 Fetches random jokes from the [Official Joke API](https://official-joke-api.appspot.com/)
- 💬 Displays joke setup and punchline
- 📝 Shows joke type (general, knock-knock, etc.)
- 🚀 Simple and easy-to-understand code
- 🔧 Easy to build and run

## Requirements
- C++11 or later
- libcurl
- nlohmann/json (header-only library)

## Installation

### Ubuntu/Debian:
```bash
sudo apt-get install libcurl4-openssl-dev
```

### macOS:
```bash
brew install curl
```

### Windows (with vcpkg):
```bash
vcpkg install curl
```

## Building

```bash
mkdir build
cd build
cmake ..
make
```

## Running

```bash
./joke_generator
```

## Example Output
```
=== Random Joke Generator ===
Fetching a random joke...

Type: general
Setup: Why don't scientists trust atoms?
Punchline: Because they make up everything!
```

## How It Works
1. The program initializes a CURL connection
2. Sends an HTTP GET request to the Official Joke API
3. Receives JSON response containing joke data
4. Parses the JSON using nlohmann/json library
5. Extracts setup, punchline, and type
6. Displays the formatted joke to the user

## API Used
- [Official Joke API](https://official-joke-api.appspot.com/) - Free API, no authentication needed

## Error Handling
- Handles network errors gracefully
- Validates JSON parsing
- Provides informative error messages

## License
MIT License - Feel free to use this project for learning purposes!

## Contributing
Contributions are welcome! Feel free to submit issues and enhancement requests.
