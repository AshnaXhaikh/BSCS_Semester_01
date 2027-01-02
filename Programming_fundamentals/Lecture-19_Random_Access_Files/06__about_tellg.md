### Official Syntax of `.tellg()`

```cpp
streampos pos = stream.tellg();

```

In plain English:

* **Arguments:** Takes **no arguments** (empty parentheses `()`).
* **Return value:** Returns the **current byte position** of the reading cursor (**get** pointer) inside the file, measured from the beginning (`0`).
* **Failure value:** Returns `-1` if the stream is in a fail state (for example, if the file didn't open).

### Common Ways You'll Use It

```cpp
// 1. Check where the read cursor is right now
long currentPos = file.tellg();
cout << "Current byte position: " << currentPos << endl;

// 2. Find the total size of a file
file.seekg(0, ios::end);        // Move cursor to the very end
long fileSize = file.tellg();   // Read that position (= total bytes)
cout << "Total file size: " << fileSize << " bytes" << endl;

```

### Quick Comparison: `tellg()` vs. `seekg()` vs. `tellp()`

| Function | Arguments | Job | Cursor Affected |
| --- | --- | --- | --- |
| **`tellg()`** | None | **Reports** current position | Read cursor (**get**) |
| **`seekg()`** | `(pos)` or `(offset, origin)` | **Moves** cursor to a new position | Read cursor (**get**) |
| **`tellp()`** | None | **Reports** current position | Write cursor (**put**) |

Just like `seekg()`, the **`g`** stands for **get**—it only *checks* where the reading cursor is standing without moving it or reading any data.
