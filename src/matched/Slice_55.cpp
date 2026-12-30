// Auto-exported verified 100% MSVC 2010 matches for Slice_55 (76 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00E33A50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E339A0(...);
struct _HE2ED60 { void Sub_00E339A0(void*); };
void __fastcall Sub_00E33A50(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E339A0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E33BE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E33B30(...);
struct _HE2ED60 { void Sub_00E33B30(void*); };
void __fastcall Sub_00E33BE0(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E33B30(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E33CF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E33C10(...);
struct _HE2ED60 { void Sub_00E33C10(void*); };
void __fastcall Sub_00E33CF0(void* self, void* _edx, void* a1) {
    if (a1 != self) {
        (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0xc / 4](self);
        reinterpret_cast<_HE2ED60*>(self)->Sub_00E33C10(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E37FC0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int __cdecl Fn_00e250e0(unsigned int a, unsigned int b, unsigned int c, void* d);
extern void __cdecl Fn_00e32360(unsigned int a, unsigned int b, void* c, void* d);
void __fastcall Sub_00E37FC0(void* this_ptr, void* _edx) {
    void* volatile self;
    unsigned int* p = reinterpret_cast<unsigned int*>(this_ptr);
    unsigned int b = p[1];
    unsigned int a = p[0];
    if (a != b) {
        unsigned int r = Fn_00e250e0(b, b, a, self);
        Fn_00e32360(r, p[1], p + 3, *const_cast<void**>(&self));
        p[1] = r;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E38E90 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e377f0();

struct _S { int __thiscall Sub_00e377f0(int, int, int); }; int __cdecl Sub_00e38e90(int a, int b, int c) { return (*(_S**)0x1ac5914)->Sub_00e377f0(a, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x00E38EB0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E37970(...);
struct _S { int __thiscall Sub_00E37970(int, int, int); }; int __cdecl Sub_00E38EB0(int a, int b, int c) { return (*(_S**)0x1ac5914)->Sub_00E37970(a, b, c); }

// ----------------------------------------------------------------------------
// Address: 0x00E38ED0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e37ba0();

struct _H00E38ED0 { void Sub_00e37ba0(DWORD); };
void __cdecl Sub_00E38ED0(DWORD a) { (*reinterpret_cast<_H00E38ED0**>(0x1ac5914))->Sub_00e37ba0(a); }

// ----------------------------------------------------------------------------
// Address: 0x00E38FD0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00E38FD0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3B650 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e38da0(...);
extern int __cdecl Sub_00e3b530(...);

struct _H0E38DA0 {
    void __thiscall Sub_00e38da0(int a);
};
struct _H0E3B530 {
    void __thiscall Sub_00e3b530(int a);
};
struct _S00E3B650 {
    void __thiscall Sub_00E3B650(int a1, int a2, int a3, int a4);
};
void __thiscall _S00E3B650::Sub_00E3B650(int a1, int a2, int a3, int a4) {
    char* s = reinterpret_cast<char*>(this);
    if (a2 != 0 && a4 != 0) {
        if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0x344) != 0) {
            reinterpret_cast<_H0E38DA0*>(this)->Sub_00e38da0(a4);
            return;
        }
        reinterpret_cast<_H0E3B530*>(this)->Sub_00e3b530(a4);
        return;
    }
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x294) &= ~1u;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0x35c) = 5;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3B730 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E3B730(void* self, void* _edx, void* a1)
{
    BYTE* __restrict s = reinterpret_cast<BYTE*>(self);
    BYTE* __restrict d = reinterpret_cast<BYTE*>(a1);
    __m128i v0 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<BYTE*>(s) + 4));
    _mm_storel_epi64(reinterpret_cast<__m128i*>(d), v0);
    __m128i v1 = _mm_loadl_epi64(reinterpret_cast<const __m128i*>(reinterpret_cast<BYTE*>(s) + 0xc));
    DWORD v2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(s) + 0x14);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(d) + 8), v1);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(d) + 0x10) = v2;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3B870 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00E3B870 { unsigned char* m0; int m4; int m8; int mC; };
void __cdecl Sub_00E3B870(S_00E3B870* a, unsigned char* out) {
    if (a->m8 + 1 <= a->m4) {
        *out = a->m0[a->m8];
        a->m8++;
    } else {
        a->mC = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E3BC90 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3BC90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00E3BC90 { int x; int y; };
struct Target_00E3BC90 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280();

    virtual unsigned int vf(int x, int y);
    void Sub_00E3BC90(FFrame_00E3BC90& Stack, unsigned int* Result);
};
void Target_00E3BC90::Sub_00E3BC90(FFrame_00E3BC90& Stack, unsigned int* Result) {
    Pair_00E3BC90 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3BD00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3BD00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E3BD00 { void Sub_00E3BD00(FFrame_00E3BD00& Stack, unsigned int* Result); };
void Target_00E3BD00::Sub_00E3BD00(FFrame_00E3BD00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x468 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3C3C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3C3C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E3C3C0 { void Sub_00E3C3C0(FFrame_00E3C3C0& Stack, unsigned int* Result); };
void Target_00E3C3C0::Sub_00E3C3C0(FFrame_00E3C3C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x158 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3C690 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3C690 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E3C690 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85();

    virtual unsigned int vf(unsigned int v);
    void Sub_00E3C690(FFrame_00E3C690& Stack, unsigned int* Result);
};
void Target_00E3C690::Sub_00E3C690(FFrame_00E3C690& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3C780 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3C780 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00E3C780 { int x; int y; };
struct Target_00E3C780 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82();

    virtual unsigned int vf(int x, int y);
    void Sub_00E3C780(FFrame_00E3C780& Stack, unsigned int* Result);
};
void Target_00E3C780::Sub_00E3C780(FFrame_00E3C780& Stack, unsigned int* Result) {
    Pair_00E3C780 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3C920 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3C920 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00E3C920 { int x; int y; };
struct Target_00E3C920 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88();

    virtual unsigned int vf(int x, int y);
    void Sub_00E3C920(FFrame_00E3C920& Stack, unsigned int* Result);
};
void Target_00E3C920::Sub_00E3C920(FFrame_00E3C920& Stack, unsigned int* Result) {
    Pair_00E3C920 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3C990 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3C990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00E3C990 { int x; int y; };
struct Target_00E3C990 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89();

    virtual unsigned int vf(int x, int y);
    void Sub_00E3C990(FFrame_00E3C990& Stack, unsigned int* Result);
};
void Target_00E3C990::Sub_00E3C990(FFrame_00E3C990& Stack, unsigned int* Result) {
    Pair_00E3C990 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3CBD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3CBD0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00E3CBD0 {
    void Sub_00E3CBD0(FFrame_00E3CBD0& Stack, void* Result);
};

void Target_00E3CBD0::Sub_00E3CBD0(FFrame_00E3CBD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x170 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3CD40 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E3CD40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E3CD40 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83();

    virtual void vf(unsigned int v);
    void Sub_00E3CD40(FFrame_00E3CD40& Stack, void* Result);
};
void Target_00E3CD40::Sub_00E3CD40(FFrame_00E3CD40& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D0E0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E3D0E0(void* this_ptr, void* _edx)
{
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    void(__thiscall* vfunc)(void*, void*, void*, void*, int, int) = reinterpret_cast<void(__thiscall*)(void*, void*, void*, void*, int, int)>(vtbl[0x110 / 4]);
    
    void* arg1 = *reinterpret_cast<void**>(0x01AC619C);
    void* arg2 = *reinterpret_cast<void**>(0x01AC61A0);
    void* arg3 = reinterpret_cast<void*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xAC);
    
    vfunc(this_ptr, arg1, arg2, arg3, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D110 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E3D110() { return 24870092; }

// ----------------------------------------------------------------------------
// Address: 0x00E3D120 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E3D120() { return 24870072; }

// ----------------------------------------------------------------------------
// Address: 0x00E3D130 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5ed4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3D130()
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
    Sub_00453830(iVar1, g_Dword_01ac5ed4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D200 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream { void __thiscall ser(void* p, int n); };
extern "C" Stream* __cdecl fn_489470(Stream*, void*);
struct S {
    char pad[8];
    int f8[3];
    int f14[3];
    int f20[3];
    int f2c;
    void __thiscall Target(Stream* s);
};
void __thiscall S::Target(Stream* s) {
    s->ser(&f2c, 4);
    fn_489470(fn_489470(fn_489470(s, f8), f14), f20);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D2C0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489470(void*, void*);
int __fastcall Sub_00E3D2C0(BYTE* self, void* _edx, void* a1) {
    return Sub_00489470(a1, self + 8);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D0BDA0(...);
struct _H471DB0 { void Sub_00D0BDA0(void*); };
extern int __cdecl Sub_00AAA4E0(...);
void __fastcall Sub_00E3D380(void* self, void* _edx, void* a1) {
    reinterpret_cast<_H471DB0*>(self)->Sub_00D0BDA0(a1);
    Sub_00AAA4E0(a1, reinterpret_cast<BYTE*>(self) + 0xa90);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D8D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1ac5f00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3D8D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1ac5f00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3D980 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E3D980(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x19C) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2f0;
extern void* g_Dword_1ac5f0c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cdd870(...);
extern int __cdecl Sub_cc1ae0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3E270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe2f0) {
        g_Dword_1abe2f0 = reinterpret_cast<void*>(Sub_cdd870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc1ae0();
    }
    Sub_453830(g_Dword_1abe2f0, g_Dword_1ac5f0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E2D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cdd870(...);
extern int __cdecl Sub_00cc1ae0(...);
int __fastcall Sub_00E3E2D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe2f0) == 0) {
        int res = Sub_00cdd870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe2f0) = res;
        Sub_00cc1ae0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe2f0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E4D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual int v288(int, int*); int __thiscall Sub_00e3e4d0(int a, int b); }; int __thiscall _H::Sub_00e3e4d0(int a, int b) { return v288(a, &b); }

// ----------------------------------------------------------------------------
// Address: 0x00E3E560 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abefb8;
extern void* g_Dword_1ac5f14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d2b120(...);
extern int __cdecl Sub_d0bc70(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3E560() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abefb8) {
        g_Dword_1abefb8 = reinterpret_cast<void*>(Sub_d2b120(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0bc70();
    }
    Sub_453830(g_Dword_1abefb8, g_Dword_1ac5f14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E5C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d2b120(...);
extern int __cdecl Sub_00d0bc70(...);
int __fastcall Sub_00E3E5C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abefb8) == 0) {
        int res = Sub_00d2b120(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abefb8) = res;
        Sub_00d0bc70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abefb8);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abefd0;
extern void* g_Dword_1ac5f18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d2b1e0(...);
extern int __cdecl Sub_d0cbe0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3E780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abefd0) {
        g_Dword_1abefd0 = reinterpret_cast<void*>(Sub_d2b1e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0cbe0();
    }
    Sub_453830(g_Dword_1abefd0, g_Dword_1ac5f18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3E7E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5f1c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3E7E0()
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
    Sub_00453830(iVar1, g_Dword_01ac5f1c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3EA90 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int a, b, c, d, e; };
struct Sub_00E3EA90 {
    char pad[0x24];
    _S* m24;
    _S __thiscall f();
};
_S __thiscall Sub_00E3EA90::f() {
    return *m24;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3EAC0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual int v14(); int __thiscall Sub_00e3eac0(int a); }; int __thiscall _H::Sub_00e3eac0(int a) { if (a == -1) a = v14(); return a != 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E3EB80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006501C0();

struct Helper_006501C0 { void __thiscall Sub_006501C0(void* t, int a, int c, int d); };
struct Sub_00E3EB80 {
    int __thiscall f(int a, int b, unsigned short* c, int d);
};
int __thiscall Sub_00E3EB80::f(int a, int b, unsigned short* c, int d) {
    ((Helper_006501C0*)0x01A99B30)->Sub_006501C0(this, a, *c, d);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3EC10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0139932c();

int __stdcall Sub_0139932c(int, int, int); struct _H { int pad[5]; int m14; int __thiscall Sub_00e3ec10(int a); }; int __thiscall _H::Sub_00e3ec10(int a) { return Sub_0139932c(m14, a, 0x10) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E3EC70 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0139933e();

int __stdcall Sub_0139933e(int, int); struct _H { int pad[5]; int m14; int __thiscall Sub_00e3ec70(int a); }; int __thiscall _H::Sub_00e3ec70(int a) { return Sub_0139933e(m14, a) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E3EE70 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0139935C();

int __stdcall Sub_0139935C(int f14, int a1, int a2, int z, int a4, int* sz);
struct S {
    char pad[0x14];
    int f14;
    int __thiscall Target(int a1, int a2, int* a3, int a4);
};
int __thiscall S::Target(int a1, int a2, int* a3, int a4) {
    int sz = 0x10;
    int r = Sub_0139935C(f14, a1, a2, 0, a4, &sz);
    *a3 = r;
    return r >= 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3EEB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_01399362(int, int, int, int);
extern int __cdecl Sub_01399362();

struct Sub_00E3EEB0 {
    char pad[0x14];
    int m14;
    int __thiscall f(int a, int b, int* out);
};
int __thiscall Sub_00E3EEB0::f(int a, int b, int* out) {
    int r = Sub_01399362(m14, a, b, 0);
    *out = r;
    return r >= 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3EFE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_0139934a(int, int, int*);
extern int __cdecl Sub_0139934a();

struct Sub_00E3EFE0 {
    char pad[0x14];
    int m14;
    int __thiscall f(int a);
};
int __thiscall Sub_00E3EFE0::f(int a) {
    a = (a != 0);
    return Sub_0139934a(m14, 0x8004667E, &a) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F010 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0139936e();

int __stdcall Sub_0139936e(int, int, int, int*, int); struct _H { int pad[5]; int m14; int __thiscall Sub_00e3f010(int a); }; int __thiscall _H::Sub_00e3f010(int a) { return Sub_0139936e(m14, 0xffff, 0x20, &a, 4) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E3F040 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0139936e();

int __stdcall Sub_0139936e(int, int, int, int*, int); struct _H { int pad[5]; int m14; int __thiscall Sub_00e3f040(int a); }; int __thiscall _H::Sub_00e3f040(int a) { return Sub_0139936e(m14, 0xffff, 4, &a, 4) == 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E3F690 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3F690()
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
    int ecx = *reinterpret_cast<int*>(0x1ac5f34);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F6F0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5f3c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3F6F0()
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
    Sub_00453830(iVar1, g_Dword_01ac5f3c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F7E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae95c;
extern void* g_Dword_1ac5f40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5ee70(...);
extern int __cdecl Sub_b6dad0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3F7E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae95c) {
        g_Dword_1aae95c = reinterpret_cast<void*>(Sub_b5ee70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b6dad0();
    }
    Sub_453830(g_Dword_1aae95c, g_Dword_1ac5f40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1ac5f44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E3F860() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1ac5f44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F8C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5e870(...);
extern int __cdecl Sub_00b69350(...);
struct _VtblInit {
    void (*Vtbl0)(void*);
    void (*Vtbl1)(void*);
    void (*Vtbl2)(void*);
    void (*Vtbl3)(void*);
};

int __fastcall Sub_00E3F8C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aae92c) == 0) {
        int res = Sub_00b5e870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aae92c) = res;
        Sub_00b69350();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aae92c);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3F900 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b49510();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual int v100(); void __thiscall Sub_00b49510(int); int __thiscall Sub_00e3f900(int a); }; int __thiscall _H::Sub_00e3f900(int a) { Sub_00b49510(a); return v100(); }

// ----------------------------------------------------------------------------
// Address: 0x00E3F9E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5f4c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3F9E0()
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
    Sub_00453830(iVar1, g_Dword_01ac5f4c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3FE10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5f58;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E3FE10()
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
    Sub_00453830(iVar1, g_Dword_01ac5f58, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3FE70 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ac5f5c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00E3FE70() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    Sub_00453830(g_Dword_01a82ba0, g_Dword_01ac5f5c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00E3FFB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00E3FFB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E3FFB0 { void* vtbl; void* Sub_00E3FFB0(unsigned char flags); };
void* Target_00E3FFB0::Sub_00E3FFB0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16b278c);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E3FFB0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E400F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E400F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b7b68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E41C20 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00e41a30(int, long long*);
extern int __cdecl Sub_00e41a30();

void __cdecl Sub_00E41C20(int a, long long* b) {
    long long tmp = *b;
    Sub_00e41a30(a, &tmp);
}

// ----------------------------------------------------------------------------
// Address: 0x00E41C50 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_e41a30(void*, void*);
struct ArrE41C50 {
    unsigned char* Data;
    int Num;
    int Max;
    int Pos;
};
struct ArgE41C50 {
    int a, b;
    unsigned char buf[16];
};
ArrE41C50* __cdecl fn_00E41C50(ArrE41C50* s, ArgE41C50* arg) {
    fn_e41a30(s, arg);
    for (int i = 0; i < 0x10; ++i) {
        int idx = s->Pos++;
        if (idx < 0) goto fail;
        {
            int n = *(volatile int*)&s->Num;
            if (idx >= n && (idx != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        s->Data[idx] = arg->buf[i];
    }
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00E41E50 | Size: 155 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);
struct Elem40 {
    unsigned char pad[0xd];
    unsigned char b0d;
    unsigned char pad2[0x1a];
};
struct ClsE41E50 {
    unsigned char pad[0x40];
    Elem40* Data;
    int Num;
    Elem40* __thiscall fn_e41e50(unsigned char key);
};
Elem40* __thiscall ClsE41E50::fn_e41e50(unsigned char key) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail1;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail1:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        if (Data[i].b0d == key) {
            if (i < 0) goto fail2;
            {
                int n = *(volatile int*)&Num;
                if (i >= n && (i != 0 || n != 0)) {
                fail2:
                    appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
                }
            }
            return &Data[i];
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E42EE0 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[9]; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _He42 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual int v86(int);
    int pad[24];
    _Arr Arr;
    _El* __thiscall Sub_00e42ee0(int a, int* out_idx);
};
_El* __thiscall _He42::Sub_00e42ee0(int a, int* out_idx) {
    int idx = v86(a);
    if (idx != -1) {
        if (out_idx) *out_idx = idx;
        return &Arr(idx);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E447D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E447D0(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0x17b9084;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E4E590 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();
extern int __cdecl Sub_006869a0();

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct __declspec(novtable) _B1_00E4E590 {
    virtual void v0();
    BYTE pad[0x38];
    void __thiscall Sub_004ac0c0();
    _B1_00E4E590() { Sub_004ac0c0(); }
    ~_B1_00E4E590();
};
struct __declspec(novtable) _B2_00E4E590 {
    virtual void w0();
    void __thiscall Sub_006869a0();
    _B2_00E4E590() { Sub_006869a0(); }
    ~_B2_00E4E590();
};
struct _H00E4E590 : _B1_00E4E590, _B2_00E4E590 {
    _H00E4E590() {}
    virtual void v0();
    virtual void w0();
};
void __cdecl Sub_00E4E590(void* p) {
    new (p) _H00E4E590();
}

// ----------------------------------------------------------------------------
// Address: 0x00E4E8C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E4E7F0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E4E8C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E4E7F0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x128);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E4EF00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E4EC90(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E4EF00(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00E4EC90(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1c4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E4F140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);
extern "C" {
    void __fastcall Sub_00e4f070(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00E4F140(void* this_ptr, void* _edx, int a1)
{
    Sub_00e4f070(this_ptr);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xf4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E51EB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e4da90();

struct _HE51EB0 { void Sub_00e4da90(void*, DWORD); };
void* __fastcall Sub_00E51EB0(void* self, void* _edx, void* a1, DWORD a2) {
    volatile int f = 0;
    reinterpret_cast<_HE51EB0*>(reinterpret_cast<BYTE*>(self) + 0x5050)->Sub_00e4da90(a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E520F0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e4da90();

struct _H { void Sub_00e4da90(void*, DWORD); };
void* __fastcall Sub_00E520F0(BYTE* self, void* _edx, void* a1, DWORD a2) {
    volatile int f = 0;
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x1d4)->Sub_00e4da90(a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E55DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E55D50(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E55DF0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00E55D50(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1A0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E55F40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E55F40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b99d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E55F60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E55F60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17b9b70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E56460 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00AC9010(void* this_ptr, void* _edx);

int __fastcall Sub_00E56460(void* this_ptr, void* _edx)
{
    Sub_00AC9010(this_ptr, _edx);
    *reinterpret_cast<BYTE*>((char*)this_ptr + 0x188) = 0;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x19C) = 0;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x190) = 0;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x18C) = 0;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x194) = 0;
    *reinterpret_cast<DWORD*>(this_ptr) = 0x17BA708;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x3C) = 0x17BA6D0;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x40) = 0x17BA6C8;
    *reinterpret_cast<DWORD*>((char*)this_ptr + 0x44) = 0x17BA6A4;
    *reinterpret_cast<BYTE*>((char*)this_ptr + 0x18B) = 1;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E56940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E56860(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E56940(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00E56860(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 456);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E56C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5f1c;
extern void* g_Dword_1ac5f20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e526c0(...);
extern int __cdecl Sub_e3e7e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E56C20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5f1c) {
        g_Dword_1ac5f1c = reinterpret_cast<void*>(Sub_e526c0(reinterpret_cast<const wchar_t*>(0x17b8f9c)));
        Sub_e3e7e0();
    }
    Sub_453830(g_Dword_1ac5f1c, g_Dword_1ac5f20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E56C80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5f1c;
extern void* g_Dword_1ac5f24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e526c0(...);
extern int __cdecl Sub_e3e7e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E56C80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5f1c) {
        g_Dword_1ac5f1c = reinterpret_cast<void*>(Sub_e526c0(reinterpret_cast<const wchar_t*>(0x17b8f9c)));
        Sub_e3e7e0();
    }
    Sub_453830(g_Dword_1ac5f1c, g_Dword_1ac5f24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E56CE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e526c0(...);
extern int __cdecl Sub_00e3e7e0(...);
int __fastcall Sub_00E56CE0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5f1c) == 0) {
        int res = Sub_00e526c0(reinterpret_cast<const wchar_t*>(0x17b8f9c));
        *reinterpret_cast<DWORD*>(0x1ac5f1c) = res;
        Sub_00e3e7e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5f1c);
}

