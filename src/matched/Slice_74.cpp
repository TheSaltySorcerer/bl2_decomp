// Auto-exported verified 100% MSVC 2010 matches for Slice_74 (302 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0117AA00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0117AA00

// ----------------------------------------------------------------------------
// Address: 0x0117AA20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0117AA20

// ----------------------------------------------------------------------------
// Address: 0x0117AC40 | Size: 190 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x0117B670 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x0117F370 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x0117F880 | Size: 190 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x0117F940 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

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
match:0x004D0CC0

// ----------------------------------------------------------------------------
// Address: 0x01180920 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043B5A0

// ----------------------------------------------------------------------------
// Address: 0x01180C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D421F0

// ----------------------------------------------------------------------------
// Address: 0x011813F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011813F0

// ----------------------------------------------------------------------------
// Address: 0x01182180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C62180

// ----------------------------------------------------------------------------
// Address: 0x011821A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00C621A0

// ----------------------------------------------------------------------------
// Address: 0x011821C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011821C0

// ----------------------------------------------------------------------------
// Address: 0x01182270 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01182270

// ----------------------------------------------------------------------------
// Address: 0x011823C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x011826C0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x01182780 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x01182970 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x01182F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00EE85D0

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
// Address: 0x01183190 | Size: 189 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x011847F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011847F0

// ----------------------------------------------------------------------------
// Address: 0x01184850 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_012C24D0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01186730 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x01187BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x014F8CE0

// ----------------------------------------------------------------------------
// Address: 0x01188C00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01188C00

// ----------------------------------------------------------------------------
// Address: 0x01188C20 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x01191600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00940500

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
match:0x01191830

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
match:0x006A8F30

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
extern int __cdecl Sub_004c1390(...);

int __fastcall Sub_004c1390(void* a, void* b);

int __fastcall Sub_01192480(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xb4) = 0;
    return Sub_004c1390(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x011924F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004c1390(...);
int __fastcall Sub_004c1390(void* a, void* b);

int __fastcall Sub_011924F0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x148) = 0;
    return Sub_004c1390(this_ptr, _edx);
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
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x01192960 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(float); int __thiscall Sub_01192960(int a, float f); }; int __thiscall _H::Sub_01192960(int a, float f) { return v3(f); }

// ----------------------------------------------------------------------------
// Address: 0x01192DF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CE03F0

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
// Address: 0x01193010 | Size: 123 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x01193090 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x01193690 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01193650

// ----------------------------------------------------------------------------
// Address: 0x011936D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01193650

// ----------------------------------------------------------------------------
// Address: 0x01193710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01193650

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
// Address: 0x011938A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x01193900 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x01193650

// ----------------------------------------------------------------------------
// Address: 0x01193AA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01193AA0

// ----------------------------------------------------------------------------
// Address: 0x01193B00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x01193B30 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x009B1120

// ----------------------------------------------------------------------------
// Address: 0x01193B90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x00CE0760

// ----------------------------------------------------------------------------
// Address: 0x01193DC0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x012869C0

// ----------------------------------------------------------------------------
// Address: 0x01193E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x01193E80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x01193EE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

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
match:0x00401980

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
match:0x005EFF30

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
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x01194330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x01194390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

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
match:0x0064CEA0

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
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x011948A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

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
match:0x005B7D40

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
match:0x00CE03F0

// ----------------------------------------------------------------------------
// Address: 0x01196C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x01196CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x01196F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x01196FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x01197060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x011970C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x01197120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x01197180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x011971E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x01197240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x011972A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x01197300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x01197360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x011973C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x01197420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x01197480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x011974E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x01197540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x011975A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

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
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x011976A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x01197700 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x01197760 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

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
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x01197860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x011978C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x01197920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x01197980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x011979E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x01197A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x01197AA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x01197B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x01197B60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x01197BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x01197C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x01197C80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x01197CE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x01197D40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x01197DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x01197E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x01197E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x01197EC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x01197F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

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
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x01198030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x01198090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x011980F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x01198150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x011981B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x01198210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x01198270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x011982D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x01198330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x01198390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x011983F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x01198450 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x011984B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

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
match:0x005E6F90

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
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x01198B90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x01198BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x01198C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x01198CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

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
match:0x00637750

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
match:0x0064A5F0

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
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x011997E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x01199840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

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
match:0x0064AD70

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
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x01199A70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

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
match:0x0064AD70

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
match:0x01199F40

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
match:0x01199FE0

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
match:0x0119A080

