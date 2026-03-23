# Inverted Search Engine

A command-line keyword indexing and search system in C that builds an inverted index from multiple text files using hash tables and linked lists — enabling fast word lookup with file name and occurrence count results.

---

## What it does

- Reads multiple `.txt` files passed as command-line arguments
- Builds an **inverted index** — maps every unique word to the files it appears in and how many times
- Supports interactive menu operations: create, display, search, save, and update the database
- Detects and rejects duplicate file inputs and empty files automatically

---

## Data Structure Design

The engine uses a two-level linked list structure inside a hash table:

```
Hash Table (27 buckets — A to Z + special characters)
    │
    └── Main Node (word)
            │
            └── Sub Node (filename + word count) → Sub Node → ...
        Main Node → Main Node → ...
```

- **Hash table**: 27-slot array indexed by the first letter of each word (`word[0] % 65`)
- **Main nodes**: store the word and link to all files containing it
- **Sub nodes**: store the filename and how many times the word appears in that file

---

## Technologies used

- **Language**: C
- **Platform**: Linux (Ubuntu)
- **Concepts**: Hash tables, singly linked lists, dynamic memory allocation, file I/O, string operations

---

## Project structure

| File | Description |
|------|-------------|
| `main.c` | Entry point — handles CLI arguments and interactive menu (create/display/search/save/update) |
| `inverted.c` | Validates input files, checks for duplicates, builds the file linked list |
| `create_db.c` | Builds the full inverted index — creates main nodes and sub nodes for every word |
| `search.c` | Searches the hash table for a word and displays matching filenames and word counts |
| `display.c` | Traverses and prints the entire inverted index |
| `save.c` | Saves the current database to a file |
| `update.c` | Updates the index with a new file |
| `print_list.c` | Utility — prints the linked list of input file names |
| `header.h` | All struct definitions (slist, hash_t, main_n, sub_n) and function declarations |
| `f1.txt` – `f4.txt` | Sample text files used for testing the search engine |
| `backup.txt` | Sample backup file used for testing the save and update features |

---

## How to compile and run

```bash
# Compile all source files
gcc main.c inverted.c create_db.c search.c display.c save.c update.c print_list.c -o inverted_search

# Run with sample text files
./inverted_search f1.txt f2.txt f3.txt f4.txt
```

### Sample menu interaction

```
1. Create database
2. Display database
3. Search database
4. Save database
5. Update database
6. Exit
Enter the option: 1
Info: Database is created successfully

Enter the option: 3
Enter the word to search: hello
Index   Word        Filecount   Filename   Wordcount
[7]     hello       2           f1.txt     2         f2.txt    1
```

---

## Key features

- Hash-based indexing gives O(1) average bucket lookup by first character
- Collision handling via chained main nodes within each bucket
- Sub-node chaining tracks per-file word frequency
- Duplicate file detection before indexing begins
- Persistent save and incremental update support

---

## Author

Hassan Sai Siragari — [LinkedIn](https://linkedin.com/in/hassansai-siragari)
