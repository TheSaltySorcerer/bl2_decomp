// Auto-exported verified 100% MSVC 2010 matches for Slice_49 (115 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00D6CE90 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00dfec10();

struct _P2_74_00D6CE90 { int a, b; };
struct _FF74_00D6CE90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00D6CE90 {
    void __thiscall Sub_00dfec10(int, _P2_74_00D6CE90*);
    void __thiscall Sub_00D6CE90(_FF74_00D6CE90& Stack, void* Result);
};
void __thiscall _H00D6CE90::Sub_00D6CE90(_FF74_00D6CE90& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    _P2_74_00D6CE90 b; b.a = 0; b.b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_00dfec10(a, &b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6CF00 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DFFC30(...);
struct _P2_74_00D6CE90 { int a, b; };
struct _FF74_00D6CE90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00D6CE90 {
    void __thiscall Sub_00DFFC30(int, _P2_74_00D6CE90*);
    void __thiscall Sub_00D6CF00(_FF74_00D6CE90& Stack, void* Result);
};
void __thiscall _H00D6CE90::Sub_00D6CF00(_FF74_00D6CE90& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    _P2_74_00D6CE90 b; b.a = 0; b.b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_00DFFC30(a, &b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6CF70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dffcd0(...);

struct FFrame_00D6CF70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D6CF70 {
    void Sub_00D6CF70(FFrame_00D6CF70& Stack, void* Result);
    void Sub_dffcd0(unsigned long* args);
};
void Target_00D6CF70::Sub_00D6CF70(FFrame_00D6CF70& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_dffcd0(args);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6CFD0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DFFD40(...);
struct _P2_74_00D6CE90 { int a, b; };
struct _FF74_00D6CE90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00D6CE90 {
    void __thiscall Sub_00DFFD40(int, _P2_74_00D6CE90*);
    void __thiscall Sub_00D6CFD0(_FF74_00D6CE90& Stack, void* Result);
};
void __thiscall _H00D6CE90::Sub_00D6CFD0(_FF74_00D6CE90& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    _P2_74_00D6CE90 b; b.a = 0; b.b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_00DFFD40(a, &b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D0E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D0E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790600;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D100(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790748;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17908a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D140(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17909f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D160(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790b68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D2C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D2C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790cc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D2E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D2E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790e28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D300 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D300(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790f88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D320 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D320(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791100;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D340 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D340(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791278;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D360(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17913f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D380(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791538;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D3A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D3A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791680;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D3C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D3C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17917e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D3E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D3E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791940;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D400(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791aa8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D480 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D6D480 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00D6D480 { int x; int y; };
struct Target_00D6D480 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84();
    virtual void vf(Pair_00D6D480* p);
    void Sub_00D6D480(FFrame_00D6D480& Stack, void* Result);
};
void Target_00D6D480::Sub_00D6D480(FFrame_00D6D480& Stack, void* Result) {
    Pair_00D6D480 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D4E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D4E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791e78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6D500(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1791fc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D560 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D6D560(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x1792308;
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(a1) + 0x3c), _mm_xor_si128(*reinterpret_cast<__m128i*>(a1), *reinterpret_cast<__m128i*>(a1)));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(a1) + 0x5c), _mm_xor_si128(*reinterpret_cast<__m128i*>(a1), *reinterpret_cast<__m128i*>(a1)));
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(a1) + 0x68), _mm_xor_si128(*reinterpret_cast<__m128i*>(a1), *reinterpret_cast<__m128i*>(a1)));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6D6C0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__cdecl *g_1617970)(int a, void* fn, int* out);
void fn_d5f990();
int __cdecl Sub_00D6D6C0(int a) {
    int out = 0;
    g_1617970(a, (void*)fn_d5f990, &out);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6DBF0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00d611b0(DWORD, BYTE*, int);
void __fastcall Sub_00D6DBF0(BYTE* self, void* _edx, DWORD a) { Sub_00d611b0(a, self + 0x3c, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00D70750 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_64cb60(...);

struct Dispatcher_00D70750 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D70750 {
    void Sub_64cb60();
    void* Sub_00D70750(unsigned char flags);
};
void* Target_00D70750::Sub_00D70750(unsigned char flags) {
    Sub_64cb60();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D70750*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D709C0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_00D709C0 { Node_00D709C0* next; int m4; int m8; int mC; };
struct Sub_00D709C0 {
    char pad[0x0c];
    Node_00D709C0* mC;
    int __thiscall f(void** out);
};
int __thiscall Sub_00D709C0::f(void** out) {
    Node_00D709C0* d = mC;
    if (!d) return 0;
    int sz = d->m4 - d->m8;
    *out = &d->mC;
    mC = mC->next;
    return sz;
}

// ----------------------------------------------------------------------------
// Address: 0x00D711D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6d830(...);
extern int __cdecl Sub_00d60f50(...);
int __cdecl Sub_00D711D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac422c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6d830(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d60f50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6df80(...);
extern int __cdecl Sub_00d61530(...);
int __cdecl Sub_00D71200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac425c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6df80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D712A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f800(...);
extern int __cdecl Sub_00d63270(...);
int __cdecl Sub_00D712A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4368);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f800(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d63270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6eac0(...);
extern int __cdecl Sub_00d622a0(...);
int __cdecl Sub_00D71340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6eac0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d622a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6fbc0(...);
extern int __cdecl Sub_00d63690(...);
int __cdecl Sub_00D71370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac438c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6fbc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d63690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D713A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6eb80(...);
extern int __cdecl Sub_00d62300(...);
int __cdecl Sub_00D713A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6eb80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D713D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6ed00(...);
extern int __cdecl Sub_00d62420(...);
int __cdecl Sub_00D713D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6ed00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6db30(...);
extern int __cdecl Sub_00d61150(...);
int __cdecl Sub_00D71400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4240);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6db30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e940(...);
extern int __cdecl Sub_00d621e0(...);
int __cdecl Sub_00D71430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e940(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d621e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6ea00(...);
extern int __cdecl Sub_00d62240(...);
int __cdecl Sub_00D71460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6ea00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6edc0(...);
extern int __cdecl Sub_00d625c0(...);
int __cdecl Sub_00D71490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6edc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d625c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D714C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6d8f0(...);
extern int __cdecl Sub_00d60fd0(...);
int __cdecl Sub_00D714C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4230);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6d8f0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d60fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D714F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6da70(...);
extern int __cdecl Sub_00d610f0(...);
int __cdecl Sub_00D714F0() {
    int dwValue = *reinterpret_cast<int*>(0x1ac423c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00d6da70(L"GearboxFramework");
    *reinterpret_cast<int*>(0x1ac423c) = dwResult;
    Sub_00d610f0();
    return *reinterpret_cast<int*>(0x1ac423c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D71520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6d9b0(...);
extern int __cdecl Sub_00d61090(...);
int __cdecl Sub_00D71520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4238);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6d9b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6fa40(...);
extern int __cdecl Sub_00d63430(...);
int __cdecl Sub_00D71550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4378);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6fa40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d63430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6ec40(...);
extern int __cdecl Sub_00d623c0(...);
int __cdecl Sub_00D71580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6ec40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d623c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D715B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e400(...);
extern int __cdecl Sub_00d61930(...);
int __cdecl Sub_00D715B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4270);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D715E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f980(...);
extern int __cdecl Sub_00d63330(...);
int __cdecl Sub_00D715E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4370);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f980(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d63330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e280(...);
extern int __cdecl Sub_00d61870(...);
int __cdecl Sub_00D71610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4268);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e280(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e340(...);
extern int __cdecl Sub_00d618d0(...);
int __cdecl Sub_00D71640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac426c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e340(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d618d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e700(...);
extern int __cdecl Sub_00d61fa0(...);
int __cdecl Sub_00D71670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac429c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e700(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D716A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6dec0(...);
extern int __cdecl Sub_00d614d0(...);
int __cdecl Sub_00D716A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4258);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6dec0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d614d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D716D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6de00(...);
extern int __cdecl Sub_00d61470(...);
int __cdecl Sub_00D716D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4254);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6de00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f300(...);
extern int __cdecl Sub_00d62b30(...);
int __cdecl Sub_00D71700()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4350);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f300(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62b30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6ef40(...);
extern int __cdecl Sub_00d62770(...);
int __cdecl Sub_00D71730()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6ef40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f180(...);
extern int __cdecl Sub_00d628f0(...);
int __cdecl Sub_00D71760()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4334);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f180(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d628f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f0c0(...);
extern int __cdecl Sub_00d62830(...);
int __cdecl Sub_00D71790()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f0c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D717C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6ee80(...);
extern int __cdecl Sub_00d62710(...);
int __cdecl Sub_00D717C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6ee80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62710();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D717F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f000(...);
extern int __cdecl Sub_00d627d0(...);
int __cdecl Sub_00D717F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6f000(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d627d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D71820 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D71820(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1792464;
        p[0 / 4] = 0x1794310;
        p[0x3c / 4] = 0x1794308;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D71AC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1ac4274;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d6e400(...);
extern int __cdecl Sub_d61930(...);
extern int __cdecl Sub_453830(...);
void Sub_00D71AC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270) {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d61930();
    }
    Sub_453830(g_Dword_1ac4270, g_Dword_1ac4274, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D71B20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1ac4278;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d6e400(...);
extern int __cdecl Sub_00d61930(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D71B20()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270)
    {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_00d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_00d61930();
    }
    Sub_00453830(g_Dword_1ac4270, g_Dword_1ac4278, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D71B80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1ac427c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d6e400(...);
extern int __cdecl Sub_d61930(...);
extern int __cdecl Sub_453830(...);
void Sub_00D71B80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270) {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d61930();
    }
    Sub_453830(g_Dword_1ac4270, g_Dword_1ac427c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D71BE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d6e400(...);
extern int __cdecl Sub_00d61930(...);
int __fastcall Sub_00D71BE0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4270) == 0) {
        int res = Sub_00d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4270) = res;
        Sub_00d61930();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4270);
}

// ----------------------------------------------------------------------------
// Address: 0x00D71C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);

extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1ac4280;
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d61930(...);
extern int __cdecl Sub_00d6e400(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D71C20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270) {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_00d6e400(L"GearboxFramework"));
        Sub_00d61930();
    }
    Sub_00453830(g_Dword_1ac4270, g_Dword_1ac4280, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D72D10 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d72c70();

struct _S { int pad[16]; int m40; }; int __stdcall Sub_00d72c70(int); int __stdcall Sub_00d72d10(_S* s, int u) { if (!s) return -1; return Sub_00d72c70(s->m40); }

// ----------------------------------------------------------------------------
// Address: 0x00D73360 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemD73360 { int a, b, c; };
struct SD73360 {
    unsigned char pad[0x84];
    ElemD73360* Data;
    int Num;
    ElemD73360* __thiscall fn_00D73360(int i);
};
ElemD73360* __thiscall SD73360::fn_00D73360(int i) {
    i--;
    if (i >= 0 && i < Num) {
        int n = *(volatile int*)&Num;
        if (i < 0 || (i >= n && (i != 0 || n != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
        return &Data[i];
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D73850 | Size: 82 bytes | Match: 100.0%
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
struct _Hd738 {
    int pad[19];
    _Arr Arr;
    void* __thiscall Sub_00d73850(int idx);
};
void* __thiscall _Hd738::Sub_00d73850(int idx) {
    if (idx >= 0 && idx < Arr.Num) return Arr(idx);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D73990 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4, m8; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hd739 {
    int pad[16];
    _Arr Arr;
    int __thiscall Sub_00d73990(int idx);
};
int __thiscall _Hd739::Sub_00d73990(int idx) {
    if (idx >= 0 && idx < Arr.Num) return Arr(idx).m4;
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D73AD0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_00D73AD0 {
    unsigned char pad[4];
    int field;
    unsigned char tail[4];
};
struct Arr_00D73AD0 { Elem_00D73AD0* Data; int Num; };
struct S_00D73AD0 {
    unsigned char pre[0x58];
    Arr_00D73AD0 arr;
    int fn_00D73AD0(int i);
};
int S_00D73AD0::fn_00D73AD0(int i) {
    if (i < 0 || i >= arr.Num) return -1;
    Arr_00D73AD0* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x00D75050 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D75050(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x14) >= 0x10)
    {
        void* gMalloc = *reinterpret_cast<void**>(0x19f29a4);
        void* edi = *reinterpret_cast<void**>(esi);
        if (gMalloc == nullptr)
        {
            Init_004050f0();
            gMalloc = *reinterpret_cast<void**>(0x19f29a4);
        }
        void** vtbl = *reinterpret_cast<void***>(gMalloc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0xc / 4])(gMalloc, edi);
    }
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x14) = 0xf;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x10) = 0;
    *reinterpret_cast<BYTE*>(esi) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D76D20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d76c90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00D76D20(void* this_ptr, void* _edx, int a1)
{
    Sub_00d76c90(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D77200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e640(...);
extern int __cdecl Sub_00d71b80(...);
int __cdecl Sub_00D77200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac427c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e640(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d71b80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D772C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d77230(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D772C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00d77230(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x4C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D772F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e580(...);
extern int __cdecl Sub_00d71b20(...);
int __cdecl Sub_00D772F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AC4278);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e580(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *g_ptr = eax;
        Sub_00d71b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D77320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e4c0(...);
extern int __cdecl Sub_00d71ac0(...);
int __cdecl Sub_00D77320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4274);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d6e4c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d71ac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D77440 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d72c70(...);

struct FFrame_00D77440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D77440 {
    void Sub_00D77440(FFrame_00D77440& Stack, unsigned int* Result);
    unsigned int Sub_d72c70(unsigned long v);
};
void Target_00D77440::Sub_00D77440(FFrame_00D77440& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_d72c70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D77800 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd5410(...);
void* __cdecl Sub_00D77800(void* a1, void* a2) {
    volatile int f = 0;
    Sub_00cd5410(a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D78B90 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407e70(void* this_ptr, void* _edx, const void* arg1);

int __fastcall Sub_00D78B90(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407e70(esi, _edx, reinterpret_cast<const void*>(0x1aadf5c));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D794A0 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual int call154(void* a, int r, int c);
};
struct Obj {
    char pad[0x4c];
    Sub* f4c;
    int __thiscall fn(int b);
};
int __cdecl Target(Obj* a, int b, int c) {
    if (a && b && a->f4c) {
        int r = a->fn(b);
        if (r) return a->f4c->call154(a, r, c);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D794F0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual int v158(void* a, int r, float c);
};
struct Obj {
    char pad[0x4c];
    Sub* f4c;
    int __thiscall fn(int b);
};
int __cdecl Target(Obj* a, int b, float c) {
    if (a && b && a->f4c) {
        int r = a->fn(b);
        if (r) return a->f4c->v158(a, r, c);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D79E90 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101df40();

struct _T00D79E90 { void __thiscall Sub_0101df40(int a); };
struct _H00D79E90 { void __thiscall Sub_00D79E90(int a); };
void __thiscall _H00D79E90::Sub_00D79E90(int a) {
    reinterpret_cast<_T00D79E90*>(reinterpret_cast<BYTE*>(this) + 0x3c)->Sub_0101df40(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D79EA0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f97690();

struct _T00D79EA0 { void __thiscall Sub_00f97690(int a); };
struct _H00D79EA0 { void __thiscall Sub_00D79EA0(int a); };
void __thiscall _H00D79EA0::Sub_00D79EA0(int a) {
    reinterpret_cast<_T00D79EA0*>(reinterpret_cast<BYTE*>(this) + 0x3c)->Sub_00f97690(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D79EB0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011F63B0(...);
struct _H488030 { int Sub_011F63B0(int*); };
int __fastcall Sub_00D79EB0(void* self, void* _edx, int a1) {
    return reinterpret_cast<_H488030*>(reinterpret_cast<BYTE*>(self) + 0x3c)->Sub_011F63B0(&a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D7BB30 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01AC42E0;
extern int __cdecl Sub_00D6EF40(...);
extern int __cdecl Sub_00D62770(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00D7BB30()
{
    if (!g_Dword_01AC42E0)
    {
        g_Dword_01AC42E0 = Sub_00D6EF40(L"GearboxFramework");
        Sub_00D62770();
    }
    Sub_004b7500(g_Dword_01AC42E0, -1, L"VOBD_PL_Psycho_Jack_I_Love_You", 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D7C470 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00d6bb60(void* _ecx);

int __fastcall Sub_00D7C470(void* this_ptr, void* _edx) {
    int* self = reinterpret_cast<int*>(this_ptr);
    if (*self != 0xd) {
        return 0;
    }
    void* esi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x10);
    if (esi) {
        Sub_00d6bb60(esi);
        void** ecx = *reinterpret_cast<void***>(0x19f29a4);
        if (!ecx) {
            Init_004050f0();
            ecx = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x10) = 0;
    *self = 7;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D7D1C0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H00d6c2a0 { void __thiscall Fn_00d6c2a0(int); };
struct H00d6c1c0 { void __thiscall Fn_00d6c1c0(void*, void*); };
bool __fastcall Sub_00D7D1C0(void* this_ptr, void* _edx, void* a1, void* a2) {
    char* base = reinterpret_cast<char*>(this_ptr);
    unsigned int eax_val = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0x24);
    char* esi_ptr = base + 0x18;
    eax_val += 0x10;
    unsigned int limit = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi_ptr) + 0x10);
    if (eax_val > limit) {
        reinterpret_cast<H00d6c2a0*>(esi_ptr)->Fn_00d6c2a0(1);
    }
    char* ecx_val = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(esi_ptr) + 0xc);
    char* new_ecx = ecx_val + 0x10;
    *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(esi_ptr) + 0xc) = new_ecx;
    if (ecx_val != 0) {
        reinterpret_cast<H00d6c1c0*>(ecx_val)->Fn_00d6c1c0(a1, a2);
    }
    return true;
}

// ----------------------------------------------------------------------------
// Address: 0x00D7D740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7D740(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1794ec0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7D850 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7D850(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795018;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7DC00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D7DC00 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D7DC00 {
    INT Impl_00D7DC00();
    void Sub_00D7DC00(FFrame_00D7DC00& Stack, void* Result);
};

void Target_00D7DC00::Sub_00D7DC00(FFrame_00D7DC00& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Impl_00D7DC00();
}

// ----------------------------------------------------------------------------
// Address: 0x00D7DD40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7DD40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795188;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7DE20 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d79450(...);

struct FFrame_00D7DE20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D7DE20 {
    void Sub_00D7DE20(FFrame_00D7DE20& Stack, unsigned int* Result);
    unsigned int Sub_d79450(unsigned long v);
};
void Target_00D7DE20::Sub_00D7DE20(FFrame_00D7DE20& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_d79450(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D7E270 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7E270(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17952e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7E290 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7E290(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7E2B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7E2B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795578;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D7E450 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D7E450(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17956c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D81B80 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual int v154(void* s, int r, int b);
};
struct S {
    char pad[0x4c];
    Sub* f4c;
    int __thiscall fn(int a);
    int __thiscall Target(int a, int b);
};
int __thiscall S::Target(int a, int b) {
    if (this && a && f4c) {
        int r = fn(a);
        if (r) return f4c->v154(this, r, b);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D81BD0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual int v158(void* s, int r, float b);
};
struct S {
    char pad[0x4c];
    Sub* f4c;
    int __thiscall fn(int a);
    int __thiscall Target(int a, float b);
};
int __thiscall S::Target(int a, float b) {
    if (this && a && f4c) {
        int r = fn(a);
        if (r) return f4c->v158(this, r, b);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D81C20 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual int v144(void* o, int r);
};
struct Obj {
    char pad[0x3c];
    int f3c;
    char pad2[0x4c - 0x40];
    Sub* f4c;
    int __thiscall fn(int a);
};
extern "C" int __cdecl fn_d79540(Obj*, int);
int __cdecl Target(Obj* o, int a) {
    if (o && a) {
        int r = o->fn(a);
        if (o->f3c) return fn_d79540(o, r);
        if (o->f4c && r) return o->f4c->v144(o, r);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D81C70 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual int v148(void* o, int r);
};
struct Obj {
    char pad[0x3c];
    int f3c;
    char pad2[0x4c - 0x40];
    Sub* f4c;
    int __thiscall fn(int a);
};
extern "C" int __cdecl fn_d79540(Obj*, int);
int __cdecl Target(Obj* o, int a) {
    if (o && a) {
        int r = o->fn(a);
        if (o->f3c) return !fn_d79540(o, r);
        if (r) return o->f4c->v148(o, r);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D83480 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01029150();

struct _HD83480 { int Sub_01029150(void*); };
int __fastcall Sub_00D83480(void* self, void* _edx, void* obj) {
    return reinterpret_cast<_HD83480*>(obj)->Sub_01029150(reinterpret_cast<BYTE*>(self) + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D838D0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00d7bdc0(void*, void*);
extern int __fastcall Sub_005b9ee0(void*, void*);
extern int __cdecl Sub_005b9ee0(...);
extern int __cdecl Sub_00d7bdc0(...);

int __fastcall Sub_00D838D0(void* this_ptr, void* _edx)
{
    DWORD* field = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xcc);
    if (*field)
    {
        return Sub_00d7bdc0(*(void**)field, _edx);
    }
    return Sub_005b9ee0(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00D848C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D848C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795bd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D84AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D84A60(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D84AD0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D84A60(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x25C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D84C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d82880(...);
extern int __cdecl Sub_00d62180(...);
int __cdecl Sub_00D84C80() {
    int dwValue = *reinterpret_cast<int*>(0x1ac42b0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00d82880("GearboxFramework");
    *reinterpret_cast<int*>(0x1ac42b0) = dwResult;
    Sub_00d62180();
    return *reinterpret_cast<int*>(0x1ac42b0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D84CB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00D84CB0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795d48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D84F10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D84F10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1795ea8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D84F30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00D84F30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1795ff0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D84F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d81240(...);
extern int __cdecl Sub_00d612f0(...);
int __cdecl Sub_00D84F50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4244);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d81240(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d612f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D84F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d82290(...);
extern int __cdecl Sub_00d61f40(...);
int __cdecl Sub_00D84F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4298);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d82290(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D85080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d821d0(...);
extern int __cdecl Sub_00d61ee0(...);
int __cdecl Sub_00D85080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4294);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d821d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D850B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D850B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1796138;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D850D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00D850D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1796280;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D850F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d81510(...);
extern int __cdecl Sub_00d71c20(...);
int __cdecl Sub_00D850F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4280);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d81510(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d71c20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D85120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D85120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17963f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D85970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D858A0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D85970(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D858A0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xB0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D85F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D85EC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D85F80(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D85EC0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1bc);
    }
    return reinterpret_cast<int>(esi);
}

