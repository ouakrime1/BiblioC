# Library Management (C)

A simple console program in C to manage a small library. It was built with
arrays only (no `struct`) and a menu loop.

## Features

1. **Display Books**: shows all 30 places, with `No Book !` for empty ones
2. **How many Books**: shows the number of books in the library
3. **Search Book By Author**: case-insensitive search
4. **Search Book By Title**: case-insensitive search
5. **Search Book By Id**: shows the book at a given place
6. **Delete Book**: empties the place (the Id stays, the place shows `No Book !`)
7. **Add Book**: puts the new book in the first empty place
8. **Exit**

## How it works

- The library has **30 places** (`MAX_BOOK`) and starts with **15 books**.
- Titles are stored in `bookname[][]` and authors in `authorname[][]`.
  The same index links a title to its author.
- The Id of a book is its place number (index + 1).
- A place is empty when its title is an empty string.
- `strstr` is used for searching, and `ToLower` makes the search
  case-insensitive.

## Compile and run

```
gcc biblio.c -o biblio
./biblio
```

## Example

```
======Hello======
 1.Display Books
 2.How many Books
 3.Search Book By Author
 4.Search Book By Titlehttps://github.com/ouakrime1/BiblioC/actions
 5.Search Book By Id
 6.Delete Book
 7.Add Book
 8.Exit
Choice: 1
1  : Le Petit Prince - Antoine de Saint-Exupery
2  : L'Etranger - Albert Camus
...
16 : No Book !
```

## Concepts used

- Arrays of strings (2D `char` arrays)
- Functions and global variables
- `scanf` with `%99[^\n]` to read text with spaces
- `strcpy`, `strstr`, `tolower`
- Menu loop with `for(;;)` and `break`

## Possible improvements

- Borrow and return books
- Sort books by title
- Save the books in a file
- Prevent duplicate titles

## Author

Mohammed Ouakrime, Software Engineering (IL), Group 4
