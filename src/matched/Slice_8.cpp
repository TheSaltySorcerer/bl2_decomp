// Auto-exported verified 100% MSVC 2010 matches for Slice_8 (172 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x005838F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B7FB0();

struct Sub_005838F0 {
    char pad[0x64];
    unsigned int b0 : 1;
    void __thiscall Sub_006B7FB0();
    void __thiscall f(unsigned int a);
};
void __thiscall Sub_005838F0::f(unsigned int a) {
    if (b0 != a) {
        b0 = a;
        Sub_006B7FB0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00583E20 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00453830(...);
extern int __cdecl Sub_004ABAF0(...);
extern int __cdecl Sub_004AD730(...);

void* __cdecl Sub_004AD730(void* p);
int __cdecl Sub_004ABAF0(...);
void __cdecl Sub_00453830(void* a, void* b, void* c);
void __cdecl Sub_00583E20() {
    void* p = *reinterpret_cast<void**>(0x01a82ba0);
    if (p == 0) {
        *reinterpret_cast<void**>(0x01a82ba0) = Sub_004AD730(reinterpret_cast<void*>(0x01653c4c));
        Sub_004ABAF0();
        p = *reinterpret_cast<void**>(0x01a82ba0);
    }
    void* old = p;
    if (p == 0) {
        *reinterpret_cast<void**>(0x01a82ba0) = Sub_004AD730(reinterpret_cast<void*>(0x01653c4c));
        Sub_004ABAF0();
        p = *reinterpret_cast<void**>(0x01a82ba0);
    }
    Sub_00453830(p, *reinterpret_cast<void**>(0x01a953c8), old);
}

// ----------------------------------------------------------------------------
// Address: 0x00583E80 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583E80() { return 23575904; }

// ----------------------------------------------------------------------------
// Address: 0x00583E90 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583E90() { return 23575952; }

// ----------------------------------------------------------------------------
// Address: 0x00583EA0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583EA0() { return 23576020; }

// ----------------------------------------------------------------------------
// Address: 0x00583EF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00583EF0(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    *reinterpret_cast<DWORD*>((BYTE*)target + 0xd0) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00583F10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583F10() { return 23576064; }

// ----------------------------------------------------------------------------
// Address: 0x00583F20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583F20() { return 23576096; }

// ----------------------------------------------------------------------------
// Address: 0x00583F30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583F30() { return 23576140; }

// ----------------------------------------------------------------------------
// Address: 0x00583F40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583F40() { return 23576184; }

// ----------------------------------------------------------------------------
// Address: 0x00584070 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00584070(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    *reinterpret_cast<DWORD*>((BYTE*)target + 0x84) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00584090 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584090() { return 23576232; }

// ----------------------------------------------------------------------------
// Address: 0x005840A0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005840A0(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    *reinterpret_cast<DWORD*>((BYTE*)target + 0x78) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x005840B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007343b0(...);
void __cdecl Sub_005840B0()
{
    Sub_007343b0(1, 2);
}

// ----------------------------------------------------------------------------
// Address: 0x005840C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005840C0(void* this_ptr, void* _edx, int a1) {
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x70) = 1;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x74) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x005840E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005840E0() { return 23576268; }

// ----------------------------------------------------------------------------
// Address: 0x005840F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005840F0() { return 23576320; }

// ----------------------------------------------------------------------------
// Address: 0x005841E0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr584 {
    void* Data;
    int Num;
    int Max;
    unsigned int ElemSize;
};
extern "C" __declspec(dllimport) void __stdcall fn_1617a7c(Arr584*, int, int);
extern "C" __declspec(dllimport) void __stdcall fn_1617a80(Arr584*, void*);
void __cdecl fn_c827a0(void*);
struct Inner584 {
    char pad0[0xa4];
    int ma4;
    char pad1[0xd8];
    int m180;
};
struct Cls5841E0 {
    char pad[0x14];
    Inner584* m14;
    void __thiscall fn_5841e0(Arr584* a);
};
void __thiscall Cls5841E0::fn_5841e0(Arr584* a) {
    if (m14->m180) {
        if (a->ElemSize > 1) {
            fn_1617a7c(a, a->ElemSize - 1, 0);
        }
        m14->m180 = 0;
    }
    fn_c827a0(m14);
    fn_1617a80(a, &m14->ma4);
}

