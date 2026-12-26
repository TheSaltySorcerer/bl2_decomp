// Auto-exported verified 100% MSVC 2010 matches for Slice_1 (166 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00401030 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401030();

void __stdcall Sub_00401030(char* p, int stride, int count, void (__thiscall *fn)(void*)) {
    for (int i = count - 1; i >= 0; --i) {
        fn(p);
        p += stride;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00401130 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00401130 { int val; void Sub_00401130(); }; void T_00401130::Sub_00401130() { val = 23411768; }

// ----------------------------------------------------------------------------
// Address: 0x004011B0 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004011B0

// ----------------------------------------------------------------------------
// Address: 0x00401360 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00401360(unsigned short a1)
{
    if (a1 == 0x20 || a1 == 9)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00401410 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void v0();
    virtual void v4(unsigned char* p, int n);
    char pad[0x4c - 4];
    int f4c;
    S* __thiscall Target(unsigned char* p, int n);
};
S* __thiscall S::Target(unsigned char* p, int n) {
    if (f4c) {
        for (int i = n - 1; i >= 0; --i) {
            v4(&p[i], 1);
        }
    } else {
        v4(p, n);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00401460 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00401460(int* out) {
    *out = 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00401530 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
tier0.5_stub_synth

// ----------------------------------------------------------------------------
// Address: 0x00401570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
int __cdecl Sub_00401570() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A82BA0);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x01653C4C));
        *g_ptr = eax;
        Sub_004abaf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004015A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004765b0(...);
extern int __cdecl Sub_004540c0(...);
int __cdecl Sub_004015A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ec4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004765b0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_004540c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004015D0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x00401670 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x004016A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int* __stdcall Sub_004016A0(int* out, int a1, int a2, int* src) { *out = *src; return out; }

// ----------------------------------------------------------------------------
// Address: 0x004016C0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A8CA60

// ----------------------------------------------------------------------------
// Address: 0x00401720 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00401750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004764f0(...);
extern int __cdecl Sub_00453ff0(...);
int __cdecl Sub_00401750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ec0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004764f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00453ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00401780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476da0(...);
extern int __cdecl Sub_00477fa0(...);
int __cdecl Sub_00401780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x19f7ea0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00476da0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *g_ptr = eax;
        Sub_00477fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004017F0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_004017F0 { int val; void Sub_004017F0(); }; void T_004017F0::Sub_004017F0() { val = 23415016; }

// ----------------------------------------------------------------------------
// Address: 0x00401870 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00401870(int v, int lo, int hi) { if (v < lo) return lo; if (v >= hi) return hi; return v; }

// ----------------------------------------------------------------------------
// Address: 0x00401890 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00401890(int a, int b) {
    return (a >= b) ? a : b;
}

// ----------------------------------------------------------------------------
// Address: 0x004018B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __cdecl Sub_004018B0(float a, float b) {
    return a >= b ? a : b;
}

// ----------------------------------------------------------------------------
// Address: 0x004018E0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004018E0(int a, int b) {
    return (a <= b) ? a : b;
}

