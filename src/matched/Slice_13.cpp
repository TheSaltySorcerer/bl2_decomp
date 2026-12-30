// Auto-exported verified 100% MSVC 2010 matches for Slice_13 (224 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0062C4A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0062C3D0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0062C4A0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0062C3D0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x6c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0062C6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a98a10;
extern void* g_Dword_1a998c4;
extern void* g_Dword_1a99764;
extern int __cdecl Sub_604340(...);
extern int __cdecl Sub_5e7660(...);
extern int __cdecl Sub_62b9e0(...);
extern int __cdecl Sub_61cd90(...);
extern int __cdecl Sub_453830(...);
void Sub_0062C6D0() {
    if (!g_Dword_1a98a10) {
        g_Dword_1a98a10 = reinterpret_cast<void*>(Sub_604340(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5e7660();
    }
    void* core = g_Dword_1a98a10;
    if (!g_Dword_1a998c4) {
        g_Dword_1a998c4 = reinterpret_cast<void*>(Sub_62b9e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_61cd90();
    }
    Sub_453830(g_Dword_1a998c4, g_Dword_1a99764, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0062DB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0062DB50(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x169d7d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0062E410 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_62dcc0(...);

struct Dispatcher_0062E410 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0062E410 {
    void Sub_62dcc0();
    void* Sub_0062E410(unsigned char flags);
};
void* Target_0062E410::Sub_0062E410(unsigned char flags) {
    Sub_62dcc0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0062E410*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0062F940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0062F850(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0062F940(void* this_ptr, void* _edx, int a1)
{
    Sub_0062F850(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xD8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0062F970 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_0062F6D0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x0062F990 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0062F990() { return 272; }

// ----------------------------------------------------------------------------
// Address: 0x0062F9A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0062F9A0() { return 290; }

// ----------------------------------------------------------------------------
// Address: 0x0062F9B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00662e00(void* param1);

void __fastcall Sub_0062F9B0(void* this_ptr, void* _edx)
{
    void* this_ptr_copy = this_ptr;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    
    Sub_00662e00(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x3c));
    
    Sub_00662e00(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x0062FA50 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H0062FA50 { void* __thiscall Sub_0062FA50(int a); };
void* __thiscall _H0062FA50::Sub_0062FA50(int a) {
    return a ? (reinterpret_cast<BYTE*>(this) + 8) : (reinterpret_cast<BYTE*>(this) + 0x38);
}

// ----------------------------------------------------------------------------
// Address: 0x0062FB40 | Size: 106 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls62FB40 {
    int m0;
    char pad0[0x18];
    unsigned char m1c;
    float m20;
    int __thiscall fn_62fad0(void* a);
    void __thiscall Sub_0062FB40(void* a, float b);
};
void __thiscall Cls62FB40::Sub_0062FB40(void* a, float b) {
    typedef void (__thiscall *Fn24)(void*, float);
    if (m1c & 1) {
        ((Fn24)(*(void***)a)[0x24 / 4])(a, m20);
        return;
    }
    if (m0) {
        if (fn_62fad0(a) == -1) {
            ((Fn24)(*(void***)a)[0x24 / 4])(a, b);
        }
        return;
    }
    ((Fn24)(*(void***)a)[0x24 / 4])(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0062FD80 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0062FD80(int a1) {
    if (a1 == 13) {
        return 0;
    } else if (a1 == 14) {
        return 2;
    } else {
        int v = (a1 != 15) ? 1 : 0;
        return v + v + 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0062FDB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0062FDB0() { return 23715256; }

// ----------------------------------------------------------------------------
// Address: 0x0062FEE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0062FEE0(int a1)
{
    if (a1 != 0)
    {
        if (a1 == 1 || a1 == 5 || a1 == 7)
            return 0;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0062FF10 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0062FF10(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x190);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x0062FF30 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0062FF30(void* this_ptr, void* _edx)
{
    int* eax = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    if ((eax[0x190 / 4] & 4) != 0)
    {
        int value = static_cast<unsigned char>(eax[0x1c0 / 4]);
        if (value != 0 && value != 1 && value != 5 && value != 7)
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0062FFF0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0062FFF0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x190);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630010 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630010(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x190);
    return static_cast<int>((value >> 4) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630030 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630030(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x190);
    return static_cast<int>((value >> 6) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630090 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630090(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x194);
    value >>= 0xa;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006300B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006300B0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0xf;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006300D0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006300D0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0xe;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006300F0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006300F0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    WORD value = *reinterpret_cast<WORD*>((BYTE*)member + 0x192);
    return static_cast<int>(value & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630110 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630110(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x194);
    value >>= 0xc;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630130 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630130(void* this_ptr, void* _edx) {
    int* eax = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    int ecx = 0;
    int result = eax[0xf4 / 4] != ecx;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00630150 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630150(void* this_ptr, void* _edx) {
    int* eax = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    int ecx = 0;
    int result = eax[0x280 / 4] != ecx;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00630170 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630170(void* this_ptr, void* _edx)
{
    int* eax = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    if ((eax[0x190 / 4] & 0x200) != 0)
    {
        int value = static_cast<unsigned char>(eax[0x1c0 / 4]);
        if (value != 0 && value != 1 && value != 5 && value != 7)
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006301B0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006301B0(void* this_ptr, void* _edx)
{
    int* eax = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    if ((eax[0x190 / 4] & 0x80) != 0)
    {
        int value = static_cast<unsigned char>(eax[0x1c0 / 4]);
        if (value != 0 && value != 1 && value != 5 && value != 7)
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006301F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006301F0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x11;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630210 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630210(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x12;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630230 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630230(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x13;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630250 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630250(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x1a;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630290 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630290(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x16;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006302B0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006302B0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x17;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006302D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006302D0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    int value = *reinterpret_cast<unsigned char*>((BYTE*)member + 0x193);
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006302F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006302F0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x19;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630310 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630310(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x1b;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630330 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630330(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x1c;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630350 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630350(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x1d;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630370 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630370(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x190);
    value >>= 0x1e;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630390 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630390(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006303E0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006303E0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630400 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630400(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 4) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630420 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630420(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 5) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630440 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630440(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 8) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630460 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630460(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    BYTE value = *reinterpret_cast<BYTE*>((BYTE*)member + 0x1c3);
    return static_cast<int>(value);
}

// ----------------------------------------------------------------------------
// Address: 0x00630470 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630470(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 6) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00630490 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630490(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 9) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006304C0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006304C0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)member + 0x194);
    return static_cast<int>((value >> 7) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006304E0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006304E0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    BYTE value = *reinterpret_cast<BYTE*>((BYTE*)member + 0x1c0);
    return static_cast<int>(value);
}

// ----------------------------------------------------------------------------
// Address: 0x006304F0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006304F0(void* this_ptr, void* _edx) {
    DWORD member = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    BYTE value = *reinterpret_cast<BYTE*>((BYTE*)member + 0x1c1);
    return static_cast<int>(value);
}

// ----------------------------------------------------------------------------
// Address: 0x00630540 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630540(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x194);
    value >>= 0x11;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630560 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630560(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x194);
    value >>= 0xd;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00630580 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630580(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90);
    value = *reinterpret_cast<DWORD*>((BYTE*)value + 0x194);
    value >>= 0xe;
    return value & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006305D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006305D0(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(this_ptr);
    int* v1 = reinterpret_cast<int*>(ecx[0x90 / 4]);
    int value = *reinterpret_cast<BYTE*>(v1 + 0x1c0 / 4);
    
    if (value != 0)
    {
        if (value == 1 || value == 5 || value == 7)
            return 0;
        
        if ((v1[0x190 / 4] & 0x2000) != 0)
            return 1;
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00630610 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00630610(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(this_ptr);
    int* v1 = reinterpret_cast<int*>(ecx[0x90 / 4]);
    int value = *reinterpret_cast<BYTE*>(v1 + 0x1c0 / 4);
    
    if (value != 0)
    {
        if (value == 1 || value == 5 || value == 7)
            return 0;
        
        if ((v1[0x190 / 4] & 0x100) != 0)
            return 1;
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00630650 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00630650 { char pad[0x50]; int m50; };
struct V_00630650 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual struct S_00630650* v103(int); };
struct Sub_00630650 {
    char pad[0x90];
    V_00630650* m90;
    int __thiscall f(int a);
};
int __thiscall Sub_00630650::f(int a) {
    S_00630650* s = m90->v103(a);
    return s ? s->m50 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00630740 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00630740(int a0, int a1, int a2) { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00630840 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void v0();
    virtual void v4();
    virtual void v8(int);
    virtual int vc();
    char pad[0x14 - 4];
    float f14;
    float f18;
    float f1c;
    void __thiscall Target(float t);
};
void __thiscall S::Target(float t) {
    f14 = t;
    if (t >= f18) {
        f18 = f1c + t;
        v8(0);
    } else if (vc()) {
        v8(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006309B0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD* __stdcall Sub_006309B0(DWORD* a1) {
    *a1 = 0xff8000ff;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006309C0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD* __stdcall Sub_006309B0(DWORD* a1) {
    // Assembly: mov eax, dword ptr [ebp + 8]  -> EAX = a1
    // Assembly: mov dword ptr [eax], 0xffffff00 -> *a1 = 0xffffff00
    // Assembly: ret 4 -> Returns the address stored in EAX (which is a1)
    
    // The original attempt returned '0' (an integer), but the assembly expects a pointer return.
    // The function signature must be DWORD* __stdcall.
    
    *a1 = 0xffffff00;
    return a1; // Return the address of the memory block that was just modified
}

// ----------------------------------------------------------------------------
// Address: 0x006309D0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD* __stdcall Sub_006309D0(DWORD* a1) {
    *a1 = 0xff0080ff;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006309E0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_006309E0(DWORD* out) {
    *out = 0xffff00dc;
}

// ----------------------------------------------------------------------------
// Address: 0x006309F0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_006309F0(DWORD* out) {
    *out = 0xffff8000;
}

// ----------------------------------------------------------------------------
// Address: 0x006310A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006310A0() { return 23716288; }

// ----------------------------------------------------------------------------
// Address: 0x00631800 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00631800() { return 23716316; }

// ----------------------------------------------------------------------------
// Address: 0x00631810 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00631810() { return 23716356; }

// ----------------------------------------------------------------------------
// Address: 0x00631840 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00631840 { int val; void Sub_00631840(); }; void T_00631840::Sub_00631840() { val = 23715296; }

// ----------------------------------------------------------------------------
// Address: 0x006318B0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00406520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00406520 { void* vtbl; void* Sub_00406520(unsigned char flags); };
void* Target_00406520::Sub_00406520(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x169dde0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00406520*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006318F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMat4x4_6318F0 {
    unsigned int Data[16];
};

int __fastcall Sub_006318F0(void* this_ptr, void* _edx, FMat4x4_6318F0* a1, float a2, FMat4x4_6318F0* a3)
{
    float val = a2;
    FMat4x4_6318F0* dst1 = reinterpret_cast<FMat4x4_6318F0*>(reinterpret_cast<char*>(this_ptr) + 0x90);
    *dst1 = *a1;
    FMat4x4_6318F0* dst2 = reinterpret_cast<FMat4x4_6318F0*>(reinterpret_cast<char*>(this_ptr) + 0xD0);
    *dst2 = *a3;
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this_ptr) + 0x84) = val;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00631960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Blk00631960 { DWORD d[16]; };
void __fastcall Sub_00631960(BYTE* self, void* _edx, const _Blk00631960* src) {
    *reinterpret_cast<_Blk00631960*>(reinterpret_cast<BYTE*>(self) + 0x190) = *src;
}

// ----------------------------------------------------------------------------
// Address: 0x00631AE0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006ade10(void*, void*);

int __fastcall Sub_00631AE0(void* this_ptr, void* _edx) {
    BYTE* base = reinterpret_cast<BYTE*>(this_ptr);
    if (base[0x160] & 4) {
        if (!(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(base) + 0x164) & 0x100000)) {
            return 0;
        }
    }
    return Sub_006ade10(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00631B20 | Size: 145 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631B20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631B20 {
    unsigned char pad[0x164];
    unsigned int rest0 : 5;
    unsigned int field_a : 1;
    unsigned int field_b : 1;
    unsigned int rest1 : 25;
    void Sub_00631B20(FFrame_00631B20& Stack, void* Result);
};
void Target_00631B20::Sub_00631B20(FFrame_00631B20& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    field_a = a;
    field_b = b;
}

// ----------------------------------------------------------------------------
// Address: 0x00631CD0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631CD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631CD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void vf(unsigned int v);
    void Sub_00631CD0(FFrame_00631CD0& Stack, void* Result);
};
void Target_00631CD0::Sub_00631CD0(FFrame_00631CD0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00631D30 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _BF00631D30 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; };
struct _H00631D30 { void Sub_006b7fb0(); };
void __fastcall Sub_00631D30(BYTE* self, void* _edx, DWORD v) {
    if (reinterpret_cast<_BF00631D30*>(reinterpret_cast<BYTE*>(self) + 0x160)->b4 != v) {
        reinterpret_cast<_BF00631D30*>(reinterpret_cast<BYTE*>(self) + 0x160)->b4 = v;
        reinterpret_cast<_H00631D30*>(self)->Sub_006b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00631D70 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631D70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631D70 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161();

    virtual void vf(unsigned int v);
    void Sub_00631D70(FFrame_00631D70& Stack, void* Result);
};
void Target_00631D70::Sub_00631D70(FFrame_00631D70& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00631DD0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631DD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631DD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162();

    virtual void vf(unsigned int v);
    void Sub_00631DD0(FFrame_00631DD0& Stack, void* Result);
};
void Target_00631DD0::Sub_00631DD0(FFrame_00631DD0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00631E30 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631E30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631E30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163();

    virtual void vf(unsigned int v);
    void Sub_00631E30(FFrame_00631E30& Stack, void* Result);
};
void Target_00631E30::Sub_00631E30(FFrame_00631E30& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00631E90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _BF00631E90 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; DWORD b5 : 1; DWORD b6 : 1; DWORD b7 : 1; DWORD b8 : 1; };
struct _H00631E90 { void Sub_006b7fb0(); };
void __fastcall Sub_00631E90(BYTE* self, void* _edx, DWORD v) {
    reinterpret_cast<_BF00631E90*>(reinterpret_cast<BYTE*>(self) + 0x160)->b8 = v;
    reinterpret_cast<_H00631E90*>(self)->Sub_006b7fb0();
}

// ----------------------------------------------------------------------------
// Address: 0x00631EC0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00631EC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00631EC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164();

    virtual void vf(unsigned int v);
    void Sub_00631EC0(FFrame_00631EC0& Stack, void* Result);
};
void Target_00631EC0::Sub_00631EC0(FFrame_00631EC0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00631FA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006b7fb0(void* this_ptr);

int __fastcall Sub_00631FA0(void* this_ptr, void* _edx, int a1) {
    unsigned int* field_ptr = reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x160);
    unsigned int val = *field_ptr;
    unsigned int bit = (val >> 7) & 1;

    if (bit != static_cast<unsigned int>(a1)) {
        unsigned int new_val = ((static_cast<unsigned int>(a1) << 7) ^ val) & 0x80;
        *field_ptr = new_val ^ val;
        return Sub_006b7fb0(this_ptr);
    }

    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006320D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _BF006320D0 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; };
struct _H006320D0 { void Sub_006b7fb0(); };
void __fastcall Sub_006320D0(BYTE* self, void* _edx, DWORD v) {
    if (v != reinterpret_cast<_BF006320D0*>(reinterpret_cast<BYTE*>(self) + 0x160)->b2) {
        reinterpret_cast<_BF006320D0*>(reinterpret_cast<BYTE*>(self) + 0x160)->b2 = v;
        reinterpret_cast<_H006320D0*>(self)->Sub_006b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00632230 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H00632230 { void Sub_006b7fb0(); };
void __fastcall Sub_00632230(BYTE* self, void* _edx, float v) {
    if (*reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x150) != v) {
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x150) = v;
        reinterpret_cast<_H00632230*>(self)->Sub_006b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00632260 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream14 {
    unsigned char pad[0x14];
    int m14;
    unsigned char* m18;
    void __thiscall fn_583770(int x, int* out);
};
struct Cls632260 {
    void* vftable[0xb0];
    void __thiscall fn_632260(Stream14* s, int unused);
};
void __thiscall Cls632260::fn_632260(Stream14* s, int unused) {
    int val;
    s->fn_583770(s->m14, &val);
    s->m18++;
    if (*s->m18 == 0x41) {
        s->fn_583770(s->m14, 0);
    }
    typedef void (__thiscall *Fn2AC)(Cls632260*, int);
    ((Fn2AC)(*(void***)this)[0x2ac / 4])(this, val);
}

// ----------------------------------------------------------------------------
// Address: 0x006322B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006b7fb0(void*);
int __fastcall Sub_006322B0(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x178) = a1;
    return Sub_006b7fb0(self);
}

// ----------------------------------------------------------------------------
// Address: 0x00632320 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00632320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00632320 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173();

    virtual void vf(unsigned int v);
    void Sub_00632320(FFrame_00632320& Stack, void* Result);
};
void Target_00632320::Sub_00632320(FFrame_00632320& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00632380 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H00632380 { void Sub_006b7fb0(); };
void __fastcall Sub_00632380(BYTE* self, void* _edx, int v) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x158) != v) {
        *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x158) = static_cast<BYTE>(v);
        reinterpret_cast<_H00632380*>(self)->Sub_006b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00633030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00633030 { void Sub_00633030(FFrame& Stack, unsigned int* Result); };
void Target_00633030::Sub_00633030(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x248 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x006332D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H006332D0 { void Sub_006b7fb0(); };
void __fastcall Sub_006332D0(BYTE* self, void* _edx, float a, float b) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x210) = b;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x214) = a;
    reinterpret_cast<_H006332D0*>(self)->Sub_006b7fb0();
}

// ----------------------------------------------------------------------------
// Address: 0x00633720 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Big { int a[9]; };
struct S {
    int f0;
    Big f4;
    Big __thiscall Target(int a2);
};
Big __thiscall S::Target(int a2) {
    return f4;
}

// ----------------------------------------------------------------------------
// Address: 0x00633760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00633760 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00633760 { void Sub_00633760(FFrame_00633760& Stack, unsigned int* Result); };
void Target_00633760::Sub_00633760(FFrame_00633760& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x294 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x006337A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0074f0c0(...);
extern int __cdecl Sub_00735d50(...);
int __cdecl Sub_006337A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0074f0c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00735d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006337D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9eb0(...);
extern int __cdecl Sub_006dd430(...);
int __cdecl Sub_006337D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9FED4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9eb0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_006dd430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8e30(...);
extern int __cdecl Sub_006dcdd0(...);
int __cdecl Sub_00633800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9FE5C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8e30(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_006dcdd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00682b00(...);
extern int __cdecl Sub_0067b510(...);
int __cdecl Sub_00633830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3B8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00682b00(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0067b510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00682d50(...);
extern int __cdecl Sub_00688550(...);
int __cdecl Sub_00633860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3BC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00682d50(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00688550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00633920(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00633980(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00633920(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x200);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006339B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088fb10(...);
extern int __cdecl Sub_00875020(...);
int __cdecl Sub_006339B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAC974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0088fb10(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00875020();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006339E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617530(...);
extern int __cdecl Sub_0061d390(...);
int __cdecl Sub_006339E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A99908);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617530(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0061d390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612eb0(...);
extern int __cdecl Sub_0061b5a0(...);
int __cdecl Sub_00633A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A99780);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612eb0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0061b5a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062be20(...);
extern int __cdecl Sub_0062a340(...);
int __cdecl Sub_00633A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A999CC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0062be20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0062a340();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00633A70 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00AA92A0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00633B20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_1a82ba0;
extern int g_Dword_1a9b3b8;
extern int g_Dword_1a999d4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00682b00(...);
extern int __cdecl Sub_0067b510(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00633B20()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    int core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3b8)
    {
        g_Dword_1a9b3b8 = Sub_00682b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0067b510();
    }
    Sub_00453830(g_Dword_1a9b3b8, g_Dword_1a999d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00633B80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00682b00(...);
extern int __cdecl Sub_0067b510(...);
int __fastcall Sub_00633B80(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9b3b8) == 0) {
        int res = Sub_00682b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9b3b8) = res;
        Sub_0067b510();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9b3b8);
}

// ----------------------------------------------------------------------------
// Address: 0x00633BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a999d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00633BC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a999d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00633DC0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00662f10(...);

struct _H662f10 { int Sub_00662f10(); };

int __fastcall Sub_00633DC0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H662f10*>((BYTE*)this_ptr + 0x3C)->Sub_00662f10();
    return !r;
}

// ----------------------------------------------------------------------------
// Address: 0x006343D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006343D0() { return 27892284; }

// ----------------------------------------------------------------------------
// Address: 0x00634510 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634510() { return 27892292; }

// ----------------------------------------------------------------------------
// Address: 0x00634540 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634540() { return 27892300; }

// ----------------------------------------------------------------------------
// Address: 0x00634550 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[3]; float mc; }; void __stdcall Sub_00634550(_S* s, float* out) { *out = s->mc; }

// ----------------------------------------------------------------------------
// Address: 0x006345A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006345A0() { return 27892308; }

// ----------------------------------------------------------------------------
// Address: 0x006345B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410(...);

struct VObj_006345B0 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void* Target(void* p); };
struct H00401410 { void __thiscall Sub_00401410(void* p, int n); };
void __fastcall Sub_006345B0(void* this_ptr, void* _edx, void* a1) {
    char* p = reinterpret_cast<char*>(this_ptr) + 0x10;
    void* obj = reinterpret_cast<VObj_006345B0*>(a1)->Target(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<H00401410*>(obj)->Sub_00401410(p, 4);
    reinterpret_cast<H00401410*>(obj)->Sub_00401410(p + 4, 4);
    reinterpret_cast<H00401410*>(obj)->Sub_00401410(p + 8, 4);
    reinterpret_cast<H00401410*>(obj)->Sub_00401410(p + 0xc, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00634700 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634700() { return 27892316; }

// ----------------------------------------------------------------------------
// Address: 0x00634710 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual int v2(int f8, int fc, float* out, Obj** a);
};
struct S {
    char pad[8];
    int f8;
    int fc;
    float f10;
    void __thiscall Target(Obj** a, float* out);
};
void __thiscall S::Target(Obj** a, float* out) {
    out[3] = 0.0f;
    out[2] = 0.0f;
    out[1] = 0.0f;
    out[0] = 0.0f;
    if (!(*a)->v2(f8, fc, out, a)) {
        *out = f10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00634760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00401410(void* ecx, void* a1, int a2);

void __fastcall Sub_00634760(void* this_ptr, void* _edx, void* a1)
{
    void* esi = this_ptr;
    void* vtable = *reinterpret_cast<void**>(a1);
    void* vfunc = reinterpret_cast<void**>(vtable)[0x20 / 4];

    void* result_eax = reinterpret_cast<void* (__thiscall*)(void*, void*)>(vfunc)(a1, reinterpret_cast<char*>(esi) + 0x8);

    void* arg_ptr = reinterpret_cast<char*>(esi) + 0x10;

    reinterpret_cast<void (__thiscall*)(void*, void*, int)>(Sub_00401410)(result_eax, arg_ptr, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x006347F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006347F0() { return 27892324; }

// ----------------------------------------------------------------------------
// Address: 0x00634930 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634930() { return 27892332; }

// ----------------------------------------------------------------------------
// Address: 0x006349E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006349E0() { return 27892340; }

// ----------------------------------------------------------------------------
// Address: 0x00634AC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634AC0() { return 27892348; }

// ----------------------------------------------------------------------------
// Address: 0x00634B30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634B30() { return 27892356; }

// ----------------------------------------------------------------------------
// Address: 0x00634E90 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634E90() { return 27892372; }

// ----------------------------------------------------------------------------
// Address: 0x00634F60 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00634F60() { return 27892380; }

// ----------------------------------------------------------------------------
// Address: 0x006350E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006350E0() { return 27892388; }

// ----------------------------------------------------------------------------
// Address: 0x006351B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006351B0() { return 27892396; }

// ----------------------------------------------------------------------------
// Address: 0x006352B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006352B0() { return 27892404; }

// ----------------------------------------------------------------------------
// Address: 0x006353E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006353E0() { return 27892412; }

// ----------------------------------------------------------------------------
// Address: 0x00635650 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00635650() { return 27892420; }

// ----------------------------------------------------------------------------
// Address: 0x00635730 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00635730() { return 27892428; }

// ----------------------------------------------------------------------------
// Address: 0x00635820 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00635820() { return 27892436; }

// ----------------------------------------------------------------------------
// Address: 0x00635910 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00635910() { return 27892444; }

// ----------------------------------------------------------------------------
// Address: 0x00635A20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00635A20() { return 27892452; }

// ----------------------------------------------------------------------------
// Address: 0x00635B00 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub58 { void* vftable[4]; };
struct Cls635B00 {
    unsigned char pad[0x58];
    Sub58* m58;
    float f5c, f60, f64, f68;
    int __thiscall fn_635b00(int a, int b, float* out, int d);
};
int __thiscall Cls635B00::fn_635b00(int a, int b, float* out, int d) {
    if (a == 0x5a && !b) {
        out[0] = f5c;
        out[1] = f60;
        out[2] = f64;
        out[3] = f68;
        return 1;
    }
    typedef int (__thiscall *Fn4)(Sub58*, int, int, float*, int);
    return ((Fn4)(*(void***)m58)[1])(m58, a, b, out, d);
}

// ----------------------------------------------------------------------------
// Address: 0x00635BE0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub58 { void* vftable[4]; };
struct Cls635BE0 {
    unsigned char pad[0x58];
    Sub58* m58;
    float f5c, f60, f64, f68;
    int __thiscall fn_635be0(int a, int b, float* out, int d);
};
int __thiscall Cls635BE0::fn_635be0(int a, int b, float* out, int d) {
    if (a == 0x34d && !b) {
        out[0] = f5c;
        out[1] = f60;
        out[2] = f64;
        out[3] = f68;
        return 1;
    }
    typedef int (__thiscall *Fn4)(Sub58*, int, int, float*, int);
    return ((Fn4)(*(void***)m58)[1])(m58, a, b, out, d);
}

// ----------------------------------------------------------------------------
// Address: 0x00635E10 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct _GM64_00635E10 { virtual void v0(); virtual void* Malloc(unsigned int, unsigned int); };
void __cdecl Init_004050f0();
struct _GObj64_00635E10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190(void*);
};
struct _B64_00635E10 { int pad; _B64_00635E10() : pad(0) {} };
struct _H64_00635E10 : _B64_00635E10 { virtual void v0(); };
void** __stdcall Sub_00635E10(void** out, int unused) {
    _GM64_00635E10* gm = *reinterpret_cast<_GM64_00635E10**>(0x19f29a4);
    volatile int dummy = 0;
    if (!gm) { Init_004050f0(); gm = *reinterpret_cast<_GM64_00635E10**>(0x19f29a4); }
    void* raw = gm->Malloc(8, 8);
    void* p = raw ? (reinterpret_cast<BYTE*>(new (raw) _H64_00635E10()) + 8) : 0;
    *out = p;
    if (p) (*reinterpret_cast<_GObj64_00635E10**>(0x1a942b0))->v190(p);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00636680 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00636680(void* this_ptr, void* _edx) {
    volatile int f = 0;
    *reinterpret_cast<DWORD*>(this_ptr) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00636AC0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Malloc {
    virtual void v0();
    virtual void* Malloc_(int sz, int align);
};
extern "C" void __cdecl GCreateMalloc();
void __stdcall Target(int a, int b, int c, int d, void** out) {
    void* p = *(void**)0x1a99da0;
    if (!p) {
        Malloc* m = *(Malloc**)0x19f29a4;
        if (!m) {
            GCreateMalloc();
            m = *(Malloc**)0x19f29a4;
        }
        p = m->Malloc_(0x400000, 8);
        *(void**)0x1a99da0 = p;
    }
    *out = p;
}

// ----------------------------------------------------------------------------
// Address: 0x00636C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00636C00() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1aaa8e8) == 0) {
        int eax = Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aaa8e8) = eax;
        Sub_00781a00();
    }

    int eax = *reinterpret_cast<int*>(0x1a999e8);
    int ecx = *reinterpret_cast<int*>(0x1aaa8e8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00637750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006da030(...);
extern int __cdecl Sub_006eb840(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00637750() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a9fedc) == 0) {
        int eax = Sub_006da030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fedc) = eax;
        Sub_006eb840();
    }

    int eax = *reinterpret_cast<int*>(0x1a999f4);
    int ecx = *reinterpret_cast<int*>(0x1a9fedc);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006377B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006377B0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a9ff70) == 0) {
        int eax = Sub_006b7630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff70) = eax;
        Sub_006a8360();
    }

    int eax = *reinterpret_cast<int*>(0x1a999f8);
    int ecx = *reinterpret_cast<int*>(0x1a9ff70);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006378D0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_006378d0(unsigned int* p, int b) { *p = (*p & 0xfe000800u) | 0x800u; }

// ----------------------------------------------------------------------------
// Address: 0x00637C60 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0(...);

struct H6b { void __thiscall Sub_006b7fb0(); };
struct S { char pad[0x54]; unsigned int f54; char pad2[0xe8]; int f140; int f144; };
void __fastcall Sub_00637C60(void* this_ptr, void* _edx, int a1) {
    S* s = reinterpret_cast<S*>(this_ptr);
    int old = s->f140;
    if (a1 != old) {
        if (s->f54 & 1) s->f144 = old;
        s->f140 = a1;
        if (s->f54 & 1) reinterpret_cast<H6b*>(this_ptr)->Sub_006b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00638050 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_638 { float x, y, z; };
struct Obj_638 {
    unsigned char p0[0x78];
    Vec3_638 v;
    __declspec(noinline) Vec3_638 __thiscall Sub_00638050();
};
__declspec(noinline) Vec3_638 __thiscall Obj_638::Sub_00638050() {
    Vec3_638 r;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0063B410 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006c75b0(void* this_ptr);
void __fastcall Sub_0063B410(void* this_ptr, void* _edx) {
    void* esi = *reinterpret_cast<void**>(this_ptr);
    if (esi) {
        Sub_006c75b0(esi);
        void* ecx = *reinterpret_cast<void**>(0x19f29a4);
        if (!ecx) {
            Init_004050f0();
            ecx = *reinterpret_cast<void**>(0x19f29a4);
        }
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
    *reinterpret_cast<void**>(this_ptr) = nullptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0063B620 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8e30(...);
extern int __cdecl Sub_006dcdd0(...);
extern int g_GlobalObj_01a9fe5c;

int __cdecl Sub_0063B620(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_GlobalObj_01a9fe5c == 0) {
        g_GlobalObj_01a9fe5c = Sub_006d8e30(L"Engine");
        Sub_006dcdd0();
        if (g_GlobalObj_01a9fe5c == 0) {
            return param_1;
        }
    }
    int local_4 = *(int *)(param_1 + 0x34);
    while (1) {
        if (local_4 == 0) {
            break;
        }
        if (local_4 == g_GlobalObj_01a9fe5c) {
            return param_1;
        }
        local_4 = *(int *)(local_4 + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063B680 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062be20(...);
extern int __cdecl Sub_0062a340(...);
extern int g_GlobalObj_01a999cc;

int __cdecl Sub_0063B680(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_GlobalObj_01a999cc == 0) {
        g_GlobalObj_01a999cc = Sub_0062be20(L"Engine");
        Sub_0062a340();
        if (g_GlobalObj_01a999cc == 0) {
            return param_1;
        }
    }
    int local_4 = *(int *)(param_1 + 0x34);
    while (1) {
        if (local_4 == 0) {
            break;
        }
        if (local_4 == g_GlobalObj_01a999cc) {
            return param_1;
        }
        local_4 = *(int *)(local_4 + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063B6E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0063B6E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x169e270;
        *(volatile DWORD*)((char*)p + 0x48) = 0x169e23c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0063B710 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0063B710(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x169e480;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x169e44c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0063B740 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0063B740(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile DWORD*>(a1) = 0x16725a8;
        *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0063BB40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0063BB40() { return 27892276; }

// ----------------------------------------------------------------------------
// Address: 0x0063BB50 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410(...);

struct Archive_0063BB50 {
    void Sub_00401410(void* data, int len);
    virtual void v0();
    virtual void v1(void* data, int len);
};
struct S_0063BB50 { char pad[8]; int a8, ac, a10, a14, a18; void Sub_0063BB50(Archive_0063BB50* ar); };
void S_0063BB50::Sub_0063BB50(Archive_0063BB50* ar) {
    int* p = &a8;
    ar->Sub_00401410(p, 4);
    ar->Sub_00401410(p + 1, 4);
    ar->Sub_00401410(p + 2, 4);
    ar->Sub_00401410(p + 3, 4);
    ar->v1(&a18, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x0063BBB0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0063BBB0(BYTE* self, void* _edx, DWORD unused, float* out) {
    out[0] = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 8);
    out[1] = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xc);
    out[2] = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x10);
    out[3] = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x14);
}

// ----------------------------------------------------------------------------
// Address: 0x0063BD00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void v0();
    virtual void* __thiscall Malloc(unsigned int Count, unsigned int Alignment);
};

int __cdecl Sub_0063BD00() {
    FMalloc* m = *(FMalloc**)0x19f29a4;
    if (!m) {
        Init_004050f0();
        m = *(FMalloc**)0x19f29a4;
    }
    void* p = m->Malloc(8, 8);
    if (p) {
        *(DWORD*)((char*)p + 4) = 0;
        *(DWORD*)p = 0x169e6d0;
        return (int)p;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BD40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BD40() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x20, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e6ec;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BD80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BD80() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x14, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e708;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BED0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BED0()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 16, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E76C;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BF10 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BF10()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }

    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 0xC, 8);

    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E788;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BF50 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BF50()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }

    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[4 / 4]
    )(v1, 0xC, 8);

    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E7A4;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BF90 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BF90() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x14, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e7c0;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063BFE0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063BFE0()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }

    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 0xC, 8);

    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E828;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C020 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C020() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x14, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e844;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C070 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C070() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e860;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C0C0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C0C0() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e87c;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C110 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C110()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 12, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E898;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C220 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_0063C220(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_0063C220(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C260 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C260()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 12, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E8D0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C2A0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C2A0()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 12, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E8EC;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C2E0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C2E0()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 12, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E908;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C320 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C320() {
    void** vtbl = *(void***)0x19f29a4;
    if (!vtbl) {
        Init_004050f0();
        vtbl = *(void***)0x19f29a4;
    }
    void* obj = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(vtbl))[1](vtbl, 0x10, 8);
    if (obj) {
        *(DWORD*)((char*)obj + 4) = 0;
        *(DWORD*)obj = 0x169e924;
        *(DWORD*)((char*)obj + 8) = 0;
        *(DWORD*)((char*)obj + 0xc) = 0;
        return (int)obj;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063C420 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0063C420()
{
    void* v1 = *reinterpret_cast<void**>(0x19F29A4);
    if (!v1)
    {
        Init_004050f0();
        v1 = *reinterpret_cast<void**>(0x19F29A4);
    }
    
    void* result = reinterpret_cast<void*(__thiscall*)(void*, unsigned int, unsigned int)>(
        (*reinterpret_cast<void***>(v1))[1]
    )(v1, 12, 8);
    
    if (result)
    {
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 4) = 0;
        *reinterpret_cast<DWORD*>(result) = 0x169E940;
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(result) + 8) = 0;
        return reinterpret_cast<int>(result);
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0063CEC0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern BYTE __stdcall Sub_0063cd70(DWORD);
int __stdcall Sub_0063CEC0(DWORD a) { return Sub_0063cd70(a) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x0063CEE0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern BYTE __stdcall Sub_0063cd70(DWORD);
int __stdcall Sub_0063CEE0(DWORD a) { return Sub_0063cd70(a) == 2; }

// ----------------------------------------------------------------------------
// Address: 0x0063CF00 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern BYTE __stdcall Sub_0063cd70(DWORD);
int __stdcall Sub_0063CF00(DWORD a) { return Sub_0063cd70(a) == 1; }

// ----------------------------------------------------------------------------
// Address: 0x0063EBB0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0063EBB0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa0);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa0) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0063F210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999ec;
extern void* g_Dword_1a999f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_63da20(...);
extern int __cdecl Sub_636c70(...);
extern int __cdecl Sub_453830(...);
void Sub_0063F210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999ec) {
        g_Dword_1a999ec = reinterpret_cast<void*>(Sub_63da20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_636c70();
    }
    Sub_453830(g_Dword_1a999ec, g_Dword_1a999f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006402F0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub28 { unsigned char pad[0x28]; void* m28; };
Sub28* __cdecl fn_63b680(void* r);
struct Cls6402F0 {
    void* vftable[0xc0];
    void __thiscall fn_640260(void* a);
    void __thiscall fn_6402f0(void* a);
};
void __thiscall Cls6402F0::fn_6402f0(void* a) {
    typedef void* (__thiscall *Fn2D4)(Cls6402F0*, void*);
    void* r = ((Fn2D4)(*(void***)this)[0x2d4 / 4])(this, a);
    if (r) {
        Sub28* s = fn_63b680(r);
        if (s && s->m28 == this) return;
    }
    fn_640260(a);
}

// ----------------------------------------------------------------------------
// Address: 0x006404B0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081EA40();

int* __cdecl Sub_0081EA40(int four, char* p);
void __cdecl Target(int a1, char* a2) {
    char* q = a2 + 0x80;
    int* p = Sub_0081EA40(4, q);
    if (p) *p = 0;
    if (a1 == 2) {
        p = Sub_0081EA40(4, q);
        if (p) *p = 3;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00640BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __stdcall Sub_004af2e0(void* a1, int a2);

int __fastcall Sub_00640BC0(void* this_ptr, void* _edx, void* a1)
{
    volatile int f = 0;
    void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x90);
    
    // The assembly uses the original 'this' pointer (ecx) to load the member at 0x90,
    // but the call at 0x640bd8 uses the loaded value as the new 'this' (ecx) for the call.
    // The function then returns the original a1 (esi).
    
    reinterpret_cast<void(__thiscall*)(void*, void*, int)>(Sub_004af2e0)(ecx_val, a1, 0);
    
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00642240 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4867b0(const char*, const char*, int, const char*);
struct Arr642 {
    int* Data;
    int Num;
};
struct Sub4 {
    void __thiscall fn_db8ea0(int* p);
};
struct Cls642240 {
    int pad0;
    Sub4 m4;
    void __thiscall Sub_00642240(Arr642* a);
};
void __thiscall Cls642240::Sub_00642240(Arr642* a) {
    for (int i = 0; i < a->Num; i++) {
        if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
            fn_4867b0((const char*)0x016540B8, (const char*)0x016540E4, 0x263, (const char*)0x01653DD8);
        }
        m4.fn_db8ea0(&a->Data[i]);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00642F40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B7930();
extern int __cdecl Sub_00ACF920();
extern int __cdecl Sub_011F63B0();

struct H2 { void __thiscall Sub_011F63B0(void* p); };
struct H { char* __thiscall Sub_00ACF920(int z); };
struct S {
    void __thiscall Sub_006B7930();
    void __thiscall Target();
};
void __thiscall S::Target() {
    Sub_006B7930();
    H* p = *(H**)0x1aae044;
    if (p) {
        S* self = this;
        ((H2*)(p->Sub_00ACF920(0) + 0x2fc))->Sub_011F63B0(&self);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00644000 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00644000(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x120);
}

// ----------------------------------------------------------------------------
// Address: 0x00644010 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_96cf80(int a, void* p20, int me0, float f1, float f2, int b);
struct Cls644010 {
    unsigned char pad[0x20];
    int m20;
    unsigned char pad2[0x9a];
    unsigned char bbe;
    unsigned char pad3[0x21];
    int me0;
    float fe4;
    void __thiscall fn_644010(int a, int unused, int b, int unused2);
};
void __thiscall Cls644010::fn_644010(int a, int unused, int b, int unused2) {
    if ((int)bbe == b) {
        fn_96cf80(a, &m20, me0, fe4 * *(const float*)0x1656cd4, 1.0f, b);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006441E0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006441E0(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0xF0);
}

// ----------------------------------------------------------------------------
// Address: 0x006442C0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006442C0(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0xE0);
}

// ----------------------------------------------------------------------------
// Address: 0x00644B60 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _DummyArr {
    int Data;
    int Num;
    int Max;
    _DummyArr() : Data(0), Num(0), Max(0) {}
    ~_DummyArr() {
        if (Data) {
            *reinterpret_cast<int*>(Data) = 0;
        }
    }
};

int __fastcall Sub_00644B60(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x5c);
    if (val != 0) {
        return val + 0x128;
    }
    static _DummyArr s_empty;
    return reinterpret_cast<int>(&s_empty);
}

// ----------------------------------------------------------------------------
// Address: 0x00645A00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj1C { void* vftable[0x10]; };
struct Struct64 { int m0, m4, m8, mc; };
Obj1C* __cdecl fn_d3ae30(void* a, int* p);
void __cdecl fn_645a00(void* a, Struct64* s) {
    Obj1C* o = fn_d3ae30(a, &s->mc);
    typedef Obj1C* (__thiscall *Fn1C)(Obj1C*, int*);
    o = ((Fn1C)(*(void***)o)[0x1c / 4])(o, &s->m4);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &s->m8);
}

// ----------------------------------------------------------------------------
// Address: 0x00646030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_643d50(...);

struct Dispatcher_00646030 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00646030 {
    void Sub_643d50();
    void* Sub_00646030(unsigned char flags);
};
void* Target_00646030::Sub_00646030(unsigned char flags) {
    Sub_643d50();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00646030*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006461C0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006434B0(...);
struct _H567490 { void Sub_006434B0(); };
void* __fastcall Sub_006461C0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_006434B0();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00646330 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b257c0();

struct _T00646330 { void __thiscall Sub_00b257c0(int a); };
struct _H00646330 { void __thiscall Sub_00646330(int a); };
void __thiscall _H00646330::Sub_00646330(int a) {
    reinterpret_cast<_T00646330*>(reinterpret_cast<BYTE*>(this) + 0x94)->Sub_00b257c0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00646CF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645ed0(...);

struct s_646cf0_1 {
    void Sub_00645ed0();
};

void __cdecl Sub_00646CF0(struct s_646cf0_1* a1) {
    if (a1) {
        a1->Sub_00645ed0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00646D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00646d10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00646D80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00646d10(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00646E20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00646dc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00646E20(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00646dc0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00646EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00646e60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00646EC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00646e60(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 544);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00647140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006470e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00647140(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006470e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006471E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef int(__fastcall* t_Sub_00647180)(void* this_ptr, void* _edx);
typedef void(__cdecl* t_Sub_004ac1d0)(void* ptr, int size);

extern "C" {
    int __fastcall Sub_00647180(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006471E0(void* this_ptr, void* _edx, int a1)
{
    Sub_00647180(this_ptr, _edx);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 544);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00647800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00647790(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00647800(void* this_ptr, void* _edx, int a1)
{
    Sub_00647790(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x220);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00647B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00647b10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00647B70(void* this_ptr, void* _edx, int a1)
{
    Sub_00647b10(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x210);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00648820 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b256b0();

struct _H00648820 { void Sub_00b256b0(BYTE*); };
void __fastcall Sub_00648820(BYTE* self, void* _edx, BYTE* arg) {
    reinterpret_cast<_H00648820*>(reinterpret_cast<BYTE*>(self) + 0x98)->Sub_00b256b0(arg + 0x38);
}

// ----------------------------------------------------------------------------
// Address: 0x00648990 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b256b0();

struct _H00648990 { void Sub_00b256b0(BYTE*); };
void __fastcall Sub_00648990(BYTE* self, void* _edx, BYTE* arg) {
    reinterpret_cast<_H00648990*>(reinterpret_cast<BYTE*>(self) + 0x94)->Sub_00b256b0(arg + 0x38);
}

// ----------------------------------------------------------------------------
// Address: 0x00648CF0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00646C40(...);
struct _H567490 { void Sub_00646C40(); };
void* __fastcall Sub_00648CF0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00646C40();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00648EE0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_00648EE0(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x00649680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00649680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16a1d50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00649AD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a999dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00649AD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a999dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00649D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a999e4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00649D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_00647ea0(L"Engine"));
        Sub_006377b0();
    }
    Sub_00453830(g_Dword_1a999f8, g_Dword_1a999e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064A230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a999fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064A230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a999fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064A410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064A410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064A5F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0064A5F0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a999f8) == 0) {
        int eax = Sub_00647ea0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a999f8) = eax;
        Sub_006377b0();
    }

    int eax = *reinterpret_cast<int*>(0x1a99a10);
    int ecx = *reinterpret_cast<int*>(0x1a999f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0064A710 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064A710() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064A830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064A830() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AA10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064AA10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AB30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064AB30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AC50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064AC50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AD70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0064AD70() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(0x1653c4c);
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a999f8) == 0) {
        int eax = Sub_00647ea0(0x1653c58);
        *reinterpret_cast<int*>(0x1a999f8) = eax;
        Sub_006377b0();
    }

    int eax = *reinterpret_cast<int*>(0x1a99a2c);
    int ecx = *reinterpret_cast<int*>(0x1a999f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AE90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a99a30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064AE90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a99a30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064AF30 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00648740(void* this_ptr);
int __cdecl Sub_0064AF30()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xe4, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00648740(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0064B590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a350(...);
extern int __cdecl Sub_0064a410(...);
int __cdecl Sub_0064B590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A99A08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0064a350(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0064a410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0064B5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a770(...);
extern int __cdecl Sub_0064a830(...);
int __cdecl Sub_0064B5C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A99A18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0064a770(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0064a830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0064B5F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649dc0(...);
extern int __cdecl Sub_00636c00(...);
int __cdecl Sub_0064B5F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A999E8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00649dc0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00636c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0064CDE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0064a170(...);
extern int __cdecl Sub_0064a230(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0064CDE0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a999fc) == 0) {
        int eax = Sub_0064a170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a999fc) = eax;
        Sub_0064a230();
    }

    int eax = *reinterpret_cast<int*>(0x1a99a00);
    int ecx = *reinterpret_cast<int*>(0x1a999fc);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0064CE40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a99a08;
extern void* g_Dword_1a99a0c;
extern void* g_Dword_1a99a10;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0064a350(...);
extern int __cdecl Sub_0064a410(...);
extern int __cdecl Sub_00453830(...);
void Sub_0064CE40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a99a08) {
        g_Dword_1a99a08 = reinterpret_cast<void*>(Sub_0064a350(L"Engine"));
        Sub_0064a410();
    }
    Sub_00453830(g_Dword_1a99a08, g_Dword_1a99a0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064CEA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0064a770(...);
extern int __cdecl Sub_0064a830(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0064CEA0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a99a18) == 0) {
        int eax = Sub_0064a770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a18) = eax;
        Sub_0064a830();
    }

    int eax = *reinterpret_cast<int*>(0x1a99a1c);
    int ecx = *reinterpret_cast<int*>(0x1a99a18);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0064CF00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0064a770(...);
extern int __cdecl Sub_0064a830(...);
int __fastcall Sub_0064CF00(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A99A18) == 0) {
        int res = Sub_0064a770(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A99A18) = res;
        Sub_0064a830();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A99A18);
}

// ----------------------------------------------------------------------------
// Address: 0x0064E760 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a99a00;
extern void* g_Dword_1a99a04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_637810(...);
extern int __cdecl Sub_64cde0(...);
extern int __cdecl Sub_453830(...);
void Sub_0064E760() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a99a00) {
        g_Dword_1a99a00 = reinterpret_cast<void*>(Sub_637810(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_64cde0();
    }
    Sub_453830(g_Dword_1a99a00, g_Dword_1a99a04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0064E7D0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081EA40(...);
extern int __cdecl Sub_00571C20(...);
void Sub_0064E7D0(int a, void* b) {
    int* p = reinterpret_cast<int*>(Sub_0081EA40(4, reinterpret_cast<char*>(b) + 0x80));
    if (p) *p = 0;
    if (a == 2) {
        int* q = reinterpret_cast<int*>(Sub_0081EA40(4, reinterpret_cast<char*>(b) + 0x80));
        if (q) *q = 3;
    }
    Sub_00571C20(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0064E820 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081EA40(...);
extern int __cdecl Sub_00571CE0(...);
void Sub_0064E820(int a1, void* a2) {
    void* v1 = a2;
    int* v2 = reinterpret_cast<int*>(Sub_0081EA40(4, reinterpret_cast<char*>(v1) + 0x80));
    if (v2) *v2 = 0;
    if (a1 == 2) {
        int* v3 = reinterpret_cast<int*>(Sub_0081EA40(4, reinterpret_cast<char*>(v1) + 0x80));
        if (v3) *v3 = 3;
    }
    Sub_00571CE0(a1, v1);
}

