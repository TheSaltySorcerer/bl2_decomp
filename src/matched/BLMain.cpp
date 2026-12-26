// Auto-exported verified 100% MSVC 2010 matches for BLMain (2 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00401000 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int Sub_00401000(int arg1, int arg2) {
    void* obj = *reinterpret_cast<void**>(0x19f29a4);
    if (!obj) {
        Init_004050f0();
        obj = *reinterpret_cast<void**>(0x19f29a4);
    }
    return (*reinterpret_cast<int(__thiscall***)(void*, int, int)>(obj))[1](obj, arg1, arg2);
}

// ----------------------------------------------------------------------------
// Address: 0x00401100 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019dff8c;

void __cdecl Sub_00401100() {
    if (g_Dword_019dff8c != 0) {
        --g_Dword_019dff8c;
    }
}

