# LSB Image Steganography

A command-line application written in C that hides secret text files inside BMP images using the Least Significant Bit (LSB) technique. It also allows users to retrieve hidden data through the decoding process.

## Features

- **Encoding:** Hide secret text files inside BMP images.
- **Decoding:** Extract and retrieve hidden secret files from encoded BMP images.
- **Magic String:** Embed and verify a magic string to identify encoded images.
- **File Extension:** Store and retrieve the original secret file extension.
- **File Size:** Store and retrieve the size of the secret file.
- **Capacity Check:** Verify whether the BMP image has sufficient capacity to store the secret data.
- **Command-Line Arguments:** Support command-line arguments for encoding and decoding operations.

## How It Works

The application uses the Least Significant Bit (LSB) technique to hide secret data within BMP image data.

During encoding, secret data is embedded by modifying the least significant bits of image data. During decoding, the hidden information is extracted to reconstruct the original secret file.

## Project Structure

| File | Description |
|---|---|
| `main.c` | Main function and program flow |
| `encode.c` | Encoding function definitions |
| `encode.h` | Encoding structures and declarations |
| `decode.c` | Decoding function definitions |
| `decode.h` | Decoding structures and declarations |
| `common.h` | Common definitions and declarations |
| `types.h` | User-defined data types and status definitions |

## Technologies

- C Programming Language
- BMP Image File Format

## Project Status

Project implementation in progress.

---

**Author:** Mahesh Pareta
