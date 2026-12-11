# Clear screen     
Clear-Host

# Compile all source files across subdirectories
g++ -std=c++20 `
    src/main.cpp `
    -o RPG.exe `
    -I"include" `
    -I"vendor" `
    -I"C:\raylib-6.2_win64_mingw-w64\include" `
    -L"C:\raylib-6.2_win64_mingw-w64\lib" `
    -lraylib -lopengl32 -lgdi32 -lwinmm

# Run if compilation succeeds
if ($LASTEXITCODE -eq 0) {
    Write-Host "Compilation successful! Running RPG.exe..." -ForegroundColor Green
    .\RPG.exe
} else {
    Write-Host "Compilation failed." -ForegroundColor Red
}

# PlayStation 1