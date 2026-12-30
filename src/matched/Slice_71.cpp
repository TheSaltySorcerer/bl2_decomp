// Auto-exported verified 100% MSVC 2010 matches for Slice_71 (149 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x010C0470 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010BC4A0(void* this_ptr);
}

void __cdecl Sub_010C0470(void* a1) {
    if (a1 != 0) {
        Sub_010BC4A0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C0490 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_010BC6D0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x010C2070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01acd94c;
extern void* g_Dword_01acd960;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010ba220(...);
extern int __cdecl Sub_010bf180(...);
extern int __cdecl Sub_00453830(...);
void Sub_010C2070() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01acd94c) {
        g_Dword_01acd94c = reinterpret_cast<void*>(Sub_010ba220(L"WillowGame"));
        Sub_010bf180();
    }
    Sub_00453830(g_Dword_01acd94c, g_Dword_01acd960, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010C20D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010ba220(...);
extern int __cdecl Sub_010bf180(...);
int __fastcall Sub_010C20D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD94C) == 0) {
        int res = Sub_010ba220(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD94C) = res;
        Sub_010bf180();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD94C);
}

// ----------------------------------------------------------------------------
// Address: 0x010C2240 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010C2240(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x130);
}

// ----------------------------------------------------------------------------
// Address: 0x010C2B20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba0a0(...);
extern int __cdecl Sub_010bf080(...);
extern int DAT_01acd934;

