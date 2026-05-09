@echo off

gcc src/*.c -o game -lraylib -lopengl32 -lgdi32 -lwinmm

if %ERRORLEVEL% neq 0 (
    echo.
    echo ERRO NA COMPILACAO
    pause
    exit /b
)

echo.
echo EXECUTANDO...

.\game.exe
