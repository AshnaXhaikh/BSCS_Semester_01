The **`p`** in `tellp()` and `seekp()` stands for **put**—they work the exact same way as `tellg()` and `seekg()`, except they control the **writing** cursor instead of the reading cursor.

### Official Syntax of `.seekp()`

Just like `seekg()`, `seekp()` has **two overloads**:

1. **Absolute position (1 argument):**
```cpp
stream.seekp(streampos pos);

```


Jumps the write cursor straight to byte `pos` from the beginning of the file (e.g., `file.seekp(44);`).
2. **Relative position (2 arguments):**
```cpp
stream.seekp(streamoff offset, ios::seekdir origin);

```


Moves the write cursor by `offset` bytes from `ios::beg` (start), `ios::cur` (current position), or `ios::end` (end of file).

### Official Syntax of `.tellp()`

```cpp
streampos pos = stream.tellp();

```

* **Arguments:** None (`()`).
* **Return value:** Returns the **current byte position** of the writing cursor (from byte `0`), or `-1` if the stream is in a fail state.

### Quick Example (Overwriting Record #2 in Place)

```cpp
// Jump the WRITE cursor straight to Record #2 (byte 44)
file.seekp((2 - 1) * sizeof(Student), ios::beg);

// Confirm where the write cursor is standing
cout << "Write cursor at byte: " << file.tellp() << endl; // 44

// Overwrite Record #2 with updated data
file.write(reinterpret_cast<char*>(&updatedStudent), sizeof(Student));

```

### Side-by-Side Summary: All 4 Cursor Functions

| Function | Arguments | Job | Cursor |
| --- | --- | --- | --- |
| **`seekg()`** | `(pos)` or `(offset, origin)` | **Moves** cursor | Read (**get**) |
| **`tellg()`** | None | **Reports** position | Read (**get**) |
| **`seekp()`** | `(pos)` or `(offset, origin)` | **Moves** cursor | Write (**put**) |
| **`tellp()`** | None | **Reports** position | Write (**put**) |
