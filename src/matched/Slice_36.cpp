// Auto-exported verified 100% MSVC 2010 matches for Slice_36 (139 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00B19260 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad0[0xf8];
    float ff8;
    char pad1[0x108 - 0xfc];
    float f108, f10c;
    void __thiscall Target(float a1);
};
void __thiscall S::Target(float a1) {
    float s = ff8 * a1;
    f108 *= s;
    f10c *= s;
}

// ----------------------------------------------------------------------------
// Address: 0x00B195E0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b19340();

int __cdecl Sub_00b19340(int, int); int __stdcall Sub_00b195e0(int a, int b) { return Sub_00b19340(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00B19710 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B19710 { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); virtual void v4(int); virtual void v5(int); virtual void v6(int); virtual void v7(int); virtual void v8(int); virtual void v9(int); virtual void v10(int); virtual void v11(int); virtual void v12(int); virtual void v13(int); virtual void v14(int); virtual void v15(int); virtual void v16(int); virtual void v17(int); virtual void v18(int); virtual void v19(int); virtual void v20(int); virtual void v21(int); virtual void v22(int); virtual void v23(int); virtual void v24(int); virtual void v25(int); virtual void v26(int); virtual void v27(int); virtual void v28(int); virtual void v29(int); virtual void v30(int); virtual void v31(int); virtual void v32(int); virtual void v33(int); virtual void v34(int); virtual void v35(int); virtual void v36(int); virtual void v37(int); virtual void v38(int); virtual void v39(int); virtual void v40(int); virtual void v41(int); virtual void v42(int); virtual void v43(int); virtual void v44(int); virtual void v45(int); virtual void v46(int); virtual void v47(int); virtual void v48(int); virtual void v49(int); virtual void v50(int); virtual void v51(int); virtual void v52(int); virtual void v53(int); virtual void v54(int); virtual void v55(int); virtual void v56(int); virtual void v57(int); virtual void v58(int); virtual void v59(int); virtual void v60(int); virtual void v61(int); virtual void v62(int); virtual void v63(int); virtual void v64(int); virtual void v65(int); virtual void v66(int); virtual void v67(int); virtual void v68(int); virtual void v69(int); virtual void v70(int); virtual void v71(int); virtual void v72(int); virtual void v73(int); virtual void v74(int); virtual void v75(int); virtual void v76(int); virtual void v77(int); virtual void v78(int); virtual void v79(int); virtual void v80(int); virtual void v81(int); virtual void v82(int); virtual void v83(int); virtual void v84(int); virtual void v85(int); virtual void v86(int); };
struct Sub_00B19710 {
    char pad[0x10];
    V_00B19710* m10;
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_00B19710::f(int a, int b, int c) {
    if (a == 0x33 && m10) m10->v86(b);
}

// ----------------------------------------------------------------------------
// Address: 0x00B19D80 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00B19D80 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B19D80 { void* vtbl; void* Sub_00B19D80(unsigned char flags); };
void* Target_00B19D80::Sub_00B19D80(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17434d0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B19D80*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B19DC0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual int v1(int, int, int); int __thiscall Sub_00b19dc0(int a, int b, int c, int d, int e); }; int __thiscall _H::Sub_00b19dc0(int a, int b, int c, int d, int e) { return v1(a, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x00B19DE0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); void __thiscall Sub_00b19de0(int a, int b); }; void __thiscall _H::Sub_00b19de0(int a, int b) { v3(a); }

// ----------------------------------------------------------------------------
// Address: 0x00B19E00 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00B19E00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B19E00 { void* vtbl; void* Sub_00B19E00(unsigned char flags); };
void* Target_00B19E00::Sub_00B19E00(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17434b0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B19E00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1A620 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B1A620 {
    void* vtbl;
    Target_00B1A620* Sub_00B1A620(char flags);
};

Target_00B1A620* Target_00B1A620::Sub_00B1A620(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B1A620)(void*, void*);
        ((tFree_00B1A620)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1A660 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B1A660 { int val; void Sub_00B1A660(); }; void T_00B1A660::Sub_00B1A660() { val = 26211888; }

// ----------------------------------------------------------------------------
// Address: 0x00B1A6C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B1A6C0 {
    void* vtbl;
    Target_00B1A6C0* Sub_00B1A6C0(char flags);
};

Target_00B1A6C0* Target_00B1A6C0::Sub_00B1A6C0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B1A6C0)(void*, void*);
        ((tFree_00B1A6C0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AA30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b1a9d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B1AA30(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b1a9d0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AA60 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(void*); }; struct _H { int m0; _Item* m4; void* __thiscall Sub_00b1aa60(void* p); }; void* __thiscall _H::Sub_00b1aa60(void* p) { m4->v2(p); return p; }

// ----------------------------------------------------------------------------
// Address: 0x00B1AA80 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void* __thiscall Malloc(unsigned int Count, unsigned int Alignment);
};
struct ObjB1;
struct TargetB1 { int m0; ObjB1* m4; };
struct ObjB1 { void* vft; TargetB1* m4; };
ObjB1* __cdecl fn_b1aa80(TargetB1* t) {
    FMalloc* m = *(FMalloc**)0x19f29a4;
    if (!m) {
        GCreateMalloc();
        m = *(FMalloc**)0x19f29a4;
    }
    ObjB1* p = (ObjB1*)m->Malloc(8, 8);
    if (p) {
        p->vft = (void*)0x17434a8;
    } else {
        p = 0;
    }
    p->m4 = t;
    t->m4 = p;
    return p;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AAD0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00B1AAD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B1AAD0 { void* vtbl; void* Sub_00B1AAD0(unsigned char flags); };
void* Target_00B1AAD0::Sub_00B1AAD0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x18ff630);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B1AAD0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AB10 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B1AB10 {
    void* vtbl;
    Target_00B1AB10* Sub_00B1AB10(char flags);
};

Target_00B1AB10* Target_00B1AB10::Sub_00B1AB10(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B1AB10)(void*, void*);
        ((tFree_00B1AB10)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AD10 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B1AD10 { virtual void v0(); virtual void v1(); virtual void v2(int, int, int); };
void __stdcall Sub_00B1AD10(int a, int b) {
    V_00B1AD10* p = *(V_00B1AD10**)0x019F29A4;
    if (!p) {
        Init_004050f0();
        p = *(V_00B1AD10**)0x019F29A4;
    }
    p->v2(a, b, 8);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AEB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B1AEB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1743550;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AED0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B1AED0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1743698;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AEF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B1AEF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17437e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1AF10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B1AF10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1743928;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1B230 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner_B1B { int f8, fC, f10, f14, f18, f1C; };
struct Obj_B1B {
    int f0, f4;
    Inner_B1B f8;
    __declspec(noinline) void __thiscall Sub_00B1B230(Obj_B1B* out);
};
__declspec(noinline) void __thiscall Obj_B1B::Sub_00B1B230(Obj_B1B* out) {
    if (out->f8.f8 != f8.f8) {
        out->f4 = f4;
        out->f8 = f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1B320 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
int __fastcall Sub_00B1B320(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A999F8) == 0) {
        int res = Sub_00647ea0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A999F8) = res;
        Sub_006377b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A999F8);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1B360 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H006319e0 { void __thiscall Fn_006319e0(); };
extern unsigned int __cdecl Fn_00abd270(void* out, void* in);
class BufType { int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11; };
void __fastcall Sub_00B1B360(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    reinterpret_cast<H006319e0*>(this_ptr)->Fn_006319e0();
    if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(s) + 0x21c) & 1) != 0 && *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x228) != 0) {
        BufType buf;
        unsigned int r = Fn_00abd270(&buf, s + 0x90);
        char* obj = *reinterpret_cast<char* volatile*>(reinterpret_cast<BYTE*>(s) + 0x228);
        char* q = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(obj) + 4);
        void** vtbl = *reinterpret_cast<void***>(q);
        reinterpret_cast<void (__thiscall *)(void*, unsigned int)>(vtbl[3])(q, r);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1BDB0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float g_Dword_019c2e80;
void __stdcall Sub_00B1BDB0(float a1) {
    *reinterpret_cast<float*>(&g_Dword_019c2e80) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1BDD0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner_B1BB { int f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C; };
struct Obj_B1BB {
    int f0, f4;
    Inner_B1BB f8;
    __declspec(noinline) void __thiscall Sub_00B1BDD0(Obj_B1BB* out);
};
__declspec(noinline) void __thiscall Obj_B1BB::Sub_00B1BDD0(Obj_B1BB* out) {
    if (out->f8.f8 != f8.f8) {
        out->f4 = f4;
        out->f8 = f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1BF60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aae534;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00B1BF60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aae534, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1BFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aae544;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00B1BFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aae544, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1C030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aae554;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006da030(...);
extern int __cdecl Sub_006eb840(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B1C030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_006da030(L"Engine"));
        Sub_006eb840();
    }
    Sub_00453830(g_Dword_1a9fedc, g_Dword_1aae554, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1C090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aae558;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_00B1C090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aae558, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1D310 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B1AB10 {
    void* vtbl;
    Target_00B1AB10* Init_004050f0(char flags);
};

Target_00B1AB10* Target_00B1AB10::Init_004050f0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B1AB10)(void*, void*);
        ((tFree_00B1AB10)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1D750 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddaa0(...);
extern int __cdecl Sub_009e2e10(...);
extern int g_GlobalObj_01aad8e0;

int __cdecl Sub_00B1D750(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad8e0 == 0) {
            g_GlobalObj_01aad8e0 = Sub_009ddaa0(L"Engine");
            Sub_009e2e10();
            if (g_GlobalObj_01aad8e0 == 0) {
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
            if (local_8 == g_GlobalObj_01aad8e0) {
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
// Address: 0x00B1D7B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B1D7B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1744078;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1D820 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_00B1D820 { unsigned short a; unsigned short b; };
struct Obj_00B1D820 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109();

    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
extern Obj_00B1D820* g_Dword_1a942b0;
struct Target_00B1D820 {
    static void __cdecl Sub_00B1D820(void* p1, Pair_00B1D820* p, void* p3, int p4);
};
void __cdecl Target_00B1D820::Sub_00B1D820(void* p1, Pair_00B1D820* p, void* p3, int p4) {
    int offset = p4 << 4;
    int n = (int)p->b - offset;
    if (n >= 0xc) n = 0xc;
    if (n <= 0) return;
    g_Dword_1a942b0->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1D870 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_00B1D870 { unsigned short a; unsigned short b; };
struct Obj_00B1D870 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110();

    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
extern Obj_00B1D870* g_Dword_1a942b0;
struct Target_00B1D870 {
    static void __cdecl Sub_00B1D870(void* p1, Pair_00B1D870* p, void* p3, int p4);
};
void __cdecl Target_00B1D870::Sub_00B1D870(void* p1, Pair_00B1D870* p, void* p3, int p4) {
    int offset = p4 << 4;
    int n = (int)p->b - offset;
    if (n >= 0xc) n = 0xc;
    if (n <= 0) return;
    g_Dword_1a942b0->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1E990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae4f0;
extern void* g_Dword_1aae4fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b1af30(...);
extern int __cdecl Sub_b18730(...);
extern int __cdecl Sub_453830(...);
void Sub_00B1E990() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae4f0) {
        g_Dword_1aae4f0 = reinterpret_cast<void*>(Sub_b1af30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b18730();
    }
    Sub_453830(g_Dword_1aae4f0, g_Dword_1aae4fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B1EB80 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S56 { int d[14]; };
struct Sub_00B1EB80 {
    int m0;
    int m4;
    S56 s;
    void __thiscall f(Sub_00B1EB80* a);
};
void __thiscall Sub_00B1EB80::f(Sub_00B1EB80* a) {
    if (a->s.d[0] != s.d[0]) {
        a->m4 = m4;
        a->s = s;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B1EDA0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFB { void* vtbl; };
extern FFB* (*g_Fn_019dfc7c)();
struct Obj_00B1EDA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Method(void* p); };
struct Target_00B1EDA0 { void* vtbl; void* Sub_00B1EDA0(unsigned char flags); };
void* Target_00B1EDA0::Sub_00B1EDA0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x174405c);
    if (flags & 1) {
        Obj_00B1EDA0* o = reinterpret_cast<Obj_00B1EDA0*>(g_Fn_019dfc7c());
        o->Method(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B1FDB0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct SubB1FDB0 {
    int a, b, c;
    SubB1FDB0(void*);
    ~SubB1FDB0();
};
struct M1F8 {
    unsigned char pad[0x218];
    float m218;
    float m21c;
};
struct SB1FDB0 {
    unsigned char pad[0x1d4];
    float m1d4;
    unsigned char pad2[0xc];
    float m1e4;
    unsigned char pad3[0x10];
    M1F8* m1f8;
    void __thiscall fn_00B1FDB0(int);
};
void __thiscall SB1FDB0::fn_00B1FDB0(int) {
    if (m1f8) {
        SubB1FDB0 lock(m1f8);
        m1f8->m21c = m1d4;
        m1f8->m218 = m1e4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B20790 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b1ff40();

struct _H00B20790 { void __thiscall Sub_00b1ff40(float); void __thiscall Sub_00b20790(float a); };
void __thiscall _H00B20790::Sub_00b20790(float a) { Sub_00b1ff40(a); }

// ----------------------------------------------------------------------------
// Address: 0x00B22920 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b22880(...);

struct Dispatcher_00B22920 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B22920 {
    void Sub_b22880();
    void* Sub_00B22920(unsigned char flags);
};
void* Target_00B22920::Sub_00B22920(unsigned char flags) {
    Sub_b22880();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B22920*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B257C0 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemB257C0 { int a, b; };
struct ArgB257C0 {
    unsigned char pad[0x30];
    int m30;
    int __thiscall fn_62fa50(int);
};
struct SB257C0 {
    unsigned char pad[0x4c];
    ElemB257C0* Data;
    int Num;
    int __thiscall fn_b256b0(int);
    int __thiscall fn_00B257C0(ArgB257C0* arg);
};
int __thiscall SB257C0::fn_00B257C0(ArgB257C0* arg) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        if (Data[i].a >= arg->m30) return 0;
    }
    return fn_b256b0(arg->fn_62fa50(3));
}

// ----------------------------------------------------------------------------
// Address: 0x00B25840 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054E980(...);
extern int __cdecl Sub_00661CD0(...);
extern int __cdecl Sub_00B23020(...);

struct T_00B25840 {
    char pad[0x10];
    unsigned char flags;
    char pad2[0x23];
    int field34;
    void Sub_00661CD0();
};
struct H2_00B25840 {
    void Sub_0054E980(T_00B25840* p, int x);
};
struct S_00B25840 {
    void Sub_00B23020(int* tmp, int a2, int a3, int a4);
    char pad[0x18];
    H2_00B25840 h2;
    void Sub_00B25840(T_00B25840* p, int a2, int a3, int a4);
};
void S_00B25840::Sub_00B25840(T_00B25840* p, int a2, int a3, int a4) {
    if ((p->flags & 1) == 0) {
        p->Sub_00661CD0();
    }
    int tmp = p->field34;
    Sub_00B23020(&tmp, a2, a3, a4);
    h2.Sub_0054E980(p, a4 + 0x138);
}

// ----------------------------------------------------------------------------
// Address: 0x00B27B80 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b270c0();

int __stdcall Sub_00b270c0(int, int); int __stdcall Sub_00b27b80(int a) { return Sub_00b270c0(a, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00B29120 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00B29120(void* this_ptr, void* _edx)
{
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    *reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x88) = 0;
    if (*reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x8C) != 0)
    {
        void* edi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x84);
        *reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x8C) = 0;
        if (edi != 0)
        {
            void** g_malloc = *reinterpret_cast<void***>(0x019F29A4);
            if (!g_malloc)
            {
                Init_004050f0();
                g_malloc = *reinterpret_cast<void***>(0x019F29A4);
            }
            typedef void* (__thiscall *ReallocType)(void*, void*, unsigned int, unsigned int);
            *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x84) = reinterpret_cast<ReallocType>((*reinterpret_cast<void***>(g_malloc))[2])(g_malloc, edi, 0, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B29890 | Size: 130 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD __cdecl Sub_00661be0(DWORD, DWORD);
extern DWORD __cdecl Sub_00b28290(DWORD, DWORD);

DWORD __cdecl Sub_00b29890(DWORD a1, DWORD a2) {
    Sub_00661be0(a1, a2);
    Sub_00661be0(a1, a2 + 4);
    Sub_00661be0(a1, a2 + 8);
    Sub_00661be0(a1, a2 + 0xC);
    Sub_00661be0(a1, a2 + 0x10);
    Sub_00661be0(a1, a2 + 0x14);
    Sub_00b28290(a1, a2 + 0x28);
    Sub_00b28290(a1, a2 + 0x34);
    Sub_00b28290(a1, a2 + 0x40);
    Sub_00661be0(a1, a2 + 0x20);
    Sub_00661be0(a1, a2 + 0x24);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B1D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2B0C0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2B1D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2B0C0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x288);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B2A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2b230(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2B2A0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2b230(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1C0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B440 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

int __fastcall Sub_00B2B440(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1745548;
    p[0x3C / 4] = 0x1745510;
    p[0x40 / 4] = 0x1745508;
    p[0x44 / 4] = 0x17454e4;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2B4B0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2B550(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2B4B0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1f4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2B5B0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2B620(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2B5B0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1F8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B6F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2B680(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2B6F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2B680(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x278);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2B890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2b820(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2B890(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2b820(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x200);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BB00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b2ba90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2BB00(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b2ba90(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x270);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BBD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b2bb30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00B2BBD0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00b2bb30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1dc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BCA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2bc30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2BCA0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2bc30(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1E4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2BCD0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2BD70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2BCD0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1F8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2bdd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2BE40(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2bdd0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1FC);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2BFE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2bf70(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2BFE0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2bf70(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1F8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2C300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B2C2A0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B2C300(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B2C2A0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x280);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2C3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b2c340(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B2C3A0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b2c340(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x290);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B2C480 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2c3d0(...);
struct Dispatcher_00B2C480 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};

struct Target_00B2C480 {
    void* Sub_00B2C480(unsigned char flags);
};

void* Target_00B2C480::Sub_00B2C480(unsigned char flags) {
    Sub_00b2c3d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B2C480*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D6B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_00B2D6B0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D6B0(Target_00B2D6B0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x1744be8;
        a1->f_3c = 0x1744bb4;
        a1->f_40 = 0x1744bac;
        a1->f_44 = 0x1744b88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D6E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_00B2D6E0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D6E0(Target_00B2D6E0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x1745098;
        a1->f_3c = 0x1745060;
        a1->f_40 = 0x1745058;
        a1->f_44 = 0x1745034;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D710 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B2B440(void* this_ptr);
}

void __cdecl Sub_00B2D710(void* a1) {
    if (a1 != 0) {
        Sub_00B2B440(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D730 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D730 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D730(Target_00B2D730* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x17459f8;
        a1->f_3c = 0x17459c0;
        a1->f_40 = 0x17459b8;
        a1->f_44 = 0x1745994;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D760 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D760 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D760(Target_00B2D760* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1745ea8;
        a1->f_3c = 0x1745e70;
        a1->f_40 = 0x1745e68;
        a1->f_44 = 0x1745e44;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D790 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D790 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D790(Target_00B2D790* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1746358;
        a1->f_3c = 0x1746320;
        a1->f_40 = 0x1746318;
        a1->f_44 = 0x17462f4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D7C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D7C0 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D7C0(Target_00B2D7C0* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1746808;
        a1->f_3c = 0x17467d0;
        a1->f_40 = 0x17467c8;
        a1->f_44 = 0x17467a4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D7F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D7F0 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D7F0(Target_00B2D7F0* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1746cb8;
        a1->f_3c = 0x1746c80;
        a1->f_40 = 0x1746c78;
        a1->f_44 = 0x1746c54;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D820 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D820 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D820(Target_00B2D820* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1747168;
        a1->f_3c = 0x1747130;
        a1->f_40 = 0x1747128;
        a1->f_44 = 0x1747104;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D850 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D850 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D850(Target_00B2D850* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1747618;
        a1->f_3c = 0x17475e0;
        a1->f_40 = 0x17475d8;
        a1->f_44 = 0x17475b4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D880 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D880 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D880(Target_00B2D880* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1747ac8;
        a1->f_3c = 0x1747a90;
        a1->f_40 = 0x1747a88;
        a1->f_44 = 0x1747a64;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D8B0 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D8B0(Target_00B2D8B0* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1747f78;
        a1->f_3c = 0x1747f40;
        a1->f_40 = 0x1747f38;
        a1->f_44 = 0x1747f14;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D8E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D8E0 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D8E0(Target_00B2D8E0* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1748428;
        a1->f_3c = 0x17483f0;
        a1->f_40 = 0x17483e8;
        a1->f_44 = 0x17483c4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D910 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D910 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D910(Target_00B2D910* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x17488d8;
        a1->f_3c = 0x17488a0;
        a1->f_40 = 0x1748898;
        a1->f_44 = 0x1748874;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D940 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D940 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D940(Target_00B2D940* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1748d88;
        a1->f_3c = 0x1748d50;
        a1->f_40 = 0x1748d48;
        a1->f_44 = 0x1748d24;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D970 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D970 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D970(Target_00B2D970* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x1749238;
        a1->f_3c = 0x1749200;
        a1->f_40 = 0x17491f8;
        a1->f_44 = 0x17491d4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B2D9A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b2b440(...);

struct Target_00B2D9A0 {
    void Sub_b2b440();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B2D9A0(Target_00B2D9A0* a1) {
    if (a1) {
        a1->Sub_b2b440();
        a1->vtbl = 0x17496e8;
        a1->f_3c = 0x17496b0;
        a1->f_40 = 0x17496a8;
        a1->f_44 = 0x1749684;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B30E50 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B2D330(...);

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
    void Sub_00B2D330();
    UBOOL Sub_00B30E50(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00B30E50(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00B2D330();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00B31BA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae500;
extern void* g_Dword_1aae504;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2dac0(...);
extern int __cdecl Sub_b1b2c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31BA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae500) {
        g_Dword_1aae500 = reinterpret_cast<void*>(Sub_b2dac0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1b2c0();
    }
    Sub_453830(g_Dword_1aae500, g_Dword_1aae504, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae500;
extern void* g_Dword_1aae508;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2dac0(...);
extern int __cdecl Sub_b1b2c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31C00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae500) {
        g_Dword_1aae500 = reinterpret_cast<void*>(Sub_b2dac0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1b2c0();
    }
    Sub_453830(g_Dword_1aae500, g_Dword_1aae508, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae500;
extern void* g_Dword_1aae50c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2dac0(...);
extern int __cdecl Sub_b1b2c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31C60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae500) {
        g_Dword_1aae500 = reinterpret_cast<void*>(Sub_b2dac0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1b2c0();
    }
    Sub_453830(g_Dword_1aae500, g_Dword_1aae50c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31CC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2dac0(...);
extern int __cdecl Sub_00b1b2c0(...);
int __fastcall Sub_00B31CC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE500) == 0) {
        int res = Sub_00b2dac0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE500) = res;
        Sub_00b1b2c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE500);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae500;
extern void* g_Dword_1aae510;
extern void* g_Dword_1aae534;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b2dac0(...);
extern int __cdecl Sub_00b1b2c0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B31D00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae500) {
        g_Dword_1aae500 = reinterpret_cast<void*>(Sub_00b2dac0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00b1b2c0();
    }
    Sub_00453830(g_Dword_1aae500, g_Dword_1aae510, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae514;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b2e480(...);
extern int __cdecl Sub_00b1bf60(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B31D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_00b2e480(L"Engine"));
        Sub_00b1bf60();
    }
    Sub_00453830(g_Dword_1aae534, g_Dword_1aae514, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae518;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31DC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae518, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae51c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31E20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae51c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31E80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae524;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31E80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae524, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31EE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae52c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31EE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae52c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31F40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae538;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31F40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae538, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31FA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e480(...);
extern int __cdecl Sub_00b1bf60(...);
int __fastcall Sub_00B31FA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE534) == 0) {
        int res = Sub_00b2e480(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE534) = res;
        Sub_00b1bf60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE534);
}

// ----------------------------------------------------------------------------
// Address: 0x00B31FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae53c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B31FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae53c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B32040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae534;
extern void* g_Dword_1aae548;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e480(...);
extern int __cdecl Sub_b1bf60(...);
extern int __cdecl Sub_453830(...);
void Sub_00B32040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae534) {
        g_Dword_1aae534 = reinterpret_cast<void*>(Sub_b2e480(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1bf60();
    }
    Sub_453830(g_Dword_1aae534, g_Dword_1aae548, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B32F40 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_b2a8e0(int a);
    int __thiscall fn_b30e50(int a, int b);
    void __thiscall Sub_00B32F40(int a);
};
void __thiscall ClsT::Sub_00B32F40(int a) {
    fn_b2a8e0(a);
    if (!fn_b30e50(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B337B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b33690(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B337B0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b33690(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1D0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae538;
extern void* g_Dword_1aae520;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e540(...);
extern int __cdecl Sub_b31f40(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33920() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae538) {
        g_Dword_1aae538 = reinterpret_cast<void*>(Sub_b2e540(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b31f40();
    }
    Sub_453830(g_Dword_1aae538, g_Dword_1aae520, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33980 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e540(...);
extern int __cdecl Sub_00b31f40(...);
int __fastcall Sub_00B33980(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE538) == 0) {
        int res = Sub_00b2e540(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE538) = res;
        Sub_00b31f40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE538);
}

// ----------------------------------------------------------------------------
// Address: 0x00B339C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae52c;
extern void* g_Dword_1aae528;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e300(...);
extern int __cdecl Sub_b31ee0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B339C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae52c) {
        g_Dword_1aae52c = reinterpret_cast<void*>(Sub_b2e300(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b31ee0();
    }
    Sub_453830(g_Dword_1aae52c, g_Dword_1aae528, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33A20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e300(...);
extern int __cdecl Sub_00b31ee0(...);
int __fastcall Sub_00B33A20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE52C) == 0) {
        int res = Sub_00b2e300(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE52C) = res;
        Sub_00b31ee0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE52C);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33A60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae524;
extern void* g_Dword_1aae530;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e180(...);
extern int __cdecl Sub_b31e80(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33A60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae524) {
        g_Dword_1aae524 = reinterpret_cast<void*>(Sub_b2e180(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b31e80();
    }
    Sub_453830(g_Dword_1aae524, g_Dword_1aae530, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33AC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e180(...);
extern int __cdecl Sub_00b31e80(...);
int __fastcall Sub_00B33AC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE524) == 0) {
        int res = Sub_00b2e180(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE524) = res;
        Sub_00b31e80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE524);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33B00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae53c;
extern void* g_Dword_1aae540;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e600(...);
extern int __cdecl Sub_b31fe0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33B00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae53c) {
        g_Dword_1aae53c = reinterpret_cast<void*>(Sub_b2e600(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b31fe0();
    }
    Sub_453830(g_Dword_1aae53c, g_Dword_1aae540, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33B60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e600(...);
extern int __cdecl Sub_00b31fe0(...);
int __fastcall Sub_00B33B60(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE53C) == 0) {
        int res = Sub_00b2e600(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE53C) = res;
        Sub_00b31fe0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE53C);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33BA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae548;
extern void* g_Dword_1aae54c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e840(...);
extern int __cdecl Sub_b32040(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33BA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae548) {
        g_Dword_1aae548 = reinterpret_cast<void*>(Sub_b2e840(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b32040();
    }
    Sub_453830(g_Dword_1aae548, g_Dword_1aae54c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33C00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b2e840(...);
extern int __cdecl Sub_00b32040(...);
int __fastcall Sub_00B33C00(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE548) == 0) {
        int res = Sub_00b2e840(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE548) = res;
        Sub_00b32040();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE548);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae548;
extern void* g_Dword_1aae550;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b2e840(...);
extern int __cdecl Sub_b32040(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33C40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae548) {
        g_Dword_1aae548 = reinterpret_cast<void*>(Sub_b2e840(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b32040();
    }
    Sub_453830(g_Dword_1aae548, g_Dword_1aae550, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae570;
extern void* g_Dword_1aae560;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b32b10(...);
extern int __cdecl Sub_b1c720(...);
extern int __cdecl Sub_453830(...);
void Sub_00B33CA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae570) {
        g_Dword_1aae570 = reinterpret_cast<void*>(Sub_b32b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1c720();
    }
    Sub_453830(g_Dword_1aae570, g_Dword_1aae560, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33D00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b32b10(...);
extern int __cdecl Sub_00b1c720(...);
int __fastcall Sub_00B33D00(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE570) == 0) {
        int res = Sub_00b32b10(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE570) = res;
        Sub_00b1c720();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE570);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33D40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
extern int __cdecl Sub_00b32b10(...);
extern int __cdecl Sub_00b1c720(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B33D40() {
    if (*reinterpret_cast<int*>(0x1aad468) == 0) {
        int eax = Sub_00990b10(L"Engine");
        *reinterpret_cast<int*>(0x1aad468) = eax;
        Sub_00970510();
    }

    int esi = *reinterpret_cast<int*>(0x1aad468);

    if (*reinterpret_cast<int*>(0x1aae570) == 0) {
        int eax = Sub_00b32b10(L"Engine");
        *reinterpret_cast<int*>(0x1aae570) = eax;
        Sub_00b1c720();
    }

    int eax = *reinterpret_cast<int*>(0x1aae56c);
    int ecx = *reinterpret_cast<int*>(0x1aae570);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B33DA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00990b10(...);
extern int __cdecl Sub_00970510(...);
extern int __cdecl Sub_00b32b10(...);
extern int __cdecl Sub_00b1c720(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B33DA0() {
    if (*reinterpret_cast<int*>(0x1AAD468) == 0) {
        int eax = Sub_00990b10(L"Engine");
        *reinterpret_cast<int*>(0x1AAD468) = eax;
        Sub_00970510();
    }

    int esi = *reinterpret_cast<int*>(0x1AAD468);

    if (*reinterpret_cast<int*>(0x1AAE570) == 0) {
        int eax = Sub_00b32b10(L"Engine");
        *reinterpret_cast<int*>(0x1AAE570) = eax;
        Sub_00b1c720();
    }

    int eax = *reinterpret_cast<int*>(0x1AAE574);
    int ecx = *reinterpret_cast<int*>(0x1AAE570);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B39D60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B37250(void* this_ptr);
}

void __cdecl Sub_00B39D60(void* a1) {
    if (a1 != 0) {
        Sub_00B37250(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B39D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b39c40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B39D80(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b39c40(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xE4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B39E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b39db0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B39E10(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b39db0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x17c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B39F80 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B394c0(void* this_ptr);
}

void __cdecl Sub_00B39F80(void* a1) {
    if (a1 != 0) {
        Sub_00B394c0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B39FA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b39e40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B39FA0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b39e40(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x174);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B3A060 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b39fd0(...);

struct Dispatcher_00B3A060 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B3A060 {
    void Sub_b39fd0();
    void* Sub_00B3A060(unsigned char flags);
};
void* Target_00B3A060::Sub_00B3A060(unsigned char flags) {
    Sub_b39fd0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B3A060*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B3B330 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B3B330 {
    unsigned char pad[0x290];
    void __fastcall Sub_00B3B330(void* _edx, void* a1);
};

void __fastcall T_00B3B330::Sub_00B3B330(void* _edx, void* a1) {
    extern void __fastcall Sub_00b3af00(void* this_ptr, void* _edx, void* arg1);
    Sub_00b3af00(this, _edx, a1);
    *(DWORD*)((BYTE*)this + 0x28C) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B3C5D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b3c520(...);

struct Dispatcher_00B3C5D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B3C5D0 {
    void Sub_b3c520();
    void* Sub_00B3C5D0(unsigned char flags);
};
void* Target_00B3C5D0::Sub_00B3C5D0(unsigned char flags) {
    Sub_b3c520();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B3C5D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B40EA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00B37250(void* this_ptr);

void __cdecl Sub_00B40EA0(void* a1) {
    if (a1 != 0) {
        Sub_00B37250(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x174C0E0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B413D0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B413D0 {
    unsigned char pad[300];
    void __fastcall Sub_00B413D0(void* _edx, void* a1);
};

void __fastcall T_00B413D0::Sub_00B413D0(void* _edx, void* a1) {
    extern void __fastcall Sub_00b3b350(void* this_ptr, void* edx, void* arg1);
    Sub_00b3b350(this, _edx, a1);
    *(DWORD*)((BYTE*)this + 0x274) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B41410 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B41410 {
    unsigned char pad[0x200];
    void __fastcall Sub_00B41410(void* _edx, void* a1);
};

void __fastcall T_00B41410::Sub_00B41410(void* _edx, void* a1) {
    extern void __fastcall Sub_00b3b350(void* this_ptr, void* _edx, void* arg1);
    Sub_00b3b350(this, _edx, a1);
    *(DWORD*)((BYTE*)this + 0x1FC) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B41430 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B3B350();

struct V_00B41430 { virtual void v0(int); };
struct Sub_00B41430 {
    char pad[0x1e0];
    V_00B41430* m1e0;
    void __thiscall Sub_00B3B350(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00B41430::f(int a) {
    Sub_00B3B350(a);
    if (m1e0) m1e0->v0(1);
    m1e0 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B41460 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B3B350();

struct V_00B41460 { virtual void v0(int); };
struct Sub_00B41460 {
    char pad[0x1f4];
    V_00B41460* m1f4;
    void __thiscall Sub_00B3B350(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00B41460::f(int a) {
    Sub_00B3B350(a);
    if (m1f4) m1f4->v0(1);
    m1f4 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B415A0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B415A0 {
    unsigned char pad[496];
    void __fastcall Sub_00B415A0(void* _edx, void* a1);
};

void __fastcall T_00B415A0::Sub_00B415A0(void* _edx, void* a1) {
    extern void __fastcall Sub_00b3b350(void* this_ptr, void* edx, void* arg1);
    Sub_00b3b350(this, _edx, a1);
    *reinterpret_cast<int*>((char*)this + 0x1F0) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B43F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int __cdecl Sub_00b40d20(...);
extern int __cdecl Sub_00b33ca0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B43F70() {
    if (*reinterpret_cast<int*>(0x1a9febc) == 0) {
        int eax = Sub_006f05b0(L"Engine");
        *reinterpret_cast<int*>(0x1a9febc) = eax;
        Sub_006eb640();
    }

    int esi = *reinterpret_cast<int*>(0x1a9febc);

    if (*reinterpret_cast<int*>(0x1aae560) == 0) {
        int eax = Sub_00b40d20(L"Engine");
        *reinterpret_cast<int*>(0x1aae560) = eax;
        Sub_00b33ca0();
    }

    int eax = *reinterpret_cast<int*>(0x1aae564);
    int ecx = *reinterpret_cast<int*>(0x1aae560);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B43FD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b40d20(...);
extern int __cdecl Sub_00b33ca0(...);
int __fastcall Sub_00B43FD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE560) == 0) {
        int res = Sub_00b40d20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE560) = res;
        Sub_00b33ca0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE560);
}

// ----------------------------------------------------------------------------
// Address: 0x00B487F0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4; int __thiscall Sub_00b487f0(int i); }; int __thiscall _H::Sub_00b487f0(int i) { if (i >= 0 && i < m4) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00B488B0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00B488B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct ObjB_00B488B0 { unsigned char pad[144]; unsigned int field; };
struct ObjA_00B488B0 { unsigned char pad[92]; ObjB_00B488B0* b; };
struct Glob_00B488B0 { unsigned char pad[1176]; ObjA_00B488B0* a; };
extern Glob_00B488B0* g_Dword_1aaa844;
struct Target_00B488B0 {
    void Sub_00B488B0(FFrame_00B488B0& Stack, unsigned int* Result);
};
void Target_00B488B0::Sub_00B488B0(FFrame_00B488B0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    unsigned int value = 0;
    if (g_Dword_1aaa844 != 0 && g_Dword_1aaa844->a != 0) {
        ObjB_00B488B0* b = g_Dword_1aaa844->a->b;
        if (b != 0) value = b->field;
    }
    *Result = value;
}

// ----------------------------------------------------------------------------
// Address: 0x00B489A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae9c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B489A0()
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
    Sub_00453830(iVar1, g_Dword_01aae9c8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B48A60 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B48A60 { virtual void v0(int, int, int); virtual void v1(int, int, int); virtual void v2(int, int, int); virtual void v3(int, int, int); virtual void v4(int, int, int); };
struct Sub_00B48A60 {
    char pad[0x4c];
    int m4c;
    void __thiscall f(int a);
};
void __thiscall Sub_00B48A60::f(int a) {
    m4c = a;
    if (a) {
        V_00B48A60* p = *(V_00B48A60**)0x019DFFA8;
        if (p) p->v4(0x33, a, 0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B48A90 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _M { int d[16]; }; struct _H { int pad[24]; _M m60; _M __thiscall Sub_00b48a90(); }; _M __thiscall _H::Sub_00b48a90() { return m60; }

// ----------------------------------------------------------------------------
// Address: 0x00B48B20 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00B48B20 { virtual int v0(int, int, void*); virtual int v1(int, int, void*); virtual int v2(int, int, void*); virtual int v3(int, int, void*); virtual int v4(int, int, void*); virtual int v5(int, int, void*); virtual int v6(int, int, void*); virtual int v7(int, int, void*); virtual int v8(int, int, void*); virtual int v9(int, int, void*); virtual int v10(int, int, void*); virtual int v11(int, int, void*); virtual int v12(int, int, void*); virtual int v13(int, int, void*); virtual int v14(int, int, void*); virtual int v15(int, int, void*); virtual int v16(int, int, void*); virtual int v17(int, int, void*); virtual int v18(int, int, void*); virtual int v19(int, int, void*); virtual int v20(int, int, void*); virtual int v21(int, int, void*); virtual int v22(int, int, void*); virtual int v23(int, int, void*); virtual int v24(int, int, void*); virtual int v25(int, int, void*); virtual int v26(int, int, void*); virtual int v27(int, int, void*); virtual int v28(int, int, void*); virtual int v29(int, int, void*); virtual int v30(int, int, void*); virtual int v31(int, int, void*); virtual int v32(int, int, void*); virtual int v33(int, int, void*); virtual int v34(int, int, void*); virtual int v35(int, int, void*); virtual int v36(int, int, void*); virtual int v37(int, int, void*); virtual int v38(int, int, void*); virtual int v39(int, int, void*); virtual int v40(int, int, void*); virtual int v41(int, int, void*); virtual int v42(int, int, void*); virtual int v43(int, int, void*); virtual int v44(int, int, void*); virtual int v45(int, int, void*); virtual int v46(int, int, void*); virtual int v47(int, int, void*); virtual int v48(int, int, void*); virtual int v49(int, int, void*); virtual int v50(int, int, void*); virtual int v51(int, int, void*); virtual int v52(int, int, void*); virtual int v53(int, int, void*); virtual int v54(int, int, void*); virtual int v55(int, int, void*); virtual int v56(int, int, void*); virtual int v57(int, int, void*); virtual int v58(int, int, void*); virtual int v59(int, int, void*); virtual int v60(int, int, void*); virtual int v61(int, int, void*); virtual int v62(int, int, void*); virtual int v63(int, int, void*); virtual int v64(int, int, void*); virtual int v65(int, int, void*); virtual int v66(int, int, void*); virtual int v67(int, int, void*); virtual int v68(int, int, void*); virtual int v69(int, int, void*); virtual int v70(int, int, void*); virtual int v71(int, int, void*); virtual int v72(int, int, void*); virtual int v73(int, int, void*); virtual int v74(int, int, void*); };
struct Sub_00B48B20 {
    int __thiscall f(int a, int b);
};
int __thiscall Sub_00B48B20::f(int a, int b) {
    V_00B48B20* p = (V_00B48B20*)((char*)this - 0x48);
    return p->v74(a, b, p) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B49160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00b49100(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_00B49160(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00b49100(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B49290 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B49290 { int val; void Sub_00B49290(); }; void T_00B49290::Sub_00B49290() { val = 24430740; }

// ----------------------------------------------------------------------------
// Address: 0x00B492A0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00B492A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B492A0 { void* vtbl; void* Sub_00B492A0(unsigned char flags); };
void* Target_00B492A0::Sub_00B492A0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x174c894);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B492A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B49330 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_00B49330(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00B49380 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B49380(...);
struct _H8747D0 { DWORD Sub_00B49380(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_00B49380(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_00B49380(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00B493D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B493D0() { return 23536476; }

// ----------------------------------------------------------------------------
// Address: 0x00B494B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aae974;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00B494B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1aae974, core);
}

