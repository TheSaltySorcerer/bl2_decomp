// Auto-exported verified 100% MSVC 2010 matches for Slice_21 (576 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00788F90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cde8b0(...);
extern int __cdecl Sub_00cc1c60(...);
int __cdecl Sub_00788F90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe304);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cde8b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00789050 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007890B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8ff0(...);
extern int __cdecl Sub_00cde080(...);
int __cdecl Sub_007890B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe300);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8ff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cde080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00789160 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007893B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007893E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00789440 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007894C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00789520 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00779980

// ----------------------------------------------------------------------------
// Address: 0x00789570 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007895B0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00789610 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x007896A0 | Size: 130 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00789730 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00789790 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007897F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5a40(...);
extern int __cdecl Sub_006aba60(...);
int __cdecl Sub_007897F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5a40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006aba60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00789820 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00789850 | Size: 150 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007899D0 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00756c20();

struct _FF70_007899D0 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H007899D0 {
    BYTE __thiscall Sub_00756c20(BYTE, BYTE, BYTE, BYTE);
    void __thiscall Sub_007899D0(_FF70_007899D0& Stack, BYTE* Result);
};
void __thiscall _H007899D0::Sub_007899D0(_FF70_007899D0& Stack, BYTE* Result) {
    BYTE a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    BYTE b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    BYTE c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    BYTE d = 0;
    Stack.Sub_00583770(Stack.Obj, &d);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00756c20(a, b, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x00789E80 | Size: 184 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x00789F40 | Size: 206 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x0078A120 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A1A0 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A220 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A2A0 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A320 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A3A0 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078A600 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A660 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078A690 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078A6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0053afc0(...);
extern int __cdecl Sub_0053ce90(...);
int __cdecl Sub_0078A6C0()
{
    int eax = *reinterpret_cast<int*>(0x1a93f4c);
    if (eax == 0)
    {
        eax = Sub_0053afc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a93f4c) = eax;
        Sub_0053ce90();
        eax = *reinterpret_cast<int*>(0x1a93f4c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078A6F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A740 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078A770 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A7C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078A7F0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A860 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078A8C0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078A920 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007899D0

// ----------------------------------------------------------------------------
// Address: 0x0078A9C0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078AA50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd2b0(...);
extern int __cdecl Sub_006eb6e0(...);
int __cdecl Sub_0078AA50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fec0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dd2b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb6e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da3f0(...);
extern int __cdecl Sub_006eb8e0(...);
int __cdecl Sub_0078AA80()
{
    int eax = *reinterpret_cast<int*>(0x1a9fef0);
    if (eax == 0)
    {
        eax = Sub_006da3f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fef0) = eax;
        Sub_006eb8e0();
        eax = *reinterpret_cast<int*>(0x1a9fef0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078ABB0 | Size: 159 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x0078AC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006db920(...);
extern int __cdecl Sub_006ed3c0(...);
int __cdecl Sub_0078AC50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006db920(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ed3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AC80 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01abe2f0;
extern DWORD __cdecl Sub_00cdd870(DWORD);
extern void __cdecl Sub_00cc1ae0();
extern int __cdecl Sub_004cd4c0(DWORD, int, int, int, int, int);
int __cdecl Sub_0078AC80(int a1, int a2, int a3, int a4, int a5) {
    if (!g_Dword_01abe2f0) {
        g_Dword_01abe2f0 = Sub_00cdd870(0x1653c58);
        Sub_00cc1ae0();
    }
    return Sub_004cd4c0(g_Dword_01abe2f0, a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf33d0(...);
extern int __cdecl Sub_00ce3bf0(...);
int __cdecl Sub_0078AD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf33d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3490(...);
extern int __cdecl Sub_00cf4c10(...);
int __cdecl Sub_0078AD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf4c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649760(...);
extern int __cdecl Sub_00633bc0(...);
int __cdecl Sub_0078AD70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00649760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00633bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078ADA0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078AE00 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610();

void __cdecl Sub_00486610(void* self, int a1, int a2, double a3, double a4);
struct S {
    void __thiscall Target(int a1, int a2, float a3, float a4);
};
void __thiscall S::Target(int a1, int a2, float a3, float a4) {
    Sub_00486610(this, a1, a2, (double)a3, (double)a4);
}

// ----------------------------------------------------------------------------
// Address: 0x0078AE40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0078AE40(...);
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
UObject_00942060* __cdecl Sub_0078AE40(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da9f0(...);
extern int __cdecl Sub_006eba40(...);
int __cdecl Sub_0078AEA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da9f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eba40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a090(...);
extern int __cdecl Sub_00975240(...);
int __cdecl Sub_0078AED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a090(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00975240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0078AF00(...);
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
UObject_00942060* __cdecl Sub_0078AF00(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da570(...);
extern int __cdecl Sub_006eecc0(...);
int __cdecl Sub_0078AF60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fef8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eecc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078AF90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0078AF90

// ----------------------------------------------------------------------------
// Address: 0x0078B000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0078B000

// ----------------------------------------------------------------------------
// Address: 0x0078B130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dab70(...);
extern int __cdecl Sub_006ebaa0(...);
int __cdecl Sub_0078B130()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff2c);
    if (eax == 0)
    {
        eax = Sub_006dab70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff2c) = eax;
        Sub_006ebaa0();
        eax = *reinterpret_cast<int*>(0x1a9ff2c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9070(...);
extern int __cdecl Sub_006ee9e0(...);
int __cdecl Sub_0078B160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9070(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078B1C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078B220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d91f0(...);
extern int __cdecl Sub_006eb3a0(...);
int __cdecl Sub_0078B220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d91f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8bf0(...);
extern int __cdecl Sub_006dcd70(...);
int __cdecl Sub_0078B250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcd70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B280 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x0078B2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9130(...);
extern int __cdecl Sub_006dcef0(...);
int __cdecl Sub_0078B2E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b10f80(...);
extern int __cdecl Sub_00aee3a0(...);
int __cdecl Sub_0078B310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae45c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b10f80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aee3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a150(...);
extern int __cdecl Sub_009757d0(...);
int __cdecl Sub_0078B340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad514);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009757d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a210(...);
extern int __cdecl Sub_0098f200(...);
int __cdecl Sub_0078B370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad518);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a210(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a2d0(...);
extern int __cdecl Sub_0098f260(...);
int __cdecl Sub_0078B3A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad51c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a2d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f260();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a390(...);
extern int __cdecl Sub_0098f300(...);
int __cdecl Sub_0078B3D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad520);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a390(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0098f300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098a450(...);
extern int __cdecl Sub_00990510(...);
int __cdecl Sub_0078B400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad524);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098a450(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00990510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B430 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078B570 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078B5D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac2d0(...);
extern int __cdecl Sub_00aaf220(...);
int __cdecl Sub_0078B5D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadee4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aaf220();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac750(...);
extern int __cdecl Sub_00a8cc10(...);
int __cdecl Sub_0078B600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadf00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac750(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8cc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3550(...);
extern int __cdecl Sub_00ce3c50(...);
int __cdecl Sub_0078B630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3550(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d97f0(...);
extern int __cdecl Sub_006eb520(...);
int __cdecl Sub_0078B660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d97f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B690 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078B6F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078B730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d44050(...);
extern int __cdecl Sub_00d326c0(...);
int __cdecl Sub_0078B730()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d44050(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d326c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B760 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x0078B7C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0078B7F0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078B850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005e9100(...);
extern int __cdecl Sub_005e4dc0(...);
int __cdecl Sub_0078B850()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005e9100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e4dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056b020(...);
extern int __cdecl Sub_0054a070(...);
int __cdecl Sub_0078B880()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9428c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0056b020(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0054a070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B8B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd290(...);
extern int __cdecl Sub_005e5bc0(...);
int __cdecl Sub_0078B8B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd290(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B8E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009adc80(...);
extern int __cdecl Sub_0099f9b0(...);
int __cdecl Sub_0078B8E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad728);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009adc80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0099f9b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2280(...);
extern int __cdecl Sub_00ce2cd0(...);
int __cdecl Sub_0078B910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2280(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078B940 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x0078B9E0 | Size: 170 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x0078BA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a380(...);
extern int __cdecl Sub_0069c180(...);
int __cdecl Sub_0078BA90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069a380(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0069c180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BAC0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078BB20 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078BB80 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078BBE0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078BC40 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078BCA0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078BD00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00982790(...);
extern int __cdecl Sub_00975770(...);
int __cdecl Sub_0078BD00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00982790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00975770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BDB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009887b0(...);
extern int __cdecl Sub_00988870(...);
int __cdecl Sub_0078BDB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad500);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009887b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009888d0(...);
extern int __cdecl Sub_00988990(...);
int __cdecl Sub_0078BDE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad504);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009888d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009889f0(...);
extern int __cdecl Sub_00988ab0(...);
int __cdecl Sub_0078BE10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad508);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009889f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988c70(...);
extern int __cdecl Sub_00988d30(...);
int __cdecl Sub_0078BE40() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aad510);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00988c70(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00988d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BE70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00988b10(...);
extern int __cdecl Sub_00988bd0(...);
int __cdecl Sub_0078BE70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad50c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00988b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00988bd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b77b0(...);
extern int __cdecl Sub_006c3380(...);
int __cdecl Sub_0078BEA0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a9ff80);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006b77b0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_006c3380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7800(...);
extern int __cdecl Sub_006d2290(...);
int __cdecl Sub_0078BED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dc170(...);
extern int __cdecl Sub_006d2690(...);
int __cdecl Sub_0078BF00()
{
    int eax = *reinterpret_cast<int*>(0x1a9ffcc);
    if (eax == 0)
    {
        eax = Sub_006dc170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ffcc) = eax;
        Sub_006d2690();
        eax = *reinterpret_cast<int*>(0x1a9ffcc);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8ac0(...);
extern int __cdecl Sub_006d2a50(...);
int __cdecl Sub_0078BF30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa0004);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8ac0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2a50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8640(...);
extern int __cdecl Sub_006d2930(...);
int __cdecl Sub_0078BF60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8640(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BF90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8580(...);
extern int __cdecl Sub_006d28d0(...);
int __cdecl Sub_0078BF90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffe8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8580(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d28d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BFC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7a40(...);
extern int __cdecl Sub_006d23b0(...);
int __cdecl Sub_0078BFC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffa8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7a40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d23b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078BFF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7b00(...);
extern int __cdecl Sub_006d2410(...);
int __cdecl Sub_0078BFF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7f80(...);
extern int __cdecl Sub_006dc0d0(...);
int __cdecl Sub_0078C020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7f80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dc0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7ec0(...);
extern int __cdecl Sub_006dc070(...);
int __cdecl Sub_0078C050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dc070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8040(...);
extern int __cdecl Sub_006d2630(...);
int __cdecl Sub_0078C080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8040(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8700(...);
extern int __cdecl Sub_006d2990(...);
int __cdecl Sub_0078C0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fff0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8700(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C0E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7980(...);
extern int __cdecl Sub_006d2350(...);
int __cdecl Sub_0078C0E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7980(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7c80(...);
extern int __cdecl Sub_006d2510(...);
int __cdecl Sub_0078C110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7c80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7e00(...);
extern int __cdecl Sub_006d25d0(...);
int __cdecl Sub_0078C140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7e00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d25d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8280(...);
extern int __cdecl Sub_006d27b0(...);
int __cdecl Sub_0078C170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8280(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d27b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C1A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7d40(...);
extern int __cdecl Sub_006d2570(...);
int __cdecl Sub_0078C1A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7d40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C1D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7bc0(...);
extern int __cdecl Sub_006d24b0(...);
int __cdecl Sub_0078C1D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d24b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8100(...);
extern int __cdecl Sub_006d26f0(...);
int __cdecl Sub_0078C200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d26f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b8600(...);
extern int __cdecl Sub_006a8f30(...);
int __cdecl Sub_0078C230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa000c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b8600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a8f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C260 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078C2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005314a0(...);
extern int __cdecl Sub_005017c0(...);
int __cdecl Sub_0078C2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005314a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005017c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9f70(...);
extern int __cdecl Sub_005016c0(...);
int __cdecl Sub_0078C2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005016c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9df0(...);
extern int __cdecl Sub_00501600(...);
int __cdecl Sub_0078C320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9eb0(...);
extern int __cdecl Sub_00501660(...);
int __cdecl Sub_0078C350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9c70(...);
extern int __cdecl Sub_00501540(...);
int __cdecl Sub_0078C380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9d30(...);
extern int __cdecl Sub_005015a0(...);
int __cdecl Sub_0078C3B0()
{
    int eax = *reinterpret_cast<int*>(0x1a93f64);
    if (eax == 0)
    {
        eax = Sub_004f9d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a93f64) = eax;
        Sub_005015a0();
        eax = *reinterpret_cast<int*>(0x1a93f64);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004fa0f0(...);
extern int __cdecl Sub_00501720(...);
int __cdecl Sub_0078C3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004fa0f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce52b0(...);
extern int __cdecl Sub_00ce2a90(...);
int __cdecl Sub_0078C410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce52b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C440 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C4A0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C500 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C560 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C5C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C620 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C680 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C6E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078C740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd490(...);
extern int __cdecl Sub_006a6c70(...);
int __cdecl Sub_0078C740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dd490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7150(...);
extern int __cdecl Sub_006b9830(...);
int __cdecl Sub_0078C770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00766e00(...);
extern int __cdecl Sub_007531e0(...);
int __cdecl Sub_0078C7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5e98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00766e00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007531e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7210(...);
extern int __cdecl Sub_006a6d30(...);
int __cdecl Sub_0078C7D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7210(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076ceb0(...);
extern int __cdecl Sub_00752490(...);
int __cdecl Sub_0078C800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5eac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0076ceb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00752490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4c520(...);
extern int __cdecl Sub_00b4a030(...);
int __cdecl Sub_0078C830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4c520(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b4a030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078C9D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce55b0(...);
extern int __cdecl Sub_00ce0390(...);
int __cdecl Sub_0078C9D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce55b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078CD20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078CE10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078CE40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078CE90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078CEE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078CF10 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078CF70 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078CFA0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078CFD0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078D020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D060 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078D0F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9c80(...);
extern int __cdecl Sub_005b5810(...);
int __cdecl Sub_0078D0F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9c80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b5810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5740(...);
extern int __cdecl Sub_006b9790(...);
int __cdecl Sub_0078D120()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fed0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D150 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0078D150

// ----------------------------------------------------------------------------
// Address: 0x0078D1B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0078D1E0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0078D1E0

// ----------------------------------------------------------------------------
// Address: 0x0078D240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0078D270 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0078D150

// ----------------------------------------------------------------------------
// Address: 0x0078D330 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00544580

// ----------------------------------------------------------------------------
// Address: 0x0078D360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7090(...);
extern int __cdecl Sub_006a6c10(...);
int __cdecl Sub_0078D360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7090(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0059cee0(...);
extern int __cdecl Sub_005837a0(...);
int __cdecl Sub_0078D390()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a95398);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0059cee0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005837a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d1c970(...);
extern int __cdecl Sub_00d0aaf0(...);
int __cdecl Sub_0078D3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abf7f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d1c970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0aaf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D3F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078D440 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078D490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d28870(...);
extern int __cdecl Sub_00d0ab50(...);
int __cdecl Sub_0078D490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abf7f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d28870(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0ab50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D4C0 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00ABAB50

// ----------------------------------------------------------------------------
// Address: 0x0078D540 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078D5A0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078D600 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078D660 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x0078D6C0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078D730 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x0078D790 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0078D7C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D800 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D840 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D880 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D8C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005afe50(...);
extern int __cdecl Sub_005b15c0(...);
int __cdecl Sub_0078D8C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005afe50(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b15c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078D8F0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078D9B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078D9F0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078DA60 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078DAE0 | Size: 179 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x0078DBA0 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078DC30 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x0078DCC0 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078DD50 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x0078DDE0 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x0078DE80 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078DEE0 | Size: 170 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x0078DF90 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078E020 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x0078E0C0 | Size: 170 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x0078E170 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x0078E210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005afd90(...);
extern int __cdecl Sub_005b1520(...);
int __cdecl Sub_0078E210()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005afd90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b1520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a4830(...);
extern int __cdecl Sub_00584c90(...);
int __cdecl Sub_0078E240()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005a4830(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00584c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E2F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E320 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E350 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E390 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E3F0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
int __cdecl Sub_0078E480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad468);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00990b10(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00970510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E4B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9d40(...);
extern int __cdecl Sub_005b7d40(...);
int __cdecl Sub_0078E4B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9d40(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E4E0 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E550 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E5C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5370(...);
extern int __cdecl Sub_00ce2af0(...);
int __cdecl Sub_0078E710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5370(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9e00(...);
extern int __cdecl Sub_005b7da0(...);
int __cdecl Sub_0078E740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9e00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3610(...);
extern int __cdecl Sub_00ce3d10(...);
int __cdecl Sub_0078E770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3610(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058c210(...);
extern int __cdecl Sub_0058fbb0(...);
int __cdecl Sub_0078E7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058c210(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0058fbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058c2d0(...);
extern int __cdecl Sub_0058fc10(...);
int __cdecl Sub_0078E7D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058c2d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0058fc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078E800 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E880 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E8E0 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078E960 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078E9A0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078EA10 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078EA70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078EAD0 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078EB40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078EB80 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078EC10 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078EC70 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078ECE0 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x0078ED60 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x0078EFC0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078F020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce65c0(...);
extern int __cdecl Sub_00ce1100(...);
int __cdecl Sub_0078F020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce65c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce1100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4b280(...);
extern int __cdecl Sub_00f43670(...);
int __cdecl Sub_0078F050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc338);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4b280(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00f43670();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b9bc0(...);
extern int __cdecl Sub_005b57b0(...);
int __cdecl Sub_0078F080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b9bc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b57b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d34080(...);
extern int __cdecl Sub_00d331e0(...);
int __cdecl Sub_0078F0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d34080(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d331e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F0E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33fc0(...);
extern int __cdecl Sub_00d33180(...);
int __cdecl Sub_0078F0E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33fc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d33180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5bc0(...);
extern int __cdecl Sub_006abb20(...);
int __cdecl Sub_0078F110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5bc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006abb20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd550(...);
extern int __cdecl Sub_00cc18a0(...);
int __cdecl Sub_0078F140() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe2d4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00cdd550(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00cc18a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1b70(...);
extern int __cdecl Sub_008c0b40(...);
int __cdecl Sub_0078F170() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aacce4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_008c1b70(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_008c0b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F1A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5b00(...);
extern int __cdecl Sub_006abac0(...);
int __cdecl Sub_0078F1A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5b00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006abac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F1D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00833380(...);
extern int __cdecl Sub_0081d790(...);
int __cdecl Sub_0078F1D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac7f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00833380(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0081d790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce61f0(...);
extern int __cdecl Sub_00ce3160(...);
int __cdecl Sub_0078F200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce61f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5970(...);
extern int __cdecl Sub_00ce2c70(...);
int __cdecl Sub_0078F230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5970(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdb20(...);
extern int __cdecl Sub_00ab9d50(...);
int __cdecl Sub_0078F260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae048);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdb20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ab9d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdbe0(...);
extern int __cdecl Sub_00ace4a0(...);
int __cdecl Sub_0078F290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae04c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdbe0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace4a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdd60(...);
extern int __cdecl Sub_00ace560(...);
int __cdecl Sub_0078F2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae054);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdd60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdca0(...);
extern int __cdecl Sub_00ace500(...);
int __cdecl Sub_0078F2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae050);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acdca0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F320 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x0078F380 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0078F3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd600(...);
extern int __cdecl Sub_005e2e50(...);
int __cdecl Sub_0078F3B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd600(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5980(...);
extern int __cdecl Sub_006a6d90(...);
int __cdecl Sub_0078F3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5980(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b55a0(...);
extern int __cdecl Sub_009b0470(...);
int __cdecl Sub_0078F410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b55a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b0470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F440 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x0078F5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cc9c80(...);
extern int __cdecl Sub_00cc1b40(...);
int __cdecl Sub_0078F5A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cc9c80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0078F690 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x0078F700 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078F760 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078F7C0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x0078F820 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078F880 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x0078FBE0 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078FC50 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078FCC0 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x0078FF60 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790080 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007900E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790140 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00790170 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007903F0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00790450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8e70(...);
extern int __cdecl Sub_00cc1900(...);
int __cdecl Sub_00790450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc1900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd7b0(...);
extern int __cdecl Sub_00cdba10(...);
int __cdecl Sub_00790920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cdd7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdba10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790A00 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00790A70 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790AF0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790B70 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790BF0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790C70 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8f30(...);
extern int __cdecl Sub_00cdbab0(...);
int __cdecl Sub_00790CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cd8f30(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdbab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00976560(...);
extern int __cdecl Sub_0096b690(...);
int __cdecl Sub_00790D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad440);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00976560(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096b690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00790D50 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00790D80 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00790E40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00790E70 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00790F10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00791000 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00632260

// ----------------------------------------------------------------------------
// Address: 0x00791050 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00791220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00989fd0(...);
extern int __cdecl Sub_0096baa0(...);
int __cdecl Sub_00791220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00989fd0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096baa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce6400(...);
extern int __cdecl Sub_00ce38e0(...);
int __cdecl Sub_00791250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce6400(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce38e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4d060(...);
extern int __cdecl Sub_00b4a6d0(...);
int __cdecl Sub_00791280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4d060(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b4a6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007912B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054e7b0(...);
extern int __cdecl Sub_00548be0(...);
int __cdecl Sub_007912B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94270);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0054e7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548be0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007912E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054e6f0(...);
extern int __cdecl Sub_00548b40(...);
int __cdecl Sub_007912E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9426c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0054e6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7db0(...);
extern int __cdecl Sub_006ab2a0(...);
int __cdecl Sub_00791310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d7db0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ab2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058b5d0(...);
extern int __cdecl Sub_005877b0(...);
int __cdecl Sub_00791340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058b5d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005877b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a0820(...);
extern int __cdecl Sub_0089e3c0(...);
int __cdecl Sub_00791370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacb9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a0820(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089e3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007913A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8a70(...);
extern int __cdecl Sub_0089f6c0(...);
int __cdecl Sub_007913A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8a70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089f6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007913D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4e40(...);
extern int __cdecl Sub_006b95d0(...);
int __cdecl Sub_007913D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4e40(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b95d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5500(...);
extern int __cdecl Sub_006b96f0(...);
int __cdecl Sub_00791400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5500(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b96f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b52c0(...);
extern int __cdecl Sub_006c1560(...);
int __cdecl Sub_00791430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b52c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5440(...);
extern int __cdecl Sub_006c1620(...);
int __cdecl Sub_00791460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5440(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1620();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5140(...);
extern int __cdecl Sub_006c1460(...);
int __cdecl Sub_00791490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5140(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007914C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5080(...);
extern int __cdecl Sub_006c1400(...);
int __cdecl Sub_007914C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5080(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007914F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5200(...);
extern int __cdecl Sub_006c1500(...);
int __cdecl Sub_007914F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5200(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c1500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5380(...);
extern int __cdecl Sub_006c15c0(...);
int __cdecl Sub_00791520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5380(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006c15c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4f00(...);
extern int __cdecl Sub_006b9630(...);
int __cdecl Sub_00791550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4f00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4fc0(...);
extern int __cdecl Sub_006b9690(...);
int __cdecl Sub_00791580() {
    int dwValue = *reinterpret_cast<int*>(0x1a9fe38);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_006b4fc0("Engine");
    *reinterpret_cast<int*>(0x1a9fe38) = dwResult;
    Sub_006b9690();
    return *reinterpret_cast<int*>(0x1a9fe38);
}

// ----------------------------------------------------------------------------
// Address: 0x007915B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b58c0(...);
extern int __cdecl Sub_006b98d0(...);
int __cdecl Sub_007915B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b58c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b98d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007915E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b55c0(...);
extern int __cdecl Sub_006a6b50(...);
int __cdecl Sub_007915E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b55c0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cde730(...);
extern int __cdecl Sub_00cdea10(...);
int __cdecl Sub_00791610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe2f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cde730(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cdea10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b4cc0(...);
extern int __cdecl Sub_00583e20(...);
int __cdecl Sub_00791640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b4cc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00583e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3c870(...);
extern int __cdecl Sub_00d32f40(...);
int __cdecl Sub_00791670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d3c870(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007916A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33cc0(...);
extern int __cdecl Sub_00d32fa0(...);
int __cdecl Sub_007916A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33cc0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007916D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33d80(...);
extern int __cdecl Sub_00d348b0(...);
int __cdecl Sub_007916D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33d80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d348b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791700 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00791760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5bf0(...);
extern int __cdecl Sub_009edbc0(...);
int __cdecl Sub_00791760()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f5bf0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_009edbc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791790 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00791810 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00791880 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007918B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00791900 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00791930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069ae20(...);
extern int __cdecl Sub_0068ec00(...);
int __cdecl Sub_00791930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069ae20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0068ec00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791960 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D6CE90

// ----------------------------------------------------------------------------
// Address: 0x00791A20 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00791A90 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00791B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0068fc10(...);
extern int __cdecl Sub_00696b40(...);
int __cdecl Sub_00791B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0068fc10(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00696b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00791B30 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00791BA0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00791CE0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _HS { void Sub_00583770(void*, DWORD*); };
extern void __cdecl Sub_00ce0c10(DWORD);
void __stdcall Sub_00791CE0(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00ce0c10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00791E30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00791F50 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00792080 | Size: 137 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x007921B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfd290(...);
extern int __cdecl Sub_00ce3040(...);
int __cdecl Sub_007921B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfd290(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792380 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x007923B0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00792420 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00792470 | Size: 132 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00cffab0();

int __cdecl Sub_00cffab0(int, int, int);
struct _FF68_00792470 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00792470 { void __thiscall Sub_00792470(_FF68_00792470& Stack, int* Result); };
void __thiscall _H00792470::Sub_00792470(_FF68_00792470& Stack, int* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00cffab0(a0, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00792500 | Size: 132 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00792470

// ----------------------------------------------------------------------------
// Address: 0x007925F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfcf80(...);
extern int __cdecl Sub_00ce2c10(...);
int __cdecl Sub_007925F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfcf80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d1d50(...);
extern int __cdecl Sub_006bb790(...);
int __cdecl Sub_00792620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d1d50(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006bb790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce46a0(...);
extern int __cdecl Sub_00ce01b0(...);
int __cdecl Sub_00792650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce46a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce01b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4ee0(...);
extern int __cdecl Sub_00ce7870(...);
int __cdecl Sub_00792680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4ee0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007926B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5670(...);
extern int __cdecl Sub_00ce78d0(...);
int __cdecl Sub_007926B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5670(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce78d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007926E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4ca0(...);
extern int __cdecl Sub_00ce7750(...);
int __cdecl Sub_007926E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4ca0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4d60(...);
extern int __cdecl Sub_00ce77b0(...);
int __cdecl Sub_00792710()
{
    int eax = *reinterpret_cast<int*>(0x1abe848);
    if (eax == 0)
    {
        eax = Sub_00ce4d60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe848) = eax;
        Sub_00ce77b0();
        eax = *reinterpret_cast<int*>(0x1abe848);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4b20(...);
extern int __cdecl Sub_00ce7650(...);
int __cdecl Sub_00792740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4b20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4e20(...);
extern int __cdecl Sub_00ce7810(...);
int __cdecl Sub_00792770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe84c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4e20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007927A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5730(...);
extern int __cdecl Sub_00ce7930(...);
int __cdecl Sub_007927A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe88c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5730(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007927D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4a60(...);
extern int __cdecl Sub_00ce75f0(...);
int __cdecl Sub_007927D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4a60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce75f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce57f0(...);
extern int __cdecl Sub_00ce79d0(...);
int __cdecl Sub_00792800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce57f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce79d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007928F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4fb0(...);
extern int __cdecl Sub_00ce02d0(...);
int __cdecl Sub_007928F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4fb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce02d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfa2f0(...);
extern int __cdecl Sub_00ce2910(...);
int __cdecl Sub_00792920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe820);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfa2f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5070(...);
extern int __cdecl Sub_00ce0330(...);
int __cdecl Sub_00792950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5070(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792980 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007929E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00792A40 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00792AA0 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x00792B40 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x00792BE0 | Size: 161 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00792C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf1ec0(...);
extern int __cdecl Sub_00ce2970(...);
int __cdecl Sub_00792C90()
{
    int eax = *reinterpret_cast<int*>(0x1abe854);
    if (eax == 0)
    {
        eax = Sub_00cf1ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe854) = eax;
        Sub_00ce2970();
        eax = *reinterpret_cast<int*>(0x1abe854);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2040(...);
extern int __cdecl Sub_00cf3df0(...);
int __cdecl Sub_00792CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2040(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf3df0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4760(...);
extern int __cdecl Sub_00ce0210(...);
int __cdecl Sub_00792CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4760(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4be0(...);
extern int __cdecl Sub_00ce76b0(...);
int __cdecl Sub_00792D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4be0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce76b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
int __cdecl Sub_00792D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce4820(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce48e0(...);
extern int __cdecl Sub_00ce7590(...);
int __cdecl Sub_00792D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce48e0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce7590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce49a0(...);
extern int __cdecl Sub_00ceb3e0(...);
int __cdecl Sub_00792DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce49a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ceb3e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792DE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00792E10 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00792E40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00792EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb510(...);
extern int __cdecl Sub_00cd17e0(...);
int __cdecl Sub_00792EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe310);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb510(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd17e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb750(...);
extern int __cdecl Sub_00cd18a0(...);
int __cdecl Sub_00792ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe320);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb750(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd18a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb690(...);
extern int __cdecl Sub_00cd1840(...);
int __cdecl Sub_00792F00() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe31c);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00ccb690(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00cd1840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
int __cdecl Sub_00792F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe32c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb8d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc21d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00792F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb990(...);
extern int __cdecl Sub_00cd1930(...);
int __cdecl Sub_00792F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe330);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb990(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cd1930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007931E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf1f80(...);
extern int __cdecl Sub_00cf3d90(...);
int __cdecl Sub_007931E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf1f80(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf3d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2100(...);
extern int __cdecl Sub_00cf5280(...);
int __cdecl Sub_00793210()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2100(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf5280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793240 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007932B0 | Size: 150 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00793350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076cbb0(...);
extern int __cdecl Sub_00753240(...);
int __cdecl Sub_00793350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5e9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0076cbb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00753240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb810(...);
extern int __cdecl Sub_00cc5430(...);
int __cdecl Sub_00793380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe328);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb810(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc5430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007933B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d8c90(...);
extern int __cdecl Sub_005b59a0(...);
int __cdecl Sub_007933B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d8c90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b59a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007933E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d0e70(...);
extern int __cdecl Sub_005b7e10(...);
int __cdecl Sub_007933E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d0e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5430(...);
extern int __cdecl Sub_00ce2b50(...);
int __cdecl Sub_00793410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5430(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cee7b0(...);
extern int __cdecl Sub_00ce30a0(...);
int __cdecl Sub_00793440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cee7b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce30a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3070(...);
extern int __cdecl Sub_00ce3100(...);
int __cdecl Sub_00793470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3070(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007934A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb5d0(...);
extern int __cdecl Sub_00cc20d0(...);
int __cdecl Sub_007934A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe314);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ccb5d0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc20d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007934D0 | Size: 130 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01242C90

// ----------------------------------------------------------------------------
// Address: 0x00793560 | Size: 138 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00792470

// ----------------------------------------------------------------------------
// Address: 0x007935F0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00791CE0

// ----------------------------------------------------------------------------
// Address: 0x00793640 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00793690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5e70(...);
extern int __cdecl Sub_00ce0760(...);
int __cdecl Sub_00793690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007936C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3e90(...);
extern int __cdecl Sub_00ce04b0(...);
int __cdecl Sub_007936C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3e90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce04b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007936F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfcec0(...);
extern int __cdecl Sub_00ce0450(...);
int __cdecl Sub_007936F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfcec0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793720 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00793780 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x007937E0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00793840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00793870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007938A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007938D0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00793940 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00793970 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007939A0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007939D0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00793A00 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00793A30 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00793A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00793AC0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00793B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2fb0(...);
extern int __cdecl Sub_00ce0bb0(...);
int __cdecl Sub_00793B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf2fb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3130(...);
extern int __cdecl Sub_00cf4a70(...);
int __cdecl Sub_00793B50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3130(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cf4a70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00793CE0 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00794050 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x007940C0 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00794140 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007941C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007499a0(...);
extern int __cdecl Sub_0074d770(...);
int __cdecl Sub_007941C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007499a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0074d770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007941F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749a60(...);
extern int __cdecl Sub_00732d80(...);
int __cdecl Sub_007941F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00749a60(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794490 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00794510 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00794570 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x007947F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073b880(...);
extern int __cdecl Sub_00732ea0(...);
int __cdecl Sub_007947F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073b880(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732ea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00748eb0(...);
extern int __cdecl Sub_0073f9e0(...);
int __cdecl Sub_00794920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00748eb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0073f9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00794950 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00794990 | Size: 131 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00794A20 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00794A70 | Size: 131 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00794B00 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00794C00 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00794EB0 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00794F50 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007951B0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795290 | Size: 191 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x00795350 | Size: 191 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x00795410 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795440 | Size: 213 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x00795520 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00795580 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007955E0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00795640 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795760 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007957C0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007957F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795830 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795930 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795960 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007959A0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795AB0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795B00 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795B60 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00795BE0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00795C40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795E10 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795E40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00795E80 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795EE0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795F40 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00795FA0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00796000 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796040 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007963A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007964E0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796510 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00796570 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007965A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007965F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796630 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796730 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00796790 | Size: 162 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00796840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007968A0 | Size: 188 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00787870

// ----------------------------------------------------------------------------
// Address: 0x00796960 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00782F40

// ----------------------------------------------------------------------------
// Address: 0x007969E0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00796A40 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796BA0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00796C00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796C40 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00796CC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796E20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796EF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00796F20 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00796F80 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00796FF0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797200 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797260 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007972A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797300 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797360 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007973C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797420 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797460 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007974A0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797500 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797560 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x007975D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797610 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00797670 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x007976D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797750 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797790 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007977D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797810 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797850 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797890 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007978D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00797930 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797970 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007979B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007979E0 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00797AE0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797B20 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797B60 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797BA0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00797C10 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797C80 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797CB0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _HS { void Sub_00583770(void*, void*); };
extern DWORD __cdecl Sub_00940a00();
void __stdcall Sub_00797CB0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00940a00();
}

// ----------------------------------------------------------------------------
// Address: 0x00797DF0 | Size: 131 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00797E80 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797EB0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797EE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797F10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797F40 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797F70 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00797FA0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00798000 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00798060 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798090 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007980C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798240 | Size: 128 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00798370 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007984A0 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798520 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798570 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007985C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798710 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798770 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x007987F0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798850 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798890 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007988D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798940 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007989B0 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00798C50 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00798CD0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00798D30 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798D60 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798D90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798DD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798E00 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00798E50 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x00798F20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798F50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798F80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00798FC0 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x00799040 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x007991A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007991D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00799210 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799270 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007992F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00799330 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799390 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007993C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799410 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799460 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x007994D0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799540 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007997C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00799800 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00799870 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x007998B0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00779980

