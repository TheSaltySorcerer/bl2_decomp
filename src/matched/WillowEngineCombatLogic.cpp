// Auto-exported verified 100% MSVC 2010 matches for WillowEngineCombatLogic (5 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00603B90 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00603960(void* this_ptr);
}

void __cdecl Sub_00603B90(void* a1) {
    if (a1 != 0) {
        Sub_00603960(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00607170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00607170() { return 112; }

// ----------------------------------------------------------------------------
// Address: 0x006097B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_006097B0_Struct {
    unsigned char pad[0x50];
    int Field_0x50;
    int __thiscall Sub_006097B0(int a1);
};

int __fastcall Sub_006097B0(void* this_ptr, void* _edx, int a1) {
    reinterpret_cast<Sub_006097B0_Struct*>(this_ptr)->Field_0x50 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006098A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006098A0() { return 23634024; }

// ----------------------------------------------------------------------------
// Address: 0x006098B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006098B0() { return 23634060; }

