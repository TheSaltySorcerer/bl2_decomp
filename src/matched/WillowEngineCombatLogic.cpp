// Auto-exported verified 100% MSVC 2010 matches for WillowEngineCombatLogic (11 functions)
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
// Address: 0x00605B70 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_006059B0(void* this_ptr);
}

void __cdecl Sub_00605B70(void* a1) {
    if (a1 != 0) {
        Sub_006059B0(a1);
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

// ----------------------------------------------------------------------------
// Address: 0x00611610 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00611610(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x168a0f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00611630 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00611630(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x168a278;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00611650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00611650(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x168a400;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00611670 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00611670(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x168a588;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00611690 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00611690(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x168a710;
    }
}

