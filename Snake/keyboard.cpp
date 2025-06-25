#include <Windows.h>

bool IsWPressed() {
    return GetAsyncKeyState('W') & 0x8000;
}

bool IsAPressed() {
    return GetAsyncKeyState('A') & 0x8000;
}

bool IsSPressed() {
    return GetAsyncKeyState('S') & 0x8000;
}

bool IsDPressed() {
    return GetAsyncKeyState('D') & 0x8000;
}