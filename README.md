# ⚡ CompressX
### Run-Length Encoding Based Data Compression Tool

<p align="center">
  **COMPRESS · DECOMPRESS · OPTIMIZE**
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Domain-Data%20Compression-2563EB?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Algorithm-Run--Length%20Encoding-00BFA6?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Project-Task%204-8B5CF6?style=for-the-badge"/>
</p>

---

## 🚀 Overview

**CompressX** is a lightweight data compression tool that demonstrates the fundamentals of lossless data compression using the **Run-Length Encoding (RLE)** algorithm.

RLE reduces repetitive data by replacing consecutive occurrences of the same character or symbol with a single value and its repetition count.

Instead of storing repeated characters individually, the algorithm represents them in a compact format, making it easier to understand how basic compression techniques reduce data redundancy.

> **Core idea:** Replace consecutive repeated values with their count and preserve the original data for accurate reconstruction.

## ✨ Key Features

### 1. 📦 Data Compression
- Identifies consecutive repeated characters.
- Groups identical sequences.
- Encodes repetitions using Run-Length Encoding.
- Produces a compact representation of repetitive input.

### 2. 🔓 Data Decompression
- Reads encoded character-count sequences.
- Reconstructs the original input.
- Preserves the original sequence when using a compatible encoding format.

### 3. 🔄 Lossless Compression
- No intentional loss of original information.
- Supports exact reconstruction for valid encoded inputs.
- Demonstrates reversible data transformation.

### 4. 📊 Compression Analysis
- Compares original and compressed data sizes.
- Calculates compression ratio.
- Shows space-saving potential for repetitive data.

### 5. ⚙️ Simple Processing
- Lightweight algorithm.
- Easy-to-understand implementation.
- Useful for learning fundamental compression concepts.

## 🧠 How Run-Length Encoding Works

Run-Length Encoding identifies consecutive repetitions and stores them as a count-value pair.

**Example:**

<text color="secondary" weight="medium" size="xs">ORIGINAL INPUT</text>

<box border radius="lg" padding={3}>
  <title size="xl" tabularNums>AAAABBBCCDAA</title>
  <caption>12 characters</caption>
</box>

<row justify="center">
  <icon name="arrow-down" color="success" size="2xl"/>
</row>
<text color="secondary" weight="medium" size="xs">RLE ENCODED OUTPUT</text>
<box border radius="lg" padding={3}>
  <title size="xl" color="success" tabularNums>4A3B2C1D2A</title>
  <caption>10 characters in this illustrative notation</caption>
</box>

<row justify="center">
  <icon name="arrow-down-up" color="success" size="xl"/>
  <caption>Decode to reconstruct the original sequence</caption>
</row>

*Note: A practical implementation must use an unambiguous encoding format or escaping mechanism when input data may contain digits or delimiter characters.*

## 🏗️ Algorithm Workflow

```mermaid id="rlecomp"
flowchart TD
    A["Input Data"] --> B["Initialize Counter"]
    B --> C["Read Current Character"]
    C --> D{"Next Character Same?"}
    D -->|Yes| E["Increment Counter"]
    E --> C
    D -->|No| F["Store Count and Character"]
    F --> G{"More Input?"}
    G -->|Yes| B
    G -->|No| H["Compressed Output"]
```

## 🔍 Compression and Decompression

### Compression Logic

1. Read the input sequence.
2. Initialize a repetition counter.
3. Compare consecutive characters.
4. Increment the counter for matching characters.
5. Store the count and character when the sequence changes.
6. Continue until the input ends.

### Decompression Logic

1. Read the encoded representation.
2. Extract each repetition count and corresponding value.
3. Repeat the value according to its count.
4. Combine the reconstructed sequences.
5. Return the original data.

## 📐 Compression Metrics

**Compression Ratio**

\[
CR=\frac{\text{Compressed Size}}{\text{Original Size}}
\]

**Space Saving Percentage**

\[
S=\left(1-\frac{\text{Compressed Size}}{\text{Original Size}}\right)\times100
\]

A smaller compressed size indicates better compression for the chosen input.

RLE is especially effective for data containing long consecutive repetitions. It may increase the size of data with few or no repeated sequences.

## 🧰 Technology Stack

Update these details according to your actual implementation.

| Component | Technology |
|---|---|
| Programming Language | Add actual language |
| Algorithm | Run-Length Encoding |
| Compression Type | Lossless |
| Development Environment | Add actual IDE |
| Interface | Add actual interface, if applicable |

## 📂 Project Structure

```text
CompressX/
│
├── src/
│   ├── compression
│   └── decompression
│
├── examples/
├── tests/
├── docs/
└── README.md
```

*Illustrative structure; adapt it to your actual repository.*

## 🎯 Learning Outcomes

- Understanding lossless data compression.
- Implementing Run-Length Encoding.
- Working with character sequences and repetition counts.
- Developing reversible encoding and decoding logic.
- Evaluating compression efficiency.
- Understanding the limitations of simple compression algorithms.

## 🔮 Future Enhancements

- File-based compression and decompression.
- Binary data support.
- Compression performance benchmarking.
- Visual representation of repeated sequences.
- Comparison with Huffman Coding and other compression algorithms.
- Improved encoding format for arbitrary input data.

## ⚠️ Limitations

- RLE performs best on highly repetitive data.
- Random or non-repetitive input may become larger after encoding.
- Compression efficiency depends on the input pattern and encoding format.
- This implementation is an educational demonstration, not a universal compression standard.

---

<p align="center">
  **⚡ CompressX**
  <br/>
  <em>Less Redundancy. More Efficiency.</em>
</p>
