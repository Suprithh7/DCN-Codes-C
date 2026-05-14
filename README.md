# DCN Codes in C

This repository contains various C programs for Data Communication Networks (DCN).

## Important Note
The `client.c` and `server.c` files are designed to **only run in Ubuntu/Linux** environments due to their reliance on Unix-specific socket libraries.

### Steps to run `client.c` and `server.c` in Ubuntu:

1. **Open Terminal**

2. **Compile Server Program**
   ```bash
   gcc server.c -o server
   ```

3. **Compile Client Program**
   ```bash
   gcc client.c -o client
   ```

4. **Create Sample File**
   ```bash
   nano sample.txt
   ```
   Type some text and save the file.

5. **Run Server Program**
   (Open Terminal 1)
   ```bash
   ./server
   ```

6. **Run Client Program**
   (Open Terminal 2)
   ```bash
   ./client
   ```

7. **Enter File Name**
   ```text
   sample.txt
   ```

8. **Output**
   The client receives and displays the contents of the requested file.
