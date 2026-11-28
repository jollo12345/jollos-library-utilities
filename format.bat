@echo off
setlocal enabledelayedexpansion

cd /d "%~dp0"

where clang-format >nul 2>nul
if errorlevel 1 (
    echo clang-format not found in PATH.
    exit /b 1
)

set "COUNT=0"

for /f "delims=" %%F in ('git ls-files "*.c" "*.h"') do (
    clang-format -i -style=file "%%F"
    set /a COUNT+=1
)

echo Formatted !COUNT! file(s).
exit /b 0