// ----------------------------------------------------------------------------
// Address: 0x00401920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004765b0(...);
extern int __cdecl Sub_004540c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00401920() {
    if (*reinterpret_cast<int*>(0x1A82BA0) == 0) {
        *reinterpret_cast<int*>(0x1A82BA0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int val_1a82ba0 = *reinterpret_cast<int*>(0x1A82BA0);
    if (*reinterpret_cast<int*>(0x19F7EC4) == 0) {
        *reinterpret_cast<int*>(0x19F7EC4) = Sub_004765b0(L"Core");
        Sub_004540c0();
    }
    Sub_00453830(*reinterpret_cast<int*>(0x19F7EC4), *reinterpret_cast<int*>(0x19F299C), val_1a82ba0);
}

// ----------------------------------------------------------------------------
// Address: 0x00401980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004765b0(...);
extern int __cdecl Sub_004540c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00401980() {
    if (*reinterpret_cast<int*>(0x1A82BA0) == 0) {
        *reinterpret_cast<int*>(0x1A82BA0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int val_1a82ba0 = *reinterpret_cast<int*>(0x1A82BA0);
    if (*reinterpret_cast<int*>(0x19F7EC4) == 0) {
        *reinterpret_cast<int*>(0x19F7EC4) = Sub_004765b0(L"Core");
        Sub_004540c0();
    }
    Sub_00453830(*reinterpret_cast<int*>(0x19F7EC4), *reinterpret_cast<int*>(0x19F29A0), val_1a82ba0);
}

// ----------------------------------------------------------------------------
// Address: 0x00401AB0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00401AB0(void** self, void* _edx, float f) { reinterpret_cast<void(__thiscall*)(void*, float, DWORD, DWORD)>(reinterpret_cast<void**>(*self)[86])(self, f, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00401AD0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401AB0

// ----------------------------------------------------------------------------
// Address: 0x00401B10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01051FE0

// ----------------------------------------------------------------------------
// Address: 0x00401B30 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00401B30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(int, float, int, int, int);
    int __thiscall f(int a, float b, int c);
};
int __thiscall Sub_00401B30::f(int a, float b, int c) {
    v87(a, b, 0, c, 0);
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x00401B60 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00401B60(float* a, float* b) {
    a[0] = 0.0f; a[1] = 0.0f; a[2] = 0.0f;
    b[0] = 0.0f; b[1] = 0.0f; b[2] = 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00401BE0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls401BE0 {
    int m0, m4, m8, mc;
    void* m10;
    void* m14;
    int m18, m1c, m20;
    Cls401BE0* __thiscall fn_401be0(int a, int b, int c);
};
Cls401BE0* __thiscall Cls401BE0::fn_401be0(int a, int b, int c) {
    m0 = a;
    m4 = b;
    m8 = c;
    mc = 0;
    m10 = (void*)0x19f2c50;
    m14 = (void*)0x19f29cc;
    m18 = 0;
    m1c = 0;
    m20 = 0;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00401C20 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401BE0

// ----------------------------------------------------------------------------
// Address: 0x00401C90 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00401C90 { unsigned char pad[64]; int val; void Sub_00401C90(); }; void T_00401C90::Sub_00401C90() { val = 1; }

// ----------------------------------------------------------------------------
// Address: 0x00401CA0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00401CA0 { unsigned char pad[64]; int val; void Sub_00401CA0(); }; void T_00401CA0::Sub_00401CA0() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00401DB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void (__stdcall *g_1617134)(void* h);

struct Sub_00401DB0_T {
    char pad0[0x38];
    void* f38;
    char pad1[0x88 - 0x3C];
    void* f88;
};

int __fastcall Sub_00401DB0(void* this_ptr, void* _edx) {
    Sub_00401DB0_T* self = reinterpret_cast<Sub_00401DB0_T*>(this_ptr);
    if (self->f88) {
        g_1617134(self->f88);
    }
    self->f88 = 0;
    return (self->f38 == 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00401E90 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int (__stdcall *g_fn_e90)(int) = 0;
int __stdcall Sub_00401E90(int a) {
    return g_fn_e90(a) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00402210 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual int v15(int); int __thiscall Sub_00402210(int a, int* out); }; int __thiscall _H::Sub_00402210(int a, int* out) { *out = v15(a); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00402400 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_2400)(void*, int, int) = 0;
void* __cdecl Sub_00402400(void* dst, int ch, int n) {
    g_fn_2400(dst, ch, n);
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00402680 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00EEF240

// ----------------------------------------------------------------------------
// Address: 0x00402B80 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00402BE0

// ----------------------------------------------------------------------------
// Address: 0x00402BE0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FArchive {
    virtual void v0();
    virtual void Serialize(void*, int);
    unsigned char pad[0x48];
    int IsByteSwapping;
};
struct B4 { unsigned char b[4]; };
FArchive* __cdecl fn_00402BE0(FArchive* Ar, unsigned char a, B4 b) {
    Ar->Serialize(&a, 1);
    if (Ar->IsByteSwapping) {
        for (int i = 3; i >= 0; --i) {
            Ar->Serialize(&b.b[i], 1);
        }
    } else {
        Ar->Serialize(&b, 4);
    }
    return Ar;
}

// ----------------------------------------------------------------------------
// Address: 0x00403040 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00403040(...);
int __fastcall Sub_00403040(void* this_ptr, void* _edx) {
    Sub_00403040(this_ptr, nullptr, 0x34);
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00403080 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b65c0(void*, const void*, DWORD);
void* __fastcall Sub_00403080(void* self, void* _edx, const void* src) {
    Sub_014b65c0(self, src, 0x34);
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x004030A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004030A0

// ----------------------------------------------------------------------------
// Address: 0x004031B0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b65c0(void*, void*, int);
void __fastcall Sub_004031B0(void* self, void* _edx, void* a1) {
    Sub_014b65c0(self, a1, 0x34);
}

// ----------------------------------------------------------------------------
// Address: 0x00403210 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x008DE880

// ----------------------------------------------------------------------------
// Address: 0x00403550 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(void*,int,int,int,int,int);
extern int __cdecl Sub_00486610();

struct Sub_00403550 {
    void __thiscall f(int a, int b, int c, int d, int e);
};
void __thiscall Sub_00403550::f(int a, int b, int c, int d, int e) {
    Sub_00486610(this, a, b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x00403580 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610();

int __cdecl Sub_00486610(void*, int, int, int); struct _H { int __thiscall Sub_00403580(int a, int b, int c); }; int __thiscall _H::Sub_00403580(int a, int b, int c) { return Sub_00486610(this, a, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x004035D0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004035D0(int a0, int a1, int a2, int a3, int a4, int a5) { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00403650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00403650(void* this_ptr, void* _edx) {
    DWORD* this_ = reinterpret_cast<DWORD*>(this_ptr);
    this_[1] = 1;
    this_[2] = 0;
    this_[3] = 1;
    this_[0] = 0x1653c38;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004036C0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void v0();
    virtual void v4(unsigned char* buf, int bytes);
    char pad[0x14 - 4];
    int f14;
    void __thiscall Target(unsigned char* buf, int bits);
};
void __thiscall S::Target(unsigned char* buf, int bits) {
    v4(buf, (bits + 7) / 8);
    if (f14) {
        buf[bits / 8] &= (1 << (bits & 7)) - 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00403710 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_00401410(void*, int);
int __stdcall Sub_00403710(void* a1, int a2) {
    return Sub_00401410(a1, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00403840 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403840

// ----------------------------------------------------------------------------
// Address: 0x00403860 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403860

// ----------------------------------------------------------------------------
// Address: 0x00403880 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403880

// ----------------------------------------------------------------------------
// Address: 0x004038A0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004038A0

// ----------------------------------------------------------------------------
// Address: 0x004038F0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004038F0

// ----------------------------------------------------------------------------
// Address: 0x00403930 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00403930(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x88
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x28
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00403970 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403970

// ----------------------------------------------------------------------------
// Address: 0x00403990 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403990

// ----------------------------------------------------------------------------
// Address: 0x004039B0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004039B0

// ----------------------------------------------------------------------------
// Address: 0x004039D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004039D0

// ----------------------------------------------------------------------------
// Address: 0x00403A40 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403A40

// ----------------------------------------------------------------------------
// Address: 0x00403A60 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403A60

// ----------------------------------------------------------------------------
// Address: 0x00403BC0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a942b0;
void* __cdecl Sub_00403BC0(void* a1, int a2) {
    volatile int f = 0;
    (*reinterpret_cast<void(__thiscall***)(void*, void*, int)>(g_Dword_01a942b0))[0xc / 4](reinterpret_cast<void*>(g_Dword_01a942b0), a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00403BF0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403C20 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403C50 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403C80 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403CB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403D10 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403D40 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00403D70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a942b0;
void* __cdecl Sub_00403D70(void* a1, int a2, int a3, int a4, int a5) {
    volatile int f = 0;
    (*reinterpret_cast<void(__thiscall***)(void*, void*, int, int, int, int)>(g_Dword_01a942b0))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01a942b0), a1, a2, a3, a4, a5);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00403DB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403D70

// ----------------------------------------------------------------------------
// Address: 0x00403DF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403D70

// ----------------------------------------------------------------------------
// Address: 0x00403E60 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Global58 { void* vftable[0x20]; };
void* __cdecl fn_403e60(void* out, int a, int b, int c, int d, int e, int f) {
    volatile int z = 0;
    Global58* g = *(Global58**)0x1a942b0;
    typedef void (__thiscall *Fn58)(Global58*, void*, int, int, int, int, int, int);
    ((Fn58)(*(void***)g)[0x58 / 4])(g, out, a, b, c, d, e, f);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00403EA0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Global5C { void* vftable[0x20]; };
void* __cdecl fn_403ea0(void* out, int a, int b, int c, int d, int e, int f, int g) {
    volatile int z = 0;
    Global5C* gl = *(Global5C**)0x1a942b0;
    typedef void (__thiscall *Fn5C)(Global5C*, void*, int, int, int, int, int, int, int);
    ((Fn5C)(*(void***)gl)[0x5c / 4])(gl, out, a, b, c, d, e, f, g);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00403EE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403D70

// ----------------------------------------------------------------------------
// Address: 0x00403F20 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Global6C { void* vftable[0x20]; };
void* __cdecl fn_403f20(void* out, int a, int b, int c, int d, int e) {
    volatile int z = 0;
    Global6C* g = *(Global6C**)0x1a942b0;
    typedef void (__thiscall *Fn6C)(Global6C*, void*, int, int, int, int, int);
    ((Fn6C)(*(void***)g)[0x6c / 4])(g, out, a, b, c, d, e);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00403F60 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403F20

// ----------------------------------------------------------------------------
// Address: 0x00403FA0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403E60

// ----------------------------------------------------------------------------
// Address: 0x00404010 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403BC0

// ----------------------------------------------------------------------------
// Address: 0x00404040 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00403D70

// ----------------------------------------------------------------------------
// Address: 0x00404140 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A8CA60

// ----------------------------------------------------------------------------
// Address: 0x004041B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x004041E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041E0

// ----------------------------------------------------------------------------
// Address: 0x00404210 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00404210(BYTE* self, void* _edx, const BYTE* target) {
    while (self) {
        if (self == target) return 1;
        self = *reinterpret_cast<BYTE* const*>(reinterpret_cast<BYTE*>(self) + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004042C0 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004042C0(void* this_ptr, void* _edx)
{
    return *reinterpret_cast<int*>(*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8c) + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x004042D0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401490();

struct _H004042D0 { void Sub_00401490(); };
void* __fastcall Sub_004042D0(BYTE* self, void* _edx, DWORD a, DWORD b) {
    *reinterpret_cast<DWORD*>(self) = 0x16548e8;
    reinterpret_cast<_H004042D0*>(self)->Sub_00401490();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x8c) = a;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x88) = 0;
    *reinterpret_cast<volatile DWORD*>(self) = 0x1654570;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x18) = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x28) = b;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00404460 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0x88];
    int f88, f8c, f90, f94;
    void __thiscall Target(int a, int b);
};
void __thiscall S::Target(int a, int b) {
    int x = f88;
    int y = f8c;
    f90 = x;
    f94 = y;
    f88 = x + a;
    f8c = y + b;
}

// ----------------------------------------------------------------------------
// Address: 0x00404670 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00404670

// ----------------------------------------------------------------------------
// Address: 0x004052D0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01018190

// ----------------------------------------------------------------------------
// Address: 0x004053F0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_004053F0(DWORD a0, DWORD a1) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16549a4));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004054D0 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00405620

// ----------------------------------------------------------------------------
// Address: 0x004055A0 | Size: 125 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00405620

// ----------------------------------------------------------------------------
// Address: 0x00405620 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct FString {
    const wchar_t* Data;
    int Num;
};
struct S405620 {
    void __thiscall fn_412030(const wchar_t*, int, int, int);
    void __thiscall fn_00405620(FString* s, int a2, int a3, int a4);
};
void __thiscall S405620::fn_00405620(FString* s, int a2, int a3, int a4) {
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    fn_412030(p, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x00405710 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);
void __cdecl fn_452f20(const wchar_t* s);
struct MyStr { const wchar_t* Data; int Num; int Max; };
void __cdecl fn_405710(MyStr* s) {
    const wchar_t* ws;
    if (s->Num) {
        if (s->Num <= 0) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        ws = s->Data;
    } else {
        ws = (const wchar_t*)0x1653dd8;
    }
    fn_452f20(ws);
}

// ----------------------------------------------------------------------------
// Address: 0x004057B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004057B0

// ----------------------------------------------------------------------------
// Address: 0x004058D0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void* __thiscall Realloc(void* Original, unsigned int Count, unsigned int Alignment);
};
struct Cls4058D0 {
    void* Data;
    void __thiscall fn_4058d0(int OldNum, int NewMax, int ElemSize);
};
void __thiscall Cls4058D0::fn_4058d0(int OldNum, int NewMax, int ElemSize) {
    void* OldData = Data;
    if (OldData || NewMax) {
        FMalloc* m = *(FMalloc**)0x19f29a4;
        if (!m) {
            GCreateMalloc();
            m = *(FMalloc**)0x19f29a4;
        }
        Data = m->Realloc(OldData, NewMax * ElemSize, 8);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004059E0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void* appMalloc_004059E0(INT Size, INT Align) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return ((void*(__thiscall*)(void*, INT, INT))g_GlobalObj_19f29a4->vtbl[1])(g_GlobalObj_19f29a4, Size, Align);
}
inline void* operator new(UINT Size, const char* Tag) { return appMalloc_004059E0(Size, 8); }
inline void operator delete(void*, const char*) {}
struct UClass_004059E0 {
    unsigned char pad[83];
    BYTE Flag;
    UClass_004059E0(INT a1, INT a2, INT a3, INT a4, void* a5, void* a6, void* a7, INT a8, INT a9, void* a10, void* a11, void* a12);
    unsigned char extra[380];
};
extern INT g_A_004059E0, g_B_004059E0, g_C_004059E0;
void* __cdecl Sub_004059E0(void* Within) {
    UClass_004059E0* res = new("UClass") UClass_004059E0(0, 80, 1, 0, L"Class", Within, L"Core", 16384, 67649668, &g_A_004059E0, &g_B_004059E0, &g_C_004059E0);
    res->Flag = 4;
    return res;
}

// ----------------------------------------------------------------------------
// Address: 0x00405AA0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00405B60 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    float* Data; int Num; int Max;
    float& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H405 {
    int pad[1];
    _Arr Arr;
    void __thiscall Sub_00405b60(float f);
};
void __thiscall _H405::Sub_00405b60(float f) {
    for (int i = 0; i < Arr.Num; ++i) {
        Arr(i) = f;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00406010 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct FString {
    wchar_t* Data;
    int Num;
};
void __cdecl fn_00406010(FString* s) {
    if (s->Num) {
        if (s->Num <= 0) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        wchar_t* p = s->Data;
        while (*p) {
            if (*p == L'\\' || *p == L'/') *p = L'\\';
            p++;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004061A0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out406 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void __thiscall v14(int, int);
};
struct Cls4061A0 {
    int pad0;
    int m4, m8;
    char pad1[0x14];
    int m20, m24;
    char pad2[0x10];
    int m38;
    void __thiscall Sub_004061A0(Out406* a);
};
void __thiscall Cls4061A0::Sub_004061A0(Out406* a) {
    a->v14(m4 * 0x5C, m8 * 0x5C);
    a->v14((m20 / 32) * 4, (m24 / 32) * 4);
    a->v14(m38 * 4, m38 * 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00406210 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out4062 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void __thiscall v14(int, int);
};
struct Cls406210 {
    int pad0;
    int m4, m8;
    char pad1[0x14];
    int m20, m24;
    char pad2[0x10];
    int m38;
    void __thiscall Sub_00406210(Out4062* a);
};
void __thiscall Cls406210::Sub_00406210(Out4062* a) {
    a->v14(m4 * 32, m8 * 32);
    a->v14((m20 / 32) * 4, (m24 / 32) * 4);
    a->v14(m38 * 4, m38 * 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00406280 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out4063 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void __thiscall v14(int, int);
};
struct Cls406280 {
    int pad0;
    int m4, m8;
    char pad1[0x14];
    int m20, m24;
    char pad2[0x10];
    int m38;
    void __thiscall Sub_00406280(Out4063* a);
};
void __thiscall Cls406280::Sub_00406280(Out4063* a) {
    a->v14(m4 * 20, m8 * 20);
    a->v14((m20 / 32) * 4, (m24 / 32) * 4);
    a->v14(m38 * 4, m38 * 4);
}

// ----------------------------------------------------------------------------
// Address: 0x004064B0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004064B0(int NewMax, int CurrentMax, unsigned int ElemSize) {
    if (NewMax < CurrentMax) {
        int Delta = CurrentMax - NewMax;
        if ((Delta * ElemSize >= 0x4000 || 3 * NewMax < 2 * CurrentMax) && ((unsigned int)Delta > 0x40 || NewMax == 0)) {
            return NewMax;
        }
        return CurrentMax;
    }
    if (NewMax > 0) {
        if (CurrentMax == 0 && NewMax <= 4) return 4;
        return NewMax + (3 * NewMax) / 8 + 16;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00406520 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00406520

// ----------------------------------------------------------------------------
// Address: 0x00406560 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011f63b0();

struct _HA00406560 { void Sub_011f63b0(void**); };
void __fastcall Sub_00406560(void* self) {
    *reinterpret_cast<DWORD*>(self) = 0x1654b14;
    void* p = self;
    reinterpret_cast<_HA00406560*>(0x19f2a30)->Sub_011f63b0(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x00406580 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00406580

// ----------------------------------------------------------------------------
// Address: 0x00406700 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    void** Data; int Num; int Max;
    void*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
void* __cdecl Sub_00406700(int idx) {
    return (*(_Arr*)0x1a407f4)(idx);
}

// ----------------------------------------------------------------------------
// Address: 0x00406A50 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00406A50(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* ptr = obj[1];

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
        obj[1] = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00406A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD __cdecl Sub_004064b0(DWORD a0, DWORD a1, DWORD a2);

struct _H00406a90 {
    DWORD __thiscall Sub_00406a90(DWORD a0, DWORD a1, DWORD a2);
};

DWORD __thiscall _H00406a90::Sub_00406a90(DWORD a0, DWORD a1, DWORD a2) {
    // Call the external function Sub_004064b0 with the provided parameters
    return Sub_004064b0(a0, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x004079C0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void __thiscall Free(void* p);
};
struct GlobalF { void __thiscall fn_11f63b0(void** p); };
struct Cls4079C0 {
    void* m0;
    Cls4079C0* __thiscall fn_4079c0(unsigned char flags);
};
Cls4079C0* __thiscall Cls4079C0::fn_4079c0(unsigned char flags) {
    m0 = (void*)0x1654b14;
    void* tmp = this;
    ((GlobalF*)0x19f2a30)->fn_11f63b0(&tmp);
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
// Address: 0x00407E70 | Size: 157 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x00407F10 | Size: 192 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x004081C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct TArrW {
    void* Data;
    int Num;
    int Max;
    void __thiscall Empty(int Slack);
};
void __thiscall TArrW::Empty(int Slack) {
    if (Slack > 0) Slack++;
    Num = 0;
    if (Max != Slack) {
        void* Old = Data;
        Max = Slack;
        if (Old || Slack) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Data = m->Realloc(Old, Slack * 2, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00408220 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408220

// ----------------------------------------------------------------------------
// Address: 0x00408250 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408250

// ----------------------------------------------------------------------------
// Address: 0x00408280 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408280

// ----------------------------------------------------------------------------
// Address: 0x004082B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004082B0

// ----------------------------------------------------------------------------
// Address: 0x00408340 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408340

// ----------------------------------------------------------------------------
// Address: 0x004083F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004083F0

// ----------------------------------------------------------------------------
// Address: 0x00408500 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408500

// ----------------------------------------------------------------------------
// Address: 0x00408530 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00408530

// ----------------------------------------------------------------------------
// Address: 0x00408590 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00408590(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x10);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x10) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00409200 | Size: 252 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x00409510 | Size: 261 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x00409650 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00409650

// ----------------------------------------------------------------------------
// Address: 0x0040A6D0 | Size: 375 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B44C0

// ----------------------------------------------------------------------------
// Address: 0x0040A850 | Size: 398 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B44C0

// ----------------------------------------------------------------------------
// Address: 0x0040BAB0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int fmt, double v);
FString __cdecl Target(int fmt, float v) {
    return Sub_00489360(fmt, (double)v);
}

// ----------------------------------------------------------------------------
// Address: 0x0040BAF0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void* out, int a, int b, int c, double d);
void* __cdecl fn_40baf0(void* out, int a, int b, int c, float d) {
    volatile int z = 0;
    fn_489360(out, a, b, c, (double)d);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0040BBB0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_486610(void* ctx, const wchar_t* msg);
void __stdcall fn_40bbb0(int* out, int unused) {
    volatile int z = 0;
    fn_486610(*(void**)0x19dff90, (const wchar_t*)0x16552f0);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0040BBF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _H { void Sub_00407f10(DWORD); };
void* __stdcall Sub_0040BBF0(void* a1, DWORD a2) {
    volatile int f = 0;
    reinterpret_cast<_H*>(a1)->Sub_00407f10(a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x0040C080 | Size: 372 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x0040C200 | Size: 330 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x0040C350 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040bdc0();
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _FStr {
    wchar_t* Data; int Num; int Max;
    void __thiscall Sub_0040bdc0(const wchar_t*);
    wchar_t& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
    void __thiscall Sub_0040c350(const wchar_t* s);
};
void __thiscall _FStr::Sub_0040c350(const wchar_t* s) {
    if (Num > 1 && (*this)(Num - 2) != 0x5c) {
        Sub_0040bdc0((const wchar_t*)0x165534c);
    }
    Sub_0040bdc0(s);
}

// ----------------------------------------------------------------------------
// Address: 0x0040C3C0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00405620

// ----------------------------------------------------------------------------
// Address: 0x0040C4C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct FString { const wchar_t* Data; int Num; };
struct S40C4C0 {
    void __thiscall fn_40c420(void*, const wchar_t*);
    void* __thiscall fn_0040C4C0(void* out, FString* s);
};
void* __thiscall S40C4C0::fn_0040C4C0(void* out, FString* s) {
    volatile int z = 0;
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    fn_40c420(out, p);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0040C610 | Size: 141 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);

struct FString {
    wchar_t* Data;
    int Num;
    int Max;

    void __thiscall fn_407fd0(int count, const wchar_t* src);

    FString* __thiscall fn_40c610(FString* out, unsigned int Start, unsigned int Count);
};

FString* __thiscall FString::fn_40c610(FString* out, unsigned int Start, unsigned int Count) {
    volatile int z = 0;
    unsigned int End = Start + Count;
    int n = Num;
    unsigned int maxStart = n ? (unsigned int)(n - 1) : 0;
    if (Start >= maxStart) Start = maxStart;
    unsigned int maxEnd = n ? (unsigned int)(n - 1) : 0;
    if (End < Start) {
        End = Start;
    } else if (End >= maxEnd) {
        End = maxEnd;
    }
    const wchar_t* s;
    if (n) {
        if (n <= 0) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        s = Data;
    } else {
        s = (const wchar_t*)0x1653dd8;
    }
    out->fn_407fd0((int)(End - Start), s + Start);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0040CBB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00B52490

// ----------------------------------------------------------------------------
// Address: 0x0040CFB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0040CFB0

// ----------------------------------------------------------------------------
// Address: 0x0040CFF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0040CFF0

// ----------------------------------------------------------------------------
// Address: 0x0040D140 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0040D140

// ----------------------------------------------------------------------------
// Address: 0x0040E000 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0040E000

// ----------------------------------------------------------------------------
// Address: 0x0040FC60 | Size: 259 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x00410930 | Size: 282 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x00412A00 | Size: 404 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x00413700 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00413700

// ----------------------------------------------------------------------------
// Address: 0x00415540 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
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
    void Sub_00410670();
    UBOOL Sub_00415540(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00415540(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00410670();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004158F0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x00415990 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x00416030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0046D4E0

// ----------------------------------------------------------------------------
// Address: 0x00417470 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall Sub_00417470(int a);
};
void __thiscall ClsT::Sub_00417470(int a) {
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
// Address: 0x0041BE10 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls41BE10 {
    int m0, m4, m8, mc;
    void __thiscall fn_4191f0();
    Cls41BE10* __thiscall fn_41be10(int a, int b);
};
Cls41BE10* __thiscall Cls41BE10::fn_41be10(int a, int b) {
    m0 = a;
    m4 = b ? *(int*)0x1a82b7c : -1;
    m8 = 0;
    mc = 2;
    if (!*(int*)0x19f28a4) {
        m8 = 0;
        mc = 0x402;
    }
    fn_4191f0();
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0041E340 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0041E340

// ----------------------------------------------------------------------------
// Address: 0x0041EC70 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_581fc0(int a);
    int __thiscall fn_f740c0(int a, int b);
    void __thiscall Sub_0041EC70(int a);
};
void __thiscall ClsT::Sub_0041EC70(int a) {
    fn_581fc0(a);
    if (!fn_f740c0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00420B20 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x004230C0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_422e00(int a);
    int __thiscall fn_4158f0(int a, int b);
    void __thiscall Sub_004230C0(int a);
};
void __thiscall ClsT::Sub_004230C0(int a) {
    fn_422e00(a);
    if (!fn_4158f0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00425CC0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern BYTE* __stdcall Sub_00423a20(DWORD, DWORD);
void __stdcall Sub_00425CC0(DWORD a) {
    BYTE* p = Sub_00423a20(a, 1);
    if (p) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x40) = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0042AB30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0042ab30(int n) { if (!n) return 1; return n * Sub_0042ab30(n - 1); }

// ----------------------------------------------------------------------------
// Address: 0x0042AD90 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__cdecl *g_fn_0042AD90)(void*, int, const void*, int) = 0;
void* __cdecl Sub_0042AD90(void* dst, const void* src, int n) {
    g_fn_0042AD90(dst, n, src, n - 1);
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0042ADC0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042AD90

// ----------------------------------------------------------------------------
// Address: 0x0042ADF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD __cdecl Sub_004ce810(DWORD, DWORD, DWORD, DWORD*, DWORD*);
DWORD __cdecl Sub_0042ADF0(DWORD a1, DWORD a2, DWORD a3) {
    return Sub_004ce810(a1, 0x400, 0x3ff, &a2, &a3);
}

// ----------------------------------------------------------------------------
// Address: 0x0042AE20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ADF0

// ----------------------------------------------------------------------------
// Address: 0x0042AE50 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042AE50

// ----------------------------------------------------------------------------
// Address: 0x0042AE60 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma intrinsic(memcmp)
int __cdecl Sub_0042AE60(const void* a, const void* b, size_t n) {
    return memcmp(a, b, n);
}

