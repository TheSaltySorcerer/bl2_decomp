// Auto-exported verified 100% MSVC 2010 matches for Slice_19 (186 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0072ADF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00725a80(...);
extern int __cdecl Sub_00724be0(...);
extern int g_GlobalObj_01aa59f4;

int __cdecl Sub_0072ADF0(int param_1) {
    int local_10;
    if (param_1 == 0) {
        local_10 = 0;
    } else {
        if (g_GlobalObj_01aa59f4 == 0) {
            g_GlobalObj_01aa59f4 = Sub_00725a80(L"Engine");
            Sub_00724be0();
            if (g_GlobalObj_01aa59f4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aa59f4) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return local_10;
}

// ----------------------------------------------------------------------------
// Address: 0x0072CEB0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00723310();

extern DWORD __cdecl Sub_0072aaf0(BYTE*);
struct _H0072CEB0 { void Sub_00723310(DWORD); };
void __fastcall Sub_0072CEB0(BYTE* self, void* _edx, BYTE* a, DWORD b) {
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x28) != *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x28)) {
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xfc) = Sub_0072aaf0(a);
        reinterpret_cast<_H0072CEB0*>(reinterpret_cast<BYTE*>(self) + 0x100)->Sub_00723310(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0072D960 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007292f0();
extern int __cdecl Sub_0072aeb0();

struct _H10072D960 { void Sub_007292f0(DWORD); };
struct _H20072D960 { void Sub_0072aeb0(DWORD); };
void __cdecl Sub_0072D960(DWORD a) {
    reinterpret_cast<_H10072D960*>(0x1aa5a40)->Sub_007292f0(a);
    reinterpret_cast<_H20072D960*>(0x1aa5a40)->Sub_0072aeb0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0072D980 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0072aeb0();

struct _H { int Sub_0072aeb0(int); };
int __cdecl Sub_0072D980(int a1) {
    return reinterpret_cast<_H*>(0x1aa5a40)->Sub_0072aeb0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0072E370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0072E200(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0072E370(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0072E200(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0072E8A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0072e560(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0072E8A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0072e560(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2c4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007301F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_7301f0 {
    void Method_0072E3A0();
};

void __cdecl Sub_007301F0(struct s_7301f0* a1) {
    if (a1) {
        a1->Method_0072E3A0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00730A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00730210(...);
extern int __cdecl Sub_006f9cf0(...);
int __cdecl Sub_00730A80() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA5A1C);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00730210(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_006f9cf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00732B40 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();

struct _H00732B40 { void Sub_004ab9e0(DWORD); };
void __fastcall Sub_00732B40(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H00732B40*>(self)->Sub_004ab9e0(a);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(self))[58])(self, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00732D10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00732D10() { return 23950068; }

// ----------------------------------------------------------------------------
// Address: 0x00732D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854000(...);
extern int __cdecl Sub_00856240(...);
int __cdecl Sub_00732D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854000(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00732D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00837cc0(...);
extern int __cdecl Sub_00837d80(...);
int __cdecl Sub_00732D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00837cc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00837d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00732DE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00732DE0()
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
    int ecx = *reinterpret_cast<int*>(0x1aa5b14);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00732E40 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aa5b18;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00732E40()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01aa5b18, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00732F50 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00732F50(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x188) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00732FA0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[15]; float m3c; }; struct _H { int pad[20]; float m50; float __thiscall Sub_00732fa0(_S* p); }; float __thiscall _H::Sub_00732fa0(_S* p) { return m50 * p->m3c; }

// ----------------------------------------------------------------------------
// Address: 0x007331C0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[25]; float m64; void __thiscall Sub_007331c0(float f); }; void __thiscall _H::Sub_007331c0(float f) { m64 *= f; }

// ----------------------------------------------------------------------------
// Address: 0x007332A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a93190(...);
extern int __cdecl Sub_00a8e7d0(...);
int __cdecl Sub_007332A0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADF14);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a93190(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00a8e7d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007332D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadf14;
extern void* g_Dword_1aa5b24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a93190(...);
extern int __cdecl Sub_a8e7d0(...);
extern int __cdecl Sub_453830(...);
void Sub_007332D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadf14) {
        g_Dword_1aadf14 = reinterpret_cast<void*>(Sub_a93190(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8e7d0();
    }
    Sub_453830(g_Dword_1aadf14, g_Dword_1aa5b24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007336C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_007336C0() { return 23950120; }

// ----------------------------------------------------------------------------
// Address: 0x00734000 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00734000(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void** vtbl = *reinterpret_cast<void***>(obj);
    typedef int (__thiscall* Fn)(void*, int, int);
    (*reinterpret_cast<Fn>(vtbl[0x70 / 4]))(obj, 0, 0);
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00734020 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00734020() { return 23950200; }

// ----------------------------------------------------------------------------
// Address: 0x00734050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00734050() { return 23950236; }

// ----------------------------------------------------------------------------
// Address: 0x00734110 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00734060(...);
int __fastcall Sub_00734110(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    Sub_00734060(newThis, (void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x007342C0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyName { int a, b; };
struct Obj {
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
    virtual int v44(MyName n);
};
int __cdecl Target(Obj* o) {
    return o->v44(*(MyName*)0x1aac494) || o->v44(*(MyName*)0x1aac49c);
}

// ----------------------------------------------------------------------------
// Address: 0x00734310 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyName { int a, b; };
struct Obj {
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
    virtual int v44(MyName n);
};
int __cdecl Target(Obj* o) {
    return o->v44(*(MyName*)0x1aac484) || o->v44(*(MyName*)0x1aac48c);
}

// ----------------------------------------------------------------------------
// Address: 0x00734360 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyName { int a, b; };
struct Obj {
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
    virtual int v44(MyName n);
};
int __cdecl Target(Obj* o) {
    return o->v44(*(MyName*)0x1aac4a4) || o->v44(*(MyName*)0x1aac4ac);
}

// ----------------------------------------------------------------------------
// Address: 0x007346A0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007346A0(void* obj) {
    (*reinterpret_cast<void(__thiscall***)(void*)>(obj))[0x18 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x007346B0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_007346B0(void* a1) {
    void** vtbl = *reinterpret_cast<void***>(a1);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x14 / 4])(a1);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x007346E0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_007346E0(void* this_ptr, void* _edx)
{
    DWORD result = 1;
    DWORD* field_0x48 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x48);
    if (*field_0x48)
    {
        result = *(DWORD*)((BYTE*)(*field_0x48) + 4);
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00734790 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H {
    char pad[0x14];
    unsigned int f14, f18;
};
struct S {
    char pad[0x48];
    H* f48;
    float __thiscall Target();
};
float __thiscall S::Target() {
    float r = 0.0f;
    if (f48)
        r = (float)(f48->f14 / f48->f18);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007348C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_007348C0() { return 23950460; }

// ----------------------------------------------------------------------------
// Address: 0x007348D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00662f10(void* this_ptr, void* _edx);

int __fastcall Sub_007348D0(void* this_ptr, void* _edx)
{
    int val = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x60);
    if (val != 0)
    {
        int result = Sub_00662f10(reinterpret_cast<void*>(val), _edx);
        if (result == 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00734D70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00734D10(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00734D70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00734D10(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x50);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00734DA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f5c60(...);
extern int __cdecl Sub_006bb6d0(...);
extern int g_GlobalObj_01a9ff74;

int __cdecl Sub_00734DA0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9ff74 == 0) {
            g_GlobalObj_01a9ff74 = Sub_006f5c60(L"Engine");
            Sub_006bb6d0();
            if (g_GlobalObj_01a9ff74 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9ff74) {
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
// Address: 0x00734E00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00734E00(...);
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
UObject_00942060* __cdecl Sub_00734E00(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00734E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9af0(...);
extern int __cdecl Sub_004f7140(...);
int __cdecl Sub_00734E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9af0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_004f7140();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00734EF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00734E90(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00734EF0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00734E90(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x40);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00734F80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00734F20(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00734F80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00734F20(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x44);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00735040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b30f0(...);
extern int __cdecl Sub_007bf0f0(...);
int __cdecl Sub_00735040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007b30f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007bf0f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007350D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00735070(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007350D0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00735070(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00735160 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00735100(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00735160(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00735100(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x58);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00735220 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00735220() { return 23953012; }

// ----------------------------------------------------------------------------
// Address: 0x00735710 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00735710(void* this_ptr, void* _edx) {
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    DWORD param = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44);
    return reinterpret_cast<int(__thiscall*)(void*, DWORD)>(vtbl[0x178 / 4])(this_ptr, param);
}

// ----------------------------------------------------------------------------
// Address: 0x00735720 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00735720()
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
    int ecx = *reinterpret_cast<int*>(0x1aa5af0);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00735900 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00735900(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(this_ptr) + 0x15c);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* free_func = (*reinterpret_cast<void(__thiscall***)(void*)>(global_obj))[3];
        reinterpret_cast<void(__thiscall*)(void*, void*)>(free_func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(this_ptr) + 0x158) = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(this_ptr) + 0x15c) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00735C70 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006faa70(...);

extern int __cdecl Sub_00734da0(...);
struct S { char pad[0x54]; void* f54; void* f58; };
struct _H2 { int __thiscall Sub_006faa70(void* a, void* b, void* c); };
int __fastcall Sub_00735C70(void* this_ptr, void* _edx, void* a1, void* a2, void* a3, void* a4) {
    struct S* s = reinterpret_cast<struct S*>(this_ptr);
    int result = 0;
    int r = Sub_00734da0(a1);
    if (r != 0) {
        result = reinterpret_cast<_H2*>(r)->Sub_006faa70(s->f54, s->f58, a4);
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00735CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa828;
extern void* g_Dword_1aa5afc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7b30f0(...);
extern int __cdecl Sub_7bf0f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00735CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa828) {
        g_Dword_1aaa828 = reinterpret_cast<void*>(Sub_7b30f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7bf0f0();
    }
    Sub_453830(g_Dword_1aaa828, g_Dword_1aa5afc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00735D10 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __cdecl Sub_00735D10(BYTE* a1) {
    return a1 ? *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x20) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00735D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1aa5b00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00735D50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1aa5b00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00736030 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B0CA50();

struct Helper_00B0CA50 {
    void __thiscall Sub_00B0CA50(void* p, int a, int b, int c);
};
struct Sub_00736030 {
    char p1[0x90];
    int m90;
    char p2[0x180];
    Helper_00B0CA50 m214;
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_00736030::f(int a, int b, int c) {
    m214.Sub_00B0CA50(&m90, a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00736060 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B0C030(...);
struct Helper_00B0CA50 {
    void __thiscall Sub_00B0C030(void* p, int a, int b, int c);
};
struct Sub_00736060 {
    char p1[0x90];
    int m90;
    char p2[0x180];
    Helper_00B0CA50 m214;
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_00736060::f(int a, int b, int c) {
    m214.Sub_00B0C030(&m90, a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00736090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aa5b04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00736090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aa5b04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007360F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aa5b08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_007360F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aa5b08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00736BF0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00661be0(int, void*);
extern int __cdecl Sub_00661be0();
extern int __cdecl Sub_00736B70();

struct Sub_00736BF0 {
    char pad[0x90];
    int m90;
    void __thiscall Sub_00736B70(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00736BF0::f(int a) {
    Sub_00661be0(a, &m90);
    Sub_00736B70(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00736D90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00736D30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00736D90(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00736D30(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 100);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0073AB50 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0073AB50(void* a1) {
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
    if (p) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)p + 0x3c) = 0x1653f48;
        *p = 0x16d74a0;
        *(volatile DWORD*)((char*)p + 0x3c) = 0x16d7498;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073AC90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9eb0(...);
extern int __cdecl Sub_006dd430(...);
extern int g_GlobalObj_01a9fed4;

int __cdecl Sub_0073AC90(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fed4 == 0) {
            g_GlobalObj_01a9fed4 = Sub_006d9eb0(L"Engine");
            Sub_006dd430();
            if (g_GlobalObj_01a9fed4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9fed4) {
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
// Address: 0x0073ACF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9a30(...);
extern int __cdecl Sub_006eeb40(...);
extern int g_GlobalObj_01a9fea8;

int __cdecl Sub_0073ACF0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fea8 == 0) {
            g_GlobalObj_01a9fea8 = Sub_006d9a30(L"Engine");
            Sub_006eeb40();
            if (g_GlobalObj_01a9fea8 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9fea8) {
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
// Address: 0x0073AD50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0073AD50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d7610;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073AD70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0073AD70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d7790;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073AD90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0073AD90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d7bd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073ADB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0073ADB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d7d30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073AE30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0073add0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0073AE30(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0073add0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0073E120 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_0073E120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<DWORD*>(a1) = 0x16d8180;
        BYTE* p = reinterpret_cast<BYTE*>(a1);
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x44) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x48) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x4c) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x50) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x54) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x58) = 0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x60) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073E8C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E8C0(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d8624));
}

// ----------------------------------------------------------------------------
// Address: 0x0073E8E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E8E0(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d8640));
}

// ----------------------------------------------------------------------------
// Address: 0x0073E900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E900(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d8660));
}

// ----------------------------------------------------------------------------
// Address: 0x0073E920 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E920(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d86a0));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073E940 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E940(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d86d0));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073E960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0073E960(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d8718));
}

// ----------------------------------------------------------------------------
// Address: 0x0073E980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_0073E980() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16d8748);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073E9A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_0073E9A0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16d8778);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073E9C0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_0073E9C0()
{
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16d87b0));
}

// ----------------------------------------------------------------------------
// Address: 0x0073E9E0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(int, int, int);
extern int __cdecl Sub_00486610();

void __stdcall Sub_0073E9E0(int* a, int b) {
    Sub_00486610(*(int*)0x019DFF90, 0x01654960, 0x016D87F4);
    a[0] = 0;
    a[1] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073EAB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073e160(...);
extern int __cdecl Sub_00734640(...);
int __cdecl Sub_0073EAB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073e160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00734640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0073EAE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073b7c0(...);
extern int __cdecl Sub_00732e40(...);
int __cdecl Sub_0073EAE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073b7c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732e40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0073EB10 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0073EB10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x1707368;
        *p = 0x16d8380;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16d8330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0073EDB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_0073EDB0_A {
    int* data;
    void __thiscall grow(int idx, int n);
};
struct Sub_0073EDB0_T {
    char pad[0x40];
    Sub_0073EDB0_A arr;
    void __thiscall Sub_0073EDB0(int idx);
};
void __thiscall Sub_0073EDB0_T::Sub_0073EDB0(int idx) {
    arr.grow(idx, 1);
    arr.data[idx] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0073F9E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b18;
extern void* g_Dword_1aa5b1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_73b7c0(...);
extern int __cdecl Sub_732e40(...);
extern int __cdecl Sub_453830(...);
void Sub_0073F9E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b18) {
        g_Dword_1aa5b18 = reinterpret_cast<void*>(Sub_73b7c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_732e40();
    }
    Sub_453830(g_Dword_1aa5b18, g_Dword_1aa5b1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0073FA40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0073b7c0(...);
extern int __cdecl Sub_00732e40(...);
int __fastcall Sub_0073FA40(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5b18) == 0) {
        int res = Sub_0073b7c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5b18) = res;
        Sub_00732e40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5b18);
}

// ----------------------------------------------------------------------------
// Address: 0x0073FE50 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); virtual void v4(int); virtual void v5(int); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H73 {
    int pad[4];
    _Arr Arr;
    void __thiscall Sub_0073fe50(int a);
};
void __thiscall _H73::Sub_0073fe50(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        _Item* it = Arr(i);
        if (it) it->v2(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00740040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b34;
extern void* g_Dword_1aa5b38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_73e160(...);
extern int __cdecl Sub_734640(...);
extern int __cdecl Sub_453830(...);
void Sub_00740040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b34) {
        g_Dword_1aa5b34 = reinterpret_cast<void*>(Sub_73e160(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_734640();
    }
    Sub_453830(g_Dword_1aa5b34, g_Dword_1aa5b38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007400A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b34;
extern void* g_Dword_1aa5b3c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_73e160(...);
extern int __cdecl Sub_734640(...);
extern int __cdecl Sub_453830(...);
void Sub_007400A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b34) {
        g_Dword_1aa5b34 = reinterpret_cast<void*>(Sub_73e160(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_734640();
    }
    Sub_453830(g_Dword_1aa5b34, g_Dword_1aa5b3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00740100 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0073e160(...);
extern int __cdecl Sub_00734640(...);
int __fastcall Sub_00740100(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5b34) == 0) {
        int res = Sub_0073e160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5b34) = res;
        Sub_00734640();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5b34);
}

// ----------------------------------------------------------------------------
// Address: 0x00740580 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void* out, int a, int b, double c, double d);
void* __cdecl fn_740580(void* out, int a, int b, float c, float d) {
    volatile int z = 0;
    fn_489360(out, a, b, (double)c, (double)d);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00740AD0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mem_00740AD0 { void Call(int a, int b); };
struct Target_00740AD0 {
    unsigned char pad[64];
    Mem_00740AD0 m;
    void Sub_00740AD0(int a);
};
void Target_00740AD0::Sub_00740AD0(int a) { m.Call(a, 1); }

// ----------------------------------------------------------------------------
// Address: 0x007416F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00740370();

struct _Sub { void __thiscall Sub_00740370(int); }; struct _H { int pad[3]; _Sub mc; void __thiscall Sub_007416f0(int a); }; void __thiscall _H::Sub_007416f0(int a) { if (a == 0x3e) mc.Sub_00740370(0); }

// ----------------------------------------------------------------------------
// Address: 0x007424E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_742430(...);

struct Dispatcher_007424E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_007424E0 {
    void Sub_742430();
    void* Sub_007424E0(unsigned char flags);
};
void* Target_007424E0::Sub_007424E0(unsigned char flags) {
    Sub_742430();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_007424E0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00742C00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_742b50(...);

struct Dispatcher_00742C00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00742C00 {
    void Sub_742b50();
    void* Sub_00742C00(unsigned char flags);
};
void* Target_00742C00::Sub_00742C00(unsigned char flags) {
    Sub_742b50();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00742C00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00743800 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00743800(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00743800(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00745280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007451d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00745280(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007451d0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x288);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00745340 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_007452b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00745340(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_007452b0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x68);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00745400 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __stdcall Sub_00745400(float a) { return a; }

// ----------------------------------------------------------------------------
// Address: 0x00745410 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00745410(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x16D9410));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00745440 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00745370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00745440(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00745370(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00745FF0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b809c0(...);

extern "C" {
    void __fastcall Sub_00745e80(void* this_ptr, void* _edx);
    void __cdecl Sub_00b809c0(void* ptr);
}

int __fastcall Sub_00745FF0(void* this_ptr, void* _edx, int flags) {
    Sub_00745e80(this_ptr, _edx);
    if ((flags & 1) != 0) {
        Sub_00b809c0(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007461C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00746120(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007461C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00746120(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xC8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007487C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00748670(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007487C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00748670(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3FC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00748940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007488d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00748940(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007488d0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x288);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00748A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00748a10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00748A80(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00748a10(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 448);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00748AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00748AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d9128;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00748AD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00748AD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16d9288;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00748DB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00748DB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00748DB0 { void* vtbl; void* Sub_00748DB0(unsigned char flags); };
void* Target_00748DB0::Sub_00748DB0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16da364);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00748DB0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00749400 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00749400(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x16d9528;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16d94f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00749580 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00748260(...);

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
    void Sub_00748260();
    UBOOL Sub_00749580(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00749580(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00748260();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00749620 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_749620 {
    void Method_00748590();
};

void __cdecl Sub_00749620(struct s_749620* a1) {
    if (a1) {
        a1->Method_00748590();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00749640 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_749640_1 {
    void Method_004AC0C0();
};

void __cdecl Sub_00749640(struct s_749640_1* a1) {
    if (a1) {
        a1->Method_004AC0C0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00749660 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_7487f0(...);

struct Target_00749660 {
    void Sub_7487f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00749660(Target_00749660* a1) {
    if (a1) {
        a1->Sub_7487f0();
        a1->vtbl = 0x16d9c98;
        a1->f_3c = 0x16d9c60;
        a1->f_40 = 0x16d9c58;
        a1->f_44 = 0x16d9c34;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00749690 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();
extern int __cdecl Sub_005f7f30();

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct _M61_00749690 { void __thiscall Sub_005f7f30(); _M61_00749690() { Sub_005f7f30(); } ~_M61_00749690(); };
struct __declspec(novtable) _B61_00749690 {
    virtual void v0();
    BYTE pad[0x128];
    void __thiscall Sub_004ac0c0();
    _B61_00749690() { Sub_004ac0c0(); }
    ~_B61_00749690();
};
struct _H00749690 : _B61_00749690 {
    _M61_00749690 m;
    _H00749690() {}
    virtual void v0();
};
void __cdecl Sub_00749690(void* p) {
    new (p) _H00749690();
}

// ----------------------------------------------------------------------------
// Address: 0x00749750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00748df0(...);
extern int __cdecl Sub_00735720(...);
int __cdecl Sub_00749750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5af0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00748df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00735720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00749780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5af0;
extern void* g_Dword_1aa5af4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00748df0(...);
extern int __cdecl Sub_00735720(...);
extern int __cdecl Sub_00453830(...);
void Sub_00749780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5af0) {
        g_Dword_1aa5af0 = reinterpret_cast<void*>(Sub_00748df0(L"Engine"));
        Sub_00735720();
    }
    Sub_00453830(g_Dword_1aa5af0, g_Dword_1aa5af4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007497E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00748df0(...);
extern int __cdecl Sub_00735720(...);
int __fastcall Sub_007497E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5af0) == 0) {
        int res = Sub_00748df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5af0) = res;
        Sub_00735720();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5af0);
}

// ----------------------------------------------------------------------------
// Address: 0x0074A380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00746A50(...);
extern int __cdecl Sub_0074A170(...);
struct _H6A3470 { void Sub_00746A50(); int Sub_0074A170(int); };
int __fastcall Sub_0074A380(void* self, void* _edx, int a1) {
    _H6A3470* s = reinterpret_cast<_H6A3470*>(self);
    s->Sub_00746A50();
    return s->Sub_0074A170(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0074D060 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_f721c0(int a);
    int __thiscall fn_749580(int a, int b);
    void __thiscall Sub_0074D060(int a);
};
void __thiscall ClsT::Sub_0074D060(int a) {
    fn_f721c0(a);
    if (!fn_749580(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0074D0C0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_5d1150(int a, int b);
};
void __cdecl fn_4714b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_0074D0C0(SetObj* dst, SetObj* src) {
    fn_4714b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_5d1150(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0074D1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007498e0(...);
extern int __cdecl Sub_007360f0(...);
int __cdecl Sub_0074D1F0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA5B08);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_007498e0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_007360f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0074D220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749b20(...);
extern int __cdecl Sub_00732de0(...);
int __cdecl Sub_0074D220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00749b20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00732de0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0074D770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b08;
extern void* g_Dword_1aa5b0c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7498e0(...);
extern int __cdecl Sub_7360f0(...);
extern int __cdecl Sub_453830(...);
void Sub_0074D770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b08) {
        g_Dword_1aa5b08 = reinterpret_cast<void*>(Sub_7498e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7360f0();
    }
    Sub_453830(g_Dword_1aa5b08, g_Dword_1aa5b0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0074D7D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007498e0(...);
extern int __cdecl Sub_007360f0(...);
int __fastcall Sub_0074D7D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5b08) == 0) {
        int res = Sub_007498e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5b08) = res;
        Sub_007360f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5b08);
}

// ----------------------------------------------------------------------------
// Address: 0x0074F010 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_0074F010 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_0074F010 { virtual void V2() {} };
struct Base_0074F010 : public SubBase_0074F010, public Iface_0074F010 { Base_0074F010(); };
struct Derived_0074F010 : public Base_0074F010 {
    unsigned char pad_0[516];
    int f_0;
    int f_1;
    int f_2;
    Derived_0074F010() : f_0(0), f_1(0), f_2(0) {}
    virtual void V1() {} virtual void V2() {}
};
void __cdecl Sub_0074F010(void* p) { if (p) new (p) Derived_0074F010(); }

// ----------------------------------------------------------------------------
// Address: 0x007506B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_007506B0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x16DAB78));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007507D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007506e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007507D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007506e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x178);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00750800 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00750600_Wrapper {
    void __thiscall TargetMethod();
};

void __cdecl Sub_00750800(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<Sub_00750600_Wrapper*>(a1)->TargetMethod();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00751050 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00751050 {
    virtual void v0();
    virtual void v1(float a, int b);
    void __thiscall f(float a, int b);
};
void __thiscall Sub_00751050::f(float a, int b) {
    v1(a, b);
    *(int*)0x01AA5E80 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00751080 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00751080 {
    unsigned char pad[0x18];
    int Field_0x18;
    int __thiscall Sub_00751080(void* this_ptr);
};

int Target_00751080::Sub_00751080(void* this_ptr) {
    Field_0x18 = (int)this_ptr;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007513E0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_007513E0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x190);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x1c4) & 0x14) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00751400 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00751400(void* this_ptr, void* _edx)
{
    unsigned char* ecx_base = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned char* eax_ptr = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(ecx_base) + 0x190);
    if (eax_ptr)
    {
        unsigned int val = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(eax_ptr) + 0x1c4);
        if ((val & 0x400) != 0 && (val & 0x20000) == 0)
        {
            return 0;
        }
    }
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    typedef void(__thiscall* Fn)(void*);
    Fn virtual_func = reinterpret_cast<Fn>(vtbl[0x4d8 / 4]);
    virtual_func(this_ptr);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x007514A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _BF007514A0 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; DWORD b5 : 1; DWORD b6 : 1; DWORD b7 : 1; DWORD b8 : 1; DWORD b9 : 1; DWORD b10 : 1; DWORD b11 : 1; DWORD b12 : 1; DWORD b13 : 1; DWORD b14 : 1; DWORD b15 : 1; DWORD b16 : 1; };
void __stdcall Sub_007514A0(DWORD v) { reinterpret_cast<_BF007514A0*>(*reinterpret_cast<BYTE**>(0x1aaa844) + 0x290)->b16 = v; }

// ----------------------------------------------------------------------------
// Address: 0x007514D0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0x1c4];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    int f1c8;
    int f1cc;
    int f1d0;
    void __thiscall Target(unsigned int b);
};
void __thiscall S::Target(unsigned int b) {
    if (b != b2) {
        b2 = b;
        if (b2 && f1d0 > 0) {
            f1d0 = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007516B0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00955740();

struct _V { float x, y, z; };
struct H_00955740 { int __thiscall Sub_00955740(_V v, int z); };
struct Sub_007516B0 {
    char pad[0x190];
    H_00955740* m190;
    int __thiscall f(_V v);
};
int __thiscall Sub_007516B0::f(_V v) {
    if (!m190) return 0;
    return m190->Sub_00955740(v, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x007516F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3 { float x, y, z; };
struct Sub520 { void* vftable[0x150]; };
struct Cls7516F0 {
    unsigned char pad[0x190];
    Sub520* m190;
    int __thiscall fn_7516f0(Vec3 v);
};
int __thiscall Cls7516F0::fn_7516f0(Vec3 v) {
    if (!m190) return 0;
    typedef int (__thiscall *Fn520)(Sub520*, Vec3, int);
    return ((Fn520)(*(void***)m190)[0x520 / 4])(m190, v, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00751780 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a6e40();

struct _H { void Sub_006a6e40(void*); };
void* __fastcall Sub_00751780(BYTE* self, void* _edx, void* a1) {
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x208)->Sub_006a6e40(a1);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x007517F0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a6e40();

struct _H { void Sub_006a6e40(void*); };
void* __fastcall Sub_007517F0(BYTE* self, void* _edx, void* a1) {
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x1d4)->Sub_006a6e40(a1);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00751810 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner751 {
    char pad[0xa8];
    int ma8;
};
struct Sub751_250 {
    void __thiscall fn_6abcd0(int a, void* b);
};
struct Cls751810 {
    char pad0[0x190];
    Inner751* m190;
    char pad1[0xc];
    struct {
        unsigned int b0 : 13;
        unsigned int b13 : 1;
    } m1a0;
    char pad2[0xac];
    Sub751_250 m250;
    void __thiscall Sub_00751810(int a, int b, int c, unsigned int d, int e);
};
void __thiscall Cls751810::Sub_00751810(int a, int b, int c, unsigned int d, int e) {
    m1a0.b13 = d;
    m250.fn_6abcd0((e && m190) ? m190->ma8 : 0, &a);
}

// ----------------------------------------------------------------------------
// Address: 0x00751870 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a6e40();

struct _H { void Sub_006a6e40(void*); };
void* __fastcall Sub_00751870(BYTE* self, void* _edx, void* a1) {
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x250)->Sub_006a6e40(a1);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00751B30 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00751B30(void* this_ptr, void* _edx)
{
    void* field_0x14 = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x14);
    *reinterpret_cast<WORD*>(reinterpret_cast<BYTE*>(field_0x14) + 0x30) = 0x1fd;
    return (int)field_0x14;
}

// ----------------------------------------------------------------------------
// Address: 0x00751B70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00751B70(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x190);
    if (val) return (int)val;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00751C40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00751C40()
{
    DWORD value = *reinterpret_cast<DWORD*>(0x1aaa844);
    DWORD flags = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x290);
    return (int)((flags >> 5) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00751C60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_751C60 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95(); virtual void V96(); virtual void V97(); virtual void V98(); virtual void V99(); virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104(); virtual void V105(); virtual void V106(); virtual void V107(); virtual void V108(); virtual void V109(); virtual void V110(); virtual void V111(); virtual void V112(); virtual void V113(); virtual void V114(); virtual void V115(); virtual void V116(); virtual void V117(); virtual void V118(); virtual void V119(); virtual void V120(); virtual void V121(); virtual void V122(); virtual void V123(); virtual void V124(); virtual void V125(); virtual void V126(); virtual void V127(); virtual void V128(); virtual void V129(); virtual void V130(); virtual void V131(); virtual void V132(); virtual void V133(); virtual void V134(); virtual void V135(); virtual void V136(); virtual void V137(); virtual void V138(); virtual void V139(); virtual void V140(); virtual void V141(); virtual void V142(); virtual void V143(); virtual void V144(); virtual void V145(); virtual void V146(); virtual void V147(); virtual void V148(); virtual void V149(); virtual void V150(); virtual void V151(); virtual void V152(); virtual void V153(); virtual void V154(); virtual void V155(); virtual void V156(); virtual void V157(); virtual void V158(); virtual void V159(); virtual void V160(); virtual void V161(); virtual void V162(); virtual void V163(); virtual void V164(); virtual void V165(); virtual void V166(); virtual void V167(); virtual void V168(); virtual void V169(); virtual void V170(); virtual void V171(); virtual void V172(); virtual void V173(); virtual void V174(); virtual void V175(); virtual void V176(); virtual void V177(); virtual void V178(); virtual void V179(); virtual void V180(); virtual void V181(); virtual void V182(); virtual void V183(); virtual void V184(); virtual void V185(); virtual void V186(); virtual void V187(); virtual void V188(); virtual void V189(); virtual void V190(); virtual void V191(); virtual void V192(); virtual void V193(); virtual void V194(); virtual void V195(); virtual void V196(); virtual void V197(); virtual void V198(); virtual void V199(); virtual void V200(); virtual void V201(); virtual void V202(); virtual void V203(); virtual void V204(); virtual void V205(); virtual void V206(); virtual void V207(); virtual void V208(); virtual void V209(); virtual void V210(); virtual void V211(); virtual void V212(); virtual void V213(); virtual void V214(); virtual void V215(); virtual void V216(); virtual void V217(); virtual void V218(); virtual void V219(); virtual void V220(); virtual void V221(); virtual void V222(); virtual void V223(); virtual void V224(); virtual void V225(); virtual void V226(); virtual void V227(); virtual void V228(); virtual void V229(); virtual void V230(); virtual void V231(); virtual void V232(); virtual void V233(); virtual void V234(); virtual void V235(); virtual void V236(); virtual void V237(); virtual void V238(); virtual void V239(); virtual void V240(); virtual void V241(); virtual void V242(); virtual void V243(); virtual void V244(); virtual void V245(); virtual void V246(); virtual void V247(); virtual void V248(); virtual void V249(); virtual void V250(); virtual void V251(); virtual void V252(); virtual void V253(); virtual void V254(); virtual void V255(); virtual void V256(); virtual void V257(); virtual void V258(); virtual void V259(); virtual void V260(); virtual void V261(); virtual void V262(); virtual void V263(); virtual void V264(); virtual void V265(); virtual void V266(); virtual void V267(); virtual void V268(); virtual void V269(); virtual void V270(); virtual void V271(); virtual void V272(); virtual void V273(); virtual void V274(); virtual void V275(); virtual void V276(); virtual void V277(); virtual void V278(); virtual void V279(); virtual void Target(int a0); };
struct T_751C60 { unsigned char pad[0x670]; I_751C60* p; void Sub_00751C60(int a0); };
void T_751C60::Sub_00751C60(int a0) { if (p) p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x00751D20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_00751D20(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x190);
    if (p)
        return *reinterpret_cast<float*>((BYTE*)p + 0x1A0);
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00751E80 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub190 { void* vftable[0xd0]; };
struct Cls751E80 {
    unsigned char pad[0x190];
    Sub190* m190;
    void __thiscall fn_751e80(int a, int b, int c, float d);
};
void __thiscall Cls751E80::fn_751e80(int a, int b, int c, float d) {
    if (m190) {
        typedef void (__thiscall *Fn328)(Sub190*, int, int, int, float);
        ((Fn328)(*(void***)m190)[0x328 / 4])(m190, a, b, c, d);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00752020 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_19f2938;

int __stdcall Sub_00752020(int a1) {
    g_19f2938 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x007520F0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_007520F0(void* this_ptr, void* _edx)
{
    if (*(reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x678)) & 0x8000)
        return *reinterpret_cast<float*>((BYTE*)this_ptr + 0x6C0);
    else
        return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x007523C0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl fn_95cbc0();
void __cdecl fn_95c870();
struct Cls75 {
    void* vftable[0x130];
    void __thiscall fn_7523c0(int a, int b, int c);
};
void __thiscall Cls75::fn_7523c0(int a, int b, int c) {
    int created = 0;
    if (!c) {
        created = 1;
        c = fn_95cbc0();
    }
    typedef void (__thiscall *Fn490)(Cls75*, int, int, int);
    ((Fn490)(*(void***)this)[0x490 / 4])(this, c, a, b);
    if (created) fn_95c870();
}

// ----------------------------------------------------------------------------
// Address: 0x00752490 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aa5eac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00752490()
{
    int eax = g_Dword_01a82ba0;
    if (eax == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    int esi = eax;
    if (eax == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    Sub_00453830(eax, g_Dword_01aa5eac, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00752510 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00752510 { int val; void Sub_00752510(); }; void T_00752510::Sub_00752510() { val = 23965584; }

// ----------------------------------------------------------------------------
// Address: 0x00752520 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00752520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00752520 { void* vtbl; void* Sub_00752520(unsigned char flags); };
void* Target_00752520::Sub_00752520(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16daf90);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00752520*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x007525C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006daab0(...);
extern int __cdecl Sub_006f07d0(...);
int __cdecl Sub_007525C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006daab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006f07d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007525F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00853bc0(...);
extern int __cdecl Sub_008352d0(...);
int __cdecl Sub_007525F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00853bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008352d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752620 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00752620(...);
struct _H8747D0 { DWORD Sub_00752620(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_00752620(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_00752620(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00752670 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00752670 { int val; void Sub_00752670(); }; void T_00752670::Sub_00752670() { val = 23965684; }

// ----------------------------------------------------------------------------
// Address: 0x00752710 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00752710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00752710 { void* vtbl; void* Sub_00752710(unsigned char flags); };
void* Target_00752710::Sub_00752710(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16daff4);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00752710*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x007527A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f4320(...);
extern int __cdecl Sub_006eb220(...);
int __cdecl Sub_007527A0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A9FE20);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006f4320(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_006eb220();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007527D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da6f0(...);
extern int __cdecl Sub_006eb940(...);
int __cdecl Sub_007527D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb940();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da7b0(...);
extern int __cdecl Sub_006eb9e0(...);
int __cdecl Sub_00752800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da7b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da930(...);
extern int __cdecl Sub_006eee60(...);
int __cdecl Sub_00752830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eee60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749820(...);
extern int __cdecl Sub_00736090(...);
int __cdecl Sub_00752860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00749820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00736090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008901c0(...);
extern int __cdecl Sub_00876560(...);
int __cdecl Sub_00752AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac9e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008901c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00876560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009cfc70(...);
extern int __cdecl Sub_009b17d0(...);
int __cdecl Sub_00752B10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009cfc70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b17d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00752B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008db260(...);
extern int __cdecl Sub_008c0ae0(...);
int __cdecl Sub_00752B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacce0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008db260(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0ae0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007530B0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" __declspec(dllimport) void __stdcall fn_16172ec(int*, int);
struct Obj753 {
    char pad[0x88];
    int m88;
    int m8c;
    int __thiscall fn_682ea0(int x);
};
struct Cls7530B0 {
    char pad[0x8];
    int m8;
    int mc;
    void __thiscall fn_7530b0(Obj753* a, int b, int c);
};
void __thiscall Cls7530B0::fn_7530b0(Obj753* a, int b, int c) {
    int h = a->fn_682ea0(a->m8c);
    int w = a->fn_682ea0(a->m88);
    if (!b) {
        fn_16172ec(&mc, -h);
    }
    if (w < h) {
        fn_16172ec(&m8, w - h);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007531E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007531E0() {
    if (*reinterpret_cast<int*>(0x1a9febc) == 0) {
        int eax = Sub_006f05b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9febc) = eax;
        Sub_006eb640();
    }

    int esi = *reinterpret_cast<int*>(0x1a9febc);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1aa5e98);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00753240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1aa5e9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00753240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1aa5e9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00753B30 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00753B30(void* this_ptr, void* _edx)
{
    unsigned int* v1 = *reinterpret_cast<unsigned int**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x190);
    if (!v1)
    {
        return;
    }

    unsigned int v2 = (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x691) != 0) ? 1 : 0;
    unsigned int v_ecx = v1[0x1c4 / 4];
    unsigned int v_esi = (v_ecx >> 2) & 1;

    if (v2 == v_esi)
    {
        return;
    }

    unsigned int v_eax = (v2 << 2);
    v_eax = (v_eax ^ v_ecx) & 4;
    v_eax = v_eax ^ v_ecx;

    v1[0x1c4 / 4] = v_eax;

    if ((v_eax & 4) != 0)
    {
        if (static_cast<int>(v1[0x1d0 / 4]) > 0)
        {
            v1[0x1d0 / 4] = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00756980 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; };
struct Sub_00756980 {
    char pad[0x60];
    float x, y, z;
    _V m6c;
    void __thiscall f(_V* a, _V* b, int c);
};
void __thiscall Sub_00756980::f(_V* a, _V* b, int c) {
    a->x = x; a->y = y; a->z = z;
    *b = m6c;
}

// ----------------------------------------------------------------------------
// Address: 0x00756A60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1aa5ea0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_00756A60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1aa5ea0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00756AC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1aa5ea4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00756AC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1aa5ea4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00756D30 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad0[0x248];
    unsigned int f248;
    char pad1[0x254 - 0x24c];
    int f254;
    int __thiscall Target(int a1, int a2);
};
int __thiscall S::Target(int a1, int a2) {
    int x = a1 - a2;
    if (f248 & 0x40) {
        while (x < 0)
            x += f254;
    } else if (x < 0) {
        return -1;
    }
    if (x >= f254)
        return -1;
    return x;
}

// ----------------------------------------------------------------------------
// Address: 0x00756D70 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad0[0x248];
    unsigned int f248;
    char pad1[0x254 - 0x24c];
    int f254;
    int __thiscall Target(int a1, int a2);
};
int __thiscall S::Target(int a1, int a2) {
    int x = a2 + a1;
    if (f248 & 0x40) {
        while (x >= f254)
            x -= f254;
    }
    if (x < 0 || x >= f254)
        return -1;
    return x;
}

// ----------------------------------------------------------------------------
// Address: 0x00756F60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a5bb10(...);
extern int __cdecl Sub_00a1c180(...);
extern int g_GlobalObj_01aadc90;

int __cdecl Sub_00756F60(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aadc90 == 0) {
            g_GlobalObj_01aadc90 = Sub_00a5bb10(L"Engine");
            Sub_00a1c180();
            if (g_GlobalObj_01aadc90 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aadc90) {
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
// Address: 0x00756FC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008901c0(...);
extern int __cdecl Sub_00876560(...);
extern int g_GlobalObj_01aac9e0;

int __cdecl Sub_00756FC0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aac9e0 == 0) {
            g_GlobalObj_01aac9e0 = Sub_008901c0(L"Engine");
            Sub_00876560();
            if (g_GlobalObj_01aac9e0 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aac9e0) {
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
// Address: 0x00757020 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009cfc70(...);
extern int __cdecl Sub_009b17d0(...);
extern int g_GlobalObj_01aada6c;

int __cdecl Sub_00757020(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aada6c == 0) {
            g_GlobalObj_01aada6c = Sub_009cfc70(L"Engine");
            Sub_009b17d0();
            if (g_GlobalObj_01aada6c == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aada6c) {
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
// Address: 0x00757080 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00853bc0(...);
extern int __cdecl Sub_008352d0(...);
extern int g_GlobalObj_01aac824;

int __cdecl Sub_00757080(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aac824 == 0) {
            g_GlobalObj_01aac824 = Sub_00853bc0(L"Engine");
            Sub_008352d0();
            if (g_GlobalObj_01aac824 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aac824) {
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
// Address: 0x007570E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd370(...);
extern int __cdecl Sub_006ab9c0(...);
extern int g_GlobalObj_01a9fec4;

int __cdecl Sub_007570E0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fec4 == 0) {
            g_GlobalObj_01a9fec4 = Sub_006dd370(L"Engine");
            Sub_006ab9c0();
            if (g_GlobalObj_01a9fec4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9fec4) {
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
// Address: 0x00757140 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006daab0(...);
extern int __cdecl Sub_006f07d0(...);
extern int g_GlobalObj_01a9ff28;

int __cdecl Sub_00757140(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9ff28 == 0) {
            g_GlobalObj_01a9ff28 = Sub_006daab0(L"Engine");
            Sub_006f07d0();
            if (g_GlobalObj_01a9ff28 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9ff28) {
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
// Address: 0x007571A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da930(...);
extern int __cdecl Sub_006eee60(...);
extern int g_GlobalObj_01a9ff20;

int __cdecl Sub_007571A0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9ff20 == 0) {
            g_GlobalObj_01a9ff20 = Sub_006da930(L"Engine");
            Sub_006eee60();
            if (g_GlobalObj_01a9ff20 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9ff20) {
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
// Address: 0x00757200 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008db260(...);
extern int __cdecl Sub_008c0ae0(...);
extern int g_GlobalObj_01aacce0;

int __cdecl Sub_00757200(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01aacce0 == 0) {
            g_GlobalObj_01aacce0 = Sub_008db260(L"Engine");
            Sub_008c0ae0();
            if (g_GlobalObj_01aacce0 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aacce0) {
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
// Address: 0x00757260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749820(...);
extern int __cdecl Sub_00736090(...);
extern int g_GlobalObj_01aa5b04;

int __cdecl Sub_00757260(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aa5b04 == 0) {
            g_GlobalObj_01aa5b04 = Sub_00749820(L"Engine");
            Sub_00736090();
            if (g_GlobalObj_01aa5b04 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aa5b04) {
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
// Address: 0x007572C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9c70(...);
extern int __cdecl Sub_006dd250(...);
extern int g_GlobalObj_01a9feb4;

int __cdecl Sub_007572C0(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01a9feb4 == 0) {
            g_GlobalObj_01a9feb4 = Sub_006d9c70(L"Engine");
            Sub_006dd250();
            if (g_GlobalObj_01a9feb4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9feb4) {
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
// Address: 0x0075D770 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0075D770(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x400);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x400) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0075DF00 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H75df {
    int pad[3];
    _Arr Arr;
    int m18, m1c;
    void __thiscall Sub_0075df00(int a);
};
void __thiscall _H75df::Sub_0075df00(int a) {
    if (!m1c) {
        for (int i = 0; i < Arr.Num; ++i) {
            Arr(i)->v3(a);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0075E160 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item {
    virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int);
    virtual void v4(int); virtual void v5(int); virtual void v6(int); virtual void v7(int);
    virtual void v8(int); virtual void v9(int); virtual void v10(int); virtual void v11(int);
};
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H75 {
    int pad[3];
    _Arr Arr;
    void __thiscall Sub_0075e160(int a);
};
void __thiscall _H75::Sub_0075e160(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        Arr(i)->v7(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0075E1C0 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(int, float);
};
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H75e1c {
    int pad[3];
    _Arr Arr;
    void __thiscall Sub_0075e1c0(int a, float f);
};
void __thiscall _H75e1c::Sub_0075e1c0(int a, float f) {
    for (int i = 0; i < Arr.Num; ++i) {
        Arr(i)->v8(a, f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0075E2B0 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual int v9(int); virtual int v10(int); virtual int v11(int);
    virtual int v12(int); virtual int v13(int); virtual int v14(int); virtual int v15(int);
};
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H75e2b {
    int pad[3];
    _Arr Arr;
    int __thiscall Sub_0075e2b0(int a);
};
int __thiscall _H75e2b::Sub_0075e2b0(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        if (Arr(i)->v9(a)) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0075E320 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual int v10(int, int);
};
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H75e32 {
    int pad[3];
    _Arr Arr;
    int __thiscall Sub_0075e320(int a, int b);
};
int __thiscall _H75e32::Sub_0075e320(int a, int b) {
    for (int i = 0; i < Arr.Num; ++i) {
        if (Arr(i)->v10(a, b)) return 1;
    }
    return 0;
}