// ----------------------------------------------------------------------------
// Address: 0x0119A0E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A0E0

// ----------------------------------------------------------------------------
// Address: 0x0119A140 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A140

// ----------------------------------------------------------------------------
// Address: 0x0119A1A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A1A0

// ----------------------------------------------------------------------------
// Address: 0x0119A200 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A200

// ----------------------------------------------------------------------------
// Address: 0x0119A260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A260

// ----------------------------------------------------------------------------
// Address: 0x0119A2C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A2C0

// ----------------------------------------------------------------------------
// Address: 0x0119A320 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119A320

// ----------------------------------------------------------------------------
// Address: 0x0119AE70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119AE70

// ----------------------------------------------------------------------------
// Address: 0x0119AED0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119AED0

// ----------------------------------------------------------------------------
// Address: 0x0119AF30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119AF30

// ----------------------------------------------------------------------------
// Address: 0x0119AF90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119AF90

// ----------------------------------------------------------------------------
// Address: 0x0119B000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119B000

// ----------------------------------------------------------------------------
// Address: 0x0119B060 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0119B060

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
match:0x0119B0F0

// ----------------------------------------------------------------------------
// Address: 0x0119B110 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0119B1D0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x0119E710 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0119E7D0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x011A04A0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x011A4660 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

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
// Address: 0x011A8B70 | Size: 378 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x011A8E80 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A8F10 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A8FB0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9040 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A90D0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9160 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A91F0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9280 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9310 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A93A0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9430 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A94C0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9550 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A95E0 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9670 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9700 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9790 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A9820 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A4360

// ----------------------------------------------------------------------------
// Address: 0x011A98B0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005045E0

// ----------------------------------------------------------------------------
// Address: 0x011A9920 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011A9920

// ----------------------------------------------------------------------------
// Address: 0x011AA030 | Size: 308 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x011AA5F0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f97690();

struct _Pair { int a, b; }; struct _Sub { int __thiscall Sub_00f97690(_Pair*); }; struct _H { int pad[16]; _Sub sub; int __thiscall Sub_011aa5f0(_Pair p); }; int __thiscall _H::Sub_011aa5f0(_Pair p) { return sub.Sub_00f97690(&p); }

// ----------------------------------------------------------------------------
// Address: 0x011AC400 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AC400

// ----------------------------------------------------------------------------
// Address: 0x011AC4A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x011ACBB0 | Size: 479 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x011AD030 | Size: 479 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x011AD530 | Size: 323 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x011AD680 | Size: 229 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x011ADA40 | Size: 446 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x011AEBF0 | Size: 172 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x011AECA0 | Size: 172 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x011AED50 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A0F920

// ----------------------------------------------------------------------------
// Address: 0x011AEDB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AEDE0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AEDE0

// ----------------------------------------------------------------------------
// Address: 0x011AEE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AEE70 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AEDE0

// ----------------------------------------------------------------------------
// Address: 0x011AEED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AEF00 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AEF00

// ----------------------------------------------------------------------------
// Address: 0x011AEF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AEF90 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AEF90

// ----------------------------------------------------------------------------
// Address: 0x011AEFF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AF0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x011AF160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x011AF190 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A0F920

// ----------------------------------------------------------------------------
// Address: 0x011AF1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AF220 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011AF220

// ----------------------------------------------------------------------------
// Address: 0x011AF280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AF2B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A0F920

// ----------------------------------------------------------------------------
// Address: 0x011AF310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x011AF340 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A0F770

// ----------------------------------------------------------------------------
// Address: 0x011AF3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

