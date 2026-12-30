// Auto-exported verified 100% MSVC 2010 matches for Slice_53 (117 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00DEA4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DEA450(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DEA4F0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DEA450(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x98);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DEA800 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00DEA800(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00DEA840 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00dea760(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DEA840(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00dea760(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x58);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DEA920 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dea880(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DEA920(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00dea880(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x54);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DEAA20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5250;
extern void* g_Dword_1ac5254;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddc8d0(...);
extern int __cdecl Sub_de4770(...);
extern int __cdecl Sub_453830(...);
void Sub_00DEAA20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5250) {
        g_Dword_1ac5250 = reinterpret_cast<void*>(Sub_ddc8d0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_de4770();
    }
    Sub_453830(g_Dword_1ac5250, g_Dword_1ac5254, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DEAA80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddc8d0(...);
extern int __cdecl Sub_00de4770(...);
int __fastcall Sub_00DEAA80(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5250) == 0) {
        int res = Sub_00ddc8d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5250) = res;
        Sub_00de4770();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5250);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF09C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddc8d0(...);
extern int __cdecl Sub_00de4770(...);
extern int DAT_01ac5250;

int __cdecl Sub_00DF09C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5250 == 0) {
            DAT_01ac5250 = Sub_00ddc8d0(L"GearboxFramework");
            Sub_00de4770();
            if (DAT_01ac5250 == 0) {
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
            if (local_8 == DAT_01ac5250) {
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
// Address: 0x00DF0A20 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DF0A20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17ac448;
        *(volatile DWORD*)((BYTE*)a1 + 0x40) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x44) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00df0a50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DF0BA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00df0a50(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xbc);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0C60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DF0C60(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x40 / 4] = 0;
        p[0x44 / 4] = 0;
        p[0 / 4] = 0x17ac590;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DF0D40(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DF0DA0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DF0D40(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x210);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0DD0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DF0DD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* v = reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x48);
        *v = 0x166bf28;
        *reinterpret_cast<DWORD*>(a1) = 0x17ac728;
        *v = 0x17ac6f0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x64) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x68) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0E10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DF0E10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ac8c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0E30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DF0E30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aca10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF0E50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DF0E50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17acb60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1090 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DF1090(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1671774;
        p[0 / 4] = 0x17ace90;
        p[0x3c / 4] = 0x17ace80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1130 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00df10d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DF1130(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00df10d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x5c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1200 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010(...);
int __fastcall Sub_00DF1200(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_00ac9010();
    p[0x188 / 4] = 0x179e440;
    p[0x1f0 / 4] = 0x17ab284;
    p[0 / 4] = 0x17ae140;
    p[0x3c / 4] = 0x17ae10c;
    p[0x40 / 4] = 0x17ae104;
    p[0x44 / 4] = 0x17ae0e0;
    p[0x188 / 4] = 0x17ae0bc;
    p[0x1f0 / 4] = 0x17ae09c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DF1530(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DF1590(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DF1530(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x210);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF18C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5254;
extern void* g_Dword_1ac5258;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddc990(...);
extern int __cdecl Sub_deaa20(...);
extern int __cdecl Sub_453830(...);
void Sub_00DF18C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5254) {
        g_Dword_1ac5254 = reinterpret_cast<void*>(Sub_ddc990(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_deaa20();
    }
    Sub_453830(g_Dword_1ac5254, g_Dword_1ac5258, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1920 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ddc990(...);
extern int __cdecl Sub_00deaa20(...);
int __fastcall Sub_00DF1920(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5254) == 0) {
        int res = Sub_00ddc990(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5254) = res;
        Sub_00deaa20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5254);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF1960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5254;
extern void* g_Dword_1ac525c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ddc990(...);
extern int __cdecl Sub_deaa20(...);
extern int __cdecl Sub_453830(...);
void Sub_00DF1960() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5254) {
        g_Dword_1ac5254 = reinterpret_cast<void*>(Sub_ddc990(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_deaa20();
    }
    Sub_453830(g_Dword_1ac5254, g_Dword_1ac525c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF38B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DF38B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ad050;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF38D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DF38D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ad198;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF38F0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00DF38F0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17ad318;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17ad2e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3920 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00DF3920(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17ad618;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17ad5e4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3A30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DF3A30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17accb0;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17acca4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3A60 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010();

struct _B00DF3A60 { void __thiscall Sub_00ac9010(); };
void __cdecl Sub_00DF3A60(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00DF3A60*>(a1)->Sub_00ac9010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x179e440;
        p[0 / 4] = 0x17a5548;
        p[60 / 4] = 0x17a5514;
        p[64 / 4] = 0x17a550c;
        p[68 / 4] = 0x17a54e8;
        p[392 / 4] = 0x17a54c4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3AB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DF1010(void* this_ptr);
}

void __cdecl Sub_00DF3AB0(void* a1) {
    if (a1 != 0) {
        Sub_00DF1010(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3AD0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DF3AD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17adda8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17add9c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3B00 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0() {
        reinterpret_cast<void(__thiscall*)(void*)>(0x004AC0C0)(this);
    }
};

void __cdecl Sub_00DF3B00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile unsigned int* p = reinterpret_cast<volatile unsigned int*>(a1);
        p[0x3c / 4] = 0x01671774;
        p[0x00 / 4] = 0x017ADF28;
        p[0x3c / 4] = 0x017ADF1C;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3B40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00DF1200(void* this_ptr);
}

void __cdecl Sub_00DF3B40(void* a1) {
    if (a1 != 0) {
        Sub_00DF1200(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3B60 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_df1010(...);

struct _HX_00DF3B60 { void Sub_df1010(); };
void __cdecl Sub_00DF3B60(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00DF3B60*>(a1)->Sub_df1010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17ae668;
        p[0x3c / 4] = 0x17ae630;
        p[0x40 / 4] = 0x17ae628;
        p[0x44 / 4] = 0x17ae604;
        p[0x188 / 4] = 0x17ae5fc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3BA0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00DF3BA0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17aeae8;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17aeab4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF3D50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3420();

int __stdcall Sub_00df3420(int, float); int __stdcall Sub_00df3d50(int a, float f) { return Sub_00df3420(a, f); }

// ----------------------------------------------------------------------------
// Address: 0x00DF5000 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df27a0();

struct _H { int pad[147]; int m24c; int __thiscall Sub_00df27a0(); void __thiscall Sub_00df5000(int a); }; void __thiscall _H::Sub_00df5000(int a) { if (a) m24c = Sub_00df27a0(); }

// ----------------------------------------------------------------------------
// Address: 0x00DF6FB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DF6FB0(...);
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
UObject_00942060* __cdecl Sub_00DF6FB0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DF70D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00df7030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DF70D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00df7030(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x58);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF7110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5240;
extern void* g_Dword_1ac5270;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3bd0(...);
extern int __cdecl Sub_dd6800(...);
extern int __cdecl Sub_453830(...);
void Sub_00DF7110() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5240) {
        g_Dword_1ac5240 = reinterpret_cast<void*>(Sub_df3bd0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6800();
    }
    Sub_453830(g_Dword_1ac5240, g_Dword_1ac5270, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF7DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac529c;
extern void* g_Dword_1ac52ac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00df4dc0(...);
extern int __cdecl Sub_00dd7250(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DF7DA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac529c) {
        g_Dword_1ac529c = reinterpret_cast<void*>(Sub_00df4dc0(L"GearboxFramework"));
        Sub_00dd7250();
    }
    Sub_00453830(g_Dword_1ac529c, g_Dword_1ac52ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF7E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52b4;
extern void* g_Dword_1ac52bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df5020(...);
extern int __cdecl Sub_dd7c40(...);
extern int __cdecl Sub_453830(...);
void Sub_00DF7E00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52b4) {
        g_Dword_1ac52b4 = reinterpret_cast<void*>(Sub_df5020(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7c40();
    }
    Sub_453830(g_Dword_1ac52b4, g_Dword_1ac52bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF7E60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00df5020(...);
extern int __cdecl Sub_00dd7c40(...);
int __fastcall Sub_00DF7E60(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52b4) == 0) {
        int res = Sub_00df5020(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac52b4) = res;
        Sub_00dd7c40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52b4);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF81E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df5020(...);
extern int __cdecl Sub_00dd7c40(...);
extern int DAT_01ac52b4;

int __cdecl Sub_00DF81E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52b4 == 0) {
            DAT_01ac52b4 = Sub_00df5020(L"GearboxFramework");
            Sub_00dd7c40();
            if (DAT_01ac52b4 == 0) {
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
            if (local_8 == DAT_01ac52b4) {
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
// Address: 0x00DF82B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DF8240(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DF82B0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DF8240(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x110);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF82E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00DF82E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17AF258;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DF8380 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00df8310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DF8380(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_00df8310(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x48);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DF8470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DF83C0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DF8470(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DF83C0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x88);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFA160 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df4e80(...);
extern int __cdecl Sub_00df7da0(...);
extern int DAT_01ac52ac;

int __cdecl Sub_00DFA160(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52ac == 0) {
            DAT_01ac52ac = Sub_00df4e80(L"GearboxFramework");
            Sub_00df7da0();
            if (DAT_01ac52ac == 0) {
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
            if (local_8 == DAT_01ac52ac) {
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
// Address: 0x00DFA1C0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DFA1C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17af3a0;
        *(volatile DWORD*)((BYTE*)a1 + 0xf4) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0xf8) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFA200 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00DFA200(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17AF610;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFA230 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFA230(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17af758;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFA2B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DFA250(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFA2B0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DFA250(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFA480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DFA380(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFA480(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DFA380(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xBC);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFAD80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00dfacf0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DFAD80(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00dfacf0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x68);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFAEB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DFADC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFAEB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DFADC0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xD00);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFAEE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFAEE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17af938;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFAF00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFAF00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17afb20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFAF20 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DFAF20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x17afd20;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17afd04;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFB820 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfa9f0(...);
extern int __cdecl Sub_00dd82f0(...);
extern int DAT_01ac52d0;

int __cdecl Sub_00DFB820(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52d0 == 0) {
            DAT_01ac52d0 = Sub_00dfa9f0(L"GearboxFramework");
            Sub_00dd82f0();
            if (DAT_01ac52d0 == 0) {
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
            if (local_8 == DAT_01ac52d0) {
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
// Address: 0x00DFBAE0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00dfbae0(int a) { if (!a) return 2; return a; }

// ----------------------------------------------------------------------------
// Address: 0x00DFBB00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DFB880(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFBB00(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DFB880(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1C8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBB90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00DFBB30(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFBB90(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00DFBB30(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1C8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBBC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFBBC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17aff00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBD50 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DFBD50(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1d8);
    return static_cast<int>((value >> 4) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBD60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef void* (__fastcall* t_Sub_00DFBBE0)(void* this_ptr, void* _edx);
typedef void (__cdecl* t_Sub_004AC1D0)(void* ptr, int size);

extern "C" {
    void* __fastcall Sub_00DFBBE0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFBD60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DFBBE0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x254);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBDF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DFBD90(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DFBDF0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00DFBD90(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x258);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBE20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFBE20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b0058;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFBE40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DFBE40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b01b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFC470 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb590(...);
extern int __cdecl Sub_00dd7fe0(...);
extern int DAT_01ac52cc;

int __cdecl Sub_00DFC470(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52cc == 0) {
            DAT_01ac52cc = Sub_00dfb590(L"GearboxFramework");
            Sub_00dd7fe0();
            if (DAT_01ac52cc == 0) {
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
            if (local_8 == DAT_01ac52cc) {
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
// Address: 0x00DFC4D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb650(...);
extern int __cdecl Sub_00de35b0(...);
extern int DAT_01ac52ec;

int __cdecl Sub_00DFC4D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52ec == 0) {
            DAT_01ac52ec = Sub_00dfb650(L"GearboxFramework");
            Sub_00de35b0();
            if (DAT_01ac52ec == 0) {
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
            if (local_8 == DAT_01ac52ec) {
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
// Address: 0x00DFC550 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E9B900(...);

struct FHelper_00E9B900 {
    void Sub_00E9B900();
};

void __cdecl Sub_00DFC550(void* a1) {
    if (a1) {
        reinterpret_cast<FHelper_00E9B900*>(a1)->Sub_00E9B900();
        *reinterpret_cast<unsigned long*>(a1) = 0x017B09E8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFC570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DFC570(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b0b98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFC890 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac51f4;
extern void* g_Dword_1ac51f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfbf90(...);
extern int __cdecl Sub_ddc2c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFC890() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac51f4) {
        g_Dword_1ac51f4 = reinterpret_cast<void*>(Sub_dfbf90(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_ddc2c0();
    }
    Sub_453830(g_Dword_1ac51f4, g_Dword_1ac51f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFCA70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5260;
extern void* g_Dword_1ac5264;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfc050(...);
extern int __cdecl Sub_dd68c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFCA70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5260) {
        g_Dword_1ac5260 = reinterpret_cast<void*>(Sub_dfc050(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd68c0();
    }
    Sub_453830(g_Dword_1ac5260, g_Dword_1ac5264, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFCAD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5260;
extern void* g_Dword_1ac5268;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfc050(...);
extern int __cdecl Sub_dd68c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFCAD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5260) {
        g_Dword_1ac5260 = reinterpret_cast<void*>(Sub_dfc050(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd68c0();
    }
    Sub_453830(g_Dword_1ac5260, g_Dword_1ac5268, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFCBF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5260;
extern void* g_Dword_1ac526c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfc050(...);
extern int __cdecl Sub_dd68c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFCBF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5260) {
        g_Dword_1ac5260 = reinterpret_cast<void*>(Sub_dfc050(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd68c0();
    }
    Sub_453830(g_Dword_1ac5260, g_Dword_1ac526c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFDA80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5224;
extern void* g_Dword_1ac5230;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfc8f0(...);
extern int __cdecl Sub_dd6580(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFDA80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5224) {
        g_Dword_1ac5224 = reinterpret_cast<void*>(Sub_dfc8f0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6580();
    }
    Sub_453830(g_Dword_1ac5224, g_Dword_1ac5230, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFDDA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfc8f0(...);
extern int __cdecl Sub_00dd6580(...);
extern int DAT_01ac5224;

int __cdecl Sub_00DFDDA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5224 == 0) {
            DAT_01ac5224 = Sub_00dfc8f0(L"GearboxFramework");
            Sub_00dd6580();
            if (DAT_01ac5224 == 0) {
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
            if (local_8 == DAT_01ac5224) {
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
// Address: 0x00DFDE00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00DFDE00 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00DFDE00(Target_00DFDE00* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x17b0fd8;
        a1->f_3c = 0x17b0fa0;
        a1->f_40 = 0x17b0f98;
        a1->f_44 = 0x17b0f74;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DFFEA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac5420;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DFFEA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ac5420, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFFF00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac5424;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFFF00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac5424, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFFF60 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5428;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DFFF60()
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
    Sub_00453830(iVar1, g_Dword_01ac5428, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DFFFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac5430;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DFFFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac5430, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E00030 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5438;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E00030()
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
    Sub_00453830(iVar1, g_Dword_01ac5438, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E00090 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac543c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E00090()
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
    Sub_00453830(iVar1, g_Dword_01ac543c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E000F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0; int pad[5]; unsigned char m18; }; _S* __stdcall Sub_00e000f0(_S* s, int a) { s->m0 = a; s->m18 = 1; return s; }

// ----------------------------------------------------------------------------
// Address: 0x00E00110 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0; int pad[5]; unsigned char m18; }; _S* __stdcall Sub_00e00110(_S* s, int a) { s->m0 = a; s->m18 = 2; return s; }

// ----------------------------------------------------------------------------
// Address: 0x00E00130 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0; float m4; int pad[4]; unsigned char m18; }; _S* __stdcall Sub_00e00130(_S* s, float f) { s->m4 = f; s->m18 = 3; return s; }

// ----------------------------------------------------------------------------
// Address: 0x00E00180 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[5]; int m14; unsigned char m18; }; _S* __stdcall Sub_00e00180(_S* s, int a) { s->m14 = a; s->m18 = 5; return s; }

// ----------------------------------------------------------------------------
// Address: 0x00E00270 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_E00 {
    int f0, f4, f8, fC, f10, f14;
    unsigned char f18;
    unsigned char p19[3];
    __declspec(noinline) Obj_E00(int a);
};
__declspec(noinline) Obj_E00::Obj_E00(int a) {
    memset(this, 0, 0x1C);
    f0 = a;
    f18 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E002D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_E002 {
    int f0;
    float f4;
    int f8, fC, f10, f14;
    unsigned char f18;
    unsigned char p19[3];
    __declspec(noinline) Obj_E002(float v);
};
__declspec(noinline) Obj_E002::Obj_E002(float v) {
    memset(this, 0, 0x1C);
    f4 = v;
    f18 = 3;
}

// ----------------------------------------------------------------------------
// Address: 0x00E003B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S { char pad[4]; int f4; int f8; int fc; };
bool __fastcall Sub_00E003B0(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    return ((s->f4 != 0 && (s->fc == -1 || s->f8 < s->fc)) ? 0 : -1) != -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E008C0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E008C0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x20);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x20) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E00900 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E00900(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x18);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x18) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E00940 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E00940(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa8);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xa8) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E00D60 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E00D60(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x4c);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x4c) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E01660 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr_00E01660 { int* Data; int Num; };
struct S_00E01660 {
    unsigned char pre[0x10];
    Arr_00E01660 arr;
    int fn_00E01660(int i);
};
int S_00E01660::fn_00E01660(int i) {
    Arr_00E01660* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00E01700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;
void __cdecl Sub_00E01700(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x00E01720 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E01720(...);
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
UObject_00942060* __cdecl Sub_00E01720(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E04110 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemE04110 { int __thiscall fn_e02980(int); };
struct SE04110 {
    unsigned char pad[0x10];
    ElemE04110** Data;
    int Num;
    int __thiscall fn_00E04110(int val);
};
int __thiscall SE04110::fn_00E04110(int val) {
    int bucket = val / 0x248;
    int rem = val % 0x248;
    if (bucket < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (bucket >= n && (bucket != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    return Data[bucket]->fn_e02980(rem);
}

// ----------------------------------------------------------------------------
// Address: 0x00E04440 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E04440(void* this_ptr, void* _edx) {
    BYTE* p = (BYTE*)this_ptr;
    *(DWORD*)(p + 0x18) = 0;
    *(DWORD*)(p + 0x1C) = 0;
    *(DWORD*)(p + 0x20) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E04520 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_00e02ec0(void*, void*);
void __cdecl Sub_00E04520(void*, void*);
class LocalE04520 {
    int f00, f04;
    float f08, f0c, f10;
    int f14, f18;
    friend void __cdecl Sub_00E04520(void*, void*);
};
void __cdecl Sub_00E04520(void* a1, void* a2) {
    LocalE04520 local;
    __m128i z = _mm_setzero_si128();
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&local) + 8), z);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&local) + 16), z);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&local) + 0), z);
    _mm_store_ss(&local.f08, _mm_load_ss(reinterpret_cast<float*>(a2) + 0));
    _mm_store_ss(&local.f0c, _mm_load_ss(reinterpret_cast<float*>(a2) + 1));
    _mm_store_ss(&local.f10, _mm_load_ss(reinterpret_cast<float*>(a2) + 2));
    local.f18 = 0;
    *reinterpret_cast<unsigned char*>(&local.f18) = 4;
    Fn_00e02ec0(a1, &local);
}

// ----------------------------------------------------------------------------
// Address: 0x00E04790 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E04790(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xa8) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xac) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xb0) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xcc) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xd0) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xd4) = 0;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E04B10 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E03CF0();

struct Helper_00E03CF0 { void __thiscall Sub_00E03CF0(int* p); };
struct Sub_00E04B10 {
    char pad[0x3c];
    Helper_00E03CF0 m3c;
    void __thiscall f(int* a, int b);
};
void __thiscall Sub_00E04B10::f(int* a, int b) {
    if (b) {
        int tmp[2];
        tmp[0] = *a;
        tmp[1] = b;
        m3c.Sub_00E03CF0(tmp);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E04F20 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E01660(...);
extern int __cdecl Sub_00E040A0(...);

struct Helper_00E040A0 { int Sub_00E040A0(); };
struct S_00E04F20 {
    char pad[4];
    int count;
    Helper_00E040A0* Sub_00E01660(int q, int r);
    int Sub_00E04F20(int idx);
};
int S_00E04F20::Sub_00E04F20(int idx) {
    int result = 0;
    if (idx >= 0 && idx < count) {
        result = Sub_00E01660(idx / 0x248, idx % 0x248)->Sub_00E040A0();
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00E05530 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_00E05530 { unsigned char pad[56]; virtual void V1() {} };
struct Iface_00E05530 { virtual void V2() {} };
struct Base_00E05530 : public SubBase_00E05530, public Iface_00E05530 { Base_00E05530(); };
struct Derived_00E05530 : public Base_00E05530 { Derived_00E05530() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_00E05530(void* p) { if (p) new (p) Derived_00E05530(); }

// ----------------------------------------------------------------------------
// Address: 0x00E05560 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00E05560(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[60 / 4] = 0;
        p[0 / 4] = 0x17b19a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E077D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5428;
extern void* g_Dword_1ac542c;
extern void* g_Dword_1ac542c_ptr;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00e05590(...);
extern int __cdecl Sub_00dfff60(...);
extern int __cdecl Sub_00453830(...);
void Sub_00E077D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5428) {
        g_Dword_1ac5428 = reinterpret_cast<void*>(Sub_00e05590(L"GearboxFramework"));
        Sub_00dfff60();
    }
    Sub_00453830(g_Dword_1ac5428, g_Dword_1ac542c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E07830 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e05590(...);
extern int __cdecl Sub_00dfff60(...);
int __fastcall Sub_00E07830(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5428) == 0) {
        int res = Sub_00e05590(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac5428) = res;
        Sub_00dfff60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5428);
}

// ----------------------------------------------------------------------------
// Address: 0x00E08390 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Big_8390 {
    int d[0x1a];
};
Big_8390 g_big_8390;
void __cdecl init_8390();
Big_8390 __stdcall Sub_00E08390() {
    init_8390();
    return g_big_8390;
}

// ----------------------------------------------------------------------------
// Address: 0x00E08C20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e07d70();

int* __stdcall Sub_00e07d70(int); int __stdcall Sub_00e08c20(int a) { return *Sub_00e07d70(a); }

// ----------------------------------------------------------------------------
// Address: 0x00E08DE0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E08DE0_R { char pad[0xc]; char fc; };
struct Sub_00E08DE0_M {
    Sub_00E08DE0_R* __thiscall find(int* a);
    void __thiscall remove(Sub_00E08DE0_R* r);
};
Sub_00E08DE0_M* __cdecl fn_d6fe00();
void __cdecl Sub_00E08DE0(int* a) {
    Sub_00E08DE0_M* m = fn_d6fe00();
    if (m) {
        Sub_00E08DE0_R* r = m->find(a);
        if (r->fc != 0) m->remove(r);
        *a = -1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E08F00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00E08F00_R {
    char pad[0xc];
    char a;
    char b;
};
struct Sub_00E08F00_M {
    Sub_00E08F00_R* __thiscall find(int a);
};
Sub_00E08F00_M* __cdecl fn_d6fe00();
void __cdecl Sub_00E08F00(int a) {
    Sub_00E08F00_M* p = fn_d6fe00();
    if (p) {
        Sub_00E08F00_R* q = p->find(a);
        if (q->a != 0) q->b = 0x20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E0A840 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00e0a6e0(void* param1);

void __fastcall Sub_00E0A840(void* this_ptr, void* _edx)
{
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    void* edx_copy = _edx;
    void* this_ptr_copy = this_ptr;
    
    Sub_00e0a6e0(reinterpret_cast<void*>(reinterpret_cast<DWORD>(this_ptr) + 0x3c));
    
    Sub_00e0a6e0(this_ptr_copy);
}

// ----------------------------------------------------------------------------
// Address: 0x00E0E850 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E0E850(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    *(volatile DWORD*)this_ptr = 0x17b23a0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x3c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x40) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x44) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x48) = 0xffffffff;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x4c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x50) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x54) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x58) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x5c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x60) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x64) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x68) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x6c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x70) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x74) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x78) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x7c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x80) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x84) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x88) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x8c) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0x90) = 0;
    *(volatile DWORD*)((BYTE*)this_ptr + 0xa4) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E0EA70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E0E8C0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E0EA70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E0E8C0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E0FB10 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E0E850(void* this_ptr);
}

void __cdecl Sub_00E0FB10(void* a1) {
    if (a1 != 0) {
        Sub_00E0E850(a1);
    }
}

