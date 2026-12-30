// Auto-exported verified 100% MSVC 2010 matches for Slice_74 (227 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0117AA00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0117AA00(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1872948;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0117AA20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0117AA20(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1872a90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0117D120 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011792D0();

void __stdcall Sub_011792D0(int p);
struct S {
    char pad[0x171c];
    int f171c, f1720;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (a1) f1720 = a1;
    if (f171c && f1720) {
        Sub_011792D0(f1720);
        f1720 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0117F800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0117b670(...);
extern int __cdecl Sub_01160a90(...);
int __cdecl Sub_0117F800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace484);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0117b670(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01160a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011800D0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011792D0();

void __stdcall Sub_011792D0(int p);
struct S {
    char pad[0x171c];
    int f171c;
    int f1720;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    f171c = a1;
    if (a1 && f1720) {
        Sub_011792D0(f1720);
        f1720 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011803D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011803D0(...);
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
UObject_00942060* __cdecl Sub_011803D0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01180840 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011807c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_01180840(void* this_ptr, void* _edx, unsigned char stack_4)
{
    void* esi = this_ptr;
    Sub_011807c0(esi);
    if ((stack_4 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x5c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011813F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_01181080(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011813F0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_01181080(this_ptr);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1340);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01182180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01182180(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1872ca0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011821A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011821A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1872de8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011821C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01180950(void* this_ptr);
}

void __cdecl Sub_011821C0(void* a1) {
    if (a1 != 0) {
        Sub_01180950(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01182270 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01180C60(void* this_ptr);
}

void __cdecl Sub_01182270(void* a1) {
    if (a1 != 0) {
        Sub_01180C60(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01182FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011823c0(...);
extern int __cdecl Sub_01160af0(...);
int __cdecl Sub_01182FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace488);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011823c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01160af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011847F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011823c0(...);
extern int __cdecl Sub_01160af0(...);
extern int DAT_01ace488;

int __cdecl Sub_011847F0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01ace488 == 0) {
            DAT_01ace488 = Sub_011823c0(L"WillowGame");
            Sub_01160af0();
            if (DAT_01ace488 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01ace488) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01184850 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_01182BE0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01188C00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011867F0(void* a1);
}

void __cdecl Sub_01188C00(void* a1) {
    if (a1 != 0) {
        Sub_011867F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01191500 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd82d0(...);
int __fastcall Sub_01191500(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_00dd82d0();
    *reinterpret_cast<DWORD*>(esi) = 0x1874da0;
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x60) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x64) = 0;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01191520 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006AD0A0();

struct Sub_01191520 {
    char pad[0x390];
    int m390;
    int __thiscall Sub_006AD0A0(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_01191520::f(int a) {
    if (Sub_006AD0A0(a)) return 1;
    return m390 == a;
}

// ----------------------------------------------------------------------------
// Address: 0x011915A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011915A0()
{
    int result = (*reinterpret_cast<int*>(0x1ACE710) == 0);
    *reinterpret_cast<int*>(0x1ACE710) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01191620 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01191620(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x24);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x180);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01191640 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H01191640 { void __thiscall Sub_01191640(DWORD a0, DWORD a1); };
void __thiscall _H01191640::Sub_01191640(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x38) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x3c) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01191660 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; }; struct _H { _V __thiscall Sub_01191660(); }; _V __thiscall _H::Sub_01191660() { return *(_V*)((unsigned char*)this - 0x1a4); }

// ----------------------------------------------------------------------------
// Address: 0x01191680 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01191680(void* this_ptr, void* _edx) {
    (void)_edx;
    return static_cast<int>((*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) - 0x14c) >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01191690 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01191690(void* this_ptr, void* _edx) {
    void* eax = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x24);
    if (eax) {
        eax = *reinterpret_cast<void**>(reinterpret_cast<char*>(eax) + 0xc4);
        eax = reinterpret_cast<void*>((reinterpret_cast<DWORD>(eax) >> 3) & 1);
    } else {
        eax = 0;
    }
    return reinterpret_cast<DWORD>(eax);
}

// ----------------------------------------------------------------------------
// Address: 0x011916B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011916B0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x24);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x238) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01191700 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_01191700(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x50);
    if (p)
        return *reinterpret_cast<float*>((BYTE*)p + 0x78);
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x01191720 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FVec3 { float x, y, z; };
struct _H01191720 { _FVec3 __thiscall Sub_01191720(); };
_FVec3 __thiscall _H01191720::Sub_01191720() {
    return *reinterpret_cast<_FVec3*>(reinterpret_cast<BYTE*>(this) + 0xe0);
}

// ----------------------------------------------------------------------------
// Address: 0x011917E0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011917E0(void* this_ptr, void* _edx) {
    int* ptr1 = reinterpret_cast<int*>(reinterpret_cast<int*>(this_ptr) + 0x1c);
    int* ptr2 = reinterpret_cast<int*>(reinterpret_cast<int*>(this_ptr) + 0xc);
    int* ptr3 = reinterpret_cast<int*>(reinterpret_cast<int*>(ptr2) + 0x20);
    return *ptr3;
}

// ----------------------------------------------------------------------------
// Address: 0x01191830 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_01191830 {
    unsigned char pad[0x1f8];
    int Field_0x1f8;
    int __thiscall Sub_01191830(void* self);
};

int Target_01191830::Sub_01191830(void* self) {
    Field_0x1f8 = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x01191840 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_119 {
    unsigned char pad0[0x390];
    float f390;
    unsigned char pad1[0x2C];
    float f3C0;
    __declspec(noinline) float __thiscall Sub_01191840(int unused);
};
__declspec(noinline) float __thiscall Obj_119::Sub_01191840(int unused) {
    return (f3C0 >= 0.0f) ? f3C0 : f390;
}

// ----------------------------------------------------------------------------
// Address: 0x01191870 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_1198 {
    unsigned char pad0[0x368];
    float f368;
    unsigned char pad1[0x50];
    float f3BC;
    __declspec(noinline) float __thiscall Sub_01191870(int unused);
};
__declspec(noinline) float __thiscall Obj_1198::Sub_01191870(int unused) {
    return (f3BC >= 0.0f) ? f3BC : f368;
}

// ----------------------------------------------------------------------------
// Address: 0x011918A0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_11918 {
    unsigned char p0[0x354];
    float f354;
    unsigned char p358[0x60];
    float f3B8;
    __declspec(noinline) float __thiscall Sub_011918A0(int u0);
};
__declspec(noinline) float __thiscall Obj_11918::Sub_011918A0(int u0) {
    float v = f3B8;
    return (v >= *(const float*)0x1653ddc) ? v : f354;
}

// ----------------------------------------------------------------------------
// Address: 0x011918D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_119D {
    unsigned char pad0[0x3A4];
    float f3A4;
    unsigned char pad1[0x1C];
    float f3C4;
    __declspec(noinline) float __thiscall Sub_011918D0();
};
__declspec(noinline) float __thiscall Obj_119D::Sub_011918D0() {
    return (f3C4 >= 0.0f) ? f3C4 : f3A4;
}

// ----------------------------------------------------------------------------
// Address: 0x01191960 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H01191960 { int __thiscall Sub_01191960(DWORD a); };
int __thiscall _H01191960::Sub_01191960(DWORD a) {
    return a == *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x228);
}

// ----------------------------------------------------------------------------
// Address: 0x011919A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011919A0(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x94);
    return static_cast<int>((value >> 0x16) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x01191A10 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01191A10(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x98);
    return static_cast<int>((value >> 0x17) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x01191A70 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A { int f0, f4, f8; };
struct B { int f0, f4, f8, fc, f10; };
struct S {
    char pad[0x9e];
    unsigned char f9e;
    char pad2[0xb8 - 0x9f];
    unsigned int fb8;
    char pad3[0x1d0 - 0xbc];
    A f1d0[18];
    char pad4[0x328 - 0x1d0 - 18*12];
    B f328[18];
    void __thiscall Target(int o);
};
void __thiscall S::Target(int o) {
    if (f9e == 3 && o) {
        for (int i = 0; i < 18; ++i) {
            if (f1d0[i].f0 == o) {
                f1d0[i].f0 = 0;
                f328[i].f0 &= ~1;
                fb8 |= 0x80000;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01191B30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ace72c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01191B30()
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
    int iVar2 = g_Dword_01ace72c;
    Sub_00453830(iVar1, iVar2, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01191EC0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct C_01191EC0 { char pad[0x6c]; int m6c; };
struct B_01191EC0 { char pad[0x7c]; C_01191EC0* m7c; };
struct A_01191EC0 { char pad[0x344]; B_01191EC0* m344; };
int __cdecl Sub_01191EC0(A_01191EC0* a) {
    if (a && a->m344 && a->m344->m7c) return a->m344->m7c->m6c;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01191EF0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01191ef0(unsigned char i) { if (i < 4) return ((int*)0x1ace730)[i]; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x01191F10 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D7EE0();
extern int __cdecl Sub_012E1460();

int __cdecl Sub_012D7EE0();
struct H { void __thiscall Sub_012E1460(int r); };
void __stdcall Target(unsigned char a1) {
    if (a1 < 4) {
        int r = Sub_012D7EE0();
        ((H*)(0x1ace8f8 + a1 * 0x434))->Sub_012E1460(r);
        ((int*)0x1ace730)[a1] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01191F50 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01191F50(int a1) {
    int result = *reinterpret_cast<int*>(a1 * 4 + 0x1ace770);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01191F70 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __fastcall Sub_01191F70(BYTE* self, void* _edx, BYTE idx) {
    return reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2d4)[idx];
}

// ----------------------------------------------------------------------------
// Address: 0x01191F90 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[181]; int arr[256]; void __thiscall Sub_01191f90(unsigned char i, int val); }; void __thiscall _H::Sub_01191f90(unsigned char i, int val) { arr[i] = val; }

// ----------------------------------------------------------------------------
// Address: 0x01192010 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ace740;
DWORD __cdecl Sub_01192010(BYTE a1) {
    return (&g_Dword_01ace740)[a1];
}

// ----------------------------------------------------------------------------
// Address: 0x01192020 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ace740;
void __cdecl Sub_01192020(BYTE a1, DWORD val) {
    (&g_Dword_01ace740)[a1] = val;
}

// ----------------------------------------------------------------------------
// Address: 0x01192040 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ace740;
DWORD __cdecl Sub_01192040(BYTE a1) {
    return (&g_Dword_01ace740)[a1];
}

// ----------------------------------------------------------------------------
// Address: 0x01192050 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ace740;
void __cdecl Sub_01192050(BYTE a1, DWORD val) {
    (&g_Dword_01ace740)[a1] = val;
}

// ----------------------------------------------------------------------------
// Address: 0x01192070 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ace740;
DWORD __cdecl Sub_01192070(BYTE a1) {
    return (&g_Dword_01ace740)[a1];
}

// ----------------------------------------------------------------------------
// Address: 0x01192080 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01192080(unsigned char a1) {
    if (a1 < 4) {
        int* base = (int*)0x19c87dc;
        int value = base[a1];
        return value - 0x1a9f93d4;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01192440 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_01192440(DWORD a, DWORD b) {
    *reinterpret_cast<DWORD*>(0x1acf9c8) = a;
    *reinterpret_cast<DWORD*>(0x1acf9cc) = b;
}

// ----------------------------------------------------------------------------
// Address: 0x01192480 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009C1070(...);
int __fastcall Sub_009C1070(void* a, void* b);

int __fastcall Sub_01192480(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xb4) = 0;
    return Sub_009C1070(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x011924F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0084E120(...);
int __fastcall Sub_0084E120(void* a, void* b);

int __fastcall Sub_011924F0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x148) = 0;
    return Sub_0084E120(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x011926A0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner_11926 { unsigned char p0[0x258]; unsigned char f258; };
struct Obj_11926 {
    unsigned char p0[0xB08];
    Inner_11926* fB08;
    __declspec(noinline) int __thiscall Sub_011926A0(Obj_11926** other);
};
__declspec(noinline) int __thiscall Obj_11926::Sub_011926A0(Obj_11926** other) {
    if (fB08 && (*other)->fB08 && fB08->f258 == (*other)->fB08->f258) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01192770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ace870;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01192770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ace870, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01192960 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(float); int __thiscall Sub_01192960(int a, float f); }; int __thiscall _H::Sub_01192960(int a, float f) { return v3(f); }

// ----------------------------------------------------------------------------
// Address: 0x01192DF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ace8c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01192DF0()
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
    Sub_00453830(iVar1, g_Dword_01ace8c8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01192EE0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr { float __thiscall get_time(); };
struct S {
    char pad[0x1b8];
    float f1b8;
    float f1bc;
    int __thiscall Target();
};
int __thiscall S::Target() {
    if (f1bc > 0.0f) {
        if (f1b8 + f1bc > (*(Mgr**)0x1aae044)->get_time()) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01192FB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01192FB0(void* this_ptr) {
    return *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c0);
}

// ----------------------------------------------------------------------------
// Address: 0x01192FC0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8; int __thiscall Sub_01192fc0(int a, unsigned char b); }; int __thiscall _H::Sub_01192fc0(int a, unsigned char b) { return b ? 0 : m8; }

// ----------------------------------------------------------------------------
// Address: 0x01192FE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_1192F {
    unsigned char p0[5];
    unsigned char f5;
    unsigned char p6[0xE];
    unsigned char f14;
    unsigned char p15[3];
    int f18;
    __declspec(noinline) int __thiscall Sub_01192FE0(int u0, unsigned char flag, unsigned char* outB, int* outI);
};
__declspec(noinline) int __thiscall Obj_1192F::Sub_01192FE0(int u0, unsigned char flag, unsigned char* outB, int* outI) {
    int ret = 0;
    if (!flag && (f14 & 1)) {
        *outB = f5;
        *outI = f18;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x01193470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73b00(...);
extern int __cdecl Sub_00f440e0(...);
int __cdecl Sub_01193470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73b00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f440e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011934A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90230(...);
extern int __cdecl Sub_00f8c210(...);
int __cdecl Sub_011934A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc650);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90230(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011934D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c2ac0(...);
extern int __cdecl Sub_01285ee0(...);
int __cdecl Sub_011934D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0aa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c2ac0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01285ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193650 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FN { int a, b; };
struct _H01193650 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(_FN, void*, void*, int);
    void __thiscall Sub_01193650(int bVal);
};
void __thiscall _H01193650::Sub_01193650(int bVal) {
    int par = (bVal != 0);
    v68(*reinterpret_cast<_FN*>(0x1ad2b20), reinterpret_cast<BYTE*>(this) + 0x32c, &par, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01193710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FN { int a, b; };
struct _H01193710 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(_FN, void*, void*, int);
    void __thiscall Sub_01193710(int bVal);
};
void __thiscall _H01193710::Sub_01193710(int bVal) {
    int par = (bVal != 0);
    v68(*reinterpret_cast<_FN*>(0x1ad1600), reinterpret_cast<BYTE*>(this) + 0x2e4, &par, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01193750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c0300(...);
extern int __cdecl Sub_01287520(...);
int __cdecl Sub_01193750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c0300(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0ed0(...);
extern int __cdecl Sub_00fc9350(...);
int __cdecl Sub_01193780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0ed0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011937B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7090(...);
extern int __cdecl Sub_00fc8730(...);
int __cdecl Sub_011937B0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc834);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fe7090("WillowGame");
    *reinterpret_cast<int*>(0x1acc834) = dwResult;
    Sub_00fc8730();
    return *reinterpret_cast<int*>(0x1acc834);
}

// ----------------------------------------------------------------------------
// Address: 0x011937E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd3870(...);
extern int __cdecl Sub_00fcad60(...);
int __cdecl Sub_011937E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd3870(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcad60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203c60(...);
extern int __cdecl Sub_01204e90(...);
int __cdecl Sub_01193810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203c60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01204e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e500(...);
extern int __cdecl Sub_01291110(...);
int __cdecl Sub_01193840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128e500(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01291110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e5c0(...);
extern int __cdecl Sub_01291170(...);
int __cdecl Sub_01193870()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128e5c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01291170();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193900 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011938a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01193900(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011938a0(this_ptr, _edx);
    
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01193990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8ed0(...);
extern int __cdecl Sub_01286120(...);
int __cdecl Sub_01193990()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ab4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b8ed0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193A60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FN { int a, b; };
struct _H01193A60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(_FN, void*, void*, int);
    void __thiscall Sub_01193a60(int bVal);
};
void __thiscall _H01193A60::Sub_01193a60(int bVal) {
    int par = (bVal != 0);
    v68(*reinterpret_cast<_FN*>(0x1ad2934), reinterpret_cast<BYTE*>(this) + 0x124, &par, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01193D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffbb0(...);
extern int __cdecl Sub_010d3720(...);
int __cdecl Sub_01193D30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ffbb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01193D60 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ace6c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01193D60()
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
    Sub_00453830(iVar1, g_Dword_01ace6c0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01193DC0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ace6c4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01193DC0()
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
    Sub_00453830(iVar1, g_Dword_01ace6c4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01193E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ace6c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_01193E20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ace6c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01193E80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999ec;
extern void* g_Dword_1ace6d0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0063da20(...);
extern int __cdecl Sub_00636c70(...);
extern int __cdecl Sub_00453830(...);
void Sub_01193E80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999ec) {
        g_Dword_1a999ec = reinterpret_cast<void*>(Sub_0063da20(L"Engine"));
        Sub_00636c70();
    }
    Sub_00453830(g_Dword_1a999ec, g_Dword_1ace6d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01193EE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5298;
extern void* g_Dword_1ace6d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfa650(...);
extern int __cdecl Sub_dd6fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_01193EE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5298) {
        g_Dword_1ac5298 = reinterpret_cast<void*>(Sub_dfa650(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6fb0();
    }
    Sub_453830(g_Dword_1ac5298, g_Dword_1ace6d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01193F40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfa650(...);
extern int __cdecl Sub_00dd6fb0(...);
int __fastcall Sub_01193F40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5298) == 0) {
        int res = Sub_00dfa650(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC5298) = res;
        Sub_00dd6fb0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5298);
}

// ----------------------------------------------------------------------------
// Address: 0x01193F80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5274;
extern void* g_Dword_1ace6d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df2310(...);
extern int __cdecl Sub_dd6c00(...);
extern int __cdecl Sub_453830(...);
void Sub_01193F80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5274) {
        g_Dword_1ac5274 = reinterpret_cast<void*>(Sub_df2310(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6c00();
    }
    Sub_453830(g_Dword_1ac5274, g_Dword_1ace6d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01193FF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df2310(...);
extern int __cdecl Sub_00dd6c00(...);
int __fastcall Sub_01193FF0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5274) == 0) {
        int res = Sub_00df2310(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC5274) = res;
        Sub_00dd6c00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5274);
}

// ----------------------------------------------------------------------------
// Address: 0x01194230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac57b8;
extern void* g_Dword_1ace6dc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00e18800(...);
extern int __cdecl Sub_00e11960(...);
extern int __cdecl Sub_00453830(...);
void Sub_01194230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac57b8) {
        g_Dword_1ac57b8 = reinterpret_cast<void*>(Sub_00e18800(L"GearboxFramework"));
        Sub_00e11960();
    }
    Sub_00453830(g_Dword_1ac57b8, g_Dword_1ace6dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01194290 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e18800(...);
extern int __cdecl Sub_00e11960(...);
int __fastcall Sub_01194290(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC57B8) == 0) {
        int res = Sub_00e18800(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC57B8) = res;
        Sub_00e11960();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC57B8);
}

// ----------------------------------------------------------------------------
// Address: 0x011942D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52b4;
extern void* g_Dword_1ace6e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df5020(...);
extern int __cdecl Sub_dd7c40(...);
extern int __cdecl Sub_453830(...);
void Sub_011942D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52b4) {
        g_Dword_1ac52b4 = reinterpret_cast<void*>(Sub_df5020(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7c40();
    }
    Sub_453830(g_Dword_1ac52b4, g_Dword_1ace6e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01194330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace6e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01194330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace6e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01194390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ace6ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01194390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ace6ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011945F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c6(...);
int __fastcall Sub_011945F0(void* this_ptr, void* _edx)
{
    Sub_014b65c6(this_ptr, 0, 68);
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01194610 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_01194610 {
    char pad[0x3c];
    Sub_01194610* prev;
    Sub_01194610* next;
    void __thiscall f(Sub_01194610** list);
};
void __thiscall Sub_01194610::f(Sub_01194610** list) {
    if (this) {
        Sub_01194610* head = *list;
        next = head;
        prev = 0;
        if (head) head->prev = this;
        *list = this;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011946B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_011946B0 {
    char pad[0x38];
    Sub_011946B0* prev;
    Sub_011946B0* next;
    void __thiscall f(Sub_011946B0** list);
};
void __thiscall Sub_011946B0::f(Sub_011946B0** list) {
    if (this) {
        Sub_011946B0* head = *list;
        next = head;
        prev = 0;
        if (head) head->prev = this;
        *list = this;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011947A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadc90;
extern void* g_Dword_1ace6f4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a5bb10(...);
extern int __cdecl Sub_00a1c180(...);
extern int __cdecl Sub_00453830(...);
void Sub_011947A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadc90) {
        g_Dword_1aadc90 = reinterpret_cast<void*>(Sub_00a5bb10(L"Engine"));
        Sub_00a1c180();
    }
    Sub_00453830(g_Dword_1aadc90, g_Dword_1ace6f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01194800 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a5bb10(...);
extern int __cdecl Sub_00a1c180(...);
int __fastcall Sub_01194800(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadc90) == 0) {
        int res = Sub_00a5bb10(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aadc90) = res;
        Sub_00a1c180();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadc90);
}

// ----------------------------------------------------------------------------
// Address: 0x01194840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace700;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01194840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace700, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011948A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe70;
extern void* g_Dword_1ace704;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9130(...);
extern int __cdecl Sub_6dcef0(...);
extern int __cdecl Sub_453830(...);
void Sub_011948A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe70) {
        g_Dword_1a9fe70 = reinterpret_cast<void*>(Sub_6d9130(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcef0();
    }
    Sub_453830(g_Dword_1a9fe70, g_Dword_1ace704, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01194900 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9130(...);
extern int __cdecl Sub_006dcef0(...);
int __fastcall Sub_01194900(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe70) == 0) {
        int res = Sub_006d9130(L"Engine");
        *reinterpret_cast<DWORD*>(0x1a9fe70) = res;
        Sub_006dcef0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe70);
}

// ----------------------------------------------------------------------------
// Address: 0x01194940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5288;
extern void* g_Dword_1ace70c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3e50(...);
extern int __cdecl Sub_dd6ec0(...);
extern int __cdecl Sub_453830(...);
void Sub_01194940() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5288) {
        g_Dword_1ac5288 = reinterpret_cast<void*>(Sub_df3e50(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6ec0();
    }
    Sub_453830(g_Dword_1ac5288, g_Dword_1ace70c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01196810 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H01196810 { _W __thiscall Sub_01196810(); };
_W __thiscall _H01196810::Sub_01196810() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x244);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x01196B50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0094A3F0();

struct S {
    char pad[0x18c];
    float f18c;
    float __thiscall Sub_0094A3F0();
    float __thiscall Target();
};
float __thiscall S::Target() {
    float v = Sub_0094A3F0();
    return v >= f18c ? v : f18c;
}

// ----------------------------------------------------------------------------
// Address: 0x01196BF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ace71c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01196BF0()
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
    Sub_00453830(iVar1, g_Dword_01ace71c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01196C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace720;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_01196C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ace720, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01196CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ace724;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_01196CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ace724, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01196F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ace728;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01196F10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ace728, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01196FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1ace790;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_01196FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1ace790, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace794;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197060() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace794, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011970C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace798;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011970C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace798, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace79c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace79c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7a0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01197180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace7a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011971E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011971E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace7b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01197240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace7b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011972A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011972A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197300() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7bc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace7bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011973C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7c0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011973C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197420() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7c8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197480() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011974E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7cc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_011974E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace7cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011975A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace7d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_011975A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace7d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197600 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc720(...);
extern int __cdecl Sub_009e23f0(...);
int __fastcall Sub_01197600(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad82c) == 0) {
        int res = Sub_009dc720(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aad82c) = res;
        Sub_009e23f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad82c);
}

// ----------------------------------------------------------------------------
// Address: 0x01197640 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace7d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01197640() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace7d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011976A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011976A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197700 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad9b4;
extern void* g_Dword_1ace7e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9e0270(...);
extern int __cdecl Sub_9e5490(...);
extern int __cdecl Sub_453830(...);
void Sub_01197700() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad9b4) {
        g_Dword_1aad9b4 = reinterpret_cast<void*>(Sub_9e0270(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e5490();
    }
    Sub_453830(g_Dword_1aad9b4, g_Dword_1ace7e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197760 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad9b4;
extern void* g_Dword_1ace7e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9e0270(...);
extern int __cdecl Sub_9e5490(...);
extern int __cdecl Sub_453830(...);
void Sub_01197760() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad9b4) {
        g_Dword_1aad9b4 = reinterpret_cast<void*>(Sub_9e0270(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e5490();
    }
    Sub_453830(g_Dword_1aad9b4, g_Dword_1ace7e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011977C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0270(...);
extern int __cdecl Sub_009e5490(...);
int __fastcall Sub_011977C0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad9b4) == 0) {
        int res = Sub_009e0270(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aad9b4) = res;
        Sub_009e5490();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad9b4);
}

// ----------------------------------------------------------------------------
// Address: 0x01197800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ace7e8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197800() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_009dc7e0(L"Engine"));
        Sub_009e2450();
    }
    Sub_00453830(g_Dword_1aad830, g_Dword_1ace7e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197860() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011978C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011978C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace7f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ace7f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01197920() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ace7f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace7f8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197980() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace7f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011979E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace7fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc720(...);
extern int __cdecl Sub_009e23f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_011979E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_009dc720(L"Engine"));
        Sub_009e23f0();
    }
    Sub_00453830(g_Dword_1aad82c, g_Dword_1ace7fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace800;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197A40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace800, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197AA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace804;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197AA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace804, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ace808;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_01197B00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ace808, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197B60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace80c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197B60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace80c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace810;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197BC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace810, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01197C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ace814;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_01197C20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ace814, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197C80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ace818;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01197C80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ace818, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197CE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ace81c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01197CE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ace81c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197D40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace820;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01197D40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace820, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac82c;
extern void* g_Dword_1ace824;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00861630(...);
extern int __cdecl Sub_00835390(...);
extern int __cdecl Sub_00453830(...);
void Sub_01197DA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac82c) {
        g_Dword_1aac82c = reinterpret_cast<void*>(Sub_00861630(L"Engine"));
        Sub_00835390();
    }
    Sub_00453830(g_Dword_1aac82c, g_Dword_1ace824, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ace828;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01197E00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ace828, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace82c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197E60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace82c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197EC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ace830;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_01197EC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ace830, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1ace834;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_01197F20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1ace834, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01197F80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b23d0(...);
extern int __cdecl Sub_009bd490(...);
int __fastcall Sub_01197F80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad860) == 0) {
        int res = Sub_009b23d0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aad860) = res;
        Sub_009bd490();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad860);
}

// ----------------------------------------------------------------------------
// Address: 0x01197FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace838;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_01197FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace838, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace83c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01198030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace83c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ace840;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_01198090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ace840, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011980F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace844;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011980F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace844, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace848;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace848, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011981B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace84c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc720(...);
extern int __cdecl Sub_009e23f0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011981B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_009dc720(L"Engine"));
        Sub_009e23f0();
    }
    Sub_00453830(g_Dword_1aad82c, g_Dword_1ace84c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace850;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace850, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ace854;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ace854, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011982D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace858;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_011982D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ace858, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ace85c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_01198330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ace85c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01198390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad858;
extern void* g_Dword_1ace860;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2250(...);
extern int __cdecl Sub_9bd3d0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad858) {
        g_Dword_1aad858 = reinterpret_cast<void*>(Sub_9b2250(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd3d0();
    }
    Sub_453830(g_Dword_1aad858, g_Dword_1ace860, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011983F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd938;
extern void* g_Dword_1ace864;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c1d60(...);
extern int __cdecl Sub_10c6430(...);
extern int __cdecl Sub_453830(...);
void Sub_011983F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd938) {
        g_Dword_1acd938 = reinterpret_cast<void*>(Sub_10c1d60(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c6430();
    }
    Sub_453830(g_Dword_1acd938, g_Dword_1ace864, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198450 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd93c;
extern void* g_Dword_1ace868;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c7230(...);
extern int __cdecl Sub_10ca040(...);
extern int __cdecl Sub_453830(...);
void Sub_01198450() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd93c) {
        g_Dword_1acd93c = reinterpret_cast<void*>(Sub_10c7230(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10ca040();
    }
    Sub_453830(g_Dword_1acd93c, g_Dword_1ace868, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011984B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd940;
extern void* g_Dword_1ace86c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10ba160(...);
extern int __cdecl Sub_10bf0e0(...);
extern int __cdecl Sub_453830(...);
void Sub_011984B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd940) {
        g_Dword_1acd940 = reinterpret_cast<void*>(Sub_10ba160(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10bf0e0();
    }
    Sub_453830(g_Dword_1acd940, g_Dword_1ace86c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198A50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10b10(...);
extern int __cdecl Sub_00a119d0(...);
int __fastcall Sub_01198A50(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb04) == 0) {
        int res = Sub_00a10b10(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aadb04) = res;
        Sub_00a119d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb04);
}

// ----------------------------------------------------------------------------
// Address: 0x01198A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb08;
extern void* g_Dword_1ace878;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10bd0(...);
extern int __cdecl Sub_a11a30(...);
extern int __cdecl Sub_453830(...);
void Sub_01198A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb08) {
        g_Dword_1aadb08 = reinterpret_cast<void*>(Sub_a10bd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a11a30();
    }
    Sub_453830(g_Dword_1aadb08, g_Dword_1ace878, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198AF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10bd0(...);
extern int __cdecl Sub_00a11a30(...);
int __fastcall Sub_01198AF0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb08) == 0) {
        int res = Sub_00a10bd0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aadb08) = res;
        Sub_00a11a30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb08);
}

// ----------------------------------------------------------------------------
// Address: 0x01198B30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1ace87c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10b10(...);
extern int __cdecl Sub_a119d0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198B30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_a10b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a119d0();
    }
    Sub_453830(g_Dword_1aadb04, g_Dword_1ace87c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198B90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1ace888;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10b10(...);
extern int __cdecl Sub_00a119d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01198B90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_00a10b10(L"Engine"));
        Sub_00a119d0();
    }
    Sub_00453830(g_Dword_1aadb04, g_Dword_1ace888, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x01198BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1ace88c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10b10(...);
extern int __cdecl Sub_a119d0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198BF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_a10b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a119d0();
    }
    Sub_453830(g_Dword_1aadb04, g_Dword_1ace88c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1ace890;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10b10(...);
extern int __cdecl Sub_a119d0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_a10b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a119d0();
    }
    Sub_453830(g_Dword_1aadb04, g_Dword_1ace890, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb10;
extern void* g_Dword_1ace894;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10d50(...);
extern int __cdecl Sub_a11af0(...);
extern int __cdecl Sub_453830(...);
void Sub_01198CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb10) {
        g_Dword_1aadb10 = reinterpret_cast<void*>(Sub_a10d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a11af0();
    }
    Sub_453830(g_Dword_1aadb10, g_Dword_1ace894, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198D10 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10d50(...);
extern int __cdecl Sub_00a11af0(...);
int __fastcall Sub_01198D10(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb10) == 0) {
        int res = Sub_00a10d50(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aadb10) = res;
        Sub_00a11af0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb10);
}

// ----------------------------------------------------------------------------
// Address: 0x01198D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb14;
extern void* g_Dword_1ace898;
extern void* g_Dword_1a82ba0_Init;
extern void* g_Dword_1aadb14_Init;
extern void* g_Dword_1ace898_Init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10e10(...);
extern int __cdecl Sub_00a11fd0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01198D50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb14) {
        g_Dword_1aadb14 = reinterpret_cast<void*>(Sub_00a10e10(L"Engine"));
        Sub_00a11fd0();
    }
    Sub_00453830(g_Dword_1aadb14, g_Dword_1ace898, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198DB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10e10(...);
extern int __cdecl Sub_00a11fd0(...);
int __fastcall Sub_01198DB0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadb14) == 0) {
        int res = Sub_00a10e10(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aadb14) = res;
        Sub_00a11fd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadb14);
}

// ----------------------------------------------------------------------------
// Address: 0x01198DF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb04;
extern void* g_Dword_1ace89c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00a10b10(...);
extern int __cdecl Sub_00a119d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01198DF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb04) {
        g_Dword_1aadb04 = reinterpret_cast<void*>(Sub_00a10b10(L"Engine"));
        Sub_00a119d0();
    }
    Sub_00453830(g_Dword_1aadb04, g_Dword_1ace89c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01198E50 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0057ae60();

struct _S { int pad[10]; int m28; }; void __cdecl Sub_0057ae60(int); float __stdcall Sub_01198e50(_S* s) { Sub_0057ae60(s->m28); return 0.0f; }

// ----------------------------------------------------------------------------
// Address: 0x01199740 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfbf90(...);
extern int __cdecl Sub_00ddc2c0(...);
int __fastcall Sub_01199740(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac51f4) == 0) {
        int res = Sub_00dfbf90(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac51f4) = res;
        Sub_00ddc2c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac51f4);
}

// ----------------------------------------------------------------------------
// Address: 0x01199780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52ec;
extern void* g_Dword_1ace8a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfb650(...);
extern int __cdecl Sub_de35b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01199780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52ec) {
        g_Dword_1ac52ec = reinterpret_cast<void*>(Sub_dfb650(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_de35b0();
    }
    Sub_453830(g_Dword_1ac52ec, g_Dword_1ace8a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011997E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1accc70;
extern void* g_Dword_1ace8b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_104ce90(...);
extern int __cdecl Sub_1009e70(...);
extern int __cdecl Sub_453830(...);
void Sub_011997E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1accc70) {
        g_Dword_1accc70 = reinterpret_cast<void*>(Sub_104ce90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1009e70();
    }
    Sub_453830(g_Dword_1accc70, g_Dword_1ace8b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01199840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52ec;
extern void* g_Dword_1ace8c0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfb650(...);
extern int __cdecl Sub_de35b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01199840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52ec) {
        g_Dword_1ac52ec = reinterpret_cast<void*>(Sub_dfb650(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_de35b0();
    }
    Sub_453830(g_Dword_1ac52ec, g_Dword_1ace8c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011998A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb650(...);
extern int __cdecl Sub_00de35b0(...);
int __fastcall Sub_011998A0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52ec) == 0) {
        int res = Sub_00dfb650(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac52ec) = res;
        Sub_00de35b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52ec);
}

// ----------------------------------------------------------------------------
// Address: 0x01199970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5020;
extern void* g_Dword_1ace8cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dcd6b0(...);
extern int __cdecl Sub_da9490(...);
extern int __cdecl Sub_453830(...);
void Sub_01199970() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5020) {
        g_Dword_1ac5020 = reinterpret_cast<void*>(Sub_dcd6b0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da9490();
    }
    Sub_453830(g_Dword_1ac5020, g_Dword_1ace8cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011999D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcd6b0(...);
extern int __cdecl Sub_00da9490(...);
int __fastcall Sub_011999D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5020) == 0) {
        int res = Sub_00dcd6b0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac5020) = res;
        Sub_00da9490();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5020);
}

// ----------------------------------------------------------------------------
// Address: 0x01199A10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5018;
extern void* g_Dword_1ace8d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dce900(...);
extern int __cdecl Sub_da93d0(...);
extern int __cdecl Sub_453830(...);
void Sub_01199A10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5018) {
        g_Dword_1ac5018 = reinterpret_cast<void*>(Sub_dce900(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da93d0();
    }
    Sub_453830(g_Dword_1ac5018, g_Dword_1ace8d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01199A70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ace8d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_01199A70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ace8d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01199B80 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01199B80(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x1A4);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01199B90 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01199B90(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x1B0);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01199C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9fe90;
extern void* g_Dword_01ace8e4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d9730(...);
extern int __cdecl Sub_006dd090(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01199C70() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01a9fe90) {
        g_Dword_01a9fe90 = reinterpret_cast<void*>(Sub_006d9730(L"Engine"));
        Sub_006dd090();
    }
    Sub_00453830(g_Dword_01a9fe90, g_Dword_01ace8e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01199F00 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01182970(int);
extern int __cdecl Sub_01163900();
extern int __cdecl Sub_004b7500(int, int, int, int);

int __cdecl Sub_01199F00(int a1, int a2, int a3) {
    if (!g_GlobalObj_19f29a4) {
        g_GlobalObj_19f29a4 = reinterpret_cast<FBL2GlobalDispatcher*>(Sub_01182970(0x1662d48));
        Sub_01163900();
    }
    return Sub_004b7500(reinterpret_cast<int>(g_GlobalObj_19f29a4), a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01199F40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0ed0(...);
extern int __cdecl Sub_00fc9350(...);
extern int DAT_01acc894;

int __cdecl Sub_01199F40(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc894 == 0) {
            DAT_01acc894 = Sub_00fd0ed0(L"WillowGame");
            Sub_00fc9350();
            if (DAT_01acc894 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc894) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01199FA0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0ed0(int);
extern int __cdecl Sub_00fc9350();
extern int __cdecl Sub_004b7500(int, int, int, int);

int __cdecl Sub_01199FA0(int a1, int a2, int a3) {
    if (!g_GlobalObj_19f29a4) {
        g_GlobalObj_19f29a4 = reinterpret_cast<FBL2GlobalDispatcher*>(Sub_00fd0ed0(0x1662d48));
        Sub_00fc9350();
    }
    return Sub_004b7500(reinterpret_cast<int>(g_GlobalObj_19f29a4), a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01199FE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd3870(...);
extern int __cdecl Sub_00fcad60(...);
extern int DAT_01acc938;

int __cdecl Sub_01199FE0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc938 == 0) {
            DAT_01acc938 = Sub_00fd3870(L"WillowGame");
            Sub_00fcad60();
            if (DAT_01acc938 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc938) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A040 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b7500();
extern int __cdecl Sub_00fcad60();
extern int __cdecl Sub_00fd3870();

int __cdecl Sub_00fd3870(int);
int __cdecl Sub_00fcad60();
int __cdecl Sub_004b7500(int, int, int, int);
int __cdecl Sub_0119A040(int a0, int a1, int a2) {
    if (!*reinterpret_cast<int*>(0x1acc938)) {
        *reinterpret_cast<int*>(0x1acc938) = Sub_00fd3870(0x1662d48);
        Sub_00fcad60();
    }
    return Sub_004b7500(*reinterpret_cast<int*>(0x1acc938), a0, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x0119A080 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef1d0(...);
extern int __cdecl Sub_00fc8790(...);
extern int DAT_01acc838;

int __cdecl Sub_0119A080(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc838 == 0) {
            DAT_01acc838 = Sub_00fef1d0(L"WillowGame");
            Sub_00fc8790();
            if (DAT_01acc838 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc838) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A0E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73b00(...);
extern int __cdecl Sub_00f440e0(...);
extern int DAT_01acc3d0;

int __cdecl Sub_0119A0E0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc3d0 == 0) {
            DAT_01acc3d0 = Sub_00f73b00(L"WillowGame");
            Sub_00f440e0();
            if (DAT_01acc3d0 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc3d0) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A140 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4c390(...);
extern int __cdecl Sub_00f44080(...);
extern int DAT_01acc3c0;

int __cdecl Sub_0119A140(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc3c0 == 0) {
            DAT_01acc3c0 = Sub_00f4c390(L"WillowGame");
            Sub_00f44080();
            if (DAT_01acc3c0 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc3c0) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A1A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2280(...);
extern int __cdecl Sub_00ce2cd0(...);
extern int DAT_01abe8ac;

int __cdecl Sub_0119A1A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe8ac == 0) {
            DAT_01abe8ac = Sub_00cf2280(L"Engine");
            Sub_00ce2cd0();
            if (DAT_01abe8ac == 0) {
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
            if (local_8 == DAT_01abe8ac) {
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
// Address: 0x0119A200 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fe7090(...);
extern int __cdecl Sub_00fc8730(...);
extern int DAT_01acc834;

int __cdecl Sub_0119A200(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc834 == 0) {
            DAT_01acc834 = Sub_00fe7090(L"WillowGame");
            Sub_00fc8730();
            if (DAT_01acc834 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc834) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffbb0(...);
extern int __cdecl Sub_010d3720(...);
extern int DAT_01acdc7c;

int __cdecl Sub_0119A260(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acdc7c == 0) {
            DAT_01acdc7c = Sub_010ffbb0(L"WillowGame");
            Sub_010d3720();
            if (DAT_01acdc7c == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acdc7c) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A2C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002290(...);
extern int __cdecl Sub_01005d00(...);
extern int DAT_01acc97c;

int __cdecl Sub_0119A2C0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc97c == 0) {
            DAT_01acc97c = Sub_01002290(L"WillowGame");
            Sub_01005d00();
            if (DAT_01acc97c == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc97c) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119A320 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47950(...);
extern int __cdecl Sub_00f4e860(...);
extern int DAT_01acc248;

int __cdecl Sub_0119A320(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc248 == 0) {
            DAT_01acc248 = Sub_00f47950(L"WillowGame");
            Sub_00f4e860();
            if (DAT_01acc248 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc248) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119AE70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cee7b0(...);
extern int __cdecl Sub_00ce30a0(...);
extern int DAT_01abe8c0;

int __cdecl Sub_0119AE70(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe8c0 == 0) {
            DAT_01abe8c0 = Sub_00cee7b0(L"Engine");
            Sub_00ce30a0();
            if (DAT_01abe8c0 == 0) {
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
            if (local_8 == DAT_01abe8c0) {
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
// Address: 0x0119AED0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203c60(...);
extern int __cdecl Sub_01204e90(...);
extern int DAT_01acfb80;

int __cdecl Sub_0119AED0(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acfb80 == 0) {
            DAT_01acfb80 = Sub_01203c60(L"WillowGame");
            Sub_01204e90();
            if (DAT_01acfb80 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acfb80) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119AF30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda1d0(...);
extern int __cdecl Sub_00dd72b0(...);
extern int DAT_01ac52a0;

int __cdecl Sub_0119AF30(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01ac52a0 == 0) {
            DAT_01ac52a0 = Sub_00dda1d0(L"GearboxFramework");
            Sub_00dd72b0();
            if (DAT_01ac52a0 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01ac52a0) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119AF90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90230(...);
extern int __cdecl Sub_00f8c210(...);
extern int DAT_01acc650;

int __cdecl Sub_0119AF90(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc650 == 0) {
            DAT_01acc650 = Sub_00f90230(L"WillowGame");
            Sub_00f8c210();
            if (DAT_01acc650 == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc650) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119B000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0a80(...);
extern int __cdecl Sub_00fcadc0(...);
extern int DAT_01acc93c;

int __cdecl Sub_0119B000(int a1) {
    int result;
    int node;

    if (a1 != 0) {
        if (DAT_01acc93c == 0) {
            DAT_01acc93c = Sub_00ff0a80(L"WillowGame");
            Sub_00fcadc0();
            if (DAT_01acc93c == 0) {
                result = a1;
                goto done;
            }
        }
        node = *(int*)(a1 + 0x34);
        if (node != 0) {
            do {
                if (node == DAT_01acc93c) {
                    result = a1;
                    goto done;
                }
                node = *(int*)(node + 0x48);
            } while (node != 0);
        }
        result = 0;
    } else {
        result = 0;
    }
done:
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0119B060 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0119B060(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1874ef0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0119B080 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0119B080(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1875038;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0119B0F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0119B0F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1875208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0119C800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;
void __cdecl Sub_0119C800(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x0119C820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;
void __cdecl Sub_0119C820(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x0119C840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;

void __cdecl Sub_0119CA40(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x0119C930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;
void __cdecl Sub_0119C930(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x0119C950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;

void __cdecl Sub_0119C950(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x0119CA40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019ba9d0;
extern DWORD g_Dword_019ba9d8;
void __cdecl Sub_0119CA40(DWORD* node) {
    DWORD next = g_Dword_019ba9d0;
    g_Dword_019ba9d8--;
    node[0] = next;
    g_Dword_019ba9d0 = reinterpret_cast<DWORD>(node);
}

// ----------------------------------------------------------------------------
// Address: 0x011A4360 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_007c80a0();
extern int __cdecl Sub_00fc8730();
extern int __cdecl Sub_00fe7090();
extern int __cdecl Sub_0119a200();

__declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
int __cdecl Sub_004867b0(int, int, int, int);
int __cdecl Sub_00fe7090(int);
int __cdecl Sub_00fc8730();
int __cdecl Sub_007c80a0(int, void*);
int __cdecl Sub_0119a200(int);
struct _FStr {
    const wchar_t* Data; int Num; int Max;
    const wchar_t* operator*() const {
        if (Num) {
            if (Num <= 0) Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
            return Data;
        }
        return reinterpret_cast<const wchar_t*>(0x1653dd8);
    }
};
int __cdecl Sub_011a4360(_FStr* s) {
    if (_wcsicmp(**s, reinterpret_cast<const wchar_t*>(0x16572f4))) {
        if (!*reinterpret_cast<int*>(0x1acc834)) {
            *reinterpret_cast<int*>(0x1acc834) = Sub_00fe7090(0x1662d48);
            Sub_00fc8730();
        }
        return Sub_0119a200(Sub_007c80a0(*reinterpret_cast<int*>(0x1acc834), s));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011A57A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_FD { virtual void f(); };
struct Target_FD { unsigned char pad[0x40]; Iface_FD iface; };
struct Pair_FD {
    Target_FD* obj;
    Iface_FD* ifc;
    Pair_FD(Target_FD* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Obj_FD {
    unsigned char pad[0x14];
    Target_FD* tgt;
    __declspec(noinline) Pair_FD __thiscall Sub_011A57A0();
};
__declspec(noinline) Pair_FD __thiscall Obj_FD::Sub_011A57A0() {
    return Pair_FD(tgt);
}

// ----------------------------------------------------------------------------
// Address: 0x011A7B90 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _H11A7B90 {
    void Sub_00407f10(const wchar_t*);
};

int __thiscall Sub_011A7B90(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H11A7B90*>(a1)->Sub_00407f10(L"../../Binaries/SaveData");
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x011A8900 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_011A8900() { return 18498544; }

// ----------------------------------------------------------------------------
// Address: 0x011A9920 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_011A9920(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1875820));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011AA310 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H004cbf10 { void __thiscall Fn_004cbf10(); };
struct H004b32a0 { void* __thiscall Fn_004b32a0(); };
extern void* __cdecl Fn_01053150();
struct H00f88590 { void* __thiscall Fn_00f88590(); };
struct H011aa170 { void __thiscall Fn_011aa170(void* arg); };
void __fastcall Sub_011AA310(void* this_ptr, void* _edx) {
    reinterpret_cast<H004cbf10*>(this_ptr)->Fn_004cbf10();
    void* obj = reinterpret_cast<H004b32a0*>(this_ptr)->Fn_004b32a0();
    if (obj != 0) {
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(obj) + 0xe0) = 1;
    }
    void* r = Fn_01053150();
    if (r != 0) {
        void* r2 = reinterpret_cast<H00f88590*>(r)->Fn_00f88590();
        if (r2 != 0) {
            reinterpret_cast<H011aa170*>(r2)->Fn_011aa170(this_ptr);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011AA5F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f97690();

struct _Pair { int a, b; }; struct _Sub { int __thiscall Sub_00f97690(_Pair*); }; struct _H { int pad[16]; _Sub sub; int __thiscall Sub_011aa5f0(_Pair p); }; int __thiscall _H::Sub_011aa5f0(_Pair p) { return sub.Sub_00f97690(&p); }

// ----------------------------------------------------------------------------
// Address: 0x011AEED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011aee70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AEED0(void* this_ptr, void* _edx, int a1)
{
    Sub_011aee70(this_ptr);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x114);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011AEF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011aef00(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AEF60(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011aef00(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x150);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011AF160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011af0f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AF160(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011af0f0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xfc);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011AF1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011af190(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AF1F0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011af190(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xd8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011AF280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011af220(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AF280(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011af220(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x100);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011AF310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011af2b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AF310(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011af2b0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x130);
    }

    return reinterpret_cast<int>(this_ptr);
}

