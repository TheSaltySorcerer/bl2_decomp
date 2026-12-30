// Auto-exported verified 100% MSVC 2010 matches for Slice_10 (133 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x005E6C40 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6b7fb0(...);

struct FFrame_005E6C40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_005E6C40 {
    unsigned char pad[0x10c];
    unsigned int field : 1;
    void Sub_005E6C40(FFrame_005E6C40& Stack, void* Result);
    void Sub_6b7fb0();
};
void Target_005E6C40::Sub_005E6C40(FFrame_005E6C40& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (field != v) {
        field = v;
        Sub_6b7fb0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E6F90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E6F90() {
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

    int eax = *reinterpret_cast<int*>(0x1a989f8);
    int ecx = *reinterpret_cast<int*>(0x1a9ff70);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E7580 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Archive_005E7580 { unsigned char pad[0x10]; int flag; };
extern int __cdecl Sub_661be0(...);
struct Target_005E7580 {
    unsigned char pre[0x4];
    int f1; int f2; int f3;
    int f4; int f5; int f6; int f7;
    void Sub_005E7580(Archive_005E7580* ar);
};
void Target_005E7580::Sub_005E7580(Archive_005E7580* ar) {
    Sub_661be0(ar, &f1);
    Sub_661be0(ar, &f2);
    Sub_661be0(ar, &f3);
    if (ar->flag != 0) {
        Sub_661be0(ar, &f4);
        Sub_661be0(ar, &f5);
        Sub_661be0(ar, &f6);
        Sub_661be0(ar, &f7);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E75F0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Arr {
    int* Data; int Num; int Max;
    int __thiscall Sub_005E75F0(int val);
};
int __thiscall _Arr::Sub_005E75F0(int val) {
    for (int i = 0; i < (unsigned int)Num; ++i)
    {
        if (i < 0 || (i >= (int)Num && (i != 0 || Num != 0))) {
            Sub_004867b0((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        if (Data[i] == val) return i;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x005E7660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0063b770(...);
extern int __cdecl Sub_00633b20(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E7660()
{
    if (*reinterpret_cast<int*>(0x1A82BA0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1A82BA0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1A82BA0);

    if (*reinterpret_cast<int*>(0x1A999D4) == 0)
    {
        int eax = Sub_0063b770(L"Engine");
        *reinterpret_cast<int*>(0x1A999D4) = eax;
        Sub_00633b20();
    }

    int eax = *reinterpret_cast<int*>(0x1A98A10);
    int ecx = *reinterpret_cast<int*>(0x1A999D4);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E76C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0063b770(...);
extern int __cdecl Sub_00633b20(...);
int __fastcall Sub_005E76C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a999d4) == 0) {
        int res = Sub_0063b770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a999d4) = res;
        Sub_00633b20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a999d4);
}

// ----------------------------------------------------------------------------
// Address: 0x005E7700 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005E7700(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(0x1a9a4dc);
    int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + eax * 4 + 0x300);
    eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0x88);
    eax &= 1;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E7E60 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x60]; unsigned __int64 a; unsigned __int64 b; };
struct S { char pad[0x300]; Obj* obj; };
struct Z { unsigned __int64 a; unsigned __int64 b; };
void __fastcall Sub_005E7E60(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    Obj* o = s->obj;
    if (o) {
        Z z;
        z.a = 0;
        __m128i v = _mm_loadl_epi64(reinterpret_cast<__m128i*>(&z.a));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(o) + 0x60), v);
        z.b = 0;
        v = _mm_loadl_epi64(reinterpret_cast<__m128i*>(&z.b));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(o) + 0x68), v);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8700 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617470(...);
extern int __cdecl Sub_0061d330(...);
extern int g_Data_01a99904;

int __cdecl Sub_005E8700(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a99904 == 0) {
        g_Data_01a99904 = Sub_00617470(L"Engine");
        Sub_0061d330();
    }
    if (g_Data_01a99904 == 0) {
        return param_1;
    }
    int esi = *(int *)(param_1 + 0x34);
    while (1) {
        if (esi == 0) {
            break;
        }
        if (esi == g_Data_01a99904) {
            return param_1;
        }
        esi = *(int *)(esi + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E8760 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614530(...);
extern int __cdecl Sub_0061c030(...);
extern int g_Data_01a997f8;

int __cdecl Sub_005E8760(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a997f8 == 0) {
        g_Data_01a997f8 = Sub_00614530(L"Engine");
        Sub_0061c030();
        if (g_Data_01a997f8 == 0) {
            return param_1;
        }
    }
    int esi = *(int *)(param_1 + 0x34);
    while (1) {
        if (esi == 0) {
            break;
        }
        if (esi == g_Data_01a997f8) {
            return param_1;
        }
        esi = *(int *)(esi + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E88E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062b9e0(...);
extern int __cdecl Sub_0061cd90(...);
extern int g_GlobalObj_01a998c4;

int __cdecl Sub_005E88E0(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_GlobalObj_01a998c4 == 0) {
        g_GlobalObj_01a998c4 = Sub_0062b9e0(L"Engine");
        Sub_0061cd90();
        if (g_GlobalObj_01a998c4 == 0) {
            return param_1;
        }
    }
    int local_4 = *(int *)(param_1 + 0x34);
    while (1) {
        if (local_4 == 0) {
            break;
        }
        if (local_4 == g_GlobalObj_01a998c4) {
            return param_1;
        }
        local_4 = *(int *)(local_4 + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E8940 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612970(...);
extern int __cdecl Sub_0061b300(...);
extern int g_Data_01a99760;

int __cdecl Sub_005E8940(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a99760 == 0) {
        g_Data_01a99760 = Sub_00612970(L"Engine");
        Sub_0061b300();
        if (g_Data_01a99760 == 0) {
            return param_1;
        }
    }
    int esi = *(int *)(param_1 + 0x34);
    while (1) {
        if (esi == 0) {
            break;
        }
        if (esi == g_Data_01a99760) {
            return param_1;
        }
        esi = *(int *)(esi + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E8A00 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_005E8A00 {
    char pad[0x20];
    int m20[8];
    int m40[8];
    int __thiscall f(int i);
};
int __thiscall Sub_005E8A00::f(int i) {
    if (m40[1] && !*(int*)0x019F2944) return m20[i];
    return m40[i];
}

// ----------------------------------------------------------------------------
// Address: 0x005E8C50 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005E8C50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1671958;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1671920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8C80 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005E8C80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x12] = 0x166bf28;
        p[0x0] = 0x1683ea0;
        p[0x12] = 0x1683e6c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8CB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_005E8CB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1684038;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8CD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H_005E8CD0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005E8CD0(void* a1) {
    if (a1) {
        reinterpret_cast<_H_005E8CD0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1684190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8CF0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005E8CF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1684320;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16842e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E8D20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005E8D20(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x16844f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E90D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005E90D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x12] = 0x166bf28;
        p[0x0] = 0x1684878;
        p[0x12] = 0x1684840;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005EBD70 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H { char pad[0x3c]; int f3c; };
struct Guard {
    int a, b, c;
    Guard(void* self);
    ~Guard();
};
struct S {
    char pad[0x108];
    H* f108;
    void __thiscall Target(int a1, int a2);
};
void __thiscall S::Target(int a1, int a2) {
    if (!a1 && f108) {
        Guard g(this);
        f108->f3c = a2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005EC570 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005e70b0();

struct _H005EC570 { void* Sub_005e70b0(); };
void* __cdecl Sub_005EC570(int flag) {
    if (!flag) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        _H005EC570* p = (*reinterpret_cast<_H005EC570*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, 0x40, 8);
        if (p) return p->Sub_005e70b0();
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ec1f0(...);
extern int __cdecl Sub_005e2fb0(...);
int __cdecl Sub_005EF200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005ec1f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2fb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ec130(...);
extern int __cdecl Sub_005e2f10(...);
int __cdecl Sub_005EF230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005ec130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2f10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005eb860(...);
extern int __cdecl Sub_005e2a00(...);
int __cdecl Sub_005EF260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005eb860(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF2C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5e9d10(...);

struct Dispatcher_005EF2C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005EF2C0 {
    void Sub_5e9d10();
    void* Sub_005EF2C0(unsigned char flags);
};
void* Target_005EF2C0::Sub_005EF2C0(unsigned char flags) {
    Sub_5e9d10();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005EF2C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF400 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ea0e0(...);
int __fastcall Sub_005EF400(void* this_ptr, void* _edx) {
    DWORD param1 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    DWORD param2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    DWORD param3 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc);

    Sub_005ea0e0(param1, param2, param3);

    return 0x10;
}

// ----------------------------------------------------------------------------
// Address: 0x005EF420 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005EF420() { return 27888544; }

// ----------------------------------------------------------------------------
// Address: 0x005EFF30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_005eb7a0(...);
extern int __cdecl Sub_005e5c20(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005EFF30() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a989f0) == 0) {
        int eax = Sub_005eb7a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a989f0) = eax;
        Sub_005e5c20();
    }

    int eax = *reinterpret_cast<int*>(0x1a989fc);
    int ecx = *reinterpret_cast<int*>(0x1a989f0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005F34C0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void v24(int);
};
struct S {
    void __thiscall base_fn(int a);
    void __thiscall fn2();
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    base_fn(a);
    if (*(int*)0x19e7fe8 && !*(int*)0x19f28ac) {
        (*(Mgr**)0x19dffa8)->v24(0x48);
        (*(Mgr**)0x19dffa8)->v24(0x11);
        fn2();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005F4700 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011F63B0(...);
struct _H488030 { int Sub_011F63B0(int*); };
int __fastcall Sub_005F4700(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x4c)->Sub_011F63B0(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005F72A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005f71e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F72A0(void* this_ptr, void* _edx, int a1)
{
    Sub_005f71e0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x70);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005F79D0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DE4350(...);
struct _H488030 { int Sub_00DE4350(int*); };
int __fastcall Sub_005F79D0(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_00DE4350(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005F7F10 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f79f0(...);

void __fastcall Sub_005F7F10(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x68) & 4) {
        Sub_005f79f0();
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x68) &= 0xfffffffb;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005F87F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b257c0();

struct _T005F87F0 { void __thiscall Sub_00b257c0(int a); };
struct _H005F87F0 { void __thiscall Sub_005F87F0(int a); };
void __thiscall _H005F87F0::Sub_005F87F0(int a) {
    reinterpret_cast<_T005F87F0*>(reinterpret_cast<BYTE*>(this) + 0x84)->Sub_00b257c0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005f9230(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9310(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005f9230(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 428);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9340 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005F9340(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0x00 / 4] = 0x166f9b0;
    p[0x3C / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x1685e88;
    p[0x3C / 4] = 0x1685e50;
    p[0x40 / 4] = 0x1685e48;
    p[0x44 / 4] = 0x1685e24;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005f93b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9490(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_005f93b0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1bc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005F95E0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005F95E0(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0x00 / 4] = 0x166f9b0;
    p[0x3C / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x1686c98;
    p[0x3C / 4] = 0x1686c60;
    p[0x40 / 4] = 0x1686c58;
    p[0x44 / 4] = 0x1686c34;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005F96F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_005f9680(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F96F0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_005f9680(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x188);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005f9730(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9790(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005f9730(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void* __fastcall Sub_005f9800(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9910(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005f9800(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x88);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9940 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005F9940(BYTE* self, void* _edx, BYTE* a) { return (self + 0x84) == (a + 0x84); }

// ----------------------------------------------------------------------------
// Address: 0x005F9A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void* __fastcall Sub_005f9960(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9A30(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_005f9960(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005F9A60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005F9A60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1685ad8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005F9D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void* __fastcall Sub_005f9c20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005F9D20(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_005f9c20(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x280);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005FC480 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005F89C0(...);
struct _H567490 { void Sub_005F89C0(); };
void* __fastcall Sub_005FC480(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_005F89C0();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x005FCF00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9340(...);

struct Target_005FCF00 {
    void Sub_005f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_005FCF00(Target_005FCF00* a1) {
    if (a1) {
        a1->Sub_005f9340();
        a1->vtbl = 0x16867e8;
        a1->f_3c = 0x16867b0;
        a1->f_40 = 0x16867a8;
        a1->f_44 = 0x1686784;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FCF30 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_5fcf30_1 {
    void Method_005f95e0();
};

void __cdecl Sub_005FCF30(struct s_5fcf30_1* a1) {
    if (a1) {
        a1->Method_005f95e0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FCF80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005FCF80(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x16873e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FCFA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005FCFA0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x1687540;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FCFC0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005FCFC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x12] = 0x166bf28;
        p[0x0] = 0x1675898;
        p[0x12] = 0x1675864;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FD1A0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fa970();

extern void __cdecl Sub_00b809c0(void*);
struct _H005FD1A0 { void Sub_005fa970(); };
void* __fastcall Sub_005FD1A0(BYTE* self, void* _edx, int flags) {
    BYTE* adj = self - 0x168;
    reinterpret_cast<_H005FD1A0*>(adj)->Sub_005fa970();
    if (flags & 1) Sub_00b809c0(adj);
    return adj;
}

// ----------------------------------------------------------------------------
// Address: 0x005FD800 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_005FD800 { unsigned char pad[92]; float val; float Sub_005FD800(); }; float T_005FD800::Sub_005FD800() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x005FDD80 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_005FC110(void* this_ptr);
void __cdecl Init_004050f0();

int __cdecl Sub_005FDD80()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, int, int)>(obj))[1](obj, 0xac, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_005FC110(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005FDE00 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_005FC270(void* this_ptr);
void __cdecl Init_004050f0();

int __cdecl Sub_005FDE00()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, int, int)>(obj))[1](obj, 0xac, 4);
    
    if (result)
    {
        return reinterpret_cast<int>(Sub_005FC270(result));
    }
    
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005FDE40 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_005FC320(void* this_ptr);

int __cdecl Sub_005FDE40() {
    void* obj = g_GlobalObj_19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xac, 4);
    if (result) {
        return reinterpret_cast<int>(Sub_005FC320(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE110 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005FC4C0(...);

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
    void Sub_005FC4C0();
    UBOOL Sub_005FE110(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005FE110(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005FC4C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE1B0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005FC680(...);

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
    void Sub_005FC680();
    UBOOL Sub_005FE1B0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005FE1B0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005FC680();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE250 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005FC890(...);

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
    void Sub_005FC890();
    UBOOL Sub_005FE250(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005FE250(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005FC890();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE2F0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_415700(int a);
    int __thiscall fn_b5dcb0(int a, int b);
    void __thiscall Sub_005FE2F0(int a);
};
void __thiscall ClsT::Sub_005FE2F0(int a) {
    fn_415700(a);
    if (!fn_b5dcb0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005FE350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd1d0(...);
extern int __cdecl Sub_005e5b60(...);
int __cdecl Sub_005FE350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd1d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5b60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd6c0(...);
extern int __cdecl Sub_005e2eb0(...);
int __cdecl Sub_005FE380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd6c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e2eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005FE3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd0e0(...);
extern int __cdecl Sub_005e5380(...);
int __cdecl Sub_005FE3B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd0e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00602CA0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_5fe250(int a, int b);
};
void __cdecl fn_601cb0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00602CA0(SetObj* dst, SetObj* src) {
    fn_601cb0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_5fe250(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00602FE0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub260 {
    unsigned char pad[0x260];
    int m260;
    void __thiscall fn_600780();
};
Sub260* __cdecl fn_5fed30(int x);
struct Sub34 { void __thiscall fn_602e10(int b); };
struct Cls602FE0 {
    unsigned char pad[0x24];
    int m24;
    unsigned char pad2[8];
    int m30;
    Sub34 m34;
    unsigned char pad3[0x38];
    int m70;
    int m74;
    void __thiscall fn_602fe0(int a, int b, int c);
};
void __thiscall Cls602FE0::fn_602fe0(int a, int b, int c) {
    Sub260* s = fn_5fed30(m24);
    s->m260--;
    m30 = a;
    m34.fn_602e10(b);
    m70 = c;
    m74 = 1;
    if (s->m260 == 0) s->fn_600780();
}

// ----------------------------------------------------------------------------
// Address: 0x00603B70 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006028d0();

struct _H603B70 { int Sub_006028d0(void**, void*); };
int __fastcall Sub_00603B70(void* self, void* _edx, void* a1) {
    return reinterpret_cast<_H603B70*>(self)->Sub_006028d0(&a1, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x006045A0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a92b00(...);

extern "C" {
    void __fastcall Sub_00604480(void* this_ptr, void* _edx);
    void __cdecl Sub_00a92b00(void* ptr);
}

int __fastcall Sub_006045A0(void* this_ptr, void* _edx, int flags) {
    Sub_00604480(this_ptr, _edx);
    if ((flags & 1) != 0) {
        Sub_00a92b00(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00604AB0 | Size: 105 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr_00604AB0 { float* Data; int Num; };
struct S_00604AB0 {
    unsigned char pre[0x160];
    Arr_00604AB0 arr;
    float fn_00604AB0(int i);
};
float S_00604AB0::fn_00604AB0(int i) {
    Arr_00604AB0* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00604B20 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_00604B20 { char pad[128]; };
struct Target_00604B20 { unsigned char pad[0x154]; Elem_00604B20* Data; int Num; Elem_00604B20* Sub_00604B20(int i); };
Elem_00604B20* Target_00604B20::Sub_00604B20(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
    }
    return &Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x006052C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_604c40(...);

struct Dispatcher_006052C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_006052C0 {
    void Sub_604c40();
    void* Sub_006052C0(unsigned char flags);
};
void* Target_006052C0::Sub_006052C0(unsigned char flags) {
    Sub_604c40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006052C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006057D0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_5fe1b0(int a, int b);
};
void __cdecl fn_605550(SetObj*, SetObj*);
SetObj* __cdecl Sub_006057D0(SetObj* dst, SetObj* src) {
    fn_605550(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_5fe1b0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00605B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void* __fastcall Sub_00605ab0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00605B90(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00605ab0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1C4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00605C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00605bc0(...);
extern int __cdecl Sub_005e5210(...);
int __cdecl Sub_00605C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00605bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00605CB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00605CB0() { return 23628756; }

// ----------------------------------------------------------------------------
// Address: 0x00605CC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00605CC0() { return 23628840; }

// ----------------------------------------------------------------------------
// Address: 0x00605CD0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00605CD0() { return 23628884; }

// ----------------------------------------------------------------------------
// Address: 0x00605E50 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00605E50() { return 23628800; }

// ----------------------------------------------------------------------------
// Address: 0x00605E60 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00605E60 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00605E60 {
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
    virtual void v51(int, int);
};
struct _H00605E60 {
    BYTE pad0[0x44];
    _M60_00605E60 m1;
    BYTE pad1[0x18];
    _M60_00605E60 m2;
    void __thiscall Sub_00605e60(_A60_00605E60* a);
};
void __thiscall _H00605E60::Sub_00605e60(_A60_00605E60* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1688d04); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1688cdc); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v51(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00605F50 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00605F50 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00605F50 {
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
    virtual void v53(int, int);
};
struct _H00605F50 {
    BYTE pad0[0x44];
    _M60_00605F50 m1;
    BYTE pad1[0x18];
    _M60_00605F50 m2;
    void __thiscall Sub_00605f50(_A60_00605F50* a);
};
void __thiscall _H00605F50::Sub_00605f50(_A60_00605F50* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1688dc8); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1688d94); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v53(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00605FC0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00605FC0(void* p); };
void _H::Sub_00605FC0(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0xb4 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00605FE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00605FE0(BYTE* self, void* _edx, void* a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[0xb8 / 4](a1, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x44) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00606000 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00606000 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00606000 {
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
    virtual void v54(int, int);
};
struct _H00606000 {
    BYTE pad0[0x44];
    _M60_00606000 m1;
    BYTE pad1[0x18];
    _M60_00606000 m2;
    void __thiscall Sub_00606000(_A60_00606000* a);
};
void __thiscall _H00606000::Sub_00606000(_A60_00606000* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1688e2c); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1688dfc); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v54(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00606070 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00606070 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00606070 {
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
    virtual void v52(int, int);
};
struct _H00606070 {
    BYTE pad0[0x44];
    _M60_00606070 m1;
    BYTE pad1[0x18];
    _M60_00606070 m2;
    void __thiscall Sub_00606070(_A60_00606070* a);
};
void __thiscall _H00606070::Sub_00606070(_A60_00606070* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1688e90); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1688e5c); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v52(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00606190 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(float); }; struct _H { int pad[17]; float m44; int __thiscall Sub_00606190(_Item* it); }; int __thiscall _H::Sub_00606190(_Item* it) { return it->v9(m44); }

// ----------------------------------------------------------------------------
// Address: 0x006061B0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_006061B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(float, float); };
struct Sub_006061B0 {
    char pad[0x44];
    float m44, m48;
    void __thiscall f(V_006061B0* a);
};
void __thiscall Sub_006061B0::f(V_006061B0* a) {
    a->v10(m44, m48);
}

// ----------------------------------------------------------------------------
// Address: 0x006061E0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj2C { void* vftable[0x10]; };
struct Cls6061E0 {
    unsigned char pad[0x44];
    float f44, f48, f4c;
    void __thiscall fn_6061e0(Obj2C* o);
};
void __thiscall Cls6061E0::fn_6061e0(Obj2C* o) {
    typedef void (__thiscall *Fn2C)(Obj2C*, float, float, float);
    ((Fn2C)(*(void***)o)[0x2c / 4])(o, f44, f48, f4c);
}

// ----------------------------------------------------------------------------
// Address: 0x00606220 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00606220(BYTE* self, void* _edx, void** p) {
    reinterpret_cast<void(__thiscall*)(void*, float, float, float, float)>((*reinterpret_cast<void***>(p))[12])(
        p, *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x44), *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x48),
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x4c), *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x50));
}

// ----------------------------------------------------------------------------
// Address: 0x006063A0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_006063A0 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_006063A0 {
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
    virtual void v55(int, int);
};
struct _H006063A0 {
    BYTE pad0[0x44];
    _M60_006063A0 m1;
    BYTE pad1[0x18];
    _M60_006063A0 m2;
    void __thiscall Sub_006063a0(_A60_006063A0* a);
};
void __thiscall _H006063A0::Sub_006063a0(_A60_006063A0* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689004); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1688fcc); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v55(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00606410 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00606410 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00606410 {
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
    virtual void v56(int, int);
};
struct _H00606410 {
    BYTE pad0[0x44];
    _M60_00606410 m1;
    BYTE pad1[0x18];
    _M60_00606410 m2;
    void __thiscall Sub_00606410(_A60_00606410* a);
};
void __thiscall _H00606410::Sub_00606410(_A60_00606410* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689078); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x168903c); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v56(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00606590 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual int v13(); virtual int v14(); }; struct _H { int pad[17]; unsigned char m44; int __thiscall Sub_00606590(_Item* it); }; int __thiscall _H::Sub_00606590(_Item* it) { if (m44 & 1) return it->v14(); return it->v13(); }

// ----------------------------------------------------------------------------
// Address: 0x006065B0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_006065B0 { virtual void V0() = 0; };
struct Wrap_006065B0 { void Sub_006065B0(Iface_006065B0* p); };
void Wrap_006065B0::Sub_006065B0(Iface_006065B0* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x64 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x006065D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Wrap_006065D0 { void Sub_006065D0(void* obj); };
void Wrap_006065D0::Sub_006065D0(void* obj) { (*reinterpret_cast<void(__thiscall***)(void*)>(obj))[0x68 / 4](obj); }

// ----------------------------------------------------------------------------
// Address: 0x006065F0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_006065F0 { virtual void V0() = 0; };
struct Wrap_006065F0 { void Sub_006065F0(Iface_006065F0* p); };
void Wrap_006065F0::Sub_006065F0(Iface_006065F0* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x6c / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00606610 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00606610(int* a1); };
void _H::Sub_00606610(int* a1) {
    void** vtbl = *reinterpret_cast<void***>(a1);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x70 / 4])(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00606630 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Wrap_00606630 { void Sub_00606630(void* p); };
void Wrap_00606630::Sub_00606630(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x60 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00606BE0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00606BE0 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00606BE0 {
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
    virtual void v67(int, int);
};
struct _H00606BE0 {
    BYTE pad0[0x44];
    _M60_00606BE0 m1;
    BYTE pad1[0x18];
    _M60_00606BE0 m2;
    void __thiscall Sub_00606be0(_A60_00606BE0* a);
};
void __thiscall _H00606BE0::Sub_00606be0(_A60_00606BE0* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x16891fc); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x16891c0); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v67(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00606C50 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

extern DWORD __cdecl Sub_0062fa70(void**, void*);
struct _HP00606C50 { DWORD Sub_0062fad0(void**); };
DWORD __fastcall Sub_00606C50(BYTE* self, void* _edx, void** a) {
    BYTE* p = self + 0x44;
    if (!*reinterpret_cast<DWORD*>(p)) return Sub_0062fa70(a, reinterpret_cast<void*>(0x1689238));
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(a))[18])(a, reinterpret_cast<_HP00606C50*>(p)->Sub_0062fad0(a));
}

// ----------------------------------------------------------------------------
// Address: 0x00606C90 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

extern DWORD __cdecl Sub_0062fa70(void**, void*);
struct _HP00606C90 { DWORD Sub_0062fad0(void**); };
DWORD __fastcall Sub_00606C90(BYTE* self, void* _edx, void** a) {
    BYTE* p = self + 0x44;
    if (!*reinterpret_cast<DWORD*>(p)) return Sub_0062fa70(a, reinterpret_cast<void*>(0x1689260));
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(a))[19])(a, reinterpret_cast<_HP00606C90*>(p)->Sub_0062fad0(a));
}

// ----------------------------------------------------------------------------
// Address: 0x00606D40 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

extern DWORD __cdecl Sub_0062fa70(void**, void*);
struct _HP00606D40 { DWORD Sub_0062fad0(void**); };
DWORD __fastcall Sub_00606D40(BYTE* self, void* _edx, void** a) {
    BYTE* p = self + 0x44;
    if (!*reinterpret_cast<DWORD*>(p)) return Sub_0062fa70(a, reinterpret_cast<void*>(0x16892e0));
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(a))[20])(a, reinterpret_cast<_HP00606D40*>(p)->Sub_0062fad0(a));
}

// ----------------------------------------------------------------------------
// Address: 0x00606FF0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int v6(int, int, int*); }; struct _H { int pad[17]; int m44, m48; int pad2[4]; int m5c; int __thiscall Sub_00606ff0(_Item* it); }; int __thiscall _H::Sub_00606ff0(_Item* it) { return it->v6(m44, m48, &m5c); }

// ----------------------------------------------------------------------------
// Address: 0x00607020 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00607020 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int, int, float); };
struct Sub_00607020 {
    char p1[0x44]; int m44; int m48;
    char p2[0x10]; float m5c;
    void __thiscall f(V_00607020* a);
};
void __thiscall Sub_00607020::f(V_00607020* a) {
    a->v7(m44, m48, m5c);
}

// ----------------------------------------------------------------------------
// Address: 0x006070F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_006070F0(void* obj); };
void _H::Sub_006070F0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0xc8 / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00607110 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607110(void* p); };
void _H::Sub_00607110(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x12c / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607130 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00607130(BYTE* self, void* _edx, void* a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[0x88 / 4](a1, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x44) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006071A0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_006071A0(void* p); };
void _H::Sub_006071A0(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x124 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x006071C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_006071C0(void* obj); };
void _H::Sub_006071C0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x128 / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x006071E0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Wrap_006071E0 { void Sub_006071E0(void* p); };
void Wrap_006071E0::Sub_006071E0(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x74 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607200 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00607200(BYTE* self, void* _edx, void* a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[0x78 / 4](a1, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x44) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00607220 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

extern DWORD __cdecl Sub_0062fa70(void**, void*);
struct _HP00607220 { DWORD Sub_0062fad0(void**); };
DWORD __fastcall Sub_00607220(BYTE* self, void* _edx, void** a) {
    BYTE* p = self + 0x44;
    if (!*reinterpret_cast<DWORD*>(p)) return Sub_0062fa70(a, reinterpret_cast<void*>(0x16893a8));
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(a))[58])(a, reinterpret_cast<_HP00607220*>(p)->Sub_0062fad0(a));
}

// ----------------------------------------------------------------------------
// Address: 0x00607260 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00607260(BYTE* self, void* _edx, void* a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[0xb0 / 4](a1, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x44) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00607280 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00607280 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00607280 {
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
    virtual void v57(int, int);
};
struct _H00607280 {
    BYTE pad0[0x44];
    _M60_00607280 m1;
    BYTE pad1[0x18];
    _M60_00607280 m2;
    void __thiscall Sub_00607280(_A60_00607280* a);
};
void __thiscall _H00607280::Sub_00607280(_A60_00607280* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689418); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x16893dc); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v57(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00607460 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607460(void* p); };
void _H::Sub_00607460(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x158 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x006074E0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

extern DWORD __cdecl Sub_0062fa70(void**, void*);
struct _HP006074E0 { DWORD Sub_0062fad0(void**); };
DWORD __fastcall Sub_006074E0(BYTE* self, void* _edx, void** a) {
    BYTE* p = self + 0x44;
    if (!*reinterpret_cast<DWORD*>(p)) return Sub_0062fa70(a, reinterpret_cast<void*>(0x16895fc));
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(a))[22])(a, reinterpret_cast<_HP006074E0*>(p)->Sub_0062fad0(a));
}

// ----------------------------------------------------------------------------
// Address: 0x00607560 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct ObjAC { void* vftable[0x30]; };
struct Sub44 {
    int m0;
    int __thiscall fn_62fad0(ObjAC* o);
};
struct Cls607560 {
    unsigned char pad[0x44];
    Sub44 m44;
    unsigned char pad2[0x18];
    unsigned int m60;
    void __thiscall fn_607560(ObjAC* o);
};
void __thiscall Cls607560::fn_607560(ObjAC* o) {
    int r = -1;
    if (m44.m0) r = m44.fn_62fad0(o);
    typedef void (__thiscall *FnAC)(ObjAC*, int, int);
    ((FnAC)(*(void***)o)[0xac / 4])(o, m60 & 1, r);
}

// ----------------------------------------------------------------------------
// Address: 0x006075F0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_62fa70(void* o, void* str);
struct Obj114 { void* vftable[0x4a]; };
struct Sub44 {
    int m0;
    int __thiscall fn_62fad0(Obj114* o);
};
struct Cls6075F0 {
    unsigned char pad[0x44];
    Sub44 m44;
    unsigned char pad2[0x18];
    unsigned char b60;
    void __thiscall fn_6075f0(Obj114* o);
};
void __thiscall Cls6075F0::fn_6075f0(Obj114* o) {
    if (!m44.m0) {
        fn_62fa70(o, (void*)0x1689660);
        return;
    }
    int r = m44.fn_62fad0(o);
    typedef void (__thiscall *Fn114)(Obj114*, int, int);
    ((Fn114)(*(void***)o)[0x114 / 4])(o, (int)b60, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00607740 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607740(void* p); };
void _H::Sub_00607740(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x7c / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607760 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607760(void* p); };
void _H::Sub_00607760(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x80 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607780 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607780(void* p); };
void _H::Sub_00607780(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x84 / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607920 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00607920() { return 23631720; }

// ----------------------------------------------------------------------------
// Address: 0x00607930 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607930(void* obj); };
void _H::Sub_00607930(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x130 / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00607950 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00607950 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00607950 {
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
    virtual void v77(int, int);
};
struct _H00607950 {
    BYTE pad0[0x44];
    _M60_00607950 m1;
    BYTE pad1[0x18];
    _M60_00607950 m2;
    void __thiscall Sub_00607950(_A60_00607950* a);
};
void __thiscall _H00607950::Sub_00607950(_A60_00607950* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689808); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x16897b0); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v77(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x006079C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_006079C0(void* obj); };
void _H::Sub_006079C0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x138 / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x006079E0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_006079E0(void* p); };
void _H::Sub_006079E0(void* p) { (*reinterpret_cast<void(__thiscall***)(void*)>(p))[0x13c / 4](p); }

// ----------------------------------------------------------------------------
// Address: 0x00607BC0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607BC0(void* obj); };
void _H::Sub_00607BC0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x14c / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00607BE0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00607BE0(void* obj); };
void _H::Sub_00607BE0(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x150 / 4])(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00607C00 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_00607C00 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void Target(); };
struct Wrap_00607C00 { void Sub_00607C00(Iface_00607C00* p); };
void Wrap_00607C00::Sub_00607C00(Iface_00607C00* p) { p->Target(); }

// ----------------------------------------------------------------------------
// Address: 0x00607C20 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct ObjB0 { void* vftable[0x60]; };
struct Sub48 {
    int m0;
    int __thiscall fn_62fad0(ObjB0* o);
};
struct Cls607C20 {
    unsigned char pad[0x44];
    unsigned char b44;
    unsigned char pad2[3];
    Sub48 m48;
    int __thiscall fn_607c20(ObjB0* o);
};
int __thiscall Cls607C20::fn_607c20(ObjB0* o) {
    int idx;
    if (m48.m0) {
        idx = m48.fn_62fad0(o);
    } else {
        typedef int (__thiscall *FnB0)(ObjB0*, int);
        idx = ((FnB0)(*(void***)o)[0xb0 / 4])(o, 0);
    }
    if (idx == -1) return -1;
    typedef int (__thiscall *Fn16C)(ObjB0*, int, int);
    return ((Fn16C)(*(void***)o)[0x16c / 4])(o, idx, (int)b44);
}

// ----------------------------------------------------------------------------
// Address: 0x00607CA0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fad0();

struct _H607CA0 { DWORD Sub_0062fad0(void*); };
void __fastcall Sub_00607CA0(void* self, void* _edx, void* a1) {
    BYTE* p = reinterpret_cast<BYTE*>(self) + 0x44;
    if (*reinterpret_cast<DWORD*>(p) == 0) {
        (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[8 / 4](a1, 0x16899c4);
    } else {
        DWORD x = reinterpret_cast<_H607CA0*>(p)->Sub_0062fad0(a1);
        (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(a1))[0x15c / 4](a1, x);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00607EA0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00607EA0 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00607EA0 {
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
    virtual void v62(int, int);
};
struct _H00607EA0 {
    BYTE pad0[0x44];
    _M60_00607EA0 m1;
    BYTE pad1[0x18];
    _M60_00607EA0 m2;
    void __thiscall Sub_00607ea0(_A60_00607EA0* a);
};
void __thiscall _H00607EA0::Sub_00607ea0(_A60_00607EA0* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689b34); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1689b0c); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v62(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00607F10 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70();
extern int __cdecl Sub_0062fad0();

void __cdecl Sub_0062fa70(void*, int);
struct _M60_00607F10 { int val; int __thiscall Sub_0062fad0(void*); };
struct _A60_00607F10 {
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
    virtual void v61(int, int);
};
struct _H00607F10 {
    BYTE pad0[0x44];
    _M60_00607F10 m1;
    BYTE pad1[0x18];
    _M60_00607F10 m2;
    void __thiscall Sub_00607f10(_A60_00607F10* a);
};
void __thiscall _H00607F10::Sub_00607f10(_A60_00607F10* a) {
    if (!m1.val) { Sub_0062fa70(a, 0x1689b84); return; }
    if (!m2.val) { Sub_0062fa70(a, 0x1689b5c); return; }
    int r1 = m1.Sub_0062fad0(a);
    int r2 = m2.Sub_0062fad0(a);
    a->v61(r1, r2);
}

// ----------------------------------------------------------------------------
// Address: 0x00608040 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_62fa70(void* obj, void* str);
struct ObjFC { void* vftable[0x45]; };
struct Sub44 {
    int m0;
    int __thiscall fn_62fad0(ObjFC* obj);
};
struct Cls608040 {
    unsigned char pad[0x44];
    Sub44 m44;
    void __thiscall fn_608040(ObjFC* obj);
};
void __thiscall Cls608040::fn_608040(ObjFC* obj) {
    if (!m44.m0) {
        fn_62fa70(obj, (void*)0x1689c7c);
    } else {
        int r = m44.fn_62fad0(obj);
        typedef void (__thiscall *FnFC)(ObjFC*, int);
        ((FnFC)(*(void***)obj)[0xfc / 4])(obj, r);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00608F90 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub608 {
    int ptr;
    char pad[0x18];
    int __thiscall fn_62fad0(void* a);
};
struct Cls608F90 {
    char pad[0x44];
    Sub608 m44;
    Sub608 m60;
    void __thiscall Sub_00608F90(void* a);
};
void __thiscall Cls608F90::Sub_00608F90(void* a) {
    typedef void (__thiscall *Fn8)(void*, const wchar_t*);
    typedef void (__thiscall *Fn17c)(void*, int, int);
    if (!m44.ptr) {
        ((Fn8)(*(void***)a)[8 / 4])(a, (const wchar_t*)0x01689EEC);
        return;
    }
    if (!m60.ptr) {
        ((Fn8)(*(void***)a)[8 / 4])(a, (const wchar_t*)0x01689EB0);
        return;
    }
    int x = m44.fn_62fad0(a);
    int y = m60.fn_62fad0(a);
    ((Fn17c)(*(void***)a)[0x17c / 4])(a, x, y);
}

