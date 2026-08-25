# VelvetKey

VelvetKey is a lightweight, memory-resident key-value data store implemented entirely in C. It bypasses standard libraries to implement a custom hash table structure from scratch, providing efficient O(1) average lookup times for string-based key-value pairs.

## 🎯 Purpose
To demonstrate a deep understanding of core data structures (Hash Tables, Linked Lists for collision resolution) and dynamic memory management in C (`malloc`, `free`, pointer arithmetic).

## 📸 Architecture & Design

```mermaid
flowchart TD
    CLI["Interactive CLI"] --> Parser["Command Parser"]
    
    subgraph HashTableSystem [Custom Hash Table Implementation]
        Parser --> HashFunc{"djb2 Hash Function"}
        HashFunc --> Array["Bucket Array / Tijori"]
        
        Array --> B1["Bucket 0"]
        Array --> B2["Bucket 1"]
        Array --> B3["Bucket n..."]
        
        B2 --> Node1["Key:Value Node"]
        Node1 -->|Collision| Node2["Linked Node"]
    end
```

## ✨ Features
*   **Custom Hash Table**: Built entirely from scratch using a fast string hashing algorithm (djb2 variant).
*   **Collision Handling**: Implements separate chaining via linked lists to safely handle hash collisions.
*   **Interactive CLI Shell**: Features an interactive prompt looping via `fgets` to accept real-time commands.
*   **Memory Efficiency**: Dynamically allocates and strictly tracks memory to prevent leaks.

## 💻 Code Style Note
*The CLI interface and internal variables intentionally use informal/conversational phrasing (e.g., commands like `rakho`, `nikalo`, `pheko`, `shob`, `khatam`) as a stylistic experiment. The C implementation underneath strictly adheres to performance best practices.*

## ⚙️ Setup & Installation

### Prerequisites
*   A C Compiler (GCC recommended)

### 1. Compile the Project
The project uses multiple source files (`velvetkey.c` for main CLI logic and `table.c` for data structure logic):
```bash
gcc -o velvetkey velvetkey.c table.c
```

### 2. Usage
Start the interactive shell:
```bash
./velvetkey
```

**Available Commands:**
- `rakho <key> <value>` - Store a new key-value pair.
- `nikalo <key>` - Retrieve the value for a given key.
- `pheko <key>` - Delete the key-value pair.
- `shob` - Print all current entries.
- `help` - Show command assistance.
- `khatam` - Exit the program and free all memory.

---
*Created by [Shahid](https://github.com/12345Shahid)*
