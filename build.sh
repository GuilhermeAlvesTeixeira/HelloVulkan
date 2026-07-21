#!/usr/bin/env bash

set -e

PROJECT_NAME="HelloVulkan"
BUILD_DIR="build"

echo "======================================="
echo "      Building $PROJECT_NAME"
echo "======================================="

echo
echo "[1/5] Removendo build anterior..."
rm -rf "$BUILD_DIR"

echo
echo "[2/5] Criando pasta build..."
mkdir "$BUILD_DIR"

echo
echo "[3/5] Gerando arquivos do CMake..."
cmake -S . -B "$BUILD_DIR"

echo
echo "[4/5] Compilando..."
cmake --build "$BUILD_DIR"

echo
echo "[5/5] Executando..."
echo "---------------------------------------"
"./$BUILD_DIR/$PROJECT_NAME"