# VelvetKey

VelvetKey is a lightweight, memory-resident key-value store implemented in pure C. It uses a custom hash table implementation to provide efficient storage and retrieval of string-based key-value pairs.

## Features

- **Store Data**: Map string keys to string values.
- **Retrieve Data**: Fast lookup using a hash-based distribution.
- **Delete Data**: Remove specific key-value pairs.
- **List All**: Display all currently stored items.
- **Memory Efficient**: Dynamically allocates memory only as needed.

## Building

To build VelvetKey, you need a C compiler like `gcc`. Use the following command:

```bash
gcc -o velvetkey velvetkey.c table.c
```

## Usage

Run the executable to enter the interactive CLI:

```bash
./velvetkey
```

### Commands

- `rakho <key> <value>`: Store a key-value pair.
- `nikalo <key>`: Retrieve the value for a given key.
- `pheko <key>`: Delete a key-value pair.
- `shob`: List all stored entries.
- `help`: Show command assistance.
- `khatam`: Exit the application.

## Development

The project consists of:
- `table.h`: Header file defining the hash table interface.
- `table.c`: Implementation of the hash table logic.
- `velvetkey.c`: Main entry point and command-line interface.

## License

MIT License
