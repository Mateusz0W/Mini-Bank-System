# Mini Bank System

C++ banking application utilizing the Qt6 framework for its graphical user interface. This project is built with C++17 and managed via CMake, featuring strict compilation rules to ensure code quality and safety.

## Prerequisites
Before compiling the project, ensure you have the following installed:

* CMake: Version 3.16 or higher.

* C++ Compiler: A compiler supporting the C++17 standard (e.g., MSVC, GCC, Clang).

* Qt6 SDK: Specifically the Widgets component.

## Setup and Configuration

### 1. Configure the Qt Path (Crucial Step)

Before building, you must point CMake to your local Qt installation. Open the CMakeLists.txt file and locate the following line:

```cmake 
set(CMAKE_PREFIX_PATH "C:/Qt/6.5.3/msvc2019_64")
```
**Action required:** Change "C:/Qt/6.5.3/msvc2019_64" to the exact path where your Qt compiler kit is located on your machine.

### Building the Project

Open your terminal or developer command prompt in the root directory of the project and execute the following sequence of commands to configure and build the application:

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

### Deployment (Windows)
On Windows, Qt applications require dynamic-link libraries (.dll files) to run outside of an IDE. You must use the windeployqt.exe tool to automatically copy these dependencies into your binary directory.

Run the deployment tool matching your specific Qt installation path. Assuming you are still in the build directory:

```bash
C:\Qt\6.5.3\msvc2019_64\bin\windeployqt.exe .\bin\Debug\MiniBankSystem.exe
```
(**Note:** Adjust the path to windeployqt.exe if your Qt version or installation directory differs).

### Running the Application
Once the build and deployment steps are fully complete, you can launch the application directly from the command line:

```bash
.\bin\Debug\MiniBankSystem.exe
```

## CLI version
![Demo](cli.gif)
## GUI version
![Demo](Gui.gif)