// ----------------------------------------------------------------------------
// Address: 0x00584330 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489470(...);
int __fastcall Sub_00584330(void* this_ptr, void* _edx, void* a1) {
    return Sub_00489470(a1, reinterpret_cast<BYTE*>(this_ptr) + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00584350 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584350() { return 27876280; }

// ----------------------------------------------------------------------------
// Address: 0x00584390 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584390() { return 27876296; }

// ----------------------------------------------------------------------------
// Address: 0x00584400 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584400() { return 27876312; }

// ----------------------------------------------------------------------------
// Address: 0x00584420 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00584420_A {
    void __thiscall fn1(int* p, int n);
};
void __cdecl fn_489470(Sub_00584420_A* a, int* p);
struct Sub_00584420_T {
    int p0;
    int f4;
    int f8;
    void __thiscall Sub_00584420(Sub_00584420_A* a);
};
void __thiscall Sub_00584420_T::Sub_00584420(Sub_00584420_A* a) {
    a->fn1(&f4, 4);
    fn_489470(a, &f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00584480 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584480() { return 27876344; }

// ----------------------------------------------------------------------------
// Address: 0x005844C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005844C0() { return 27876360; }

// ----------------------------------------------------------------------------
// Address: 0x005845B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005845B0() { return 27876376; }

// ----------------------------------------------------------------------------
// Address: 0x005845D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005845D0() { return 27876392; }

// ----------------------------------------------------------------------------
// Address: 0x00584660 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584660() { return 27876424; }

// ----------------------------------------------------------------------------
// Address: 0x00584680 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584680() { return 21; }

// ----------------------------------------------------------------------------
// Address: 0x00584740 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584740() { return 27876440; }

// ----------------------------------------------------------------------------
// Address: 0x00584830 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584830() { return 27876472; }

// ----------------------------------------------------------------------------
// Address: 0x00584920 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584920() { return 27876488; }

// ----------------------------------------------------------------------------
// Address: 0x00584940 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584940() { return 27876504; }

// ----------------------------------------------------------------------------
// Address: 0x00584960 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584960() { return 48; }

// ----------------------------------------------------------------------------
// Address: 0x00584A20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584A20() { return 27876520; }

// ----------------------------------------------------------------------------
// Address: 0x00584A40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584A40() { return 27876536; }

// ----------------------------------------------------------------------------
// Address: 0x00584A60 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584A60() { return 27876568; }

// ----------------------------------------------------------------------------
// Address: 0x00584A80 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00584A80 { void __thiscall Sub_00584A80(int a0, int a1, DWORD a2, DWORD a3); };
void __thiscall _H00584A80::Sub_00584A80(int a0, int a1, DWORD a2, DWORD a3) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 4) = a2;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0xc) = a3;
}

// ----------------------------------------------------------------------------
// Address: 0x00584AE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584AE0() { return 27876584; }

// ----------------------------------------------------------------------------
// Address: 0x00584B20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584B20() { return 27876600; }

// ----------------------------------------------------------------------------
// Address: 0x00584B40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584B40() { return 27876616; }

// ----------------------------------------------------------------------------
// Address: 0x00584B60 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584B60() { return 27876632; }

// ----------------------------------------------------------------------------
// Address: 0x00584BD0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584BD0() { return 27876648; }

// ----------------------------------------------------------------------------
// Address: 0x00584C10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00584C10() { return 27876664; }

// ----------------------------------------------------------------------------
// Address: 0x00584C30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a953d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00584C30()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a953d8, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00584CF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a953e8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00584CF0()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a953e8, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00584FA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00584FA0 { unsigned char pad[152]; float val; float Sub_00584FA0(); }; float T_00584FA0::Sub_00584FA0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00584FB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00584FB0 { unsigned char pad[156]; float val; float Sub_00584FB0(); }; float T_00584FB0::Sub_00584FB0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00584FC0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_00584FC0(void* this_ptr, void* _edx) {
    float val = *(float*)((BYTE*)this_ptr + 0x9c);
    float result = *(float*)((BYTE*)this_ptr + 0x98);
    return val - result;
}

