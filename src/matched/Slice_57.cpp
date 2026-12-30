// Auto-exported verified 100% MSVC 2010 matches for Slice_57 (88 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00E788E0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00E74310(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00E74310(float); };
void __fastcall Sub_00E788E0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00E74310(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00E79070 | Size: 48 bytes | Match: 100.0%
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

void __fastcall Sub_00E79070(void* this_ptr, void* _edx) {
    *(int*)((BYTE*)this_ptr + 0x18) = *(int*)((BYTE*)this_ptr + 0x18) + 1;
    if (**(char**)((BYTE*)this_ptr + 0x18) == 'A') {
        reinterpret_cast<FFrame_00D507A0*>(this_ptr)->Step(*reinterpret_cast<void**>((BYTE*)this_ptr + 0x14), 0);
    }
    extern void __stdcall Sub_00583770(DWORD, void*);
    extern void* __stdcall Sub_00e743e0();
    void* result = Sub_00e743e0();
    *reinterpret_cast<void**>(_edx) = result;
}

// ----------------------------------------------------------------------------
// Address: 0x00E790A0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E743E0(...);

extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00e743e0(...);
struct _HS { void Sub_00583770(void*, void*); };
struct Target_00E790A0 { void* __thiscall Sub_00E743E0(); };
int __fastcall Sub_00E790A0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    void* r = reinterpret_cast<Target_00E790A0*>(self)->Sub_00E743E0();
    if (r == 0) {
        *reinterpret_cast<void**>(Result) = r;
        return 0;
    }
    int v = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(r) + 0x40);
    *reinterpret_cast<int*>(Result) = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x00E790E0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e74470(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00E790E0 { void Sub_e74470(unsigned long); };
void __fastcall Sub_00E790E0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00E790E0*>(self)->Sub_e74470(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E79520 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e74f30(...);

struct FFrame_00E79520 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E79520 {
    unsigned int Sub_00E79520(FFrame_00E79520& Stack, void* Result);
    unsigned int Sub_e74f30(unsigned int a, unsigned int b);
};
unsigned int Target_00E79520::Sub_00E79520(FFrame_00E79520& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_e74f30(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00E7A660 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);

extern float flt_01654394;
struct H407f10 { void __thiscall Sub_00407f10(void* a); };
int __fastcall Sub_00E7A660(void* this_ptr, void* _edx, void* a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 4) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 8) = 0;
    *reinterpret_cast<unsigned int*>(s) = 0x17bfe1c;
    reinterpret_cast<H407f10*>(reinterpret_cast<BYTE*>(s) + 0xc)->Sub_00407f10(a1);
    __m128 z = _mm_setzero_ps();
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x18), z);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x1c), z);
    __m128 g = _mm_load_ss(&flt_01654394);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x20), g);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x24), g);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x28) &= ~1u;
    *reinterpret_cast<unsigned int*>(s) = 0x17bfe4c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E7B020 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90();

