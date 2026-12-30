// Auto-exported verified 100% MSVC 2010 matches for Slice_52 (180 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00DC6340 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00dc62a0(void*);
void __stdcall Sub_00DC6340(void* a1) {
    if (a1) Sub_00dc62a0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC82B0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00560c10();

struct _B00DC82B0 { void __thiscall Sub_00560c10(); };
void __cdecl Sub_00DC82B0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00DC82B0*>(a1)->Sub_00560c10();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17a35a8;
        p[60 / 4] = 0x17a3570;
        p[64 / 4] = 0x17a3568;
        p[68 / 4] = 0x17a3544;
        p[392 / 4] = 0x17a3538;
        p[396 / 4] = 0x17a350c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8300 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DC4B40(void* this_ptr);
}

void __cdecl Sub_00DC8300(void* a1) {
    if (a1 != 0) {
        Sub_00DC4B40(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8350 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC8350(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a42f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8370 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DC4F10(void* this_ptr);
}

void __cdecl Sub_00DC8370(void* a1) {
    if (a1 != 0) {
        Sub_00DC4F10(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8390 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_aa7b50(...);

struct Target_00DC8390 {
    void Sub_aa7b50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00DC8390(Target_00DC8390* a1) {
    if (a1) {
        a1->Sub_aa7b50();
        a1->vtbl = 0x17a4940;
        a1->f_3c = 0x17a490c;
        a1->f_40 = 0x17a4904;
        a1->f_44 = 0x17a48e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC83C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_aa7b50(...);

struct Target_00DC83C0 {
    void Sub_aa7b50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00DC83C0(Target_00DC83C0* a1) {
    if (a1) {
        a1->Sub_aa7b50();
        a1->vtbl = 0x17a4de8;
        a1->f_3c = 0x17a4db0;
        a1->f_40 = 0x17a4da8;
        a1->f_44 = 0x17a4d84;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC83F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC83F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a5228;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DC8410(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a5378;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8440 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00DC8440(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x18781d8;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x18781a4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8470 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010();

struct _B00DC8470 { void __thiscall Sub_00ac9010(); };
void __cdecl Sub_00DC8470(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00DC8470*>(a1)->Sub_00ac9010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x179e440;
        p[0 / 4] = 0x17a5d50;
        p[60 / 4] = 0x17a5d18;
        p[64 / 4] = 0x17a5d10;
        p[68 / 4] = 0x17a5cec;
        p[392 / 4] = 0x17a5cc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC84C0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00DC84C0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17a6238;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17a6200;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC8FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fb8;
extern void* g_Dword_1ac4fc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc61e0(...);
extern int __cdecl Sub_da85f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC8FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fb8) {
        g_Dword_1ac4fb8 = reinterpret_cast<void*>(Sub_dc61e0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da85f0();
    }
    Sub_453830(g_Dword_1ac4fb8, g_Dword_1ac4fc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fb8;
extern void* g_Dword_1ac4fc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc61e0(...);
extern int __cdecl Sub_da85f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fb8) {
        g_Dword_1ac4fb8 = reinterpret_cast<void*>(Sub_dc61e0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da85f0();
    }
    Sub_453830(g_Dword_1ac4fb8, g_Dword_1ac4fc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC90A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dc61e0(...);
extern int __cdecl Sub_00da85f0(...);
int __fastcall Sub_00DC90A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4fb8) == 0) {
        int res = Sub_00dc61e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4fb8) = res;
        Sub_00da85f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4fb8);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC90E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fb8;
extern void* g_Dword_1ac5010;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc61e0(...);
extern int __cdecl Sub_da85f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC90E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fb8) {
        g_Dword_1ac4fb8 = reinterpret_cast<void*>(Sub_dc61e0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da85f0();
    }
    Sub_453830(g_Dword_1ac4fb8, g_Dword_1ac5010, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC99F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac5080;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dc3800(...);
extern int __cdecl Sub_00dc7390(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DC99F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_00dc3800(L"GearboxFramework"));
        Sub_00dc7390();
    }
    Sub_00453830(g_Dword_1ac507c, g_Dword_1ac5080, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9A50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dc3800(...);
extern int __cdecl Sub_00dc7390(...);
int __fastcall Sub_00DC9A50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac507c) == 0) {
        int res = Sub_00dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac507c) = res;
        Sub_00dc7390();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac507c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac5084;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac5084, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac509c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac509c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac50a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac50a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9BB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac50a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9BB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac50a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9C10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac50ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9C10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac50ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac50b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9C70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac50b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC9CD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1ac50b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00DC9CD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1ac50b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCA300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dca290(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCA300(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dca290(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCB840 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc6490(...);
extern int __cdecl Sub_00dc9040(...);
extern int DAT_01ac4fc4;

int __cdecl Sub_00DCB840(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac4fc4 == 0) {
            DAT_01ac4fc4 = Sub_00dc6490(L"GearboxFramework");
            Sub_00dc9040();
            if (DAT_01ac4fc4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac4fc4) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DCBA10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcb9a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCBA10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcb9a0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x8C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCBE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcbc70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCBE40(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00dcbc70(esi);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xec);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCBE70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DCBE70(void* a1) {
    if (a1 != 0) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a68c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCBFE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcbf80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCBFE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcbf80(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x108);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCCD60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCCD60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a6a38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCCD80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCCD80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a6bb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCCE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dccda0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCCE40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dccda0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xB4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCCED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcce70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCCED0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcce70(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD030 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCD030(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a6d10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD050 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DCD050(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x166bf28;
        p[0] = 0x17a6ed0;
        p[0x48 / 4] = 0x17a6e9c;
        p[0x60 / 4] = 0;
        p[0x64 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcd0a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCD110(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcd0a0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xF4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD240 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d34c00();

struct _Sub { void __thiscall Sub_00d34c00(int*, int, int); }; struct _H { int pad[133]; _Sub* m214; int m218; int* __thiscall Sub_00dcd240(int* out); }; int* __thiscall _H::Sub_00dcd240(int* out) { m214->Sub_00d34c00(out, m218, 1); return out; }

// ----------------------------------------------------------------------------
// Address: 0x00DCD270 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCD270(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a7150;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD290 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCD290(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a72a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD2B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00DCD2B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17A7430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD360 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DCD2E0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00DCD360(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00DCD2E0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcd390(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCD400(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcd390(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x370);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD560 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DCD560(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x108);
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xdc);
    
    eax = eax + eax * 2 + 0x24;
    eax = ecx + eax * 2;
    eax = eax + eax;
    eax = eax + eax;
    
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5040;
extern void* g_Dword_1ac5044;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dccb30(...);
extern int __cdecl Sub_db56a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DCD830() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5040) {
        g_Dword_1ac5040 = reinterpret_cast<void*>(Sub_dccb30(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_db56a0();
    }
    Sub_453830(g_Dword_1ac5040, g_Dword_1ac5044, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCD890 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dccb30(...);
extern int __cdecl Sub_00db56a0(...);
int __fastcall Sub_00DCD890(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5040) == 0) {
        int res = Sub_00dccb30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5040) = res;
        Sub_00db56a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5040);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCDDD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCDDD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a77d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCDDF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCDDF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a79a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCDE10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCDE10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a7b78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCDEE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcde30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCDEE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcde30(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xCC);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCE360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dce190(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCE360(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dce190(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x768);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCE440 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DCD140(void* this_ptr);
}

void __cdecl Sub_00DCE440(void* a1) {
    if (a1 != 0) {
        Sub_00DCD140(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCE460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dce3d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCE460(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dce3d0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2A0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCE490 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DCE490(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x17a8068;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17a804c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCEB40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac50c0;
extern void* g_Dword_1ac50c8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dcda90(...);
extern int __cdecl Sub_dac4d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DCEB40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac50c0) {
        g_Dword_1ac50c0 = reinterpret_cast<void*>(Sub_dcda90(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dac4d0();
    }
    Sub_453830(g_Dword_1ac50c0, g_Dword_1ac50c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCEBA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dcda90(...);
extern int __cdecl Sub_00dac4d0(...);
int __fastcall Sub_00DCEBA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac50c0) == 0) {
        int res = Sub_00dcda90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac50c0) = res;
        Sub_00dac4d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac50c0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCEBE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac50c0;
extern void* g_Dword_1ac50cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dcda90(...);
extern int __cdecl Sub_dac4d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DCEBE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac50c0) {
        g_Dword_1ac50c0 = reinterpret_cast<void*>(Sub_dcda90(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dac4d0();
    }
    Sub_453830(g_Dword_1ac50c0, g_Dword_1ac50cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCED90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dced20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCED90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dced20(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x6B0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCEDC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DCEDC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a8470;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCF080 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DCDF10(void* this_ptr);
}

void __cdecl Sub_00DCF080(void* a1) {
    if (a1 != 0) {
        Sub_00DCDF10(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DCF0A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dcedf0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DCF0A0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00dcedf0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x138);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DCF0D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00DCDFD0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00DD1360 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00a584a0(void* a1);

void __cdecl Sub_00DD1360(void* a1) {
    if (a1) {
        Sub_00a584a0(a1);
        *reinterpret_cast<unsigned int*>(a1) = 0x17a8fd8;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x48) = 0x17a8fa0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x21c) = 0x17a8f84;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD1510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DD1400(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DD1510(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DD1400(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x230);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD1F00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac50d0;
extern void* g_Dword_1ac5074;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd0c80(...);
extern int __cdecl Sub_dac840(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD1F00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac50d0) {
        g_Dword_1ac50d0 = reinterpret_cast<void*>(Sub_dd0c80(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dac840();
    }
    Sub_453830(g_Dword_1ac50d0, g_Dword_1ac5074, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD1F60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dd0c80(...);
extern int __cdecl Sub_00dac840(...);
int __fastcall Sub_00DD1F60(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac50d0) == 0) {
        int res = Sub_00dd0c80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac50d0) = res;
        Sub_00dac840();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac50d0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD3040 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd0960(...);
extern int __cdecl Sub_00dcb030(...);
extern int DAT_01ac5060;

int __cdecl Sub_00DD3040(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5060 == 0) {
            DAT_01ac5060 = Sub_00dd0960(L"GearboxFramework");
            Sub_00dcb030();
            if (DAT_01ac5060 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac5060) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD30A0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010();

struct _B00DD30A0 { void __thiscall Sub_00ac9010(); };
void __cdecl Sub_00DD30A0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00DD30A0*>(a1)->Sub_00ac9010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x179e440;
        p[0 / 4] = 0x17a9678;
        p[60 / 4] = 0x17a9640;
        p[64 / 4] = 0x17a9638;
        p[68 / 4] = 0x17a9614;
        p[392 / 4] = 0x17a95f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD41D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DD21E0();

struct Sub_00DD41D0 {
    char p1[0x40]; int m40;
    char p2[0xf4]; int m138; int m13c;
    void __thiscall Sub_00DD21E0(int b, int c);
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_00DD41D0::f(int a, int b, int c) {
    m138 = a;
    m13c = b;
    m40 = c;
    Sub_00DD21E0(b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD4200 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd1e40(...);
extern int __cdecl Sub_00dd1f00(...);
extern int DAT_01ac5074;

int __cdecl Sub_00DD4200(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5074 == 0) {
            DAT_01ac5074 = Sub_00dd1e40(L"GearboxFramework");
            Sub_00dd1f00();
            if (DAT_01ac5074 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac5074) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD45A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd30f0(...);
extern int __cdecl Sub_00da7310(...);
extern int DAT_01ac4f74;

int __cdecl Sub_00DD45A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac4f74 == 0) {
            DAT_01ac4f74 = Sub_00dd30f0(L"GearboxFramework");
            Sub_00da7310();
            if (DAT_01ac4f74 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac4f74) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD4B00 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_00DD4B00(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00DD4C40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DD4BE0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DD4C40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DD4BE0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xb4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5390 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DD5390 { int val; void Sub_00DD5390(); }; void T_00DD5390::Sub_00DD5390() { val = 24818308; }

// ----------------------------------------------------------------------------
// Address: 0x00DD56E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dd5680(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DD56E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00dd5680(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5710 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac51f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD5710()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac51f0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac5200;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD5770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac5200, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD57D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5204;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD57D0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac5204, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD59A0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD59A0(void* this_ptr, void* _edx, float* a1)
{
    if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x54) & 1) != 0)
    {
        a1[0] = *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x48);
        a1[1] = *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x4c);
        a1[2] = *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x50);
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD59D0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD59D0(void* this_ptr, void* _edx) {
    unsigned int eax = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x3c);
    if (eax) {
        eax = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(eax) + 0x3c);
        eax >>= 1;
        eax &= 1;
    } else {
        eax = 1;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5A50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5208;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD5A50()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac5208, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5AB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac520c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD5AB0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac520c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5D60 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { int x, y, z; };
struct Sub_00DD5D60 {
    char pad[0x40];
    float m40;
    _V m44;
    void __thiscall f();
};
void __thiscall Sub_00DD5D60::f() {
    m40 = 0.0f;
    _V v; v.x = 0; v.y = 0; v.z = 0;
    m44 = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD5D90 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { int x, y, z; };
struct Sub_00DD5D90 {
    char pad[0x40];
    _V m40;
    float m4c, m50, m54;
    void __thiscall f();
};
void __thiscall Sub_00DD5D90::f() {
    _V v; v.x = 0; v.y = 0; v.z = 0;
    m40 = v;
    m4c = 0.0f; m50 = 0.0f; m54 = 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD69D0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD69D0(void* this_ptr, void* _edx) {
    DWORD* ptr = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x204);
    if (*ptr) {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(*ptr) + 0xcc);
    } else {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xcc);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6A00 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00DD6A00(void* self, void* _edx, DWORD* a1) {
    *(DWORD*)((BYTE*)self + 0x40) = a1[0];
    *(DWORD*)((BYTE*)self + 0x44) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6AB0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD6AB0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x54) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6AE0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006b7f00(void* param_1);

void __fastcall Sub_00DD6AE0(void* this_ptr, void* _edx) {
    void** v1 = (void**)((BYTE*)this_ptr + 0x54);
    void* v2 = *v1;
    if (v2) {
        Sub_006b7f00(v2);
        *v1 = 0;
    }
    Sub_006b7f00(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6B00 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD6B00(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x74) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6C60 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00DD6C60()
{
    int result = (*reinterpret_cast<int*>(0x1AC5278) == 0);
    *reinterpret_cast<int*>(0x1AC5278) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6C90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac527c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD6C90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac527c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6CF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1ac5280;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD6CF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1ac5280, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac5284;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD6D50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac5284, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6EC0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5288;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD6EC0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac5288, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac5290;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD6F20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac5290, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD6FB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5298;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD6FB0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac5298, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7240 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD7240(void* this_ptr, void* _edx) {
    int v1 = *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x48);
    int v2 = *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x4c);
    return v1 < v2 ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1ac529c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1ac529c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD72B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac52a0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DD72B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ac52a0, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7310 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac52a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD7310()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac52a4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ac52a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ac52a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7510 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067fa50(...);
extern int __cdecl Sub_006b9930(...);
extern int __cdecl Sub_013ddb00(...);

struct H67 { void* __thiscall Sub_0067fa50(); };
struct H13 { void* __thiscall Sub_013ddb00(); };
struct H6b { int __thiscall Sub_006b9930(); };
int __fastcall Sub_00DD7510(void* this_ptr, void* _edx) {
    void* o = reinterpret_cast<H67*>(this_ptr)->Sub_0067fa50();
    if (o) {
        void* obj = reinterpret_cast<H13*>(o)->Sub_013ddb00();
        if (obj) {
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (__thiscall *)(void*, void*, unsigned int)>(vtbl[0x170 / 4])(obj, this_ptr, 0);
        }
    }
    return reinterpret_cast<H6b*>(this_ptr)->Sub_006b9930();
}

// ----------------------------------------------------------------------------
// Address: 0x00DD75F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac52b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD75F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac52b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD77B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[132]; int m210; int pad2[23]; int m270, m274; void __thiscall Sub_00dd77b0(int* p1, int* p2); }; void __thiscall _H::Sub_00dd77b0(int* p1, int* p2) { *p1 = m210 - m270; *p2 = m274; }

// ----------------------------------------------------------------------------
// Address: 0x00DD77E0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H {
    char pad[0x4c];
    unsigned char f4c;
    char pad1[3];
    unsigned char f50;
};
struct S {
    char pad0[0x194];
    unsigned int f194;
    char pad1[0x1fc - 0x198];
    H* f1fc;
    void __thiscall Target(unsigned char* a1, unsigned char* a2);
};
void __thiscall S::Target(unsigned char* a1, unsigned char* a2) {
    *a1 = 0;
    *a2 = 0;
    if (f1fc) {
        if (!(f194 & 2))
            *a1 = f1fc->f4c;
        *a2 = f1fc->f50 & 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7820 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[132]; int m210; int pad2[23]; int m270; void __thiscall Sub_00dd7820(int* p1, int* p2); }; void __thiscall _H::Sub_00dd7820(int* p1, int* p2) { *p1 = m210; *p2 = m270; }

// ----------------------------------------------------------------------------
// Address: 0x00DD78A0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD78A0(void* this_ptr, void* _edx) {
    int edx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x210);
    int eax = 1;
    if (edx == 0) {
        eax = 0;
    } else {
        int field_270 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x270);
        if (field_270 < edx) {
            eax = 0;
        }
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7B10 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyName {
    int a, b;
    MyName(const wchar_t* s, int x, int y);
};
struct Obj {
    char pad[0x5c];
    int a, b;
};
int __stdcall Target(Obj* o) {
    MyName n((const wchar_t*)0x17ab7cc, 0, 1);
    if (o && o->a == n.a && o->b == n.b) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7B80 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD7B80(void* this_ptr, void* _edx) {
    return reinterpret_cast<int(__thiscall*)(void*)>(
        *reinterpret_cast<DWORD*>(*reinterpret_cast<DWORD*>((BYTE*)this_ptr - 0x1f0) + 0x3c)
    )((BYTE*)this_ptr - 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7BA0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00DD7BA0 { void __thiscall Sub_00DD7BA0(DWORD a0, DWORD a1); };
void __thiscall _H00DD7BA0::Sub_00DD7BA0(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x1f4) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x1f8) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7BC0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[125]; int m1f4; void __thiscall Sub_00dd7bc0(int a); }; void __thiscall _H::Sub_00dd7bc0(int a) { if (m1f4 == a) m1f4 = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00DD7BE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00DD7BE0 { int m0, m4; unsigned char m8, m9; short pad; float mC; };
struct Sub_00DD7BE0 {
    char p1[0x26c]; unsigned char m26c;
    char p2[3]; int m270;
    unsigned char m274; char p3[3]; float m278;
    void __thiscall f(Arg_00DD7BE0* a);
};
void __thiscall Sub_00DD7BE0::f(Arg_00DD7BE0* a) {
    a->m8 = m26c;
    a->m4 = m270;
    a->m9 = m274;
    a->mC = m278;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac52b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7CA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac52b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7EC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac52c0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7EC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac52c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ac52c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7F20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ac52c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7F80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ac52c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DD7F80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_009dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_009e2450();
    }
    Sub_00453830(g_Dword_1aad830, g_Dword_1ac52c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD7FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ac52cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD7FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ac52cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8040 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
int __fastcall Sub_00DD8040(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad830) == 0) {
        int res = Sub_009dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad830) = res;
        Sub_009e2450();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad830);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac52d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD8400() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac52d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1ac52d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD8460() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1ac52d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD84C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac52dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD84C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac52dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8520 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac52e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD8520() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac52e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8580 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac52e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DD8580() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac52e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8620 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD8620(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x84) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8670 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DD8670 { unsigned char pad[116]; float val; float Sub_00DD8670(); }; float T_00DD8670::Sub_00DD8670() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00DD8680 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DD8680 { unsigned char pad[112]; float val; float Sub_00DD8680(); }; float T_00DD8680::Sub_00DD8680() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00DD8690 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DD8690(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x84);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x44) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD86C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00DD86C0 {
    unsigned char pad[0x70];
    int Field_0x4C;
    int __thiscall Sub_00DD86C0(void* self);
};

int Target_00DD86C0::Sub_00DD86C0(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8730 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac52f4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD8730()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac52f4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8790 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac52fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DD8790()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac52fc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD88E0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H00DD88E0 { _FVec3 __thiscall Sub_00DD88E0(); };
_FVec3 __thiscall _H00DD88E0::Sub_00DD88E0() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x70);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8900 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H00DD8900 { _FVec3 __thiscall Sub_00DD8900(); };
_FVec3 __thiscall _H00DD8900::Sub_00DD8900() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0x7c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8A70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a9d20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8A90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a9e68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a9fc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8AD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8AD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aa118;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DD8AF0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DD8B50(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DD8AF0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x80);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8CA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8CA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aa698;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8F30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8F30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aa7e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8F50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8F50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aa938;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8F70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8F70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aaa90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8F90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aabd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8FB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8FB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aad38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8FD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8FD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aae80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD8FF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD8FF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aafd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9010 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD9010(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ab130;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9030 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD9030(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ab2a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9050 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD9050(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ab3f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD9070(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ab538;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9090 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DD9090(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ab680;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DD9E30 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd6b10(...);

struct H6b { void __thiscall Sub_00dd6b10(); };
struct S { char pad[0x6c]; void* f6c; void* f70; void* f74; void* f78; };
void __fastcall Sub_00DD9E30(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    if (s->f74 && s->f78) {
        void** vtbl = *reinterpret_cast<void***>(s->f78);
        reinterpret_cast<void (__thiscall *)(void*, void*, void*, unsigned int)>(vtbl[0x1fc / 4])(s->f78, s->f6c, s->f70, 0);
    }
    reinterpret_cast<H6b*>(this_ptr)->Sub_00dd6b10();
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC180 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DDC180(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17aa270;
        *(volatile DWORD*)((BYTE*)a1 + 0x40) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x44) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC1B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DDC1B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x40) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x44) = 0;
        *reinterpret_cast<DWORD*>(a1) = 0x17aa3d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC1E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DDC1E0(uint32_t a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile uint32_t* p = reinterpret_cast<volatile uint32_t*>(a1);
        p[0x40 / 4] = 0;
        p[0x44 / 4] = 0;
        p[0 / 4] = 0x17aa530;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC210 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DDC210(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[64 / 4] = 0;
        p[68 / 4] = 0;
        p[0 / 4] = 0x17ab8d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC240 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DDC240(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[64 / 4] = 0;
        p[68 / 4] = 0;
        p[0 / 4] = 0x17aba40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC270 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00DDC270(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x40 / 4] = 0;
        p[0x44 / 4] = 0;
        p[0x00 / 4] = 0x17ABBA8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC2C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac51f0;
extern void* g_Dword_1ac51f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd9160(...);
extern int __cdecl Sub_dd5710(...);
extern int __cdecl Sub_453830(...);
void Sub_00DDC2C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac51f0) {
        g_Dword_1ac51f0 = reinterpret_cast<void*>(Sub_dd9160(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_dd5710();
    }
    Sub_453830(g_Dword_1ac51f0, g_Dword_1ac51f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC320 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dd9160(...);
extern int __cdecl Sub_00dd5710(...);
int __fastcall Sub_00DDC320(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac51f0) == 0) {
        int res = Sub_00dd9160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1ac51f0) = res;
        Sub_00dd5710();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac51f0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5208;
extern void* g_Dword_1ac51fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd93d0(...);
extern int __cdecl Sub_dd5a50(...);
extern int __cdecl Sub_453830(...);
void Sub_00DDC360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5208) {
        g_Dword_1ac5208 = reinterpret_cast<void*>(Sub_dd93d0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd5a50();
    }
    Sub_453830(g_Dword_1ac5208, g_Dword_1ac51fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC3C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dd93d0(...);
extern int __cdecl Sub_00dd5a50(...);
int __fastcall Sub_00DDC3C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5208) == 0) {
        int res = Sub_00dd93d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5208) = res;
        Sub_00dd5a50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5208);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC5F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac520c;
extern void* g_Dword_1ac5210;
extern void* g_Dword_1a82ba0_Init;
extern void* g_Dword_1ac520c_Init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dd9490(...);
extern int __cdecl Sub_00dd5ab0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DDC5F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac520c) {
        g_Dword_1ac520c = reinterpret_cast<void*>(Sub_00dd9490(L"GearboxFramework"));
        Sub_00dd5ab0();
    }
    Sub_00453830(g_Dword_1ac520c, g_Dword_1ac5210, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac520c;
extern void* g_Dword_1ac5214;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd9490(...);
extern int __cdecl Sub_dd5ab0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DDC650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac520c) {
        g_Dword_1ac520c = reinterpret_cast<void*>(Sub_dd9490(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd5ab0();
    }
    Sub_453830(g_Dword_1ac520c, g_Dword_1ac5214, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC6B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac520c;
extern void* g_Dword_1ac5218;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd9490(...);
extern int __cdecl Sub_dd5ab0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DDC6B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac520c) {
        g_Dword_1ac520c = reinterpret_cast<void*>(Sub_dd9490(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd5ab0();
    }
    Sub_453830(g_Dword_1ac520c, g_Dword_1ac5218, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDC710 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dd9490(...);
extern int __cdecl Sub_00dd5ab0(...);
int __fastcall Sub_00DDC710(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac520c) == 0) {
        int res = Sub_00dd9490(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac520c) = res;
        Sub_00dd5ab0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac520c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DDD630 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DDD630(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) != 0) {
        if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52dc;
extern void* g_Dword_1ac52e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddac70(...);
extern int __cdecl Sub_dd84c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE3550() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52dc) {
        g_Dword_1ac52dc = reinterpret_cast<void*>(Sub_ddac70(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd84c0();
    }
    Sub_453830(g_Dword_1ac52dc, g_Dword_1ac52e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE35B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52dc;
extern void* g_Dword_1ac52ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddac70(...);
extern int __cdecl Sub_dd84c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE35B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52dc) {
        g_Dword_1ac52dc = reinterpret_cast<void*>(Sub_ddac70(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd84c0();
    }
    Sub_453830(g_Dword_1ac52dc, g_Dword_1ac52ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3610 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddac70(...);
extern int __cdecl Sub_00dd84c0(...);
int __fastcall Sub_00DE3610(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52dc) == 0) {
        int res = Sub_00ddac70(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac52dc) = res;
        Sub_00dd84c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52dc);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52dc;
extern void* g_Dword_1ac52f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddac70(...);
extern int __cdecl Sub_dd84c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE3650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52dc) {
        g_Dword_1ac52dc = reinterpret_cast<void*>(Sub_ddac70(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd84c0();
    }
    Sub_453830(g_Dword_1ac52dc, g_Dword_1ac52f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3DB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52f4;
extern void* g_Dword_1ac52f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddb140(...);
extern int __cdecl Sub_dd8730(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE3DB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52f4) {
        g_Dword_1ac52f4 = reinterpret_cast<void*>(Sub_ddb140(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd8730();
    }
    Sub_453830(g_Dword_1ac52f4, g_Dword_1ac52f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3E10 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddb140(...);
extern int __cdecl Sub_00dd8730(...);
int __fastcall Sub_00DE3E10(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52f4) == 0) {
        int res = Sub_00ddb140(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac52f4) = res;
        Sub_00dd8730();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52f4);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52fc;
extern void* g_Dword_1ac5300;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddb2c0(...);
extern int __cdecl Sub_dd8790(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE3E50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52fc) {
        g_Dword_1ac52fc = reinterpret_cast<void*>(Sub_ddb2c0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd8790();
    }
    Sub_453830(g_Dword_1ac52fc, g_Dword_1ac5300, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52fc;
extern void* g_Dword_1ac5304;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddb2c0(...);
extern int __cdecl Sub_dd8790(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE3EB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52fc) {
        g_Dword_1ac52fc = reinterpret_cast<void*>(Sub_ddb2c0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd8790();
    }
    Sub_453830(g_Dword_1ac52fc, g_Dword_1ac5304, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE3F10 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddb2c0(...);
extern int __cdecl Sub_00dd8790(...);
int __fastcall Sub_00DE3F10(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52fc) == 0) {
        int res = Sub_00ddb2c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac52fc) = res;
        Sub_00dd8790();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52fc);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE46B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5244;
extern void* g_Dword_1ac5248;
extern void* g_Dword_1ac52dc;
extern void* g_Dword_1ac52f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ddc750(...);
extern int __cdecl Sub_00dd6860(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DE46B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5244) {
        g_Dword_1ac5244 = reinterpret_cast<void*>(Sub_00ddc750(L"GearboxFramework"));
        Sub_00dd6860();
    }
    Sub_00453830(g_Dword_1ac5244, g_Dword_1ac5248, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE4710 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5244;
extern void* g_Dword_1ac524c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddc750(...);
extern int __cdecl Sub_dd6860(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE4710() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5244) {
        g_Dword_1ac5244 = reinterpret_cast<void*>(Sub_ddc750(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6860();
    }
    Sub_453830(g_Dword_1ac5244, g_Dword_1ac524c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE4770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5244;
extern void* g_Dword_1ac5250;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddc750(...);
extern int __cdecl Sub_dd6860(...);
extern int __cdecl Sub_453830(...);
void Sub_00DE4770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5244) {
        g_Dword_1ac5244 = reinterpret_cast<void*>(Sub_ddc750(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6860();
    }
    Sub_453830(g_Dword_1ac5244, g_Dword_1ac5250, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DE47D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddc750(...);
extern int __cdecl Sub_00dd6860(...);
int __fastcall Sub_00DE47D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5244) == 0) {
        int res = Sub_00ddc750(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5244) = res;
        Sub_00dd6860();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5244);
}