// ----------------------------------------------------------------------------
// Address: 0x005858E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005858E0() {
    if (*(DWORD*)0x1a9a440 == 0) {
        if (*(DWORD*)0x19f2944 == 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00585900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a170(...);
extern int __cdecl Sub_0064a230(...);
int __cdecl Sub_00585900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0064a170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0064a230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00585A80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00585A80()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1a953ec);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00585DF0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00585DF0() { return 23576824; }

// ----------------------------------------------------------------------------
// Address: 0x00586070 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00586010(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00586070(void* this_ptr, void* _edx, int a1)
{
    Sub_00586010(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00586100 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005860a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00586100(void* this_ptr, void* _edx, int a1)
{
    Sub_005860a0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x64);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00586130 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int g_Data_01a9febc;

int __cdecl Sub_00586130(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a9febc == 0) {
        g_Data_01a9febc = Sub_006f05b0(L"Engine");
        Sub_006eb640();
        if (g_Data_01a9febc == 0) {
            return param_1;
        }
    }
    int esi = *(int *)(param_1 + 0x34);
    while (1) {
        if (esi == 0) {
            break;
        }
        if (esi == g_Data_01a9febc) {
            return param_1;
        }
        esi = *(int *)(esi + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00586450 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00586450(BYTE* self, void* _edx, const BYTE* target) {
    while (self) {
        if (self == target) return 1;
        self = *reinterpret_cast<BYTE* const*>(reinterpret_cast<BYTE*>(self) + 0xa4);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005864B0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007461f0();

struct _S { int __thiscall Sub_007461f0(int); }; int __stdcall Sub_005864b0(_S* s) { return s->Sub_007461f0(1); }

// ----------------------------------------------------------------------------
// Address: 0x00586570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddf20(...);
extern int __cdecl Sub_009e3050(...);
int __cdecl Sub_00586570()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddf20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00586600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005865a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00586600(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005865a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00586630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01aad4a8;
extern unsigned int g_01a95388;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00586630() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01aad4a8 == 0) {
        g_01aad4a8 = Sub_009774a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0096ba40();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01aad4a8), reinterpret_cast<void*>(g_01a95388), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00586780 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall fn_675760(void*);
void __cdecl fn_661be0(void*, int*);
struct Cls586780 {
    char pad[0x74];
    int m74, m78, m7c, m80, m84;
    int __thiscall fn_586780(void* a);
};
int __thiscall Cls586780::fn_586780(void* a) {
    int r = fn_675760(a);
    fn_661be0(a, &m74);
    fn_661be0(a, &m78);
    fn_661be0(a, &m7c);
    fn_661be0(a, &m80);
    fn_661be0(a, &m84);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00586FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a9ff70;
extern unsigned int g_01a953a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00586FD0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a9ff70 == 0) {
        g_01a9ff70 = Sub_006b7630(L"Engine");
        Sub_006a8360();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a9ff70), reinterpret_cast<void*>(g_01a953a4), reinterpret_cast<void*>(iVar1));
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x00587380 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00587380(void* this_ptr, void* _edx)
{
    (void)_edx;

    void* target = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(target) + 0xF0) = 1;

    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x005877B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01aad4a8;
extern int g_01a953d4;
extern void* __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern void* __cdecl Fn_009774a0(const wchar_t*);
extern void __cdecl Fn_0096ba40();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_005877B0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = reinterpret_cast<int>(Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Fn_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01aad4a8 == 0) {
        g_01aad4a8 = reinterpret_cast<int>(Fn_009774a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Fn_0096ba40();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01aad4a8), reinterpret_cast<void*>(g_01a953d4), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00587990 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00587990(void* this_ptr, void* _edx, unsigned char flags) {
    void* esi = this_ptr;
    *reinterpret_cast<void**>(esi) = reinterpret_cast<void*>(0x1671774);

    if ((flags & 1) != 0) {
        void* ecx = g_GlobalObj_19f29a4;
        if (!ecx) {
            Init_004050f0();
            ecx = g_GlobalObj_19f29a4;
        }

        void** vtbl = *reinterpret_cast<void***>(ecx);
        typedef void (__thiscall *VFunc)(void* this_ptr, void* arg);
        VFunc func = reinterpret_cast<VFunc>(vtbl[0xc / 4]);
        func(ecx, esi);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005879D0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005879D0(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    int eax = *ecx;
    eax = eax + (eax * 4);
    eax = eax + eax;
    eax = eax + eax;
    eax = eax + 4;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00587F50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00587F50(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x167c110;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00587F70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00587F70(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x167c258;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00587F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00587F90(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x167c3a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00587FB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00587FB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x167c4e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00587FD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00587FD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x167c650;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00588150 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00588150(...);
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
UObject_00942060* __cdecl Sub_00588150(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0058C4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058c150(...);
extern int __cdecl Sub_00585a80(...);
int __cdecl Sub_0058C4F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058c150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00585a80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0058C520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0058b930(...);
extern int __cdecl Sub_00584cf0(...);
int __cdecl Sub_0058C520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0058b930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00584cf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0058E050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0058E050() { return 27876264; }

// ----------------------------------------------------------------------------
// Address: 0x0058E070 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0058E070() { return 27876328; }

// ----------------------------------------------------------------------------
// Address: 0x0058E090 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0058E090() { return 27876408; }

// ----------------------------------------------------------------------------
// Address: 0x0058F9E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_58f980(...);

struct Dispatcher_0058F9E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0058F9E0 {
    void Sub_58f980();
    void* Sub_0058F9E0(unsigned char flags);
};
void* Target_0058F9E0::Sub_0058F9E0(unsigned char flags) {
    Sub_58f980();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0058F9E0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0058FBB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a953ec;
extern int g_01a953f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0058c150(...);
extern int __cdecl Sub_00585a80(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0058FBB0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a953ec == 0) {
        g_01a953ec = Sub_0058c150(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_00585a80();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a953ec), reinterpret_cast<void*>(g_01a953f0), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x0058FC10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a953ec;
extern unsigned int g_01a953f4;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_0058c150(const wchar_t*);
extern void __cdecl Fn_00585a80();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_0058FC10() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a953ec == 0) {
        g_01a953ec = Fn_0058c150(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_00585a80();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a953ec), reinterpret_cast<void*>(g_01a953f4), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x005922E0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Vec { float x, y, z; };
struct _Arr {
    _Vec* Data; int Num; int Max;
    _Vec& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H592 {
    int pad[2];
    _Arr Arr;
    _Vec __thiscall Sub_005922e0();
};
_Vec __thiscall _H592::Sub_005922e0() {
    return Arr(0);
}

// ----------------------------------------------------------------------------
// Address: 0x00593670 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00593670(int) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x167d308));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00593690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005935c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00593690(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005935c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x9C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00593730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005936d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00593730(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005936d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 196);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00593940 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr {
    int dummy;
    int __thiscall find(int* a, int* idx, int z);
    void __thiscall Remove(int idx, int n);
};
struct S {
    char pad[0x48];
    Arr f48;
    char pad2[0x18c - 0x4c];
    int f18c;
    void __thiscall base_fn();
    void __thiscall Target();
};
void __thiscall S::Target() {
    base_fn();
    if (!f18c) {
        int a;
        int idx = -1;
        if (f48.find(&a, &idx, 0)) {
            f48.Remove(idx, 1);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00593990 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_4085d0(void*, const wchar_t*, int);
struct Elem593990 {
    int m00, m04, m08, m0c, m10, m14, m18, m1c;
    int pad[10];
};
struct S593990 {
    unsigned char pad[0x4c];
    Elem593990* Data;
    int Num;
    void* __thiscall fn_00593990(void* out);
};
void* __thiscall S593990::fn_00593990(void* out) {
    volatile int z = 0;
    int sum = 0;
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Elem593990* e = &Data[i];
        sum += e->m1c + e->m10 + e->m04;
    }
    fn_4085d0(out, (const wchar_t*)0x167dabc, sum);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00596060 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00596060() { return 27876456; }

// ----------------------------------------------------------------------------
// Address: 0x00596080 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00591740(void*, void*);
int __fastcall Sub_00596080(void* self, void* _edx, void* a1) {
    return Sub_00591740(a1, reinterpret_cast<BYTE*>(self) + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00597A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00597860(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00597A00(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00597860(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 180);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00597A30 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4867b0(const char*, const char*, int, const char*);
void __cdecl fn_5f20d0(void*, const wchar_t*, const wchar_t*, int);
struct Cls597A30 {
    char pad0[0x2c];
    const wchar_t* m2c;
    int m30;
    char pad1[0x28];
    int m5c;
    void* __thiscall Sub_00597A30(void* out);
};
void* __thiscall Cls597A30::Sub_00597A30(void* out) {
    volatile int z = 0;
    const wchar_t* s;
    if (m30) {
        if (m30 <= 0) {
            fn_4867b0((const char*)0x016540B8, (const char*)0x016540E4, 0x263, (const char*)0x01653DD8);
        }
        s = m2c;
    } else {
        s = (const wchar_t*)0x01653DD8;
    }
    fn_5f20d0(out, (const wchar_t*)0x0167DDC8, s, m5c);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x005984C0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr { int __thiscall check(); };
struct S {
    int f0, f4;
    unsigned long long f8;
    void __thiscall fn(int a, int b, int c);
    void __thiscall Target(int a, int b, int c);
};
void __thiscall S::Target(int a, int b, int c) {
    Mgr* m = *(Mgr**)0x1aae044;
    if (((m && m->check()) || (f8 & 0x200)) && !*(int*)0x19e801c) {
        fn(a, b, c);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005985E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005985E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x167d168;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x167d134;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00598610 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00598610(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x167d3b0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x167d378;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00598640 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00598640(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x12] = 0x166bf28;
        p[0x0] = 0x167d580;
        p[0x12] = 0x167d54c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00598670 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00598670(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x12] = 0x166bf28;
        p[0x0] = 0x167d750;
        p[0x12] = 0x167d71c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005986A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005986A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x167d920;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x167d8ec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00599200 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void __thiscall Free(void* p);
};
struct Cls599200 {
    void* m0;
    void* m4;
    void __thiscall fn_58f980();
    Cls599200* __thiscall fn_599200(unsigned char flags);
};
Cls599200* __thiscall Cls599200::fn_599200(unsigned char flags) {
    m0 = (void*)0x167d0c0;
    m4 = (void*)0x167d048;
    fn_58f980();
    if (flags & 1) {
        FMalloc* m = *(FMalloc**)0x19f29a4;
        if (!m) {
            GCreateMalloc();
            m = *(FMalloc**)0x19f29a4;
        }
        m->Free(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00599490 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00597a30(...);

struct _H00599490 {
    void* __thiscall Sub_00597a30(void* out);
};

int __fastcall Sub_00599490(void* this_ptr, void* _edx, void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H00599490*>((unsigned char*)this_ptr + 0x78)->Sub_00597a30(a1);
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00599C30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00599C30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x167dc50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00599D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00599c70(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00599D30(void* this_ptr, void* _edx, int a1)
{
    Sub_00599c70(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0059CE00 | Size: 108 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub59C {
    void __thiscall fn_597ff0(const Sub59C* other);
};
struct Cls59CE00 {
    int m0;
    int m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28, m2c;
    unsigned short m30;
    unsigned char m32, m33;
    Sub59C m34;
    Cls59CE00* __thiscall Sub_0059CE00(const Cls59CE00* other);
};
Cls59CE00* __thiscall Cls59CE00::Sub_0059CE00(const Cls59CE00* other) {
    m4 = other->m4; m8 = other->m8; mc = other->mc; m10 = other->m10;
    m14 = other->m14; m18 = other->m18; m1c = other->m1c; m20 = other->m20;
    m24 = other->m24; m28 = other->m28; m2c = other->m2c;
    m30 = other->m30; m32 = other->m32;
    m34.fn_597ff0(&other->m34);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0059D390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0059d320(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0059D390(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0059d320(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x194);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0059D3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005986d0(...);
extern int __cdecl Sub_00586fd0(...);
int __cdecl Sub_0059D3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005986d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00586fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0059D3F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a953a4;
extern int g_01a953ac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_005986d0(...);
extern int __cdecl Sub_00586fd0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0059D3F0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a953a4 == 0) {
        g_01a953a4 = Sub_005986d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_00586fd0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a953ac), reinterpret_cast<void*>(g_01a953a4), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x0059D490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a953a4;
extern unsigned int g_01a953b4;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_005986d0(const wchar_t*);
extern void __cdecl Fn_00586fd0();
extern void __cdecl Fn_00453830(void*, void*, void*);

void __cdecl Sub_0059D490()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(L"Core");
        Fn_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a953a4 == 0) {
        g_01a953a4 = Fn_005986d0(L"Engine");
        Fn_00586fd0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a953a4), reinterpret_cast<void*>(g_01a953b4), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x0059D4F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a953a4;
extern unsigned int g_01a953bc;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_005986d0(const wchar_t*);
extern void __cdecl Fn_00586fd0();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_0059D4F0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a953a4 == 0) {
        g_01a953a4 = Fn_005986d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_00586fd0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a953a4), reinterpret_cast<void*>(g_01a953bc), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x0059D550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a953a4;
extern unsigned int g_01a953c4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_005986d0(...);
extern int __cdecl Sub_00586fd0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0059D550()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01a953a4 == 0) {
        g_01a953a4 = Sub_005986d0(L"Engine");
        Sub_00586fd0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a953a4), reinterpret_cast<void*>(g_01a953c4), reinterpret_cast<void*>(iVar1));
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x0059DC50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_59db70(...);

struct Dispatcher_0059DC50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0059DC50 {
    void Sub_59db70();
    void* Sub_0059DC50(unsigned char flags);
};
void* Target_0059DC50::Sub_0059DC50(unsigned char flags) {
    Sub_59db70();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0059DC50*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0059DFE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0059DFE0(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x167df48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0059FC80 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0059FC80(...);
struct _H0059FC80 { void* Sub_0059FC80(); };
int __cdecl Sub_0059FC80() {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    _H0059FC80* p = (*reinterpret_cast<_H0059FC80*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, 0x88, 4);
    if (p) return reinterpret_cast<int>(p->Sub_0059FC80());
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0059FCC0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_0059A1C0(void* this_ptr);
int __cdecl Sub_0059FCC0() {
    void* obj = g_GlobalObj_19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0x9c, 4);
    if (result) {
        return reinterpret_cast<int>(Sub_0059A1C0(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005A20E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00ac9010(void* ecx_ptr);

void __cdecl Sub_005A20E0(void* a1) {
    if (a1) {
        Sub_00ac9010(a1);
        *reinterpret_cast<unsigned int*>(a1) = 0x0167E1A8;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x3C) = 0x0167E170;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x40) = 0x0167E168;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x44) = 0x0167E144;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005A2110 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00AC9010(void* ecx_ptr);

struct Struct_005A2110 {
    unsigned int vtbl;
    unsigned char pad_04[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};

void __cdecl Sub_005A2110(Struct_005A2110* a1) {
    if (a1) {
        Sub_00AC9010(a1);
        a1->vtbl = 0x0167e648;
        a1->f_3c = 0x0167e614;
        a1->f_40 = 0x0167e60c;
        a1->f_44 = 0x0167e5e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005A25E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_59d5b0(...);

struct Dispatcher_005A25E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005A25E0 {
    void Sub_59d5b0();
    void* Sub_005A25E0(unsigned char flags);
};
void* Target_005A25E0::Sub_005A25E0(unsigned char flags) {
    Sub_59d5b0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005A25E0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005A2A50 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_005A2620(void* this_ptr);
extern int __fastcall Sub_00593ce0(void* this_ptr);

int __fastcall Sub_005A2A50(void* this_ptr, void* _edx) {
    int* esi = reinterpret_cast<int*>(this_ptr);
    int ecx = *reinterpret_cast<int*>((BYTE*)esi + 0x8);
    int eax = *reinterpret_cast<int*>((BYTE*)esi + 0x4);
    *reinterpret_cast<int*>((BYTE*)eax + 0xfc) = ecx;
    ecx = *reinterpret_cast<int*>((BYTE*)esi + 0x4);
    Sub_005A2620(reinterpret_cast<void*>(ecx));
    ecx = *reinterpret_cast<int*>((BYTE*)esi + 0x4);
    if (*reinterpret_cast<int*>((BYTE*)ecx + 0xf8) != 0) {
        Sub_00593ce0(reinterpret_cast<void*>(ecx));
    }
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x005A97E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005A5520();

struct Helper_005A5520 { void __thiscall Sub_005A5520(int a, int b, float c); };
struct Sub_005A97E0 {
    char pad[0x3c];
    Helper_005A5520* m3c;
    void __thiscall f(int a, int b, float c);
};
void __thiscall Sub_005A97E0::f(int a, int b, float c) {
    if (m3c) m3c->Sub_005A5520(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x005A9830 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005A58B0();

struct _V { float x, y, z; };
struct H_005A58B0 { void __thiscall Sub_005A58B0(int a, int b, _V c); };
struct Sub_005A9830 {
    char pad[0x3c];
    H_005A58B0* m3c;
    void __thiscall f(int a, int b, _V c);
};
void __thiscall Sub_005A9830::f(int a, int b, _V c) {
    if (m3c) m3c->Sub_005A58B0(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x005AA120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_005A9F20(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_005AA120(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005A9F20(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 356);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005AA1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005aa150(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005AA1F0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_005aa150(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 368);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005AA280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005aa220(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005AA280(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_005aa220(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 360);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005AB290 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ab050(...);
int __fastcall Sub_005AB290(void* this_ptr, void* _edx)
{
    Sub_005ab050();
    int result = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc0);
    if (result)
    {
        float value = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0xac);
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(result) + 0x214) = value;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x005ACB00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005ACB00(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x167eea8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005ACB20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005ACB20(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x167eff0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005ACB40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005ACB40(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x167f170;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005AE760 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a9b90();

struct _P005AE760 { DWORD a, b; };
struct _H005AE760 { DWORD Sub_005a9b90(DWORD*, _P005AE760*, DWORD); };
DWORD __fastcall Sub_005AE760(BYTE* self, void* _edx, DWORD a, DWORD b) {
    _P005AE760 p = { a, b };
    return reinterpret_cast<_H005AE760*>(reinterpret_cast<BYTE*>(self) + 0x78)->Sub_005a9b90(&a, &p, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x005AFF10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005afcd0(...);
extern int __cdecl Sub_00584c30(...);
int __cdecl Sub_005AFF10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a953d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005afcd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00584c30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B27C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5b0aa0(...);

struct Dispatcher_005B27C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005B27C0 {
    void Sub_5b0aa0();
    void* Sub_005B27C0(unsigned char flags);
};
void* Target_005B27C0::Sub_005B27C0(unsigned char flags) {
    Sub_5b0aa0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005B27C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005B2930 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_5b2930_1 {
    void Method_005b16e0();
};

void __cdecl Sub_005B2930(struct s_5b2930_1* a1) {
    if (a1) {
        a1->Method_005b16e0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005B2950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005b2800(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005B2950(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005b2800(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xCC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B30D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005b3010(...);
extern int __cdecl Sub_00583840(...);
int __cdecl Sub_005B30D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9539c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005b3010(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00583840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B3230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_005B3100(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_005B3230(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005B3100(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B4E60 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_005B4E60 { unsigned char pad[12]; int val; void Sub_005B4E60(); }; void T_005B4E60::Sub_005B4E60() { val = 1; }

// ----------------------------------------------------------------------------
// Address: 0x005B4FB0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005B4FB0(int a, int b, int c) { return c & 0x2000; }

// ----------------------------------------------------------------------------
// Address: 0x005B5050 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005B5050(void* this_ptr, void* _edx)
{
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x11c) &= 0xfffffffd;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x005B5060 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005B5060() { return 23594948; }

// ----------------------------------------------------------------------------
// Address: 0x005B5120 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H005b5120 { int __thiscall Sub_005b5120(); };
int __thiscall _H005b5120::Sub_005b5120() {
    int eax = 0;
    if (*(DWORD*)((BYTE*)this + 0xc) != eax) {
        eax = 4;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B57B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_019f7ecc;
extern unsigned int g_01a97f58;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B57B0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_019f7ecc == 0) {
        g_019f7ecc = Sub_00476730(L"Core");
        Sub_00454180();
    }
    Sub_00453830(reinterpret_cast<void*>(g_019f7ecc), reinterpret_cast<void*>(g_01a97f58), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x005B5810 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B5810()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1a97f5c);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B5870 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005B5870() {
    DWORD ecx = *reinterpret_cast<DWORD*>(0x1AAE044);
    DWORD eax = 0;
    if (ecx != 0) {
        eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(ecx) + 0x144);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B58B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005B58B0(void* this_ptr, void* _edx)
{
    extern int __fastcall Sub_004C1390(void* this_ptr);
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x18c / 4])(this_ptr);
    return Sub_004C1390(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005B58E0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _BF005B58E0 { DWORD b0 : 1; DWORD b1 : 1; };
void __fastcall Sub_005B58E0(BYTE* self, void* _edx, DWORD a, DWORD b, DWORD c, DWORD d) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x40) = a;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x44) = b;
    reinterpret_cast<_BF005B58E0*>(reinterpret_cast<BYTE*>(self) + 0x3c)->b1 = c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x48) = d;
}

// ----------------------------------------------------------------------------
// Address: 0x005B5910 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005B5910(void* this_ptr, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc8) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x005B5930 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_005B5930 { unsigned char pad[200]; float val; float Sub_005B5930(); }; float T_005B5930::Sub_005B5930() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x005B5940 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_005B5940 { unsigned char pad[204]; float val; float Sub_005B5940(); }; float T_005B5940::Sub_005B5940() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x005B5950 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005B5950(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x3c);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x005B5990 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_005B5990 {
    unsigned char pad[0x4C];
    int Field_0x4C;
    int __thiscall Sub_005B5990(void* self);
};

int Target_005B5990::Sub_005B5990(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x005B59A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a97f68;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B59A0()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a97f68, a);
}

// ----------------------------------------------------------------------------
// Address: 0x005B5A20 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005B5A20(int a0) { return 23412184; }

// ----------------------------------------------------------------------------
// Address: 0x005B5A30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_005B5A30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int, int); };
struct Sub_005B5A30 {
    int m0, m4, m8;
    void __thiscall f(V_005B5A30* a);
};
void __thiscall Sub_005B5A30::f(V_005B5A30* a) {
    a->v5(m4 * 8, m8 * 8);
}

// ----------------------------------------------------------------------------
// Address: 0x005B5B20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005B5B20(int a) { return (a == 2 || a == 1) ? 1 : 0; }

// ----------------------------------------------------------------------------
// Address: 0x005B5D50 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005B5D50(int a1) {
    return a1 == 1;
}

// ----------------------------------------------------------------------------
// Address: 0x005B5DF0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls5B5DF0 {
    unsigned int flags;
    int __thiscall fn_5b5df0(int idx);
};
int __thiscall Cls5B5DF0::fn_5b5df0(int idx) {
    switch (idx) {
        case 0: return (flags >> 7) & 1;
        case 1: return (flags >> 8) & 1;
        case 2: return (flags >> 9) & 1;
        case 3: return (flags >> 10) & 1;
        default: return 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005B67E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
int __cdecl Sub_005B67E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5130(...);
extern int __cdecl Sub_00ce29d0(...);
int __cdecl Sub_005B6810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe86c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce29d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B68A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005b6840(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005B68A0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_005b6840(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 208);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B6960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dbaa0(...);
extern int __cdecl Sub_006e2dd0(...);
int __cdecl Sub_005B6960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dbaa0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006e2dd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6990 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_005B6990 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_005B6990();
};
Sub_005B6990::~Sub_005B6990() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x005B6A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069ab90(...);
extern int __cdecl Sub_0068db60(...);
int __cdecl Sub_005B6A50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069ab90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0068db60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf21c0(...);
extern int __cdecl Sub_00ce03f0(...);
int __cdecl Sub_005B6A80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf21c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce03f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfd350(...);
extern int __cdecl Sub_00ce10a0(...);
int __cdecl Sub_005B6AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfd350(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce10a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b5660(...);
extern int __cdecl Sub_009b04d0(...);
int __cdecl Sub_005B6AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b5660(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b04d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005B6C00 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0066D600(void* this_ptr, void* _edx);

void __fastcall Sub_005B6C00(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_0066D600(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005B7130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a9fea0;
extern unsigned int g_01a97f40;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d98b0(...);
extern int __cdecl Sub_006dd190(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B7130()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a9fea0 == 0) {
        g_01a9fea0 = Sub_006d98b0(L"Engine");
        Sub_006dd190();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a9fea0), reinterpret_cast<void*>(g_01a97f40), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x005B71F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a999f8;
extern unsigned int g_01a97f44;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_00647ea0(const wchar_t*);
extern void __cdecl Fn_006377b0();
extern void __cdecl Fn_00453830(void*, void*, void*);

void __cdecl Sub_005B71F0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(L"Core");
        Fn_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a999f8 == 0) {
        g_01a999f8 = Fn_00647ea0(L"Engine");
        Fn_006377b0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a999f8), reinterpret_cast<void*>(g_01a97f44), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x005B7D40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B7D40() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1aaa8e8) == 0) {
        *reinterpret_cast<int*>(0x1aaa8e8) = Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_00781a00();
    }

    int eax = *reinterpret_cast<int*>(0x1a97f60);
    int ecx = *reinterpret_cast<int*>(0x1aaa8e8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B7DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1a97f64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_005B7DA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1a97f64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x005B7E10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005B7E10() {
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

    int eax = *reinterpret_cast<int*>(0x1a97f6c);
    int ecx = *reinterpret_cast<int*>(0x1aaa8e8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005B7F20 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_005B7F20 { virtual void V0(); virtual void V1(); virtual void Target(int a0); };
struct T_005B7F20 { unsigned char pad[4]; I_005B7F20* p; void Sub_005B7F20(int a0); };
void T_005B7F20::Sub_005B7F20(int a0) { p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x005B7FB0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(float); }; struct _H { int m0; _Item* m4; int __thiscall Sub_005b7fb0(float f); }; int __thiscall _H::Sub_005b7fb0(float f) { return m4->v9(f); }

// ----------------------------------------------------------------------------
// Address: 0x005B7FD0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_005B7FD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(float, float); };
struct Sub_005B7FD0 {
    int m0;
    V_005B7FD0* m4;
    void __thiscall f(float a, float b);
};
void __thiscall Sub_005B7FD0::f(float a, float b) {
    m4->v10(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x005B8000 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub4 { void* vftable[0x10]; };
struct Cls5B8000 {
    int m0;
    Sub4* m4;
    void __thiscall fn_5b8000(float a, float b, float c);
};
void __thiscall Cls5B8000::fn_5b8000(float a, float b, float c) {
    typedef void (__thiscall *Fn2C)(Sub4*, float, float, float);
    ((Fn2C)(*(void***)m4)[0x2c / 4])(m4, a, b, c);
}