struct V_00E7B020 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void*); };
struct Sub_00E7B020 {
    int vtbl;
    void __thiscall Sub_013A0C90();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E7B020::f(unsigned char flags) {
    vtbl = 0x017BFB78;
    Sub_013A0C90();
    if (flags & 1) (*(V_00E7B020**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E7B050 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90();

struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void __thiscall vf30(void*);
};
struct S {
    int f0;
    int f4, f8;
    int f0c;
    void __thiscall Sub_013A0C90();
    S* __thiscall Target(unsigned int flags);
};
S* __thiscall S::Target(unsigned int flags) {
    f0c = 0x17bed60;
    f0 = 0x17bfb78;
    Sub_013A0C90();
    if (flags & 1) (*(V**)0x1ad4b48)->vf30(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E7C4C0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90();

struct V_00E7C4C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void*); };
struct Sub_00E7C4C0 {
    int vtbl;
    void __thiscall Sub_013A0C90();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E7C4C0::f(unsigned char flags) {
    vtbl = 0x017BFBE8;
    Sub_013A0C90();
    if (flags & 1) (*(V_00E7C4C0**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E7C560 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E7C560(void* this_ptr, void* _edx)
{
    volatile unsigned int* v = reinterpret_cast<volatile unsigned int*>(this_ptr);
    v[0] = 0x017BECF0;
    v[1] = 1;
    v[2] = 0x14;
    v[0] = 0x017BFF20;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E7C580 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E72FF0();

struct R { char pad[0x5c]; int f5c; };
struct H { R* __thiscall Sub_00E72FF0(int a1); };
int __stdcall Target(int a1) {
    H* p = *(H**)0x1ac6438;
    if (p && p->Sub_00E72FF0(a1))
        return (*(H**)0x1ac6438)->Sub_00E72FF0(a1)->f5c;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E7FC10 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; };
struct Sub_00E7FC10 {
    volatile int v0;
    int m4;
    _V m8;
    Sub_00E7FC10* __thiscall f(_V* a);
};
Sub_00E7FC10* __thiscall Sub_00E7FC10::f(_V* a) {
    v0 = 0x017BECF0;
    m4 = 1;
    v0 = 0x017BFF60;
    m8 = *a;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E807C0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e785a0();

int __cdecl Sub_00e785a0(int, void*); struct _H { int pad[27]; int m6c; int __thiscall Sub_00e807c0(int a); }; int __thiscall _H::Sub_00e807c0(int a) { return Sub_00e785a0(a, &m6c); }

// ----------------------------------------------------------------------------
// Address: 0x00E807E0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e785a0();

int __cdecl Sub_00e785a0(int, void*); struct _H { int pad[21]; int m54; int __thiscall Sub_00e807e0(int a); }; int __thiscall _H::Sub_00e807e0(int a) { return Sub_00e785a0(a, &m54); }

// ----------------------------------------------------------------------------
// Address: 0x00E816D0 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E816D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Other_00E816D0 { unsigned char pad[0x50]; unsigned int field; };
struct Some_00E816D0 { unsigned int Sub_e7ba10_(); };
extern Some_00E816D0* g_Dword_1ac6438;
struct Target_00E816D0 {
    unsigned char pad[0x3c];
    Other_00E816D0* other;
    void Sub_00E816D0(FFrame_00E816D0& Stack, void* Result);
};
void Target_00E816D0::Sub_00E816D0(FFrame_00E816D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (other != 0) {
        other->field = v;
        if (g_Dword_1ac6438 != 0) g_Dword_1ac6438->Sub_e7ba10_();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E82980 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e7a5b0(...);

struct Dispatcher_00E82980 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E82980 {
    void Sub_e7a5b0();
    void* Sub_00E82980(unsigned char flags);
};
void* Target_00E82980::Sub_00E82980(unsigned char flags) {
    Sub_e7a5b0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E82980*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E868C0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e80760(...);

struct _H00e80760 {
    void Sub_00e80760();
};

int __fastcall Sub_00E868C0(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00e80760*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00e80760();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00E868D0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e813b0();

struct _Sub { void __thiscall Sub_00e813b0(int*); }; struct _H { int pad[216]; int m360, m364, m368; _Sub m36c; void __thiscall Sub_00e868d0(int a); }; void __thiscall _H::Sub_00e868d0(int a) { m36c.Sub_00e813b0(&m360); m360 = a; }

// ----------------------------------------------------------------------------
// Address: 0x00E86A90 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E86A90(...);
struct _H0067ead0 { void Sub_00E86A90(); };

int __fastcall Sub_00E86A90(void* this_ptr, void* _edx) {
    reinterpret_cast<_H0067ead0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00E86A90();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00E870E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E870E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c01f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E87100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E87100(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17bfcc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E87120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E87120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17bff80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E87140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A3550(...);
struct _HE72A60 { void Sub_013A3550(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E87140(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_013A3550();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E87170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E86B00(...);
struct _HE72A60 { void Sub_00E86B00(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E87170(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_00E86B00();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E89DA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E89DA0(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    reinterpret_cast<FBaseHelper_004ac0c0*>(esi)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(esi);
    p[0] = 0x1681cd8;
    p[0x58 / 4] = 0;
    p[0x5c / 4] = 0;
    p[0x60 / 4] = 0;
    p[0x90 / 4] = 0;
    p[0xa4 / 4] = 0;
    p[0xa8 / 4] = 0;
    p[0] = 0x17c0638;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E8A240 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E8A240(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    reinterpret_cast<FBaseHelper_004ac0c0*>(esi)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(esi);
    p[0] = 0x1681cd8;
    p[0x58 / 4] = 0;
    p[0x5c / 4] = 0;
    p[0x60 / 4] = 0;
    p[0x90 / 4] = 0;
    p[0xa4 / 4] = 0;
    p[0xa8 / 4] = 0;
    p[0] = 0x17c07f8;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E8C940 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e878e0(...);

extern void* g_Dword_01ac6438;
extern int __cdecl Sub_d8ac30(...);
struct FFrame_00E8C940 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Obj_00E8C940 { void Sub_e878e0(void* p); };
struct Target_00E8C940 {
    unsigned char pad[0x3c];
    void* field;
    void Sub_00E8C940(FFrame_00E8C940* Stack, void* Unused);
};
void Target_00E8C940::Sub_00E8C940(FFrame_00E8C940* Stack, void* Unused) {
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    if (g_Dword_01ac6438 && field) {
        Sub_d8ac30();
        reinterpret_cast<Obj_00E8C940*>(g_Dword_01ac6438)->Sub_e878e0(field);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E8CC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E8CBF0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E8CC80(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E8CBF0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xB4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E8D510 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e8cd60();

struct _S { void __thiscall Sub_00e8cd60(int, int); }; void __stdcall Sub_00e8d510(int a) { _S* s = *(_S**)0x1ac6438; if (s) s->Sub_00e8cd60(a, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00E8D790 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e8d160();

struct _S { int __thiscall Sub_00e8d160(int, int); }; int __stdcall Sub_00e8d790(int a, int b) { _S* s = *(_S**)0x1ac6438; if (s && *(int*)0x19c23e0) return s->Sub_00e8d160(a, b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E8FE80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_005CAD50(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E8FE80(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_005CAD50(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xC0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E90320 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
extern void* __fastcall Sub_00E8A6B0(void* this_ptr);

int __cdecl Sub_00E90320()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xB8, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00E8A6B0(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E90450 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E8A980(...);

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
    void Sub_00E8A980();
    UBOOL Sub_00E90450(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00E90450(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00E8A980();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00E90520 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00b30800(void* ecx_ptr);

void __cdecl Sub_00E90520(void* a1) {
    if (a1) {
        Sub_00b30800(a1);
        *reinterpret_cast<volatile unsigned long*>(reinterpret_cast<char*>(a1) + 0x78) = 0x1653F80;
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x17C09F8;
        *reinterpret_cast<volatile unsigned long*>(reinterpret_cast<char*>(a1) + 0x78) = 0x17C09CC;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E908E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E908E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c0b70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E90900 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H004ac0c0 { void __thiscall Fn_004ac0c0(); };
void __cdecl Sub_00E90900(void* a1) {
    if (a1) {
        char* s = reinterpret_cast<char*>(a1);
        reinterpret_cast<H004ac0c0*>(a1)->Fn_004ac0c0();
        *reinterpret_cast<unsigned int*>(s) = 0x17c0cb8;
        __m128i z = _mm_setzero_si128();
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x8c), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x94), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x9c), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0xa4), z);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xac) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xb0) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E909C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E90960(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E909C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E90960(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xB4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E913C0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr { int __thiscall fn(int a, int b, int c, int d, float f, int e); };
int __stdcall Target(int a, int b, int c, int d, float f, int e) {
    Mgr* m = *(Mgr**)0x1ac6438;
    if (m && *(int*)0x19c23e0) {
        return m->fn(a, b, c, d, f, e);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E91410 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr { int __thiscall fn(int a, int b, int c, float d, float f, int e); };
int __stdcall Target(int a, int b, int c, float d, float f, int e) {
    Mgr* m = *(Mgr**)0x1ac6438;
    if (m && *(int*)0x19c23e0) {
        return m->fn(a, b, c, d, f, e);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E92770 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e8f7a0(...);

struct _H_e8f7a0 {
    int __thiscall Sub_00e8f7a0(void* arg1, DWORD arg2);
};

int __fastcall Sub_00E92770(void* this_ptr, void* _edx) {
    reinterpret_cast<_H_e8f7a0*>(*reinterpret_cast<void**>((BYTE*)this_ptr + 0x4))->Sub_00e8f7a0(reinterpret_cast<void*>((BYTE*)this_ptr + 0xc), *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8));
    return 0x1c;
}

// ----------------------------------------------------------------------------
// Address: 0x00E92790 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e8fba0(...);
struct _H00e8fba0 {
    void Sub_00e8fba0();
};

int __fastcall Sub_00E92790(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00e8fba0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00e8fba0();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00E92D80 | Size: 89 bytes | Match: 100.0%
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
    int __thiscall fn_e90450(int a, int b);
    void __thiscall Sub_00E92D80(int a);
};
void __thiscall ClsT::Sub_00E92D80(int a) {
    fn_f721c0(a);
    if (!fn_e90450(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E93920 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e91ee0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00E93920 { void Sub_e91ee0(unsigned long); };
void __fastcall Sub_00E93920(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00E93920*>(self)->Sub_e91ee0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E93C70 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H004ac0c0 { void __thiscall Fn_004ac0c0(); };
void __cdecl Sub_00E93C70(void* a1) {
    if (a1) {
        char* s = reinterpret_cast<char*>(a1);
        reinterpret_cast<H004ac0c0*>(a1)->Fn_004ac0c0();
        __m128i z = _mm_setzero_si128();
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x8c), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x94), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x9c), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0xa4), z);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xac) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xb0) = 0;
        *reinterpret_cast<unsigned int*>(s) = 0x17c0e80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E93D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac647c;
extern void* g_Dword_1ac6480;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e91840(...);
extern int __cdecl Sub_e6b2a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E93D80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac647c) {
        g_Dword_1ac647c = reinterpret_cast<void*>(Sub_e91840(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b2a0();
    }
    Sub_453830(g_Dword_1ac647c, g_Dword_1ac6480, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E93DE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e91840(...);
extern int __cdecl Sub_00e6b2a0(...);
int __fastcall Sub_00E93DE0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC647C) == 0) {
        int res = Sub_00e91840(reinterpret_cast<const wchar_t*>(0x16FFB00));
        *reinterpret_cast<DWORD*>(0x1AC647C) = res;
        Sub_00e6b2a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC647C);
}

// ----------------------------------------------------------------------------
// Address: 0x00E94280 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e86e30(...);
void __fastcall Sub_00E94280(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    void* v4 = *reinterpret_cast<void**>(reinterpret_cast<char*>(esi) + 4);
    void* v0 = *reinterpret_cast<void**>(esi);
    Sub_00e86e30(v0, v4);

    void* ecx_val = *reinterpret_cast<void**>(0x1AD4B48);
    void** vtbl = *reinterpret_cast<void***>(ecx_val);
    void* obj_arg = *reinterpret_cast<void**>(esi);
    void* fn = vtbl[0x30 / 4];

    reinterpret_cast<void(__thiscall*)(void*, void*)>(fn)(ecx_val, obj_arg);
}

// ----------------------------------------------------------------------------
// Address: 0x00E94F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00e93240(void*, int, int, int, int, int, void*);
extern int __cdecl Sub_00e93240();

struct Sub_00E94F50 {
    char pad[0x4c];
    int m4c;
    void __thiscall f(int a, int b, int c, int d);
};
void __thiscall Sub_00E94F50::f(int a, int b, int c, int d) {
    Sub_00e93240(this, 1, a, b, c, d, &m4c);
}

// ----------------------------------------------------------------------------
// Address: 0x00E94FB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E94FB0(...);
struct _Hbabcd0 { void __thiscall Sub_00E94FB0(DWORD); };

int __fastcall Sub_00E94FB0(void* this_ptr, void* _edx) {
    DWORD field4 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x8);
    reinterpret_cast<_Hbabcd0*>(newThis)->Sub_00E94FB0(field4);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00E94FF0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E94060(...);

struct FFrame_00E94FF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E94FF0 {
    void Sub_00E94FF0(FFrame_00E94FF0& Stack, void* Result);
    void Sub_00E94060(unsigned int a0, unsigned int a1);
};
void Target_00E94FF0::Sub_00E94FF0(FFrame_00E94FF0& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00E94060(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95080 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E941D0(...);

struct FFrame_00E95080 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E95080 {
    void Sub_00E95080(FFrame_00E95080& Stack, void* Result);
    void Sub_00E941D0(unsigned int a0, unsigned int a1);
};
void Target_00E95080::Sub_00E95080(FFrame_00E95080& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00E941D0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E95110(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E95170(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E95110(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xAC);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00e951a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00E95240(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00e951a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 180);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E95270(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E95320(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00E95270(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E95350(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E95420(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00E95350(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xD8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E954F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E95450(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E954F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00E95450(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xB4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E95690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E955F0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E95690(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00E955F0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xD8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E99100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e91900(...);
extern int __cdecl Sub_00e93d80(...);
extern int DAT_01ac6480;

int __cdecl Sub_00E99100(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac6480 == 0) {
            DAT_01ac6480 = Sub_00e91900(L"GFxUI");
            Sub_00e93d80();
            if (DAT_01ac6480 == 0) {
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
            if (local_8 == DAT_01ac6480) {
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
// Address: 0x00E99160 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E965F0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00E99160 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E99160 {
    void Sub_00E99160(FFrame_00E99160& Stack, void* Result);
    void Sub_00E965F0(unsigned int v);
};
void Target_00E99160::Sub_00E99160(FFrame_00E99160& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 1;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00E965F0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E992D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e96910(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00E992D0 { void Sub_e96910(unsigned long); };
void __fastcall Sub_00E992D0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00E992D0*>(self)->Sub_e96910(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E99320 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E99320(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c1088;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E99340 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E99340(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c1260;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E99360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_00E99360 {
    void Sub_004ac0c0();
};

void __cdecl Sub_00E99360(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_00E99360*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c1438;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E99380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E99380(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c1610;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E993A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E993A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c17e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E993C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E993C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c19c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E993E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E993E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17c1b98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E9C200 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E96D70(...);
struct _H5d73f0 { void __thiscall Sub_00E96D70(void*); };

int __fastcall Sub_00E9C200(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_H5d73f0*>(newThis)->Sub_00E96D70((void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00E9CF00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E9B900(void* this_ptr);
}

void __cdecl Sub_00E9CF00(void* a1) {
    if (a1 != 0) {
        Sub_00E9B900(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E9EB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E9BDE0(...);
struct _HE72A60 { void Sub_00E9BDE0(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E9EB40(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_00E9BDE0();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E9F590 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9b800(...);
extern int __cdecl Sub_00e6b120(...);
extern int DAT_01ac646c;

int __cdecl Sub_00E9F590(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac646c == 0) {
            DAT_01ac646c = Sub_00e9b800(L"GFxUI");
            Sub_00e6b120();
            if (DAT_01ac646c == 0) {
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
            if (local_8 == DAT_01ac646c) {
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
// Address: 0x00EA2320 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00EA2320(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00EA2320(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EA2360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00EA2360() {
    if (*reinterpret_cast<int*>(0x001AC6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x001AC6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x001AC6470);

    if (*reinterpret_cast<int*>(0x001A82BA0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x001A82BA0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x001AC6474);
    int ecx = *reinterpret_cast<int*>(0x001A82BA0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA2480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac6470;
extern void* g_Dword_1ac648c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00EA2480() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    Sub_453830(g_Dword_1ac6470, g_Dword_1ac648c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA24E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
struct _VtblInit {
    void (*Vtbl0)(void*);
    void (*Vtbl1)(void*);
    void (*Vtbl2)(void*);
    void (*Vtbl3)(void*);
};

int __fastcall Sub_00EA24E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC6470) == 0) {
        int res = Sub_00e9e5a0(reinterpret_cast<const wchar_t*>(0x16FFB00));
        *reinterpret_cast<DWORD*>(0x1AC6470) = res;
        Sub_00e6b1e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC6470);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA2590 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int DAT_01ac6470;

int __cdecl Sub_00EA2590(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac6470 == 0) {
            DAT_01ac6470 = Sub_00e9e5a0(L"GFxUI");
            Sub_00e6b1e0();
            if (DAT_01ac6470 == 0) {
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
            if (local_8 == DAT_01ac6470) {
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
// Address: 0x00EA7350 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EA7350 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00EA7350 {
    INT Impl_00EA7350();
    void Sub_00EA7350(FFrame_00EA7350& Stack, void* Result);
};

void Target_00EA7350::Sub_00EA7350(FFrame_00EA7350& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00EA7350::Impl_00EA7350();
}

// ----------------------------------------------------------------------------
// Address: 0x00EA8B10 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00EA8B10(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA8B50 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00EA8B50() { return 2147500037; }

// ----------------------------------------------------------------------------
// Address: 0x00EA8B60 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00EA8B60 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00EA8B60 { void* vtbl; void* Sub_00EA8B60(unsigned char flags); };
void* Target_00EA8B60::Sub_00EA8B60(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17c6060);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00EA8B60*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EA8C30 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004816d0();

void __cdecl Sub_004816d0(char*, int, int); struct _H { int pad[5]; char* m14; int m18; void __thiscall Sub_00ea8c30(int a); }; void __thiscall _H::Sub_00ea8c30(int a) { Sub_004816d0(m14 + 0x14, m18 - 0x14, a); }

// ----------------------------------------------------------------------------
// Address: 0x00EA8D60 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00EA8D60 {
    char p1[0xc]; float mC;
    char p2[4]; unsigned int m14;
    int m18; int m1C;
    void __thiscall f(float a);
};

void __thiscall Sub_00EA8D60::f(float a) {
    this->mC += a;
}

// ----------------------------------------------------------------------------
// Address: 0x00EA8D80 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00EA8D80 { int val; void Sub_00EA8D80(); }; void T_00EA8D80::Sub_00EA8D80() { val = 24928352; }

// ----------------------------------------------------------------------------
// Address: 0x00EA9A60 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EA9A60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00EA9A60 { int x; int y; };
struct Target_00EA9A60 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118();

    virtual unsigned int vf(int x, int y);
    void Sub_00EA9A60(FFrame_00EA9A60& Stack, unsigned int* Result);
};
void Target_00EA9A60::Sub_00EA9A60(FFrame_00EA9A60& Stack, unsigned int* Result) {
    Pair_00EA9A60 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA9AD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EA9AD0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00EA9AD0 {
    void Sub_00EA9AD0(FFrame_00EA9AD0& Stack, void* Result);
};

void Target_00EA9AD0::Sub_00EA9AD0(FFrame_00EA9AD0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x174 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00EA9C20 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EA9C20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EA9C20 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual bool vf(bool v);
    void Sub_00EA9C20(FFrame_00EA9C20& Stack, bool* Result);
};
void Target_00EA9C20::Sub_00EA9C20(FFrame_00EA9C20& Stack, bool* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAA570 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAA570 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAA570 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual unsigned int vf(bool v);
    void Sub_00EAA570(FFrame_00EAA570& Stack, unsigned int* Result);
};
void Target_00EAA570::Sub_00EAA570(FFrame_00EAA570& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00EAA5D0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00EAA5D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00EAA5D0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual unsigned int vf(bool v);
    void Sub_00EAA5D0(FFrame_00EAA5D0& Stack, unsigned int* Result);
};
void Target_00EAA5D0::Sub_00EAA5D0(FFrame_00EAA5D0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

