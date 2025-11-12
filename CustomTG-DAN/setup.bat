@echo off
title Сборка CustomTG-DAN
color 0a
echo [1/5] Проверка окружения...
where cmake >nul 2>&1 || (echo Установи CMake: cmake.org && pause && exit /b 1)
where git >nul 2>&1 || (echo Установи Git: git-scm.com && pause && exit /b 1)
where cl >nul 2>&1 || (echo Запусти из Developer Command Prompt (VS 2022) && pause && exit /b 1)

echo [2/5] Обновление субмодулей...
git submodule update --init --recursive

echo [3/5] Генерация проекта...
cmake -B build -S . -G "Visual Studio 17 2022" -A x64 ^
  -DCMAKE_BUILD_TYPE=Release ^
  -DQT_VERSION_MAJOR=6

echo [4/5] Компиляция (2-5 минут)...
cmake --build build --config Release --parallel 8

echo [5/5] Готово!
echo.
echo Telegram.exe → build\Release\Telegram.exe
echo.
echo Запусти и наслаждайся: ИИ, TON, без рекламы!
pause