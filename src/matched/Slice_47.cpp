// Auto-exported verified 100% MSVC 2010 matches for Slice_47 (188 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00D31480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D31340(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D31480(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D31340(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1f4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D315C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D31560(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D315C0(void* this_ptr, void* _edx, unsigned int a1)
{
    Sub_00D31560(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x240);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D31700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00D316a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D31700(void* this_ptr, void* _edx, int a1)
{
    Sub_00D316a0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x250);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D317E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D317E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1783cb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31800 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D31270(void* this_ptr);
}

void __cdecl Sub_00D31800(void* a1) {
    if (a1 != 0) {
        Sub_00D31270(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31820 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_00D31820;
struct Target_00D31820 {
    void* vtbl;
    unsigned char pad[68];
    int f_0;
    unsigned char pad_1[468];
    int f_1;
    void BaseCtor_00D31820();
};
void __cdecl Sub_00D31820(Target_00D31820* p) {
    if (p) {
        p->BaseCtor_00D31820();
        p->vtbl = &g_vtbl_00D31820;
        p->f_0 = 24658648;
        p->f_1 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31850 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645ed0();

struct _B00D31850 { void __thiscall Sub_00645ed0(); };
void __cdecl Sub_00D31850(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D31850*>(a1)->Sub_00645ed0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1784310;
        p[72 / 4] = 0x17842d8;
        p[544 / 4] = 0;
        p[0 / 4] = 0x1784630;
        p[72 / 4] = 0x17845f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31890 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645ed0();

struct _B00D31890 { void __thiscall Sub_00645ed0(); };
void __cdecl Sub_00D31890(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D31890*>(a1)->Sub_00645ed0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1784310;
        p[72 / 4] = 0x17842d8;
        p[544 / 4] = 0;
        p[0 / 4] = 0x1784950;
        p[72 / 4] = 0x1784918;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D318D0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645ed0();

struct _B00D318D0 { void __thiscall Sub_00645ed0(); };
void __cdecl Sub_00D318D0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D318D0*>(a1)->Sub_00645ed0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1784310;
        p[72 / 4] = 0x17842d8;
        p[544 / 4] = 0;
        p[0 / 4] = 0x1784c70;
        p[72 / 4] = 0x1784c38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D31910(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1784f60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31FF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d30;
extern void* g_Dword_1ac3d34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d31ab0(...);
extern int __cdecl Sub_d305a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D31FF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d30) {
        g_Dword_1ac3d30 = reinterpret_cast<void*>(Sub_d31ab0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d305a0();
    }
    Sub_453830(g_Dword_1ac3d30, g_Dword_1ac3d34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32050 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d31ab0(...);
extern int __cdecl Sub_00d305a0(...);
int __fastcall Sub_00D32050(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac3d30) == 0) {
        int res = Sub_00d31ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1ac3d30) = res;
        Sub_00d305a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac3d30);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d30;
extern void* g_Dword_1ac3d38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d31ab0(...);
extern int __cdecl Sub_d305a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D32090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d30) {
        g_Dword_1ac3d30 = reinterpret_cast<void*>(Sub_d31ab0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d305a0();
    }
    Sub_453830(g_Dword_1ac3d30, g_Dword_1ac3d38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D320F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d2c;
extern void* g_Dword_1ac3d44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d319f0(...);
extern int __cdecl Sub_d30540(...);
extern int __cdecl Sub_453830(...);
void Sub_00D320F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d2c) {
        g_Dword_1ac3d2c = reinterpret_cast<void*>(Sub_d319f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d30540();
    }
    Sub_453830(g_Dword_1ac3d2c, g_Dword_1ac3d44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d2c;
extern void* g_Dword_1ac3d48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d319f0(...);
extern int __cdecl Sub_d30540(...);
extern int __cdecl Sub_453830(...);
void Sub_00D32150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d2c) {
        g_Dword_1ac3d2c = reinterpret_cast<void*>(Sub_d319f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d30540();
    }
    Sub_453830(g_Dword_1ac3d2c, g_Dword_1ac3d48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D321B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d34;
extern void* g_Dword_1ac3d3c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d31b70(...);
extern int __cdecl Sub_d31ff0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D321B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d34) {
        g_Dword_1ac3d34 = reinterpret_cast<void*>(Sub_d31b70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d31ff0();
    }
    Sub_453830(g_Dword_1ac3d34, g_Dword_1ac3d3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32210 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d31b70(...);
extern int __cdecl Sub_00d31ff0(...);
int __fastcall Sub_00D32210(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac3d34) == 0) {
        int res = Sub_00d31b70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1ac3d34) = res;
        Sub_00d31ff0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac3d34);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32300 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D32300(...);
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
UObject_00942060* __cdecl Sub_00D32300(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D32690 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00d32630(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D32690(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00d32630(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D326C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1ac3e18;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D326C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1ac3e18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D327B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EE32F0();
extern int __cdecl Sub_00EE38A0();

struct Helper_00EE38A0 { void __thiscall Sub_00EE38A0(int a, void* b); };
struct Sub_00D327B0 {
    Helper_00EE38A0* __thiscall Sub_00EE32F0();
    void __thiscall f(int a);
};
void __thiscall Sub_00D327B0::f(int a) {
    if (a) {
        Helper_00EE38A0* p = Sub_00EE32F0();
        if (p) p->Sub_00EE38A0(a, this);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D327E0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EE32F0();
extern int __cdecl Sub_00EE3850();

struct H_00EE3850 { void __thiscall Sub_00EE3850(int a, float b, void* t); };
struct Sub_00D327E0 {
    H_00EE3850* __thiscall Sub_00EE32F0();
    void __thiscall f(int a, float b);
};
void __thiscall Sub_00D327E0::f(int a, float b) {
    if (a) {
        H_00EE3850* p = Sub_00EE32F0();
        if (p) p->Sub_00EE3850(a, b, this);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D328A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_00D32E00 {
    char p1[0xc];
    int mC;
    char p2[0x20];
    Node_00D32E00* m30;
};

struct Sub_00D328A0 {
    char pad[0x88];
    Node_00D32E00* m88;
    int __thiscall f(int a);
};

int __thiscall Sub_00D328A0::f(int a) {
    Node_00D32E00* p = this->m88;
    while (p) {
        if (p->mC == a) return 1;
        p = p->m30;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D32C20 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00D32C20 { void __thiscall Sub_00D32C20(DWORD a0, DWORD a1); };
void __thiscall _H00D32C20::Sub_00D32C20(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x50) = a1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x4c) = a0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D32E00 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_00D32E00 { char p1[0xc]; int mC; char p2[0x20]; Node_00D32E00* m30; };
struct Sub_00D32E00 {
    char pad[0x88];
    Node_00D32E00* m88;
    int __thiscall f(int a);
};
int __thiscall Sub_00D32E00::f(int a) {
    for (Node_00D32E00* p = m88; p; p = p->m30) {
        if (p->mC == a) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D32E30 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_00D32E30 { char p1[0xc]; int mC; char p2[0x10]; unsigned char m20; char p3[0xf]; Node_00D32E30* m30; };
struct Arg_00D32E30 { int m0; int m4; };
struct Sub_00D32E30 {
    char pad[0x88];
    Node_00D32E30* m88;
    void __thiscall f(unsigned char a, Arg_00D32E30* b);
};
void __thiscall Sub_00D32E30::f(unsigned char a, Arg_00D32E30* b) {
    for (Node_00D32E30* p = m88; p; p = p->m30) {
        if (p->mC == b->m4) {
            p->m20 = a;
            break;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D32E60 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner { char pad[0x3c]; int f3c; };
struct Node {
    Inner* f0;
    int f4, f8;
    int fc;
    int f10, f14;
    int f18;
    char pad[0x30 - 0x1c];
    Node* f30;
};
extern "C" void __cdecl fn_12e4d20(int, int, void*, int, int, int);
struct S {
    char pad[0x88];
    Node* f88;
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    for (Node* p = f88; p; p = p->f30) {
        if ((!a || a == p->fc) && p->f0) {
            fn_12e4d20(p->f0->f3c, 1, this, 0, 4, a);
            p->f18 = 1;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D32F40 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac3e1c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D32F40()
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
    Sub_00453830(iVar1, g_Dword_01ac3e1c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D32FA0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac3e20;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D32FA0()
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
    Sub_00453830(iVar1, g_Dword_01ac3e20, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33000 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ebc;
extern void* g_Dword_1ac3e28;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476430(...);
extern int __cdecl Sub_00453ed0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D33000() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ebc) {
        g_Dword_19f7ebc = reinterpret_cast<void*>(Sub_00476430(L"Core"));
        Sub_00453ed0();
    }
    Sub_00453830(g_Dword_19f7ebc, g_Dword_1ac3e28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac3e2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00D33060() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ac3e2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D330C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac3e30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D330C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac3e30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac3e34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D33120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac3e34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac3e38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D33180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac3e38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D331E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac3e3c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D331E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac3e3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D338C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac3e44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D338C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac3e44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33920 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00D33920_C { void __thiscall fn(int a, int b); };
struct Sub_00D33920_S { char pad[0x300]; Sub_00D33920_C* arr[2]; };
void __cdecl Sub_00D33920(Sub_00D33920_S* s, int a, int b) {
    for (int i = 0; i < 2; ++i) {
        if (s->arr[i]) s->arr[i]->fn(a, b);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D33960 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d1c970(...);
extern int __cdecl Sub_00d0aaf0(...);
extern int DAT_01abf7f4;

int __cdecl Sub_00D33960(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abf7f4 == 0) {
            DAT_01abf7f4 = Sub_00d1c970(L"Engine");
            Sub_00d0aaf0();
            if (DAT_01abf7f4 == 0) {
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
            if (local_8 == DAT_01abf7f4) {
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
// Address: 0x00D339C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00682d50(...);
extern int __cdecl Sub_00688550(...);
extern int DAT_01a9b3bc;

int __cdecl Sub_00D339C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01a9b3bc == 0) {
            DAT_01a9b3bc = Sub_00682d50(L"Engine");
            Sub_00688550();
            if (DAT_01a9b3bc == 0) {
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
            if (local_8 == DAT_01a9b3bc) {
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
// Address: 0x00D33A20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D33A20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17854d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D33A40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D33A40(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1785618;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D33AC0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d32d20(...);
extern int __cdecl Sub_00ee7d50(...);

extern int __cdecl Sub_00ee32f0(...);
struct _H1 { void __thiscall Sub_00d32d20(); };
struct _H2 { void __thiscall Sub_00ee7d50(void* a); };
struct T { int a, b; };
struct S { char pad[0x64]; unsigned int f64; char pad2[0x1d4 - 0x68]; int f1d4; T t; };
void __fastcall Sub_00D33AC0(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    s->f1d4 = 0;
    T t; t.a = 0; t.b = 0;
    s->t = t;
    if ((s->f64 & 0x200) != 0) {
        int p = Sub_00ee32f0();
        if (p) {
            reinterpret_cast<_H1*>(this_ptr)->Sub_00d32d20();
            reinterpret_cast<_H2*>(p)->Sub_00ee7d50(this_ptr);
            s->f64 &= ~0x200u;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D33BD0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D33BD0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x8C
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x30
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33BE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D33BE0 { virtual void v0(int, int); virtual void v1(int, int); virtual void v2(int, int); virtual void v3(int, int); virtual void v4(int, int); virtual void v5(int, int); virtual void v6(int, int); virtual void v7(int, int); virtual void v8(int, int); virtual void v9(int, int); virtual void v10(int, int); virtual void v11(int, int); virtual void v12(int, int); virtual void v13(int, int); virtual void v14(int, int); virtual void v15(int, int); virtual void v16(int, int); virtual void v17(int, int); };
struct Sub_00D33BE0 {
    char pad[0x88];
    int m88;
    V_00D33BE0* m8c;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00D33BE0::f(int a, int b) {
    m8c->v17(m88 + a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D33C10 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_00D33C10 { virtual void V0(); virtual void Target(int a0); };
struct T_00D33C10 { unsigned char pad[140]; I_00D33C10* p; void Sub_00D33C10(int a0); };
void T_00D33C10::Sub_00D33C10(int a0) { p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x00D34140 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D34140(void* this_ptr, void* _edx) {
    void* eax = *reinterpret_cast<void**>(this_ptr);
    if (eax) {
        int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
        if (ecx >= 0) {
            if (ecx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x1bc)) {
                return 1;
            }
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D34550 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_00D34550 { char pad[40]; };
struct Target_00D34550 { Elem_00D34550* Data; int Num; Elem_00D34550* Sub_00D34550(int i); };
Elem_00D34550* Target_00D34550::Sub_00D34550(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return &Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00D348B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3e20;
extern void* g_Dword_1ac3e24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d33cc0(...);
extern int __cdecl Sub_d32fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D348B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3e20) {
        g_Dword_1ac3e20 = reinterpret_cast<void*>(Sub_d33cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d32fa0();
    }
    Sub_453830(g_Dword_1ac3e20, g_Dword_1ac3e24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D34910 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d33cc0(...);
extern int __cdecl Sub_00d32fa0(...);
int __fastcall Sub_00D34910(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac3e20) == 0) {
        int res = Sub_00d33cc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1ac3e20) = res;
        Sub_00d32fa0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac3e20);
}

// ----------------------------------------------------------------------------
// Address: 0x00D35CB0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00d355c0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int a, b; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hd3 {
    int pad[104];
    _Arr Arr;
    int __thiscall Sub_00d355c0(int);
    void __thiscall Sub_00d35cb0(int a);
};
void __thiscall _Hd3::Sub_00d35cb0(int a) {
    int i = Sub_00d355c0(a);
    if (i != -1) {
        Arr(i).a = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D36E40 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_D36 { unsigned char p0[0x3C]; int f3C; int f40; };
struct Obj_D36 {
    unsigned char p0[0x3C];
    Elem_D36** data;
    int count;
    __declspec(noinline) Elem_D36* __thiscall Sub_00D36E40(int a, int b);
};
__declspec(noinline) Elem_D36* __thiscall Obj_D36::Sub_00D36E40(int a, int b) {
    Elem_D36* res = 0;
    for (int i = 0; !res && i >= 0 && i < count; i++) {
        Elem_D36* e = data[i];
        if (a == e->f3C && b == e->f40) res = e;
    }
    return res;
}

// ----------------------------------------------------------------------------
// Address: 0x00D3B220 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00501280();

struct H {
    int a, b, c;
    void __thiscall Sub_00501280(int x);
};
struct S {
    char pad[0x64];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    H f68;
    H f74;
    void __thiscall Target(int a1, int a2, unsigned int a3);
};
void __thiscall S::Target(int a1, int a2, unsigned int a3) {
    b2 = a3;
    f68.Sub_00501280(a1);
    f74.Sub_00501280(a2);
    b1 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D3C760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D3C6c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D3C760(void* this_ptr, void* _edx, unsigned int a1)
{
    Sub_00D3C6c0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x230);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D3C790 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D3C790(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1785940;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D3CC50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b32a0();
extern int __cdecl Sub_00d3bed0();

struct _S { int __thiscall Sub_004b32a0(); }; int __cdecl Sub_00d3bed0(int); int __cdecl Sub_00d3cc50(_S* s) { return Sub_00d3bed0(s->Sub_004b32a0()); }

// ----------------------------------------------------------------------------
// Address: 0x00D3E160 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_00D3E160(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x00D3E2A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D3E2A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1785dd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D3F430 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D3CFF0(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_00D3CFF0();
    UBOOL Sub_00D3F430(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00D3F430(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00D3CFF0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00D3F9A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_d3f4d0(int a);
    int __thiscall fn_d3f430(int a, int b);
    void __thiscall Sub_00D3F9A0(int a);
};
void __thiscall ClsT::Sub_00D3F9A0(int a) {
    fn_d3f4d0(a);
    if (!fn_d3f430(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D411F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D41190(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D411F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D41190(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D41C90 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_a117f0(int a);
    int __thiscall fn_4f3370(int a, int b);
    void __thiscall Sub_00D41C90(int a);
};
void __thiscall ClsT::Sub_00D41C90(int a) {
    fn_a117f0(a);
    if (!fn_4f3370(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D41CF0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_d3f430(int a, int b);
};
void __cdecl fn_d3f6b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00D41CF0(SetObj* dst, SetObj* src) {
    fn_d3f6b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_d3f430(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00D421D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D41070(void* this_ptr);
}

void __cdecl Sub_00D421D0(void* a1) {
    if (a1 != 0) {
        Sub_00D41070(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D421F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D41FE0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D421F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D41FE0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x2E0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D44000 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D437E0(void* this_ptr);
}

void __cdecl Sub_00D44000(void* a1) {
    if (a1 != 0) {
        Sub_00D437E0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D44020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D43E60(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D44020(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D43E60(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1EC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D454A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D454A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D454A0 { void Sub_00D454A0(FFrame_00D454A0& Stack, unsigned int* Result); };
void Target_00D454A0::Sub_00D454A0(FFrame_00D454A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x610 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45650 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00D45650() {
    return *reinterpret_cast<DWORD*>(0x1ac4080) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D45660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1ac4084;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45660() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1ac4084, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D456C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1ac4088;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D456C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1ac4088, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45900 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00D45900(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45910 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9febc;
extern void* g_Dword_1ac408c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6f05b0(...);
extern int __cdecl Sub_6eb640(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45910() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9febc) {
        g_Dword_1a9febc = reinterpret_cast<void*>(Sub_6f05b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb640();
    }
    Sub_453830(g_Dword_1a9febc, g_Dword_1ac408c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45B20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac4094;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45B20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac4094, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45B80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad3e8;
extern void* g_Dword_1ac4098;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_96acd0(...);
extern int __cdecl Sub_944540(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45B80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad3e8) {
        g_Dword_1aad3e8 = reinterpret_cast<void*>(Sub_96acd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_944540();
    }
    Sub_453830(g_Dword_1aad3e8, g_Dword_1ac4098, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45BE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac409c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D45BE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1ac409c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac40a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45C40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac40a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1ac40a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45CA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1ac40a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a953e4;
extern void* g_Dword_1ac40a8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_005a4830(...);
extern int __cdecl Sub_00584c90(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D45D50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a953e4) {
        g_Dword_1a953e4 = reinterpret_cast<void*>(Sub_005a4830(L"Engine"));
        Sub_00584c90();
    }
    Sub_00453830(g_Dword_1a953e4, g_Dword_1ac40a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a953e4;
extern void* g_Dword_1ac40ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_5a4830(...);
extern int __cdecl Sub_584c90(...);
extern int __cdecl Sub_453830(...);
void Sub_00D45F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a953e4) {
        g_Dword_1a953e4 = reinterpret_cast<void*>(Sub_5a4830(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_584c90();
    }
    Sub_453830(g_Dword_1a953e4, g_Dword_1ac40ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45F90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_005a4830(...);
extern int __cdecl Sub_00584c90(...);
int __fastcall Sub_00D45F90(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a953e4) == 0) {
        int res = Sub_005a4830(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a953e4) = res;
        Sub_00584c90();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a953e4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D45FD0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00D45FD0 {
    unsigned char pad[0x58];
    int Field_0x4C;
    int __thiscall Sub_00D45FD0(void* self);
};

int Target_00D45FD0::Sub_00D45FD0(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00D46060 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01ac4080;
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Obj_00D46060 { virtual void Method(int v); };
struct Target_00D46060 { void Sub_00D46060(FFrame& Stack, void* Result); };
void Target_00D46060::Sub_00D46060(FFrame& Stack, void* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (g_Dword_01ac4080) {
        reinterpret_cast<Obj_00D46060*>(g_Dword_01ac4080)->Method(1);
        g_Dword_01ac4080 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D46170 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D46170(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1786d10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D46900 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D46900(void* this_ptr, void* _edx)
{
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned char* eax_ptr = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(esi) + 0x54);
    int edi = 0;

    if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax_ptr) + 0xfc) > edi)
    {
        do
        {
            void** vtbl = *reinterpret_cast<void***>(esi);
            void* func = vtbl[0x1a8 / 4];
            
            reinterpret_cast<void(__thiscall*)(void*, int)>(func)(esi, edi);
            
            unsigned char* ecx_ptr = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(esi) + 0x54);
            edi++;
            if (edi >= *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx_ptr) + 0xfc))
                break;
        } while (true);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D46AA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemD46AA0 { unsigned char x[0x1a4]; };
struct SD46AA0 {
    unsigned char pad[0x104];
    ElemD46AA0* Data;
    int Num;
    ElemD46AA0* __thiscall fn_00D46AA0(int i);
};
ElemD46AA0* __thiscall SD46AA0::fn_00D46AA0(int i) {
    if (i < 0) i = Num - 1;
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    return &Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00D472E0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0; };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hd4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106();
    virtual void v107(int, float);
    int pad[24];
    _Arr Arr;
    void __thiscall Sub_00d472e0(float f);
};
void __thiscall _Hd4::Sub_00d472e0(float f) {
    for (int i = 0; i < Arr.Num; ++i) {
        v107(Arr(i)->m0, f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4A6A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D4A6A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1786f58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4A890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4A830(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4A890(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4A830(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 280);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4AC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4AB80(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4AC40(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4AB80(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x80);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4AC70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D4AC70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1787178;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4AFB0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00D4AFB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<DWORD*>(a1) = 0x1787310;
        BYTE* p = reinterpret_cast<BYTE*>(a1);
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x58) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x5c) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x60) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x64) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x68) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x6c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4B0B0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7110();

struct _B00D4B0B0 { void __thiscall Sub_006d7110(); };
void __cdecl Sub_00D4B0B0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D4B0B0*>(a1)->Sub_006d7110();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1717768;
        p[60 / 4] = 0x1717730;
        p[64 / 4] = 0x1717728;
        p[68 / 4] = 0x1717704;
        p[392 / 4] = 0x17176f8;
        p[396 / 4] = 0x17176f0;
        p[400 / 4] = 0x1717648;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4B1C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_66cb90(int a);
    int __thiscall fn_4ba0c0(int a, int b);
    void __thiscall Sub_00D4B1C0(int a);
};
void __thiscall ClsT::Sub_00D4B1C0(int a) {
    fn_66cb90(a);
    if (!fn_4ba0c0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4B530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4B490(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4B530(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4B490(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4B5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4B560(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4B5C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4B560(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xCC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4B660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4B5F0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4B660(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4B5F0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xB0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4D630 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00574770();

struct _B00D4D630 { void __thiscall Sub_00574770(); };
void __cdecl Sub_00D4D630(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D4D630*>(a1)->Sub_00574770();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17875c0;
        p[60 / 4] = 0x1787588;
        p[64 / 4] = 0x1787580;
        p[68 / 4] = 0x178755c;
        p[392 / 4] = 0x1787550;
        p[396 / 4] = 0x1787524;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4D680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D4D680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1787bd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4D6A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D4D6A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1787db0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4D6C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D4D6C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1787f88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F0C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D4F0C0(void* this_ptr, void* _edx)
{
    extern int __fastcall Sub_004B8BD0(void* this_ptr);
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x19c / 4])(this_ptr);
    return Sub_004B8BD0(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F2D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4F0E0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4F2D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4F0E0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x230);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F300 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D4EF10(void* this_ptr);
}

void __cdecl Sub_00D4F300(void* a1) {
    if (a1 != 0) {
        Sub_00D4EF10(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F690 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D4F690 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00D4F690 { int x; int y; };
struct Target_00D4F690 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90();

    virtual void vf(int x, int y);
    void Sub_00D4F690(FFrame_00D4F690& Stack, void* Result);
};
void Target_00D4F690::Sub_00D4F690(FFrame_00D4F690& Stack, void* Result) {
    Pair_00D4F690 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddabb0(...);
extern int __cdecl Sub_00dd8400(...);
int __cdecl Sub_00D4F750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddabb0("GearboxFramework");
        *g_ptr = eax;
        Sub_00dd8400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D4F9D0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D4F9D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D4F9D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145();

    virtual void vf(unsigned int v);
    void Sub_00D4F9D0(FFrame_00D4F9D0& Stack, void* Result);
};
void Target_00D4F9D0::Sub_00D4F9D0(FFrame_00D4F9D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4FA30 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D4FA30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D4FA30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146();

    virtual void vf(unsigned int v);
    void Sub_00D4FA30(FFrame_00D4FA30& Stack, void* Result);
};
void Target_00D4FA30::Sub_00D4FA30(FFrame_00D4FA30& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4FAE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D4FAE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D4FAE0 { void Sub_00D4FAE0(FFrame_00D4FAE0& Stack, unsigned int* Result); };
void Target_00D4FAE0::Sub_00D4FAE0(FFrame_00D4FAE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x250 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4FDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4FD80(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4FDE0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4FD80(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D4FF00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D4FEA0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D4FF00(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D4FEA0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x8c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00D50140 { unsigned char pad[60]; float val; float Sub_00D50140(int a0, int a1); }; float T_00D50140::Sub_00D50140(int a0, int a1) { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00D50150 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00D50150(int a0, int a1, int a2) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00D50500 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50500 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50500 {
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
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D50500(FFrame_00D50500& Stack, unsigned int* Result);
};
void Target_00D50500::Sub_00D50500(FFrame_00D50500& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D505D0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D505D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D505D0 {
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
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D505D0(FFrame_00D505D0& Stack, unsigned int* Result);
};
void Target_00D505D0::Sub_00D505D0(FFrame_00D505D0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D506C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00D506C0 { int val; void Sub_00D506C0(); }; void T_00D506C0::Sub_00D506C0() { val = 24708560; }

// ----------------------------------------------------------------------------
// Address: 0x00D506D0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_0017905d0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D506D0 { void* vtbl; void* Sub_00D506D0(unsigned char flags); };
void* Target_00D506D0::Sub_00D506D0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17905d0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0017905d0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D50710 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dddec0(...);

struct FFrame_00D50710 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50710 {
    void Sub_00D50710(FFrame_00D50710& Stack, unsigned int* Result);
    unsigned int Sub_dddec0(unsigned int a0, unsigned int a1);
};
void Target_00D50710::Sub_00D50710(FFrame_00D50710& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_dddec0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfc050(...);
extern int __cdecl Sub_00dd68c0(...);
int __cdecl Sub_00D50770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5260);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfc050(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd68c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D507A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D507A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D507A0 {
    INT Impl_00D507A0();
    void Sub_00D507A0(FFrame_00D507A0& Stack, void* Result);
};

void Target_00D507A0::Sub_00D507A0(FFrame_00D507A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D507A0::Impl_00D507A0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D507D0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D507D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00D507D0 { int x; int y; };
struct Target_00D507D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99();

    virtual void vf(int x, int y);
    void Sub_00D507D0(FFrame_00D507D0& Stack, void* Result);
};
void Target_00D507D0::Sub_00D507D0(FFrame_00D507D0& Stack, void* Result) {
    Pair_00D507D0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50830 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50830 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D50830 {
    void Sub_00D50830(FFrame_00D50830& Stack, void* Result);
};

void Target_00D50830::Sub_00D50830(FFrame_00D50830& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x190 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50890 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_de4f70(...);

struct FFrame_00D50890 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50890 {
    void Sub_00D50890(FFrame_00D50890& Stack, unsigned int* Result);
    unsigned int Sub_de4f70(unsigned int a0, unsigned int a1);
};
void Target_00D50890::Sub_00D50890(FFrame_00D50890& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_de4f70(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50BD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50BD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50BD0 { void Sub_00D50BD0(FFrame_00D50BD0& Stack, unsigned int* Result); };
void Target_00D50BD0::Sub_00D50BD0(FFrame_00D50BD0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50C10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50C10 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50C10 { void Sub_00D50C10(FFrame_00D50C10& Stack, unsigned int* Result); };
void Target_00D50C10::Sub_00D50C10(FFrame_00D50C10& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50C50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50C50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50C50 { void Sub_00D50C50(FFrame_00D50C50& Stack, unsigned int* Result); };
void Target_00D50C50::Sub_00D50C50(FFrame_00D50C50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1ec / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50C90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50C90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50C90 { void Sub_00D50C90(FFrame_00D50C90& Stack, unsigned int* Result); };
void Target_00D50C90::Sub_00D50C90(FFrame_00D50C90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1f8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D50CD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D50CD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D50CD0 { void Sub_00D50CD0(FFrame_00D50CD0& Stack, unsigned int* Result); };
void Target_00D50CD0::Sub_00D50CD0(FFrame_00D50CD0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x200 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D510D0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dd88e0(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D510D0 {
    FVec3* Sub_00D510D0(FFrame& Stack, FVec3* Result);
    FVec3* Sub_dd88e0(FVec3* tmp);
};
FVec3* Target_00D510D0::Sub_00D510D0(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_dd88e0(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51120 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd8900(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D51120 {
    FVec3* Sub_00D51120(FFrame& Stack, FVec3* Result);
    FVec3* Sub_00dd8900(FVec3* tmp);
};
FVec3* Target_00D51120::Sub_00D51120(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_00dd8900(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddb140(...);
extern int __cdecl Sub_00dd8730(...);
int __cdecl Sub_00D51170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddb140(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd8730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D511A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D511A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D511A0 { void Sub_00D511A0(FFrame_00D511A0& Stack, unsigned int* Result); };
void Target_00D511A0::Sub_00D511A0(FFrame_00D511A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51280 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D51280 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D51280 {
    unsigned char pad[1684];
    void Sub_00D51280(FFrame_00D51280& Stack, unsigned int* Result);
};
void Target_00D51280::Sub_00D51280(FFrame_00D51280& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x694))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x694);
}

// ----------------------------------------------------------------------------
// Address: 0x00D512C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D512C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D512C0 {
    unsigned char pad[1684];
    void Sub_00D512C0(FFrame_00D512C0& Stack, unsigned int* Result);
};
void Target_00D512C0::Sub_00D512C0(FFrame_00D512C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x694))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x694);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51420 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D51420 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D51420 {
    unsigned char pad[1688];
    void Sub_00D51420(FFrame_00D51420& Stack, unsigned int* Result);
};
void Target_00D51420::Sub_00D51420(FFrame_00D51420& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x698))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x698);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51460 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D51460 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D51460 {
    unsigned char pad[1688];
    void Sub_00D51460(FFrame_00D51460& Stack, unsigned int* Result);
};
void Target_00D51460::Sub_00D51460(FFrame_00D51460& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x698))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x698);
}

// ----------------------------------------------------------------------------
// Address: 0x00D514A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D514A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D514A0 {
    unsigned char pad[1688];
    void Sub_00D514A0(FFrame_00D514A0& Stack, unsigned int* Result);
};
void Target_00D514A0::Sub_00D514A0(FFrame_00D514A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x698))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x698);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51730 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dc8570(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D51730 { void Sub_dc8570(unsigned long); };
void __fastcall Sub_00D51730(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D51730*>(self)->Sub_dc8570(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D517E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D517E0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D517E0 {
    void Sub_00D517E0(FFrame_00D517E0& Stack, void* Result);
};

void Target_00D517E0::Sub_00D517E0(FFrame_00D517E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x624 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D51900 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D51900 { void Sub_00D51900(FFrame_00D51900& Stack, unsigned int* Result); };
void Target_00D51900::Sub_00D51900(FFrame_00D51900& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x638 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51A30 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DAD420(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00DAD420(float); };
void __fastcall Sub_00D51A30(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00DAD420(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd1540(...);
extern int __cdecl Sub_00da7ba0(...);
int __cdecl Sub_00D51A90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd1540(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7ba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8ce0(...);
extern int __cdecl Sub_00da7c30(...);
int __cdecl Sub_00D51AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8ce0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7c30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51AF0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dfe8e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D51AF0 { void Sub_dfe8e0(unsigned long); };
void __fastcall Sub_00D51AF0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D51AF0*>(self)->Sub_dfe8e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df84a0(...);
extern int __cdecl Sub_00dd6740(...);
int __cdecl Sub_00D51B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5238);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df84a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51B70 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D51B70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D51B70 {
    BYTE Impl_00D51B70();
    void Sub_00D51B70(FFrame_00D51B70& Stack, void* Result);
};

void Target_00D51B70::Sub_00D51B70(FFrame_00D51B70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(BYTE*)Result = Impl_00D51B70();
}

// ----------------------------------------------------------------------------
// Address: 0x00D51C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3c90(...);
extern int __cdecl Sub_00df7110(...);
int __cdecl Sub_00D51C00()
{
    static int * const g_ptr = reinterpret_cast<int *>(0x1ac5270);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df3c90(reinterpret_cast<const wchar_t *>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df7110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddc750(...);
extern int __cdecl Sub_00dd6860(...);
int __cdecl Sub_00D51C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5244);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddc750(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df1800(...);
extern int __cdecl Sub_00de46b0(...);
int __cdecl Sub_00D51C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5248);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df1800(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de46b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddc8d0(...);
extern int __cdecl Sub_00de4770(...);
int __cdecl Sub_00D51C90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5250);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddc8d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de4770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddc990(...);
extern int __cdecl Sub_00deaa20(...);
int __cdecl Sub_00D51CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5254);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddc990(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00deaa20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddca50(...);
extern int __cdecl Sub_00df18c0(...);
int __cdecl Sub_00D51CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5258);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddca50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df18c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddcb10(...);
extern int __cdecl Sub_00df1960(...);
int __cdecl Sub_00D51D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac525c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddcb10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df1960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddc810(...);
extern int __cdecl Sub_00de4710(...);
int __cdecl Sub_00D51D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac524c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddc810(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de4710();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51D80 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dfeda0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D51D80 { void Sub_dfeda0(unsigned long); };
void __fastcall Sub_00D51D80(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D51D80*>(self)->Sub_dfeda0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51DD0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dff5e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D51DD0 { void Sub_dff5e0(unsigned long); };
void __fastcall Sub_00D51DD0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D51DD0*>(self)->Sub_dff5e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D51E20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df1740(...);
extern int __cdecl Sub_00dd66e0(...);
int __cdecl Sub_00D51E20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5234);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df1740(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd66e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51E50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfc110(...);
extern int __cdecl Sub_00dfca70(...);
int __cdecl Sub_00D51E50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5264);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfc110(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfca70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51E80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfc1d0(...);
extern int __cdecl Sub_00dfcad0(...);
int __cdecl Sub_00D51E80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5268);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfc1d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfcad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51EB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfcb30(...);
extern int __cdecl Sub_00dfcbf0(...);
int __cdecl Sub_00D51EB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac526c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfcb30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfcbf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51EE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae540(...);
extern int __cdecl Sub_00da9430(...);
int __cdecl Sub_00D51EE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac501c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae540(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51F10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4b100(...);
extern int __cdecl Sub_00f435b0(...);
int __cdecl Sub_00D51F10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc330);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4b100(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00f435b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9d70(...);
extern int __cdecl Sub_00dd67a0(...);
int __cdecl Sub_00D51F40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac523c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd9d70(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd67a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D51F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0119b1d0(...);
extern int __cdecl Sub_01193e20(...);
int __cdecl Sub_00D51F70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE6C8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0119b1d0(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *g_ptr = eax;
        Sub_01193e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52000 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01aae044;
DWORD __stdcall Sub_00D52000(int a1, DWORD a2) {
    return a2 ? a2 : g_Dword_01aae044;
}

// ----------------------------------------------------------------------------
// Address: 0x00D521D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00d52170(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D521D0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00d52170(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D52200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda290(...);
extern int __cdecl Sub_00dd7310(...);
int __cdecl Sub_00D52200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda290(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda110(...);
extern int __cdecl Sub_00dd6f20(...);
int __cdecl Sub_00D52230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5290);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda110(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D522E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfeb50(...);
extern int __cdecl Sub_00dd6cf0(...);
int __cdecl Sub_00D522E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5280);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfeb50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6cf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3d90(...);
extern int __cdecl Sub_00dd6d50(...);
int __cdecl Sub_00D52310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5284);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df3d90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df4f40(...);
extern int __cdecl Sub_00dd75f0(...);
int __cdecl Sub_00D52340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df4f40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd75f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda050(...);
extern int __cdecl Sub_00dd6c90(...);
int __cdecl Sub_00D52370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac527c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda050(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D524A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcd430(...);
extern int __cdecl Sub_00da7960(...);
int __cdecl Sub_00D524A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcd430(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda1d0(...);
extern int __cdecl Sub_00dd72b0(...);
int __cdecl Sub_00D52830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda1d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd72b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddad30(...);
extern int __cdecl Sub_00dd8520(...);
int __cdecl Sub_00D52860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddad30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd8520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D528F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc9d30(...);
extern int __cdecl Sub_00dacab0(...);
int __cdecl Sub_00D528F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc9d30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dacab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad360(...);
extern int __cdecl Sub_00da79c0(...);
int __cdecl Sub_00D52920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AC4F84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad360(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *g_ptr = eax;
        Sub_00da79c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce540(...);
extern int __cdecl Sub_00da7a20(...);
int __cdecl Sub_00D52950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce540(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7a20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce600(...);
extern int __cdecl Sub_00da7a80(...);
int __cdecl Sub_00D52980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce600(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7a80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D529B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce6c0(...);
extern int __cdecl Sub_00da7ae0(...);
int __cdecl Sub_00D529B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce6c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7ae0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D529E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce780(...);
extern int __cdecl Sub_00da7b40(...);
int __cdecl Sub_00D529E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce780(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52A70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d52a10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D52A70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00d52a10(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D52AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddac70(...);
extern int __cdecl Sub_00dd84c0(...);
int __cdecl Sub_00D52AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddac70(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd84c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D52BE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D507A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D507A0 {
    INT Impl_00D507A0();
    void Sub_00D507A0(FFrame_00D507A0& Stack, void* Result);
};

void Target_00D507A0::Sub_00D507A0(FFrame_00D507A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D507A0::Impl_00D507A0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D52C80 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dd85e0(...);

struct FFrame_00D52C80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D52C80 {
    void Sub_00D52C80(FFrame_00D52C80& Stack, unsigned int* Result);
    unsigned int Sub_dd85e0(unsigned long v);
};
void Target_00D52C80::Sub_00D52C80(FFrame_00D52C80& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_dd85e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D52CE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D507A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D507A0 {
    INT Impl_00D507A0();
    void Sub_00D507A0(FFrame_00D507A0& Stack, void* Result);
};

void Target_00D507A0::Sub_00D507A0(FFrame_00D507A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D507A0::Impl_00D507A0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D52D10 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dd8630(...);

struct FFrame_00D52D10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D52D10 {
    void Sub_00D52D10(FFrame_00D52D10& Stack, unsigned int* Result);
    unsigned int Sub_dd8630(unsigned long v);
};
void Target_00D52D10::Sub_00D52D10(FFrame_00D52D10& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_dd8630(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D52D70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_de39c0(...);

struct FFrame_00D52D70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D52D70 {
    void Sub_00D52D70(FFrame_00D52D70& Stack, unsigned int* Result);
    unsigned int Sub_de39c0(unsigned long v);
};
void Target_00D52D70::Sub_00D52D70(FFrame_00D52D70& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_de39c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D52DD0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_de9b90(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D52DD0 { void Sub_de9b90(unsigned long); };
void __fastcall Sub_00D52DD0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D52DD0*>(self)->Sub_de9b90(v);
}