int __cdecl Sub_010C2B20(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd934 == 0) {
            DAT_01acd934 = Sub_010ba0a0(L"WillowGame");
            Sub_010bf080();
            if (DAT_01acd934 == 0) {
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
            if (local_8 == DAT_01acd934) {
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
// Address: 0x010C2D00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010c2c80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010C2D00(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010c2c80(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010C4430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010C42b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010C4430(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010C42b0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x3cc);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010C45B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010c4460(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010C45B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010c4460(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x174);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010C67D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010C67D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182ac98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C67F0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010C67F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0x0 / 4] = 0x1813b18;
        p[0x180 / 4] = 0x1813b00;
        p[0x184 / 4] = 0x1813af4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6840 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010C6840(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        *reinterpret_cast<volatile DWORD*>(a1) = 0x1813c98;
        p[0x180 / 4] = 0x1813c80;
        p[0x184 / 4] = 0x1813c74;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6890 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_010C6890 { void Sub_004ac0c0(); };
void __cdecl Sub_010C6890(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_010C6890*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0 / 4] = 0x182ae00;
        p[0x180 / 4] = 0x182ade8;
        p[0x184 / 4] = 0x182addc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C68E0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_010C68E0 { void Sub_004ac0c0(); };
void __cdecl Sub_010C68E0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_010C68E0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0 / 4] = 0x182af80;
        p[0x180 / 4] = 0x182af68;
        p[0x184 / 4] = 0x182af5c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6930 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H_010C6930 { void Sub_004ac0c0(); };
void __cdecl Sub_010C6930(void* a1) {
    if (a1) {
        reinterpret_cast<_H_010C6930*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0 / 4] = 0x182b100;
        p[0x180 / 4] = 0x182b0e8;
        p[0x184 / 4] = 0x182b0dc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6980 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF89B0(void* this_ptr);
}

void __cdecl Sub_010C6980(void* a1) {
    if (a1 != 0) {
        Sub_00FF89B0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C69A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010C3000(void* this_ptr);
}

void __cdecl Sub_010C69A0(void* a1) {
    if (a1 != 0) {
        Sub_010C3000(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C69C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010C3530(void* this_ptr);
}

void __cdecl Sub_010C69C0(void* a1) {
    if (a1 != 0) {
        Sub_010C3530(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C69E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010C39C0(void* this_ptr);
}

void __cdecl Sub_010C69E0(void* a1) {
    if (a1 != 0) {
        Sub_010C39C0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6A00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010C3B00(void* this_ptr);
}

void __cdecl Sub_010C6A00(void* a1) {
    if (a1 != 0) {
        Sub_010C3B00(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C6A20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_010C3FB0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x010C6A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1e20(...);
extern int __cdecl Sub_010c64d0(...);
int __cdecl Sub_010C6A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd944);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c1e20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c64d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010C6A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010C6A70(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182d2d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010C73B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd944;
extern void* g_Dword_1acd950;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c1e20(...);
extern int __cdecl Sub_10c64d0(...);
extern int __cdecl Sub_453830(...);
void Sub_010C73B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd944) {
        g_Dword_1acd944 = reinterpret_cast<void*>(Sub_10c1e20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c64d0();
    }
    Sub_453830(g_Dword_1acd944, g_Dword_1acd950, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010C74D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01acd944;
extern void* g_Dword_01acd958;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010c1e20(...);
extern int __cdecl Sub_010c64d0(...);
extern int __cdecl Sub_00453830(...);
void Sub_010C74D0() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01acd944) {
        g_Dword_01acd944 = reinterpret_cast<void*>(Sub_010c1e20(L"WillowGame"));
        Sub_010c64d0();
    }
    Sub_00453830(g_Dword_01acd944, g_Dword_01acd958, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010C7530 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010c1e20(...);
extern int __cdecl Sub_010c64d0(...);
int __fastcall Sub_010C7530(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD944) == 0) {
        int res = Sub_010c1e20(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD944) = res;
        Sub_010c64d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD944);
}

// ----------------------------------------------------------------------------
// Address: 0x010C7900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1d60(...);
extern int __cdecl Sub_010c6430(...);
extern int DAT_01acd938;

int __cdecl Sub_010C7900(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd938 == 0) {
            DAT_01acd938 = Sub_010c1d60(L"WillowGame");
            Sub_010c6430();
            if (DAT_01acd938 == 0) {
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
            if (local_8 == DAT_01acd938) {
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
// Address: 0x010C82A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6be0(...);
extern int __cdecl Sub_0109af20(...);
int __cdecl Sub_010C82A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6be0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109af20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010CA530 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6be0(...);
extern int __cdecl Sub_0109af20(...);
extern int DAT_01acd8e4;

int __cdecl Sub_010CA530(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd8e4 == 0) {
            DAT_01acd8e4 = Sub_010c6be0(L"WillowGame");
            Sub_0109af20();
            if (DAT_01acd8e4 == 0) {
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
            if (local_8 == DAT_01acd8e4) {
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
// Address: 0x010CA590 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010CA590(...);
struct UClass_00942060 {
    unsigned char pad[0x48];
    UClass_00942060* SuperClass;
};
struct UObject_00942060 {
    unsigned char pad[0x34];
    UClass_00942060* Class;
    FORCEINLINE UBOOL IsA(UClass_00942060* SomeBase) {
        for (UClass_00942060* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return TRUE;
        }
        return FALSE;
    }
};
extern UClass_00942060* g_Cls_00942060;
extern UClass_00942060* __cdecl CreateCls_00942060(const wchar_t* Name);
extern void __cdecl InitCls_00942060();
static FORCEINLINE UClass_00942060* StaticClass_00942060() {
    if (!g_Cls_00942060) {
        g_Cls_00942060 = CreateCls_00942060(L"Base");
        InitCls_00942060();
    }
    return g_Cls_00942060;
}
UObject_00942060* __cdecl Sub_010CA590(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010CA5F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c72f0(...);
extern int __cdecl Sub_010ca0a0(...);
int __cdecl Sub_010CA5F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd948);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c72f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010ca0a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010CA620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6fb0(...);
extern int __cdecl Sub_010c9f40(...);
int __cdecl Sub_010CA620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd90c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6fb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c9f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010CA650 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010C82D0(void* this_ptr);
}

void __cdecl Sub_010CA650(void* a1) {
    if (a1 != 0) {
        Sub_010C82D0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010CAE60 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01078350(...);
extern int __cdecl Sub_00f46340(...);
void __fastcall Sub_010CAE60(void* this_ptr, void* _edx) {
    Sub_01078350();
    DWORD result = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e8);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8d4) = Sub_00f46340(result);
}

// ----------------------------------------------------------------------------
// Address: 0x010CB410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd90c;
extern void* g_Dword_1acd904;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c6fb0(...);
extern int __cdecl Sub_10c9f40(...);
extern int __cdecl Sub_453830(...);
void Sub_010CB410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd90c) {
        g_Dword_1acd90c = reinterpret_cast<void*>(Sub_10c6fb0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c9f40();
    }
    Sub_453830(g_Dword_1acd90c, g_Dword_1acd904, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010CB470 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010c6fb0(...);
extern int __cdecl Sub_010c9f40(...);
int __fastcall Sub_010CB470(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD90C) == 0) {
        int res = Sub_010c6fb0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD90C) = res;
        Sub_010c9f40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD90C);
}

// ----------------------------------------------------------------------------
// Address: 0x010CB4B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd90c;
extern void* g_Dword_1acd908;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c6fb0(...);
extern int __cdecl Sub_10c9f40(...);
extern int __cdecl Sub_453830(...);
void Sub_010CB4B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd90c) {
        g_Dword_1acd90c = reinterpret_cast<void*>(Sub_10c6fb0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c9f40();
    }
    Sub_453830(g_Dword_1acd90c, g_Dword_1acd908, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010CCC70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7230(...);
extern int __cdecl Sub_010ca040(...);
extern int DAT_01acd93c;

int __cdecl Sub_010CCC70(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd93c == 0) {
            DAT_01acd93c = Sub_010c7230(L"WillowGame");
            Sub_010ca040();
            if (DAT_01acd93c == 0) {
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
            if (local_8 == DAT_01acd93c) {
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
// Address: 0x010CD540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7570(...);
extern int __cdecl Sub_010cc510(...);
int __cdecl Sub_010CD540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd95c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c7570(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010cc510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010CD570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7410(...);
extern int __cdecl Sub_010cc4b0(...);
int __cdecl Sub_010CD570()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd954);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c7410(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010cc4b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010CE730 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0x1ec];
    int f1ec;
    char pad2[0x2fc - 0x1f0];
    int f2fc;
    void __thiscall fn1();
    void __thiscall fn2(int a);
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    if (f1ec) {
        if (!f2fc) fn1();
    } else {
        f2fc = 0;
    }
    fn2(a);
}

// ----------------------------------------------------------------------------
// Address: 0x010CF150 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7570(...);
extern int __cdecl Sub_010cc510(...);
extern int DAT_01acd95c;

int __cdecl Sub_010CF150(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd95c == 0) {
            DAT_01acd95c = Sub_010c7570(L"WillowGame");
            Sub_010cc510();
            if (DAT_01acd95c == 0) {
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
            if (local_8 == DAT_01acd95c) {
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
// Address: 0x010CF1B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7410(...);
extern int __cdecl Sub_010cc4b0(...);
extern int DAT_01acd954;

int __cdecl Sub_010CF1B0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd954 == 0) {
            DAT_01acd954 = Sub_010c7410(L"WillowGame");
            Sub_010cc4b0();
            if (DAT_01acd954 == 0) {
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
            if (local_8 == DAT_01acd954) {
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
// Address: 0x010D08A0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00630840();

struct _H010D08A0 { void __thiscall Sub_00630840(float); void __thiscall Sub_010d08a0(float a); };
void __thiscall _H010D08A0::Sub_010d08a0(float a) { Sub_00630840(a); }

// ----------------------------------------------------------------------------
// Address: 0x010D08C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[3]; float mc; }; int __cdecl Sub_010d08c0(_S* a, _S* b) { if (b->mc > a->mc) return -1; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x010D08E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[3]; float mc; }; int __cdecl Sub_010d08e0(_S* a, _S* b) { if (a->mc > b->mc) return -1; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x010D0900 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A {
    char pad[0xc];
    float f0c;
    int f10;
    int f14;
};
int __cdecl Target(A* a1, A* a2) {
    if (a1->f14 == a2->f14) {
        if (a1->f0c > a2->f0c) return -1;
        return 1;
    }
    return (a1->f14 <= a2->f14) * 2 - 1;
}

// ----------------------------------------------------------------------------
// Address: 0x010D0B50 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D0B50(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x4fc);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010D0BF0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D0BF0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x780);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x010D0DB0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D0DB0(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xec);
    if (eax != 0) {
        return eax;
    }
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xe4);
    if (ecx != 0) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0x294);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010D0E20 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_1acd234;

int __stdcall Sub_010D0E20(int a1) {
    g_1acd234 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x010D0E40 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_19f2938;

int __stdcall Sub_010D0E40(int a1) {
    g_19f2938 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x010D0E60 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D0E60(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x780);
    return static_cast<int>((value >> 0xA) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x010D1720 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D1720(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x181) == 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010D1790 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010D1790(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x2D5) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010D1E40 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_010D1E40(int a1) {
    int result = a1;
    *reinterpret_cast<int*>(0x19c86c8) = a1;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x010D21E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int DAT_01a82ba0;

int __cdecl Sub_010D21E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01a82ba0 == 0) {
            DAT_01a82ba0 = Sub_004ad730(L"Core");
            Sub_004abaf0();
            if (DAT_01a82ba0 == 0) {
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
            if (local_8 == DAT_01a82ba0) {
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
// Address: 0x010D25C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8d50(...);
extern int __cdecl Sub_01285fe0(...);
int __cdecl Sub_010D25C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0aac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b8d50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01285fe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D25F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128ee00(...);
extern int __cdecl Sub_012876e0(...);
int __cdecl Sub_010D25F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128ee00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012876e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D2620 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FN { int a, b; };
struct _H010D2620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(_FN, void*, void*, int);
    void __thiscall Sub_010D2620(int bVal);
};
void __thiscall _H010D2620::Sub_010D2620(int bVal) {
    int par = (bVal != 0);
    v68(*reinterpret_cast<_FN*>(0x1ad2144), reinterpret_cast<BYTE*>(this) + 0x320, &par, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x010D2660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203ae0(...);
extern int __cdecl Sub_011f1eb0(...);
int __cdecl Sub_010D2660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203ae0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011f1eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D2690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104f470(...);
extern int __cdecl Sub_0100bec0(...);
int __cdecl Sub_010D2690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104f470(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100bec0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D26C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000870(...);
extern int __cdecl Sub_00fc7d70(...);
int __cdecl Sub_010D26C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc80c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000870(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7d70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D26F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01001a60(...);
extern int __cdecl Sub_00fcafe0(...);
int __cdecl Sub_010D26F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc950);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01001a60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcafe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D2930 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010d28d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010D2930(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_010d28d0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010D2960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01218060(...);
extern int __cdecl Sub_012174c0(...);
int __cdecl Sub_010D2960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfdc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01218060(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012174c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010D2BE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010D2BE0(...);
struct UClass_00942060 {
    unsigned char pad[0x48];
    UClass_00942060* SuperClass;
};
struct UObject_00942060 {
    unsigned char pad[0x34];
    UClass_00942060* Class;
    FORCEINLINE UBOOL IsA(UClass_00942060* SomeBase) {
        for (UClass_00942060* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return TRUE;
        }
        return FALSE;
    }
};
extern UClass_00942060* g_Cls_00942060;
extern UClass_00942060* __cdecl CreateCls_00942060(const wchar_t* Name);
extern void __cdecl InitCls_00942060();
static FORCEINLINE UClass_00942060* StaticClass_00942060() {
    if (!g_Cls_00942060) {
        g_Cls_00942060 = CreateCls_00942060(L"Base");
        InitCls_00942060();
    }
    return g_Cls_00942060;
}
UObject_00942060* __cdecl Sub_010D2BE0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010D2C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acdc60;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_010D2C40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acdc60, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3520 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5060;
extern void* g_Dword_1acdc6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dd0960(...);
extern int __cdecl Sub_dcb030(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3520() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5060) {
        g_Dword_1ac5060 = reinterpret_cast<void*>(Sub_dd0960(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dcb030();
    }
    Sub_453830(g_Dword_1ac5060, g_Dword_1acdc6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3580 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dd0960(...);
extern int __cdecl Sub_00dcb030(...);
int __fastcall Sub_010D3580(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC5060) == 0) {
        int res = Sub_00dd0960(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC5060) = res;
        Sub_00dcb030();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC5060);
}

// ----------------------------------------------------------------------------
// Address: 0x010D35C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac50bc;
extern void* g_Dword_1acdc70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dcd9d0(...);
extern int __cdecl Sub_dac470(...);
extern int __cdecl Sub_453830(...);
void Sub_010D35C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac50bc) {
        g_Dword_1ac50bc = reinterpret_cast<void*>(Sub_dcd9d0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dac470();
    }
    Sub_453830(g_Dword_1ac50bc, g_Dword_1acdc70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3620 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dcd9d0(...);
extern int __cdecl Sub_00dac470(...);
int __fastcall Sub_010D3620(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC50BC) == 0) {
        int res = Sub_00dcd9d0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC50BC) = res;
        Sub_00dac470();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC50BC);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1acdc74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3660() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1acdc74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D36C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acdc78;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_010D36C0() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1a9fdd4 == nullptr) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1acdc78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acdc7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3720() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acdc7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5018;
extern void* g_Dword_1acdc80;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dce900(...);
extern int __cdecl Sub_da93d0(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5018) {
        g_Dword_1ac5018 = reinterpret_cast<void*>(Sub_dce900(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da93d0();
    }
    Sub_453830(g_Dword_1ac5018, g_Dword_1acdc80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D37E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce900(...);
extern int __cdecl Sub_00da93d0(...);
int __fastcall Sub_010D37E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5018) == 0) {
        int res = Sub_00dce900(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC5018) = res;
        Sub_00da93d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5018);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1acdc8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3BF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1acdc8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acdc94;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_010D3C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1acdc94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1acdc9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1acdc9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdca0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acdca0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdca4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_010D3D70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1acdca4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3DD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdca8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3DD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acdca8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3E30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdcac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3E30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acdcac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D3E90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdcb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_010D3E90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acdcb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D4020 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acdcb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_010D4020() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acdcb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D4080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acdcb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_010D4080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acdcb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D40E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac5070;
extern void* g_Dword_1acdcbc;
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_dcea80(...);
extern int __cdecl Sub_dab750(...);
extern int __cdecl Sub_453830(...);
void Sub_010D40E0() {
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    void* core = g_Dword_1a9fdd4;
    if (!g_Dword_1ac5070) {
        g_Dword_1ac5070 = reinterpret_cast<void*>(Sub_dcea80(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dab750();
    }
    Sub_453830(g_Dword_1ac5070, g_Dword_1acdcbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D4140 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcea80(...);
extern int __cdecl Sub_00dab750(...);
int __fastcall Sub_010D4140(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5070) == 0) {
        int res = Sub_00dcea80(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC5070) = res;
        Sub_00dab750();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5070);
}

// ----------------------------------------------------------------------------
// Address: 0x010D5F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1acdcc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_010D5F70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1acdcc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D5FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1acdccc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_010D5FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1acdccc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D6030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1acdcd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_010D6030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1acdcd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D6090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1acdcd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_010D6090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1acdcd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D60F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb38;
extern void* g_Dword_1acdcd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9eef50(...);
extern int __cdecl Sub_9eda20(...);
extern int __cdecl Sub_453830(...);
void Sub_010D60F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb38) {
        g_Dword_1aadb38 = reinterpret_cast<void*>(Sub_9eef50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9eda20();
    }
    Sub_453830(g_Dword_1aadb38, g_Dword_1acdcd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010D64B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8d50(...);
extern int __cdecl Sub_01285fe0(...);
extern int DAT_01ad0aac;

int __cdecl Sub_010D64B0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ad0aac == 0) {
            DAT_01ad0aac = Sub_012b8d50(L"WillowGame");
            Sub_01285fe0();
            if (DAT_01ad0aac == 0) {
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
            if (local_8 == DAT_01ad0aac) {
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
// Address: 0x010D6510 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01001f90(...);
extern int __cdecl Sub_00fcb5b0(...);
extern int DAT_01acc968;

int __cdecl Sub_010D6510(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc968 == 0) {
            DAT_01acc968 = Sub_01001f90(L"WillowGame");
            Sub_00fcb5b0();
            if (DAT_01acc968 == 0) {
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
            if (local_8 == DAT_01acc968) {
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
// Address: 0x010D6570 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203ae0(...);
extern int __cdecl Sub_011f1eb0(...);
extern int DAT_01acfb64;

int __cdecl Sub_010D6570(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfb64 == 0) {
            DAT_01acfb64 = Sub_01203ae0(L"WillowGame");
            Sub_011f1eb0();
            if (DAT_01acfb64 == 0) {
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
            if (local_8 == DAT_01acfb64) {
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
// Address: 0x010D65D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47890(...);
extern int __cdecl Sub_00f4e7c0(...);
extern int DAT_01acc244;

int __cdecl Sub_010D65D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc244 == 0) {
            DAT_01acc244 = Sub_00f47890(L"WillowGame");
            Sub_00f4e7c0();
            if (DAT_01acc244 == 0) {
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
            if (local_8 == DAT_01acc244) {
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
// Address: 0x010D66D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010D66D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e0e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010D66F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010D66F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e240;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010D6710 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010D6710(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e3a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010D6730 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010D6730(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e500;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010D68B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010D68B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e660;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010D78B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f03d30();

struct _S { int __thiscall Sub_00f03d30(int); }; int __cdecl Sub_010d78b0(_S* a, int b) { return a->Sub_00f03d30(b) ? -1 : 1; }

// ----------------------------------------------------------------------------
// Address: 0x010D78D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad5f0();

struct _S { int __thiscall Sub_004ad5f0(int); }; int __cdecl Sub_010d78d0(_S* a, int b) { return a->Sub_004ad5f0(b) ? -1 : 1; }

// ----------------------------------------------------------------------------
// Address: 0x010DC3C0 | Size: 160 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_010DC3C0 {
    int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    int f5;
    int f6;
    int f7;
    int f8;
    int f9;
    int f10;
    int f11;
    int f12;
    int f13;
    int f14;
    int f15;
    int f16;
    int f17;
    int f18;
    int f19;
    int f20;
    int f21;
    int f22;
    int f23;
    int f24;
    int f25;
    int f26;
    int f27;
    int f28;
    int f29;
    int f30;
    int f31;
    int f32;
    int f33;
    int f34;
    int f35;
    int f36;
    int f37;
    int f38;
    int f39;
    int f40;
    int f41;
    S_010DC3C0();
};
S_010DC3C0::S_010DC3C0() {
    f0 = 0;
    f1 = 0;
    f2 = 0;
    f3 = 0;
    f4 = 0;
    f5 = 0;
    f6 = 0;
    f7 = 0;
    f8 = 0;
    f9 = 0;
    f10 = 0;
    f11 = 0;
    f12 = 0;
    f13 = 0;
    f14 = 0;
    f15 = 0;
    f16 = 0;
    f17 = 0;
    f18 = 0;
    f19 = 0;
    f20 = 0;
    f21 = 0;
    f22 = 0;
    f23 = 0;
    f24 = 0;
    f25 = 0;
    f26 = 0;
    f27 = 0;
    f28 = 0;
    f29 = 0;
    f30 = 0;
    f31 = 0;
    f32 = 0;
    f33 = 0;
    f34 = 0;
    f35 = 0;
    f36 = 0;
    f37 = 0;
    f38 = 0;
    f39 = 0;
    f40 = 0;
    f41 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010DC960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010dc900(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010DC960(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010dc900(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x80);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010DC9F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010DC990(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010DC9F0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010DC990(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x80);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010EE4A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010EE4A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182e9d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010EE4C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010EE4C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x182eb40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F20E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010f2070(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010F20E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010f2070(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x188);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010F21F0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_010F21F0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1cd0;
extern DWORD g_Dword_01ad1cd4;
void __fastcall Sub_010F21F0(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x188;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_010F21F0*>(obj)->Sub_004b73a0(g_Dword_01ad1cd0, g_Dword_01ad1cd4, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x010F2240 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_010F2240 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1308;
extern DWORD g_Dword_01ad130c;
void __fastcall Sub_010F2240(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x188;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_010F2240*>(obj)->Sub_004b73a0(g_Dword_01ad1308, g_Dword_01ad130c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x010F2410 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

int __fastcall Sub_010F2410(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3c / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0 / 4] = 0x166f9b0;
    p[0x3c / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x188 / 4] = 0x17ab284;
    p[0 / 4] = 0x1831778;
    p[0x3c / 4] = 0x1831740;
    p[0x40 / 4] = 0x1831738;
    p[0x44 / 4] = 0x1831714;
    p[0x188 / 4] = 0x18316f4;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010F26B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010F2650(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010F26B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010F2650(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x230);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010F7280 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0042ae50();

void __cdecl Sub_0042ae50(int, int, int, int); struct _H { int pad[5]; int m14, m18; void __thiscall Sub_010f7280(int a); }; void __thiscall _H::Sub_010f7280(int a) { if (m18 > 0) Sub_0042ae50(m14, m18, 0x18, a); }

// ----------------------------------------------------------------------------
// Address: 0x010F7480 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0042ae50();

void __cdecl Sub_0042ae50(int, int, int, int); struct _H { int pad[5]; int m14, m18; void __thiscall Sub_010f7480(int a); }; void __thiscall _H::Sub_010f7480(int a) { if (m18 > 0) Sub_0042ae50(m14, m18, 0x2c, a); }

// ----------------------------------------------------------------------------
// Address: 0x010F7630 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10f5c00(...);

struct Dispatcher_010F7630 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_010F7630 {
    void Sub_10f5c00();
    void* Sub_010F7630(unsigned char flags);
};
void* Target_010F7630::Sub_010F7630(unsigned char flags) {
    Sub_10f5c00();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_010F7630*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x010F7880 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010F2410(void* this_ptr);
}

void __cdecl Sub_010F7880(void* a1) {
    if (a1 != 0) {
        Sub_010F2410(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F78A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10f2410(...);

struct _HX_010F78A0 { void Sub_10f2410(); };
void __cdecl Sub_010F78A0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_010F78A0*>(a1)->Sub_10f2410();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1831c38;
        p[0x3c / 4] = 0x1831c00;
        p[0x40 / 4] = 0x1831bf8;
        p[0x44 / 4] = 0x1831bd4;
        p[0x188 / 4] = 0x1831bb4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F78E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010F78E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1832078;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F7900 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_010F7900;
struct Target_010F7900 {
    void* vtbl;
    unsigned char pad[68];
    int f_0;
    unsigned char pad_1[464];
    int f_1;
    int f_2;
    void BaseCtor_010F7900();
};
void __cdecl Sub_010F7900(Target_010F7900* p) {
    if (p) {
        p->BaseCtor_010F7900();
        p->vtbl = &g_vtbl_010F7900;
        p->f_0 = 25371092;
        p->f_1 = 0;
        p->f_2 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F7940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010F7940(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18324d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010F8380 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    void* vt;
};
#define GMalloc (*(FMalloc**)0x019F29A4)
float __cdecl Sub_010F8380() {
    typedef unsigned int (__thiscall *Fn48)(void*, int);
    unsigned int v = ((Fn48)(*(void***)GMalloc)[0x48 / 4])(GMalloc, 0xA);
    float f = (float)v;
    float c = 0.0009765625f;
    return (f * c) * c;
}

// ----------------------------------------------------------------------------
// Address: 0x010F8500 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_010F8500(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x18329F8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F8B90 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void* vt;
};
float __fastcall Sub_010F8B90(void* this_ptr, void* _edx) {
    typedef unsigned int (__thiscall *Fn48)(void*, int);
    unsigned int v = ((Fn48)(*(void***)g_GlobalObj_19f29a4)[0x48 / 4])(g_GlobalObj_19f29a4, 0xB);
    float f = (float)v;
    float c = 0.0009765625f;
    return (f * c) * c;
}

// ----------------------------------------------------------------------------
// Address: 0x010F8BD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010F8BD0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832a78));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F8D60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010F8D60(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832afc));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F9250 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a128b0(...);
extern int __cdecl Sub_009ed940(...);
extern int DAT_01aadb30;

int __cdecl Sub_010F9250(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aadb30 == 0) {
            DAT_01aadb30 = Sub_00a128b0(L"Engine");
            Sub_009ed940();
            if (DAT_01aadb30 == 0) {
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
            if (local_8 == DAT_01aadb30) {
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
// Address: 0x010F92B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg);

int __fastcall Sub_010F92B0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x1832b78));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F96E0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010F96E0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"Audio");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F9710 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg);

int __fastcall Sub_010F9710(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x1832bd0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F98B0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_GlobalObj_16548b8;

struct _H {
    void* vt;
};
float __fastcall Sub_010F98B0(void* this_ptr, void* _edx) {
    typedef unsigned int (__thiscall *Fn48)(void*, int);
    unsigned int v = ((Fn48)(*(void***)g_GlobalObj_19f29a4)[0x48 / 4])(g_GlobalObj_19f29a4, 0xF);
    float f = (float)v;
    float c = 0.0009765625f;
    if (v < 0) {
        f = f + (float)g_GlobalObj_16548b8;
    }
    return c * f * c;
}

// ----------------------------------------------------------------------------
// Address: 0x010F98F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010F98F0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832c3c));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F9BD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010F9BD0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"\"Particles\",\"ParticlePeak\"");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010F9C00 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, double f1, double d2);
FString __cdecl Target(int a2, float f1, double d2) {
    return Sub_00489360(a2, (double)f1, d2);
}

// ----------------------------------------------------------------------------
// Address: 0x010FA110 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FA110(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832d50));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FA7A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FA7A0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832dd8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FABB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FABB0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1832c20));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x010FABE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FABE0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832e68));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FAEB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FAEB0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832EC0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FB100 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_GlobalObj_16548b8;
extern DWORD g_GlobalObj_1665808;

struct _H {
    void* vt;
};

float __fastcall Sub_010FB100(void* this_ptr, void* _edx) {
    typedef unsigned int (__thiscall *Fn48)(void*, int);
    unsigned int v = ((Fn48)(*(void***)g_GlobalObj_19f29a4)[0x48 / 4])(g_GlobalObj_19f29a4, 0x2d);
    float f = (float)v;
    float c = 0.0009765625f;
    if (v < 0) {
        f = f + (float)g_GlobalObj_16548b8;
    }
    return c * f * c;
}

// ----------------------------------------------------------------------------
// Address: 0x010FB140 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FB140(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832F2C));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FB460 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FB460(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832F88));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FBBE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FBBE0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x16DAED8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FBC10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FBC10(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x18330A8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FBFA0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FBFA0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x166AF9C));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FBFD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FBFD0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1833108));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FC0F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FC0F0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1833160));
    return reinterpret_cast<int>(esi);
}

