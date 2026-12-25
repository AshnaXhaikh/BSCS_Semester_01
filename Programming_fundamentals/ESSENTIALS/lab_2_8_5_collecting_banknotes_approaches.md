# Lab 2.8.5: Collecting Banknotes — Alternative C++ Approaches

Given a sorted denomination array `int denom[5] = {50, 20, 10, 5, 1};` and a positive `amount`, you can dispense the minimal set of banknotes in several ways. Each approach trades off readability, speed on large inputs, or separation of logic.

## Baseline (`for` + `while` greedy subtraction)

```cpp
for (int i = 0; i < 5; i++) {
    while (amount >= denom[i]) {
        cout << denom[i] << " ";
        amount -= denom[i];
    }
}
```

## 1. Division + Inner `for` Loop (Count, Print, Modulo)

Computes how many notes of `denom[i]` fit at once, prints that denomination `count` times, and updates `amount` with the remainder.

```cpp
for (int i = 0; i < 5; i++) {
    int count = amount / denom[i];
    for (int j = 0; j < count; j++) {
        cout << denom[i] << " ";
    }
    amount %= denom[i];
}
```

- **Strength:** Uses nested `for` loops and scales cleanly to large amounts (avoids hundreds of repeated `>=` checks).

## 2. Single `while` Loop with Index Guard

Keeps the denomination index `i` outside and only advances it when the current banknote no longer fits.

```cpp
int i = 0;
while (amount > 0 && i < 5) {
    if (amount >= denom[i]) {
        cout << denom[i] << " ";
        amount -= denom[i];
    } else {
        i++;
    }
}
```

- **Strength:** Exits immediately as soon as `amount` reaches `0`.

## 3. Buffer Array / Vector First, Then Print

Separates computation from output by recording each dispensed note in a buffer before printing.

```cpp
int notes_to_give[100]; // or std::vector<int> in C++
int k = 0;

for (int i = 0; i < 5; i++) {
    while (amount >= denom[i]) {
        notes_to_give[k++] = denom[i];
        amount -= denom[i];
    }
}

for (int j = 0; j < k; j++) {
    cout << notes_to_give[j] << " ";
}
```

- **Strength:** Useful when you also need the note count, validation, or reuse of the dispensed list.

## 4. Recursion

Each call emits one valid banknote and recurses on the remaining amount, or advances `i` when the note is too large.

```cpp
void print_notes(int amount, const int denom[], int size, int i = 0) {
    if (amount == 0 || i == size) return;
    if (amount >= denom[i]) {
        cout << denom[i] << " ";
        print_notes(amount - denom[i], denom, size, i);
    } else {
        print_notes(amount, denom, size, i + 1);
    }
}
```

- **Strength:** Highlights state transitions without mutable loop counters, though usually heavier than needed for an introductory lab.

## Quick Comparison

| Approach | Best For | Watch-Outs |
| :--- | :--- | :--- |
| `for` + `while` | Fast readability on small/medium amounts | Many iterations if `amount` is very large |
| `for` + `for` (`/` and `%`) | Large amounts and fixed-count practice | Extra `count` and `%` tracking |
| Single `while` | Early exit when `amount == 0` | Must guard both `amount > 0` and `i < 5` |
| Buffer + print loop | Reusing or inspecting dispensed notes | Fixed buffer needs a capacity check (or `std::vector`) |
| Recursion | Practicing base cases and state flow | Call-stack overhead on huge amounts |