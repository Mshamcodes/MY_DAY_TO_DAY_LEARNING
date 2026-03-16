# Uploading a Local Conan Package to JFrog Artifactory (Docker, Windows)

This guide walks you through setting up JFrog Artifactory in Docker on Windows and uploading a Conan package from your local machine.

---

## 1. Prepare Artifactory Data Directory and Master Key

1. **Create the directory structure:**
    ```
    C:\jfrog\artifactory-data\etc
    ```

2. **Generate a 32-character random string:**
    - With OpenSSL (after installation):
      ```sh
      openssl rand -base64 24
      ```
    - Or with PowerShell:
      ```powershell
      -join ((48..57) + (65..90) + (97..122) | Get-Random -Count 32 | % {[char]$_})
      ```

3. **Save this string in a file named `master.key`:**
    ```
    C:\jfrog\artifactory-data\etc\master.key
    ```
    - The file should contain only the 32-character string, no extra spaces or newlines.

---

## 2. Run JFrog Artifactory in Docker

1. **Remove any old Artifactory containers:**
    ```sh
    docker stop artifactory
    docker rm artifactory
    ```

2. **Run the Artifactory container with the data volume:**
    ```sh
    docker run --name artifactory -d -p 8081:8081 -v C:\jfrog\artifactory-data:/var/opt/jfrog/artifactory releases-docker.jfrog.io/jfrog/artifactory-oss:latest
    ```

3. **Wait 3–5 minutes for Artifactory to start.**

---

## 3. Access Artifactory and Create a Conan Repository

1. **Open your browser and go to:**
    ```
    http://localhost:8081
    ```

2. **Complete the setup wizard** (set admin password, etc.).

3. **Create a local Conan repository:**
    - Go to **Admin → Repositories → Create Repository → Local Repository → Conan**.
    - Name it (e.g., `conan-local`).

---

## 4. Configure Conan to Use Your Artifactory Remote

1. **Add the remote:**
    ```sh
    conan remote add my_jfrog_remote http://localhost:8081/artifactory/api/conan/conan-local
    ```

2. **(Optional) Login if authentication is enabled:**
    ```sh
    conan remote login my_jfrog_remote <username> --password <password-or-api-key>
    ```

---

## 5. Build and Create Your Conan Package Locally

1. **From your project directory (where `conanfile.py` is):**
    ```sh
    conan create . --profile:host=MSHAM_GI
    ```

---

## 6. Upload the Package to Artifactory

1. **Upload your package:**
    ```sh
    conan upload "*" --all -r my_jfrog_remote
    ```
    - Or specify your package name/version:
      ```sh
      conan upload "MyProject/1.0@" --all -r my_jfrog_remote
      ```

---

## 7. Verify in Artifactory UI

- Go to your Artifactory web UI.
- Check your `conan-local` repository for the uploaded package.

---

## Troubleshooting Tips

- If Artifactory fails to start, check the logs:
    ```sh
    docker logs artifactory
    ```
- Ensure your `master.key` is present and correct.
- Make sure the Docker volume mapping is correct and the container has access to your data directory.

---

**You now have a full workflow for uploading Conan packages to JFrog Artifactory running in Docker on Windows!**