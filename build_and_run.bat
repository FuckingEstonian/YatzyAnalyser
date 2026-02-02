@echo off
REM Set up build folder
if not exist build mkdir build
cd build

REM Generate Visual Studio solution (adjust version and architecture)
cmake .. -G "Visual Studio 17 2022" -A x64



REM Build the project (choose Debug or Release)
REM cmake --build . --config Release

cmake --build . --config Debug

REM Run the executable
REM .\src\Release\Viget.exe
.\src\Debug\main.exe

cd ../