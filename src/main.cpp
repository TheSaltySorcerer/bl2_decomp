#include "Common.h"
#include "WillowGame/WillowGame.h"

// 0x00401000 - Standard WinMain entry point for Borderlands2.exe
DECOMP_FUNCTION("0x00401000", 41)
int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
    return 0;
}

// 0x004010C0 - Runtime stub
DECOMP_FUNCTION("0x004010C0", 5)
void Sub_004010C0()
{
}

// 0x00401000 - Verified 100% Match
int Sub_00401000(int arg1, int arg2) {
    void* obj = *reinterpret_cast<void**>(0x19f29a4);
    if (!obj) {
        Init_004050f0();
        obj = *reinterpret_cast<void**>(0x19f29a4);
    }
    return (*reinterpret_cast<int(__thiscall***)(void*, int, int)>(obj))[1](obj, arg1, arg2);
}
