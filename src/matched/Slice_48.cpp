// Auto-exported verified 100% MSVC 2010 matches for Slice_48 (376 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00D53290 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ddae40(...);

extern unsigned int g_Dword_19dffd4;

struct FFrame_00D53290 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D53290 {
    void Sub_00D53290(FFrame_00D53290& Stack, void* Result);
    void Sub_ddae40(unsigned int a, unsigned int b);
};

void Target_00D53290::Sub_00D53290(FFrame_00D53290& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_ddae40(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D534B0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D53540 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D535D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df2d20(...);
extern int __cdecl Sub_00de3650(...);
int __cdecl Sub_00D535D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df2d20(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de3650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df2c60(...);
extern int __cdecl Sub_00de3550(...);
int __cdecl Sub_00D53600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df2c60(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de3550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8da0(...);
extern int __cdecl Sub_00da82c0(...);
int __cdecl Sub_00D53750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8da0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da82c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8f20(...);
extern int __cdecl Sub_00da8460(...);
int __cdecl Sub_00D53780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8f20(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da8460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D537B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8e60(...);
extern int __cdecl Sub_00da8320(...);
int __cdecl Sub_00D537B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fa8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8e60(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da8320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D537E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad5a0(...);
extern int __cdecl Sub_00da8650(...);
int __cdecl Sub_00D537E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da8650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db0970(...);
extern int __cdecl Sub_00dac530(...);
int __cdecl Sub_00D53810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00db0970(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dac530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53840 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53840 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_00D53840 { unsigned int a; unsigned int b; };
struct Target_00D53840 { void Sub_00D53840(FFrame_00D53840& Stack, unsigned int* Result); };
void Target_00D53840::Sub_00D53840(FFrame_00D53840& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_00D53840 tmp;
    Pair8_00D53840* r = reinterpret_cast<Pair8_00D53840*(__thiscall*)(void*, Pair8_00D53840*)>((*reinterpret_cast<void***>(this))[0x144 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x00D53890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcda90(...);
extern int __cdecl Sub_00dac4d0(...);
int __cdecl Sub_00D53890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcda90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dac4d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D538C0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_db4570(...);

struct FFrame_00D538C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D538C0 {
    void Sub_00D538C0(FFrame_00D538C0& Stack, unsigned int* Result);
    unsigned int Sub_db4570(unsigned int a0, unsigned int a1);
};
void Target_00D538C0::Sub_00D538C0(FFrame_00D538C0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_db4570(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53920 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53920 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53920 { void Sub_00D53920(FFrame_00D53920& Stack, unsigned int* Result); };
void Target_00D53920::Sub_00D53920(FFrame_00D53920& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x19c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53960 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D53990 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53990 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D53990(FFrame_00D53990& Stack, unsigned int* Result);
};
void Target_00D53990::Sub_00D53990(FFrame_00D53990& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53A50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53A50 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D53A50 {
    void Sub_00D53A50(FFrame_00D53A50& Stack, void* Result);
};

void Target_00D53A50::Sub_00D53A50(FFrame_00D53A50& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1b0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53B10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dd4070(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D53B10 { void Sub_dd4070(unsigned long); };
void __fastcall Sub_00D53B10(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D53B10*>(self)->Sub_dd4070(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53B60 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dd3f30(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D53B60 { void Sub_dd3f30(unsigned long); };
void __fastcall Sub_00D53B60(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D53B60*>(self)->Sub_dd3f30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53BB0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53BB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53BB0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D53BB0(FFrame_00D53BB0& Stack, unsigned int* Result);
};
void Target_00D53BB0::Sub_00D53BB0(FFrame_00D53BB0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53CD0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53CD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53CD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D53CD0(FFrame_00D53CD0& Stack, unsigned int* Result);
};
void Target_00D53CD0::Sub_00D53CD0(FFrame_00D53CD0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53D30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53D30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53D30 { void Sub_00D53D30(FFrame_00D53D30& Stack, unsigned int* Result); };
void Target_00D53D30::Sub_00D53D30(FFrame_00D53D30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D53D70 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D53D70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D53D70 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D53D70(FFrame_00D53D70& Stack, unsigned int* Result);
};
void Target_00D53D70::Sub_00D53D70(FFrame_00D53D70& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54000 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D54000 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D54000 {
    void Sub_00D54000(FFrame_00D54000& Stack, void* Result);
};

void Target_00D54000::Sub_00D54000(FFrame_00D54000& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1f0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D54030 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D54030 { void Sub_00D54030(FFrame_00D54030& Stack, unsigned int* Result); };
void Target_00D54030::Sub_00D54030(FFrame_00D54030& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1f4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54270 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D54270 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D54270 { void Sub_00D54270(FFrame_00D54270& Stack, unsigned int* Result); };
void Target_00D54270::Sub_00D54270(FFrame_00D54270& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x20c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D545B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D545B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D545B0 { void Sub_00D545B0(FFrame_00D545B0& Stack, unsigned int* Result); };
void Target_00D545B0::Sub_00D545B0(FFrame_00D545B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x230 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54830 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D54860 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dbb1a0(...);

struct FFrame_00D54860 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D54860 {
    void Sub_00D54860(FFrame_00D54860& Stack, unsigned int* Result);
    unsigned int Sub_dbb1a0(unsigned int a0, unsigned int a1);
};
void Target_00D54860::Sub_00D54860(FFrame_00D54860& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_dbb1a0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54990 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_da8890(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D54990 { void Sub_da8890(unsigned long); };
void __fastcall Sub_00D54990(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D54990*>(self)->Sub_da8890(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D549E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_da88c0(...);

struct FFrame_00D549E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D549E0 {
    void Sub_00D549E0(FFrame_00D549E0& Stack, unsigned int* Result);
    unsigned int Sub_da88c0(unsigned long v);
};
void Target_00D549E0::Sub_00D549E0(FFrame_00D549E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_da88c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54AA0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dc6340(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D54AA0 { void Sub_dc6340(unsigned long); };
void __fastcall Sub_00D54AA0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D54AA0*>(self)->Sub_dc6340(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54AF0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DA8710(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00DA8710(float); };
void __fastcall Sub_00D54AF0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00DA8710(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54B50 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dc62a0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D54B50 { void Sub_dc62a0(unsigned long); };
void __fastcall Sub_00D54B50(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D54B50*>(self)->Sub_dc62a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54BA0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D54BD0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dae940(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00D54BD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D54BD0 {
    void Sub_00D54BD0(FFrame_00D54BD0& Stack, void* Result);
    void Sub_dae940(unsigned int v);
};
void Target_00D54BD0::Sub_00D54BD0(FFrame_00D54BD0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_dae940(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D54D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc61e0(...);
extern int __cdecl Sub_00da85f0(...);
int __cdecl Sub_00D54D90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc61e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da85f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D54DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc63d0(...);
extern int __cdecl Sub_00dc8fe0(...);
int __cdecl Sub_00D54DC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc63d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc8fe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D54DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc6490(...);
extern int __cdecl Sub_00dc9040(...);
int __cdecl Sub_00D54DF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc6490(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D54F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc6550(...);
extern int __cdecl Sub_00dca920(...);
int __cdecl Sub_00D54F70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc6550(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dca920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D54FA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc6610(...);
extern int __cdecl Sub_00dc90e0(...);
int __cdecl Sub_00D54FA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5010);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc6610(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc90e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D557C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc9200(...);
extern int __cdecl Sub_00da9980(...);
int __cdecl Sub_00D557C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5030);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc9200(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55890 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_da9cf0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D55890 { void Sub_da9cf0(unsigned long); };
void __fastcall Sub_00D55890(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D55890*>(self)->Sub_da9cf0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D558E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc97b0(...);
extern int __cdecl Sub_00dcaf80(...);
int __cdecl Sub_00D558E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5050);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc97b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dcaf80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc66d0(...);
extern int __cdecl Sub_00da94f0(...);
int __cdecl Sub_00D55910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5024);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc66d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da94f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00daeaf0(...);
extern int __cdecl Sub_00da9a40(...);
int __cdecl Sub_00D55B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5038);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00daeaf0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9a40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00daebb0(...);
extern int __cdecl Sub_00da9aa0(...);
int __cdecl Sub_00D55CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac503c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00daebb0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9aa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dccb30(...);
extern int __cdecl Sub_00db56a0(...);
int __cdecl Sub_00D55CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5040);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dccb30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db56a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd08a0(...);
extern int __cdecl Sub_00dcd830(...);
int __cdecl Sub_00D55D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5044);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd08a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dcd830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00daec70(...);
extern int __cdecl Sub_00da9b00(...);
int __cdecl Sub_00D55D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5048);
    int eax = *g_ptr;

    if (eax == 0)
    {
        eax = Sub_00daec70(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9b00();
        eax = *g_ptr;
    }

    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9490(...);
extern int __cdecl Sub_00dd5ab0(...);
int __cdecl Sub_00D55D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac520c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd9490(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd5ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd93d0(...);
extern int __cdecl Sub_00dd5a50(...);
int __cdecl Sub_00D55DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5208);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd93d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd5a50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfa4b0(...);
extern int __cdecl Sub_00dd5770(...);
int __cdecl Sub_00D55DE0() {
    int dwValue = *reinterpret_cast<int*>(0x1ac5200);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00dfa4b0("GearboxFramework");
    *reinterpret_cast<int*>(0x1ac5200) = dwResult;
    Sub_00dd5770();
    return *reinterpret_cast<int*>(0x1ac5200);
}

// ----------------------------------------------------------------------------
// Address: 0x00D55E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dea960(...);
extern int __cdecl Sub_00dd6520(...);
int __cdecl Sub_00D55E10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5220);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dea960(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df15c0(...);
extern int __cdecl Sub_00dd64c0(...);
int __cdecl Sub_00D55E40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac521c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df15c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd64c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9310(...);
extern int __cdecl Sub_00dd57d0(...);
int __cdecl Sub_00D55E70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5204);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd9310(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd57d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9220(...);
extern int __cdecl Sub_00ddc360(...);
int __cdecl Sub_00D55EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac51fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd9220(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00ddc360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9720(...);
extern int __cdecl Sub_00ddc5f0(...);
int __cdecl Sub_00D55ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5210);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd9720(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00ddc5f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd97e0(...);
extern int __cdecl Sub_00ddc650(...);
int __cdecl Sub_00D55F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5214);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd97e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00ddc650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D55F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd98a0(...);
extern int __cdecl Sub_00ddc6b0(...);
int __cdecl Sub_00D55F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5218);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd98a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00ddc6b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D56170 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d56110(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D56170(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00d56110(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D561A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db08b0(...);
extern int __cdecl Sub_00dac410(...);
int __cdecl Sub_00D561A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00db08b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dac410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D56370 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56370 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00D56370 { int x; int y; };
struct Target_00D56370 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91();

    virtual unsigned int vf(int x, int y);
    void Sub_00D56370(FFrame_00D56370& Stack, unsigned int* Result);
};
void Target_00D56370::Sub_00D56370(FFrame_00D56370& Stack, unsigned int* Result) {
    Pair_00D56370 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd0c80(...);
extern int __cdecl Sub_00dac840(...);
int __cdecl Sub_00D56540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd0c80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dac840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D56570 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D56600 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56600 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56600 { void Sub_00D56600(FFrame_00D56600& Stack, unsigned int* Result); };
void Target_00D56600::Sub_00D56600(FFrame_00D56600& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x548 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56700 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56700 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56700 { void Sub_00D56700(FFrame_00D56700& Stack, unsigned char* Result); };
void Target_00D56700::Sub_00D56700(FFrame_00D56700& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x54c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56740 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56740 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56740 { void Sub_00D56740(FFrame_00D56740& Stack, unsigned int* Result); };
void Target_00D56740::Sub_00D56740(FFrame_00D56740& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x554 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D567E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D567E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D567E0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D567E0(FFrame_00D567E0& Stack, unsigned int* Result);
};
void Target_00D567E0::Sub_00D567E0(FFrame_00D567E0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D568A0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D568A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D568A0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D568A0(FFrame_00D568A0& Stack, unsigned int* Result);
};
void Target_00D568A0::Sub_00D568A0(FFrame_00D568A0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D569C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D569C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D569C0 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D569C0(FFrame_00D569C0& Stack, unsigned int* Result);
};
void Target_00D569C0::Sub_00D569C0(FFrame_00D569C0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56A20 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56A20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56A20 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D56A20(FFrame_00D56A20& Stack, unsigned int* Result);
};
void Target_00D56A20::Sub_00D56A20(FFrame_00D56A20& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56D10 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56D10 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56D10 {
    unsigned char pad[1668];
    void Sub_00D56D10(FFrame_00D56D10& Stack, unsigned int* Result);
};
void Target_00D56D10::Sub_00D56D10(FFrame_00D56D10& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x684))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x684);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56D50 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56D50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00D56D50 { int x; int y; };
struct Target_00D56D50 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354();

    virtual unsigned int vf(int x, int y);
    void Sub_00D56D50(FFrame_00D56D50& Stack, unsigned int* Result);
};
void Target_00D56D50::Sub_00D56D50(FFrame_00D56D50& Stack, unsigned int* Result) {
    Pair_00D56D50 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56E20 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D56E50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56E50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56E50 {
    unsigned char pad[1680];
    void Sub_00D56E50(FFrame_00D56E50& Stack, unsigned int* Result);
};
void Target_00D56E50::Sub_00D56E50(FFrame_00D56E50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x690))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x690);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56E90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56E90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56E90 {
    unsigned char pad[1680];
    void Sub_00D56E90(FFrame_00D56E90& Stack, unsigned int* Result);
};
void Target_00D56E90::Sub_00D56E90(FFrame_00D56E90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x690))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x690);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56ED0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_00D56ED0 { float x; float y; float z; Vec3_00D56ED0() {} };
struct FFrame_00D56ED0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00D56ED0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual Vec3_00D56ED0 Get();
};
struct Target_00D56ED0 { unsigned char pad[0x690]; Holder_00D56ED0 holder; void Sub_00D56ED0(FFrame_00D56ED0& Stack, Vec3_00D56ED0* Result); };
void Target_00D56ED0::Sub_00D56ED0(FFrame_00D56ED0& Stack, Vec3_00D56ED0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_00D56ED0& r = (Vec3_00D56ED0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x00D56F30 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56F30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_00D56F30 { unsigned int a; unsigned int b; };
struct Obj_00D56F30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_00D56F30* Method(Pair8_00D56F30* out);
};
struct Target_00D56F30 {
    char pad[0x690];
    Obj_00D56F30 sub;
    void Sub_00D56F30(FFrame_00D56F30& Stack, unsigned int* Result);
};
void Target_00D56F30::Sub_00D56F30(FFrame_00D56F30& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_00D56F30 tmp;
    Pair8_00D56F30* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x00D56F80 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56F80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56F80 {
    unsigned char pad[1680];
    void Sub_00D56F80(FFrame_00D56F80& Stack, unsigned int* Result);
};
void Target_00D56F80::Sub_00D56F80(FFrame_00D56F80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x690))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x690);
}

// ----------------------------------------------------------------------------
// Address: 0x00D56FC0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D56FC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D56FC0 {
    unsigned char pad[1680];
    void Sub_00D56FC0(FFrame_00D56FC0& Stack, unsigned int* Result);
};
void Target_00D56FC0::Sub_00D56FC0(FFrame_00D56FC0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x690))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x690);
}

// ----------------------------------------------------------------------------
// Address: 0x00D57000 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D57000 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D57000 {
    unsigned char pad[1680];
    void Sub_00D57000(FFrame_00D57000& Stack, unsigned int* Result);
};
void Target_00D57000::Sub_00D57000(FFrame_00D57000& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x690))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x690);
}

// ----------------------------------------------------------------------------
// Address: 0x00D570A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd0960(...);
extern int __cdecl Sub_00dcb030(...);
int __cdecl Sub_00D570A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5060);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd0960(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dcb030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D570D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc9930(...);
extern int __cdecl Sub_00da9d80(...);
int __cdecl Sub_00D570D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5058);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc9930(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D574C0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D574F0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57520 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57550 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57580 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57700 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DB67A0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

struct FFrame_00D57700 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Helper_00D57700 {
    BYTE __fastcall Sub_00DB67A0();
};

extern "C" {
void __stdcall Sub_00583770(void* Obj, void* Result);
}

void __fastcall Sub_00D57700(void* this_ptr, void* _edx, void* a1, void* a2) {
    FFrame_00D57700* stack = reinterpret_cast<FFrame_00D57700*>(a1);
    ++stack->Code;
    if (*stack->Code == 0x41) {
        stack->Step(stack->Object, 0);
    }
    BYTE result = reinterpret_cast<Helper_00D57700*>(this_ptr)->Sub_00DB67A0();
    *reinterpret_cast<BYTE*>(a2) = result;
}

// ----------------------------------------------------------------------------
// Address: 0x00D57730 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D57730 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D57730 {
    BYTE Impl_00D57730();
    void Sub_00D57730(FFrame_00D57730& Stack, void* Result);
};

void Target_00D57730::Sub_00D57730(FFrame_00D57730& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(BYTE*)Result = Impl_00D57730();
}

// ----------------------------------------------------------------------------
// Address: 0x00D57760 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57940 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D579E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DA9F00(...);
extern DWORD g_Dword_019dffd4;
struct _H79A110S { void Sub_00583770(void*, BYTE*); };
struct _H79A110O { DWORD Sub_00DA9F00(BYTE); };
void __fastcall Sub_00D579E0(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    g_Dword_019dffd4 &= ~2u;
    BYTE b = 0;
    reinterpret_cast<_H79A110S*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_H79A110S*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = reinterpret_cast<_H79A110O*>(self)->Sub_00DA9F00(b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D57A40 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57A70 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57AA0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_daa040(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00D57AA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D57AA0 {
    void Sub_00D57AA0(FFrame_00D57AA0& Stack, void* Result);
    unsigned int Sub_daa040(unsigned int v);
};
void Target_00D57AA0::Sub_00D57AA0(FFrame_00D57AA0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_daa040(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D57B80 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57DA0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_00daa350(void*);

struct FFrame_00D57DA0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D57DA0 {
    INT Impl_00D57DA0();
    void Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result);
};

void Target_00D57DA0::Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D57DA0::Impl_00D57DA0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D57E40 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57E70 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57F10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_00daa3f0(void*);

struct FFrame_00D57DA0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D57DA0 {
    INT Impl_00D57DA0();
    void Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result);
};

void Target_00D57DA0::Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D57DA0::Impl_00D57DA0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D57F40 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D57F70 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_daa420(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00D57F70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D57F70 {
    void Sub_00D57F70(FFrame_00D57F70& Stack, void* Result);
    unsigned int Sub_daa420(unsigned int v);
};
void Target_00D57F70::Sub_00D57F70(FFrame_00D57F70& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_daa420(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D57FE0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D58010 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_00daa460(void*);

struct FFrame_00D57DA0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D57DA0 {
    INT Impl_00D57DA0();
    void Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result);
};

void Target_00D57DA0::Sub_00D57DA0(FFrame_00D57DA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D57DA0::Impl_00D57DA0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D58040 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D580D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00daff00(...);
extern int __cdecl Sub_00daa4f0(...);
int __cdecl Sub_00D580D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5068);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00daff00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00daa4f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D582A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D582A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D582A0 { void Sub_00D582A0(FFrame_00D582A0& Stack, unsigned int* Result); };
void Target_00D582A0::Sub_00D582A0(FFrame_00D582A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D58310 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_dab7f0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D58310 { void Sub_dab7f0(unsigned long); };
void __fastcall Sub_00D58310(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D58310*>(self)->Sub_dab7f0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x00D58360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcea80(...);
extern int __cdecl Sub_00dab750(...);
int __cdecl Sub_00D58360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01AC5070);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcea80(reinterpret_cast<const wchar_t*>(0x016FFB0C));
        *g_ptr = eax;
        Sub_00dab750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddb2c0(...);
extern int __cdecl Sub_00dd8790(...);
int __cdecl Sub_00D58390() {
    int dwValue = *reinterpret_cast<int*>(0x1ac52fc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00ddb2c0("GearboxFramework");
    *reinterpret_cast<int*>(0x1ac52fc) = dwResult;
    Sub_00dd8790();
    return *reinterpret_cast<int*>(0x1ac52fc);
}

// ----------------------------------------------------------------------------
// Address: 0x00D583C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddb380(...);
extern int __cdecl Sub_00de3e50(...);
int __cdecl Sub_00D583C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5300);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddb380(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de3e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D583F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ddb440(...);
extern int __cdecl Sub_00de3eb0(...);
int __cdecl Sub_00D583F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5304);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ddb440(L"GearboxFramework");
        *g_ptr = eax;
        Sub_00de3eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D584A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D584A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D584A0 { void Sub_00D584A0(FFrame_00D584A0& Stack, float* Result); };
void Target_00D584A0::Sub_00D584A0(FFrame_00D584A0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x148 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D584E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcd9d0(...);
extern int __cdecl Sub_00dac470(...);
int __cdecl Sub_00D584E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcd9d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dac470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcdc10(...);
extern int __cdecl Sub_00dcebe0(...);
int __cdecl Sub_00D58510()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcdc10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dcebe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcdb50(...);
extern int __cdecl Sub_00dceb40(...);
int __cdecl Sub_00D58540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dcdb50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dceb40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd1e40(...);
extern int __cdecl Sub_00dd1f00(...);
int __cdecl Sub_00D58600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5074);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd1e40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd1f00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc7c40(...);
extern int __cdecl Sub_00dacb20(...);
int __cdecl Sub_00D58630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc7c40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dacb20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad910(...);
extern int __cdecl Sub_00da89c0(...);
int __cdecl Sub_00D58660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da89c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadc10(...);
extern int __cdecl Sub_00db38b0(...);
int __cdecl Sub_00D58690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fe0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadc10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db38b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D586C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadd90(...);
extern int __cdecl Sub_00db3970(...);
int __cdecl Sub_00D586C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fe8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadd90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D586F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae090(...);
extern int __cdecl Sub_00db3af0(...);
int __cdecl Sub_00D586F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4ff8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae090(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dade50(...);
extern int __cdecl Sub_00db39d0(...);
int __cdecl Sub_00D58720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dade50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db39d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadf10(...);
extern int __cdecl Sub_00db3a30(...);
int __cdecl Sub_00D58750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4ff0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadf10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae210(...);
extern int __cdecl Sub_00db3bb0(...);
int __cdecl Sub_00D58780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5000);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae210(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D587B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae2d0(...);
extern int __cdecl Sub_00db3c10(...);
int __cdecl Sub_00D587B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5004);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae2d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D587E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae150(...);
extern int __cdecl Sub_00db3b50(...);
int __cdecl Sub_00D587E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01AC4FFC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae150(reinterpret_cast<const wchar_t*>(0x016FFB0C));
        *g_ptr = eax;
        Sub_00db3b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae390(...);
extern int __cdecl Sub_00db3c70(...);
int __cdecl Sub_00D58810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5008);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae390(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dae450(...);
extern int __cdecl Sub_00db3d10(...);
int __cdecl Sub_00D58840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac500c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dae450(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadcd0(...);
extern int __cdecl Sub_00db3910(...);
int __cdecl Sub_00D58870()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fe4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadcd0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D588A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadfd0(...);
extern int __cdecl Sub_00db3a90(...);
int __cdecl Sub_00D588A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4ff4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadfd0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D588D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad850(...);
extern int __cdecl Sub_00da8960(...);
int __cdecl Sub_00D588D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad850(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da8960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad9d0(...);
extern int __cdecl Sub_00db3750(...);
int __cdecl Sub_00D58900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad9d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dadb50(...);
extern int __cdecl Sub_00db3850(...);
int __cdecl Sub_00D58930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dadb50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db3850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dada90(...);
extern int __cdecl Sub_00db37f0(...);
int __cdecl Sub_00D58960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dada90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00db37f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfbf90(...);
extern int __cdecl Sub_00ddc2c0(...);
int __cdecl Sub_00D58990()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac51f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfbf90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00ddc2c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D589C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfd9c0(...);
extern int __cdecl Sub_00dfc890(...);
int __cdecl Sub_00D589C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac51f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfd9c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfc890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D589F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc6790(...);
extern int __cdecl Sub_00da9550(...);
int __cdecl Sub_00D589F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5028);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc6790(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da9550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58A20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3550(...);
extern int __cdecl Sub_00daa490(...);
int __cdecl Sub_00D58A20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5064);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3550(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00daa490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3a40(...);
extern int __cdecl Sub_00dc7430(...);
int __cdecl Sub_00D58A50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5088);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3a40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc7430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3b00(...);
extern int __cdecl Sub_00dc7490(...);
int __cdecl Sub_00D58A80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac508c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3b00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc7490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3c80(...);
extern int __cdecl Sub_00dc7550(...);
int __cdecl Sub_00D58AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AC5094);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3c80(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *g_ptr = eax;
        Sub_00dc7550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3d40(...);
extern int __cdecl Sub_00dc75b0(...);
int __cdecl Sub_00D58AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5098);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3d40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc75b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3bc0(...);
extern int __cdecl Sub_00dc74f0(...);
int __cdecl Sub_00D58B10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5090);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3bc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc74f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc4040(...);
extern int __cdecl Sub_00dc7610(...);
int __cdecl Sub_00D58B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc4040(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc7610();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3740(...);
extern int __cdecl Sub_00dc7330(...);
int __cdecl Sub_00D58B70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5078);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3740(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc7330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3800(...);
extern int __cdecl Sub_00dc7390(...);
int __cdecl Sub_00D58BA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac507c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc7390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58BD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3ec0(...);
extern int __cdecl Sub_00dc9b50(...);
int __cdecl Sub_00D58BD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3ec0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3f80(...);
extern int __cdecl Sub_00dc9bb0(...);
int __cdecl Sub_00D58C00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3f80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3e00(...);
extern int __cdecl Sub_00dc9af0(...);
int __cdecl Sub_00D58C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac509c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3e00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc4100(...);
extern int __cdecl Sub_00dc9c10(...);
int __cdecl Sub_00D58C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc4100(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc41c0(...);
extern int __cdecl Sub_00dc9c70(...);
int __cdecl Sub_00D58C90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc41c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc4280(...);
extern int __cdecl Sub_00dc9cd0(...);
int __cdecl Sub_00D58CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac50b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc4280(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc38c0(...);
extern int __cdecl Sub_00dc99f0(...);
int __cdecl Sub_00D58CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5080);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc38c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc99f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc3980(...);
extern int __cdecl Sub_00dc9a90(...);
int __cdecl Sub_00D58D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5084);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc3980(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dc9a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D58EE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D58EE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D58EE0 { void Sub_00D58EE0(FFrame_00D58EE0& Stack, float* Result); };
void Target_00D58EE0::Sub_00D58EE0(FFrame_00D58EE0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x444 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D58FF0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D58FF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D58FF0 {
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
    virtual void d273(); virtual void d274();

    virtual void vf(unsigned int v);
    void Sub_00D58FF0(FFrame_00D58FF0& Stack, void* Result);
};
void Target_00D58FF0::Sub_00D58FF0(FFrame_00D58FF0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59120 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D59120 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D59120 { void Sub_00D59120(FFrame_00D59120& Stack, unsigned int* Result); };
void Target_00D59120::Sub_00D59120(FFrame_00D59120& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x450 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59160 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D59160 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D59160 { void Sub_00D59160(FFrame_00D59160& Stack, unsigned int* Result); };
void Target_00D59160::Sub_00D59160(FFrame_00D59160& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x454 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D591A0 | Size: 160 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct _P2_71_00D591A0 { int a, b; };
struct _FF71_00D591A0 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _M71_00D591A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int, int, int, int, BYTE);
};
struct _H00D591A0 { void __thiscall Sub_00D591A0(_FF71_00D591A0& Stack, void* Result); };
void __thiscall _H00D591A0::Sub_00D591A0(_FF71_00D591A0& Stack, void* Result) {
    _P2_71_00D591A0 ab;
    ab.a = 0;
    ab.b = 0;
    Stack.Sub_00583770(Stack.Obj, &ab);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    int d = 0;
    Stack.Sub_00583770(Stack.Obj, &d);
    BYTE e = 0;
    Stack.Sub_00583770(Stack.Obj, &e);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    reinterpret_cast<_M71_00D591A0*>(reinterpret_cast<BYTE*>(this) + 0x188)->v3(ab.a, ab.b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59240 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D59240 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_00D59240 { unsigned int a; unsigned int b; };
struct Obj_00D59240 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_00D59240* Method(Pair8_00D59240* out);
};
struct Target_00D59240 {
    char pad[0x188];
    Obj_00D59240 sub;
    void Sub_00D59240(FFrame_00D59240& Stack, unsigned int* Result);
};
void Target_00D59240::Sub_00D59240(FFrame_00D59240& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_00D59240 tmp;
    Pair8_00D59240* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x00D59290 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D59290 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D59290 {
    unsigned char pad[392];
    void Sub_00D59290(FFrame_00D59290& Stack, void* Result);
};

void Target_00D59290::Sub_00D59290(FFrame_00D59290& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x00D592D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D592D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D592D0 {
    unsigned char pad[392];
    void Sub_00D592D0(FFrame_00D592D0& Stack, void* Result);
};

void Target_00D592D0::Sub_00D592D0(FFrame_00D592D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df4dc0(...);
extern int __cdecl Sub_00dd7250(...);
int __cdecl Sub_00D59310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac529c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D59340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda4c0(...);
extern int __cdecl Sub_00dd7ca0(...);
int __cdecl Sub_00D59340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda4c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7ca0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D594A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df5020(...);
extern int __cdecl Sub_00dd7c40(...);
int __cdecl Sub_00D594A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df5020(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7c40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D595F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3f10(...);
extern int __cdecl Sub_00df73c0(...);
int __cdecl Sub_00D595F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac528c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df3f10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df73c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D59620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df3fd0(...);
extern int __cdecl Sub_00df7420(...);
int __cdecl Sub_00D59620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5294);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df3fd0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df7420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D597F0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D597F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D597F0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D597F0(FFrame_00D597F0& Stack, unsigned int* Result);
};
void Target_00D597F0::Sub_00D597F0(FFrame_00D597F0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59DD0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D59DD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D59DD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual float vf(unsigned int v);
    void Sub_00D59DD0(FFrame_00D59DD0& Stack, float* Result);
};
void Target_00D59DD0::Sub_00D59DD0(FFrame_00D59DD0& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59EF0 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D59F20 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00DE7870(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_00DE7870(int, int, int);
    void __thiscall Sub_00D59F20(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_00D59F20(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00DE7870(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D59FB0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_deb8b0(...);

struct FFrame_00D59FB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D59FB0 {
    void Sub_00D59FB0(FFrame_00D59FB0& Stack, unsigned int* Result);
    unsigned int Sub_deb8b0(unsigned long v);
};
void Target_00D59FB0::Sub_00D59FB0(FFrame_00D59FB0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_deb8b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A010 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A010 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5A010 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D5A010(FFrame_00D5A010& Stack, unsigned int* Result);
};
void Target_00D5A010::Sub_00D5A010(FFrame_00D5A010& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A070 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A070 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5A070 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101();

    virtual unsigned int vf(unsigned int v);
    void Sub_00D5A070(FFrame_00D5A070& Stack, unsigned int* Result);
};
void Target_00D5A070::Sub_00D5A070(FFrame_00D5A070& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfa650(...);
extern int __cdecl Sub_00dd6fb0(...);
int __cdecl Sub_00D5A150()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5298);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfa650(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd6fb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A180 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd30f0(...);
extern int __cdecl Sub_00da7310(...);
int __cdecl Sub_00D5A180()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dd30f0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A1B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8c20(...);
extern int __cdecl Sub_00da7520(...);
int __cdecl Sub_00D5A1B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8c20(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da7520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A1E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A1E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00D5A1E0 {
    virtual void d1(); virtual void d2();

    virtual unsigned int vf(unsigned int p);
};
struct Target_00D5A1E0 {
    unsigned char pad[0x1f0];
    Holder_00D5A1E0 holder;
    void Sub_00D5A1E0(FFrame_00D5A1E0& Stack, unsigned int* Result);
};
void Target_00D5A1E0::Sub_00D5A1E0(FFrame_00D5A1E0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A240 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A240 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00D5A240 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual unsigned int vf(unsigned int p);
};
struct Target_00D5A240 {
    unsigned char pad[0x1f0];
    Holder_00D5A240 holder;
    void Sub_00D5A240(FFrame_00D5A240& Stack, unsigned int* Result);
};
void Target_00D5A240::Sub_00D5A240(FFrame_00D5A240& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A2A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A2A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5A2A0 {
    unsigned char pad[496];
    void Sub_00D5A2A0(FFrame_00D5A2A0& Stack, unsigned int* Result);
};
void Target_00D5A2A0::Sub_00D5A2A0(FFrame_00D5A2A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A2E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_00D5A2E0 { float x; float y; float z; Vec3_00D5A2E0() {} };
struct FFrame_00D5A2E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00D5A2E0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual Vec3_00D5A2E0 Get();
};
struct Target_00D5A2E0 { unsigned char pad[0x1f0]; Holder_00D5A2E0 holder; void Sub_00D5A2E0(FFrame_00D5A2E0& Stack, Vec3_00D5A2E0* Result); };
void Target_00D5A2E0::Sub_00D5A2E0(FFrame_00D5A2E0& Stack, Vec3_00D5A2E0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_00D5A2E0& r = (Vec3_00D5A2E0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A340 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5A340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5A340 {
    unsigned char pad[496];
    void Sub_00D5A340(FFrame_00D5A340& Stack, unsigned int* Result);
};
void Target_00D5A340::Sub_00D5A340(FFrame_00D5A340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1f0))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x1f0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df4e80(...);
extern int __cdecl Sub_00df7da0(...);
int __cdecl Sub_00D5A380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df4e80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df7da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e18800(...);
extern int __cdecl Sub_00e11960(...);
int __cdecl Sub_00D5A3B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e18800(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e11960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc8b60(...);
extern int __cdecl Sub_00da74c0(...);
int __cdecl Sub_00D5A3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dc8b60(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da74c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda350(...);
extern int __cdecl Sub_00dd7370(...);
int __cdecl Sub_00D5A410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dda350(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e188c0(...);
extern int __cdecl Sub_00e11c90(...);
int __cdecl Sub_00D5A440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e188c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e11c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df50e0(...);
extern int __cdecl Sub_00df7e00(...);
int __cdecl Sub_00D5A470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df50e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00df7e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A4A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df51a0(...);
extern int __cdecl Sub_00dd7ec0(...);
int __cdecl Sub_00D5A4A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00df51a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7ec0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A4D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb590(...);
extern int __cdecl Sub_00dd7fe0(...);
int __cdecl Sub_00D5A4D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfb590(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7fe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb410(...);
extern int __cdecl Sub_00dd7f20(...);
int __cdecl Sub_00D5A500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfb410(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb4d0(...);
extern int __cdecl Sub_00dd7f80(...);
int __cdecl Sub_00D5A530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfb4d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dd7f80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A8A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e11700(...);
extern int __cdecl Sub_00dfffd0(...);
int __cdecl Sub_00D5A8A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5430);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e11700(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfffd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A8D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e004d0(...);
extern int __cdecl Sub_00dffea0(...);
int __cdecl Sub_00D5A8D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5420);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e004d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dffea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e00590(...);
extern int __cdecl Sub_00dfff00(...);
int __cdecl Sub_00D5A900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5424);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e00590(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfff00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5A930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e00650(...);
extern int __cdecl Sub_00e00090(...);
int __cdecl Sub_00D5A930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac543c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e00650(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e00090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5B360 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E001A0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5B360 {
    void Sub_00D5B360(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_00E001A0(int* v);
};
void Target_00D5B360::Sub_00D5B360(FFrame& Stack, unsigned int* Result) {
    int v = -1;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00E001A0(&v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5B410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e0fb30(...);
extern int __cdecl Sub_00e00030(...);
int __cdecl Sub_00D5B410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5438);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e0fb30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e00030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5CE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce900(...);
extern int __cdecl Sub_00da93d0(...);
int __cdecl Sub_00D5CE60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5018);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce900(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da93d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5CE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e117c0(...);
extern int __cdecl Sub_00e11880(...);
int __cdecl Sub_00D5CE90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5434);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e117c0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e11880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5CEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e05590(...);
extern int __cdecl Sub_00dfff60(...);
int __cdecl Sub_00D5CEC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5428);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e05590(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00dfff60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5CEF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e05650(...);
extern int __cdecl Sub_00e077d0(...);
int __cdecl Sub_00D5CEF0() {
    int dwValue = *reinterpret_cast<int*>(0x1ac542c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00e05650("GearboxFramework");
    *reinterpret_cast<int*>(0x1ac542c) = dwResult;
    Sub_00e077d0();
    return *reinterpret_cast<int*>(0x1ac542c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5D190 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5D190 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5D190 {
    unsigned char pad[0x48];
    void Sub_00D5D190(FFrame_00D5D190& Stack, unsigned int* Result);
};
void Target_00D5D190::Sub_00D5D190(FFrame_00D5D190& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x48))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x48);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5D4E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5D4E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5D4E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84();

    virtual float vf(unsigned int v);
    void Sub_00D5D4E0(FFrame_00D5D4E0& Stack, float* Result);
};
void Target_00D5D4E0::Sub_00D5D4E0(FFrame_00D5D4E0& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5D540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb650(...);
extern int __cdecl Sub_00de35b0(...);
int __cdecl Sub_00D5D540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac52ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dfb650(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00de35b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5D600 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5D600 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5D600 {
    unsigned char pad[392];
    void Sub_00D5D600(FFrame_00D5D600& Stack, unsigned int* Result);
};
void Target_00D5D600::Sub_00D5D600(FFrame_00D5D600& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5DAD0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_00D5DAD0 { void Sub_00D5DAD0(FFrame& Stack, unsigned int* Result); };
void Target_00D5DAD0::Sub_00D5DAD0(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = reinterpret_cast<Pair8*(__thiscall*)(void*, Pair8*)>((*reinterpret_cast<void***>(this))[0x198 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5DFD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce840(...);
extern int __cdecl Sub_00da83c0(...);
int __cdecl Sub_00D5DFD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4fac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dce840(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da83c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E000 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e12880(...);
extern int __cdecl Sub_00e12530(...);
int __cdecl Sub_00D5E000()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e12880(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e12530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e12940(...);
extern int __cdecl Sub_00e125b0(...);
int __cdecl Sub_00D5E030()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e12940(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e125b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E060 | Size: 48 bytes | Match: 100.0%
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
// Address: 0x00D5E100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e18eb0(...);
extern int __cdecl Sub_00e12430(...);
int __cdecl Sub_00D5E100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e18eb0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e12430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e18df0(...);
extern int __cdecl Sub_00e123d0(...);
int __cdecl Sub_00D5E130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e18df0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e123d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E160 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E160 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D5E160 {
    void Sub_00D5E160(FFrame_00D5E160& Stack, void* Result);
};

void Target_00D5E160::Sub_00D5E160(FFrame_00D5E160& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x150 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e12710(...);
extern int __cdecl Sub_00e11f30(...);
int __cdecl Sub_00D5E1F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e12710(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e11f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E220 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E220 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5E220 { void Sub_00D5E220(FFrame_00D5E220& Stack, unsigned char* Result); };
void Target_00D5E220::Sub_00D5E220(FFrame_00D5E220& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x16c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E260 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E260 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5E260 { void Sub_00D5E260(FFrame_00D5E260& Stack, unsigned char* Result); };
void Target_00D5E260::Sub_00D5E260(FFrame_00D5E260& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x170 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E2A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E2A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5E2A0 { void Sub_00D5E2A0(FFrame_00D5E2A0& Stack, unsigned char* Result); };
void Target_00D5E2A0::Sub_00D5E2A0(FFrame_00D5E2A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x174 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E2E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E2E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5E2E0 { void Sub_00D5E2E0(FFrame_00D5E2E0& Stack, unsigned char* Result); };
void Target_00D5E2E0::Sub_00D5E2E0(FFrame_00D5E2E0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x178 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e17220(...);
extern int __cdecl Sub_00e12b80(...);
int __cdecl Sub_00D5E320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e17220(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e12b80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E3A0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_00D5E3A0(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E3F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FFrame_00D5E3F0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct _Target_00D5E3F0 {
    INT Impl_00D5E3F0();
    void Sub_00D5E3F0(_FFrame_00D5E3F0& Stack, void* Result);
};

void _Target_00D5E3F0::Sub_00D5E3F0(_FFrame_00D5E3F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = _Target_00D5E3F0::Impl_00D5E3F0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E420 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_00D5E420(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned char* obj = self + 0x3c;
    *reinterpret_cast<unsigned int*>(Result) = (*reinterpret_cast<unsigned int (__thiscall***)(void*)>(obj))[0x18 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5E460 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D5E460 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D5E460 {
    unsigned char pad[0x3c];
    void Sub_00D5E460(FFrame_00D5E460& Stack, unsigned int* Result);
};
void Target_00D5E460::Sub_00D5E460(FFrame_00D5E460& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x3c))[0x24 / 4](reinterpret_cast<unsigned char*>(this) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5F840 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D5F840 { virtual void v0(); virtual void v1(); virtual void v2(int, int, int); };
void __cdecl Sub_00D5F840(int a, int b) {
    V_00D5F840* p = *(V_00D5F840**)0x019F29A4;
    if (!p) {
        Init_004050f0();
        p = *(V_00D5F840**)0x019F29A4;
    }
    p->v2(a, b, 8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5F990 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D5F990(DWORD* a1, DWORD* a2) {
    if (a2) {
        *a1 = *a2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D5FA70 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00d5fa70(int a, unsigned char b, int c) { if (b) { void (__cdecl *fn)(int) = *(void (__cdecl**)(int))0x1ac421c; if (fn) fn(c); } }

// ----------------------------------------------------------------------------
// Address: 0x00D5FA90 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0, m4; int pad[3]; unsigned char m14; int pad2[6]; unsigned char m30; }; void __cdecl Sub_00d5fa90(_S* s, int* p, int* end) { if (p < end) { s->m30 = 1; s->m4 = *p; s->m14 = 1; } }

// ----------------------------------------------------------------------------
// Address: 0x00D5FAB0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D5FAB0();

unsigned char __cdecl Sub_00D5FAB0(void(__cdecl* fn)(int, int), int a) {
    if (a) fn(1, a);
    else fn(0, 0);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D5FAE0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d5fae0();

void __cdecl Sub_00d5fae0(void (__cdecl *fn)(int, int), unsigned char flag) { if (!flag) fn(0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00D5FB00 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d5fb00();

int __cdecl Sub_00d5fb00(int (__cdecl *fn)(int, int), int a, int b) { return fn(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00D5FC70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4098;
extern void* g_Dword_1ac4220;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d4b100(...);
extern int __cdecl Sub_d45b80(...);
extern int __cdecl Sub_453830(...);
void Sub_00D5FC70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4098) {
        g_Dword_1ac4098 = reinterpret_cast<void*>(Sub_d4b100(reinterpret_cast<const wchar_t*>(0x1786f38)));
        Sub_d45b80();
    }
    Sub_453830(g_Dword_1ac4098, g_Dword_1ac4220, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5FCD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d4b100(...);
extern int __cdecl Sub_00d45b80(...);
int __fastcall Sub_00D5FCD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4098) == 0) {
        int res = Sub_00d4b100(reinterpret_cast<const wchar_t*>(0x1786f38));
        *reinterpret_cast<DWORD*>(0x1ac4098) = res;
        Sub_00d45b80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4098);
}

// ----------------------------------------------------------------------------
// Address: 0x00D5FD10 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct C6dc { void __thiscall fn(float a); };
struct Ce0 { char pad[0x370]; unsigned char f370; };
struct S {
    char pad[0xe0];
    Ce0* fe0;
    char pad2[0x6dc - 0xe4];
    C6dc* f6dc;
    void __thiscall base_fn(float a, int b);
    void __thiscall Target(float a, int b);
};
void __thiscall S::Target(float a, int b) {
    if (f6dc && fe0 && fe0->f370 != 3) {
        f6dc->fn(a);
    }
    base_fn(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D60980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac408c;
extern void* g_Dword_1ac4224;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d4d6e0(...);
extern int __cdecl Sub_d45910(...);
extern int __cdecl Sub_453830(...);
void Sub_00D60980() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac408c) {
        g_Dword_1ac408c = reinterpret_cast<void*>(Sub_d4d6e0(reinterpret_cast<const wchar_t*>(0x1786f38)));
        Sub_d45910();
    }
    Sub_453830(g_Dword_1ac408c, g_Dword_1ac4224, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D609E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d4d6e0(...);
extern int __cdecl Sub_00d45910(...);
int __fastcall Sub_00D609E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac408c) == 0) {
        int res = Sub_00d4d6e0(reinterpret_cast<const wchar_t*>(0x1786f38));
        *reinterpret_cast<DWORD*>(0x1ac408c) = res;
        Sub_00d45910();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac408c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D60CE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088aba0();

int __stdcall Sub_0088aba0(float, int); int __stdcall Sub_00d60ce0(float f, int a) { return Sub_0088aba0(f, a); }

// ----------------------------------------------------------------------------
// Address: 0x00D60F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac422c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D60F50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac422c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D60FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac4230;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D60FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac4230, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac4234;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac4234, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac4238;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac4238, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D610F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac423c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D610F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac423c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac4240;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D61150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_00ccb8d0(L"Engine"));
        Sub_00cc21d0();
    }
    Sub_00453830(g_Dword_1abe32c, g_Dword_1ac4240, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D612F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac4244;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D612F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac4244, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac4248;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D61350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ac4248, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4250;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ac4250, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4254;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac4254, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D614D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4258;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D614D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac4258, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac425c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ac425c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61590 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4260;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D61590() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1ac4260, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D615F0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0; _H* __thiscall Sub_00d615f0(int* p); }; _H* __thiscall _H::Sub_00d615f0(int* p) { m0 = *p; return this; }

// ----------------------------------------------------------------------------
// Address: 0x00D61670 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00D61670 { int val; void Sub_00D61670(); }; void T_00D61670::Sub_00D61670() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00D616E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ac4264;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D616E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ac4264, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61810 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[15]; int m3c, m40, m44; int __thiscall Sub_00d61810(int a); }; int __thiscall _H::Sub_00d61810(int a) { if (!a) return m3c; if (a == 1) return m44; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00D61870 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4268;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61870() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac4268, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D618D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac426c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D618D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac426c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61930 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4270;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D61930()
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
    Sub_00453830(iVar1, g_Dword_01ac4270, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61B30 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f3de0(...);

struct Helper { void Sub_004f3de0(void* a, int b); };
struct T { unsigned char pad[0x3c]; void* f3c; void* f40; };
int __fastcall Sub_00D61B30(T* self, void* _edx, void* a1, void* a2, void* a3) {
    void** vtbl = *reinterpret_cast<void***>(self);
    void* r = reinterpret_cast<void*(__thiscall*)(T*, void*, void*, void*)>(vtbl[0x160 / 4])(self, self->f3c, self->f40, a2);
    if (r) {
        reinterpret_cast<Helper*>(r)->Sub_004f3de0(a3, 0);
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D61BB0 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S16 { __int64 a, b; };
struct S {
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
    virtual void v86();
    virtual void v87();
    virtual S16* get16(int a, int b, int c);
    int __thiscall Target(int a, int b, int c, S16* out);
};
int __thiscall S::Target(int a, int b, int c, S16* out) {
    S16* q = get16(a, b, c);
    if (q) {
        *out = *q;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D61C00 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F6950();

struct H_004F6950 { int __thiscall Sub_004F6950(); };
struct Sub_00D61C00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual struct H_004F6950* v88(int, int);
    int __thiscall f(int a, int b);
};
int __thiscall Sub_00D61C00::f(int a, int b) {
    H_004F6950* p = v88(a, b);
    if (p) return p->Sub_004F6950();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D61C30 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F69D0(...);
struct H_004F6950 { int __thiscall Sub_004F69D0(); };
struct Sub_00D61C30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual struct H_004F6950* v88(int, int);
    int __thiscall f(int a, int b);
};
int __thiscall Sub_00D61C30::f(int a, int b) {
    H_004F6950* p = v88(a, b);
    if (p) return p->Sub_004F69D0();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D61CE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f3de0(...);

struct Helper { void Sub_004f3de0(void* a, int b); };
struct Target {
    int Sub(void* a1, void* a2, void* a3);
};
int Target::Sub(void* a1, void* a2, void* a3) {
    void** vtbl = *reinterpret_cast<void***>(this);
    void* r = reinterpret_cast<void*(__thiscall*)(void*, void*, void*)>(vtbl[0x160 / 4])(this, a1, a2);
    if (r) {
        reinterpret_cast<Helper*>(r)->Sub_004f3de0(a3, 0);
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D61D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac4284;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac4284, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4288;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D61DC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1ac4288, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61E20 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac428c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D61E20()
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
    Sub_00453830(iVar1, g_Dword_01ac428c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61E80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4290;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D61E80()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac4290, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61EE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4294;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D61EE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* a = g_Dword_1a82ba0;
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* b = g_Dword_1a82ba0;
    Sub_453830(b, g_Dword_1ac4294, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61F40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac4298;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D61F40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ac4298, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D61FA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac429c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D61FA0() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_19f7ecc == nullptr) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ac429c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62060() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D620C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D620C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D621E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D621E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D622A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac42bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D622A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(L"Core"));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(L"Core"));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac42bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D62300() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_1abe82c, g_Dword_1ac42c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D623C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ac42c8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D623C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ac42c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ac42cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62420() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ac42cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62480 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00ce2d70(float, void*, int, int);
extern int __cdecl Sub_00ce2d70();

struct Sub_00D62480 {
    char pad[0x3c];
    int m3c;
    void __thiscall f(int a, float b);
};
void __thiscall Sub_00D62480::f(int a, float b) {
    Sub_00ce2d70(b, &m3c, a, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D624B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce7a30(void*, int, int);
int __fastcall Sub_00D624B0(void* self, void* _edx, int a1, int a2) {
    return Sub_00ce7a30(reinterpret_cast<BYTE*>(self) + 0x3c, a1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D625C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1ac42d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00D625C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1ac42d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62710 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac42dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62710() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac42dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac42e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac42e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D627D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac42e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D627D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac42e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62890 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4330;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D62890()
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
    Sub_00453830(iVar1, g_Dword_01ac4330, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D628F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1ac4334;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D628F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(L"Engine"));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1ac4334, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4338;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D62950() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ac4338, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D629B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac433c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D629B0() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1aaa8e8 == 0) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ac433c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62A10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac4340;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62A10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ac4340, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62A70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac4344;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62A70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac4344, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62AD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac4348;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62AD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac4348, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62B30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4350;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00D62B30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ac4350, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62BA0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D62BA0(void* this_ptr, void* _edx)
{
    extern int __fastcall Sub_004B8BD0(void* this_ptr);
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x164 / 4])(this_ptr);
    return Sub_004B8BD0(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62CF0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual int v85(); void __thiscall Sub_004ab9e0(int); int __thiscall Sub_00d62cf0(int a); }; int __thiscall _H::Sub_00d62cf0(int a) { Sub_004ab9e0(a); return v85(); }

// ----------------------------------------------------------------------------
// Address: 0x00D62D10 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct O_D6 { int x; __declspec(noinline) bool __thiscall Sub_00D62D10(void* p, int b); }; __declspec(noinline) bool __thiscall O_D6::Sub_00D62D10(void* p, int b) { return this == p; }

// ----------------------------------------------------------------------------
// Address: 0x00D62D50 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D62D50(void* this_ptr, void* _edx) {
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    int result = (*reinterpret_cast<int(__thiscall***)(void*)>(this_ptr))[0x170 / 4](this_ptr);
    if (result) {
        if (*(DWORD*)((BYTE*)result + 0x74) == (DWORD)this_ptr) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D62E60 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D62E60 { virtual void v0(int, int, int, int); virtual void v1(int, int, int, int); virtual void v2(int, int, int, int); virtual void v3(int, int, int, int); virtual void v4(int, int, int, int); virtual void v5(int, int, int, int); virtual void v6(int, int, int, int); virtual void v7(int, int, int, int); virtual void v8(int, int, int, int); virtual void v9(int, int, int, int); virtual void v10(int, int, int, int); virtual void v11(int, int, int, int); virtual void v12(int, int, int, int); virtual void v13(int, int, int, int); virtual void v14(int, int, int, int); virtual void v15(int, int, int, int); virtual void v16(int, int, int, int); virtual void v17(int, int, int, int); virtual void v18(int, int, int, int); virtual void v19(int, int, int, int); virtual void v20(int, int, int, int); virtual void v21(int, int, int, int); virtual void v22(int, int, int, int); virtual void v23(int, int, int, int); virtual void v24(int, int, int, int); virtual void v25(int, int, int, int); virtual void v26(int, int, int, int); virtual void v27(int, int, int, int); virtual void v28(int, int, int, int); virtual void v29(int, int, int, int); virtual void v30(int, int, int, int); virtual void v31(int, int, int, int); virtual void v32(int, int, int, int); virtual void v33(int, int, int, int); virtual void v34(int, int, int, int); virtual void v35(int, int, int, int); virtual void v36(int, int, int, int); virtual void v37(int, int, int, int); virtual void v38(int, int, int, int); virtual void v39(int, int, int, int); virtual void v40(int, int, int, int); virtual void v41(int, int, int, int); virtual void v42(int, int, int, int); virtual void v43(int, int, int, int); virtual void v44(int, int, int, int); virtual void v45(int, int, int, int); virtual void v46(int, int, int, int); virtual void v47(int, int, int, int); virtual void v48(int, int, int, int); virtual void v49(int, int, int, int); virtual void v50(int, int, int, int); virtual void v51(int, int, int, int); virtual void v52(int, int, int, int); virtual void v53(int, int, int, int); virtual void v54(int, int, int, int); virtual void v55(int, int, int, int); virtual void v56(int, int, int, int); virtual void v57(int, int, int, int); virtual void v58(int, int, int, int); virtual void v59(int, int, int, int); virtual void v60(int, int, int, int); virtual void v61(int, int, int, int); virtual void v62(int, int, int, int); virtual void v63(int, int, int, int); virtual void v64(int, int, int, int); virtual void v65(int, int, int, int); virtual void v66(int, int, int, int); virtual void v67(int, int, int, int); virtual void v68(int, int, int, int); virtual void v69(int, int, int, int); virtual void v70(int, int, int, int); virtual void v71(int, int, int, int); virtual void v72(int, int, int, int); virtual void v73(int, int, int, int); virtual void v74(int, int, int, int); virtual void v75(int, int, int, int); virtual void v76(int, int, int, int); virtual void v77(int, int, int, int); virtual void v78(int, int, int, int); virtual void v79(int, int, int, int); virtual void v80(int, int, int, int); virtual void v81(int, int, int, int); virtual void v82(int, int, int, int); virtual void v83(int, int, int, int); virtual void v84(int, int, int, int); virtual void v85(int, int, int, int); virtual void v86(int, int, int, int); virtual void v87(int, int, int, int); virtual void v88(int, int, int, int); virtual void v89(int, int, int, int); virtual void v90(int, int, int, int); virtual void v91(int, int, int, int); virtual void v92(int, int, int, int); virtual void v93(int, int, int, int); virtual void v94(int, int, int, int); virtual void v95(int, int, int, int); virtual void v96(int, int, int, int); virtual void v97(int, int, int, int); virtual void v98(int, int, int, int); virtual void v99(int, int, int, int); virtual void v100(int, int, int, int); virtual void v101(int, int, int, int); virtual void v102(int, int, int, int); virtual void v103(int, int, int, int); };
struct Sub_00D62E60 {
    char pad[0x6e0];
    V_00D62E60* m6e0;
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_00D62E60::f(int a, int b, int c) {
    m6e0->v103(a, b, c, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62E90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int d[5]; }; struct _H { int pad[19]; _S m4c; _S __thiscall Sub_00d62e90(); }; _S __thiscall _H::Sub_00d62e90() { return m4c; }

// ----------------------------------------------------------------------------
// Address: 0x00D62EC0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_D62EC0 { virtual void v0(int,int,int,int); virtual void v1(int,int,int,int); virtual void v2(int,int,int,int); virtual void v3(int,int,int,int); virtual void v4(int,int,int,int); virtual void v5(int,int,int,int); virtual void v6(int,int,int,int); virtual void v7(int,int,int,int); virtual void v8(int,int,int,int); virtual void v9(int,int,int,int); virtual void v10(int,int,int,int); virtual void v11(int,int,int,int); virtual void v12(int,int,int,int); virtual void v13(int,int,int,int); virtual void v14(int,int,int,int); virtual void v15(int,int,int,int); virtual void v16(int,int,int,int); virtual void v17(int,int,int,int); virtual void v18(int,int,int,int); virtual void v19(int,int,int,int); virtual void v20(int,int,int,int); virtual void v21(int,int,int,int); virtual void v22(int,int,int,int); virtual void v23(int,int,int,int); virtual void v24(int,int,int,int); virtual void v25(int,int,int,int); virtual void v26(int,int,int,int); virtual void v27(int,int,int,int); virtual void v28(int,int,int,int); virtual void v29(int,int,int,int); virtual void v30(int,int,int,int); virtual void v31(int,int,int,int); virtual void v32(int,int,int,int); virtual void v33(int,int,int,int); virtual void v34(int,int,int,int); virtual void v35(int,int,int,int); virtual void v36(int,int,int,int); virtual void v37(int,int,int,int); virtual void v38(int,int,int,int); virtual void v39(int,int,int,int); virtual void v40(int,int,int,int); virtual void v41(int,int,int,int); virtual void v42(int,int,int,int); virtual void v43(int,int,int,int); virtual void v44(int,int,int,int); virtual void v45(int,int,int,int); virtual void v46(int,int,int,int); virtual void v47(int,int,int,int); virtual void v48(int,int,int,int); virtual void v49(int,int,int,int); virtual void v50(int,int,int,int); virtual void v51(int,int,int,int); virtual void v52(int,int,int,int); virtual void v53(int,int,int,int); virtual void v54(int,int,int,int); virtual void v55(int,int,int,int); virtual void v56(int,int,int,int); virtual void v57(int,int,int,int); virtual void v58(int,int,int,int); virtual void v59(int,int,int,int); virtual void v60(int,int,int,int); virtual void v61(int,int,int,int); virtual void v62(int,int,int,int); virtual void v63(int,int,int,int); virtual void v64(int,int,int,int); virtual void v65(int,int,int,int); virtual void v66(int,int,int,int); virtual void v67(int,int,int,int); virtual void v68(int,int,int,int); virtual void v69(int,int,int,int); virtual void v70(int,int,int,int); virtual void v71(int,int,int,int); virtual void v72(int,int,int,int); virtual void v73(int,int,int,int); virtual void v74(int,int,int,int); virtual void v75(int,int,int,int); virtual void v76(int,int,int,int); virtual void v77(int,int,int,int); virtual void v78(int,int,int,int); virtual void v79(int,int,int,int); virtual void v80(int,int,int,int); virtual void v81(int,int,int,int); virtual void v82(int,int,int,int); virtual void v83(int,int,int,int); virtual void v84(int,int,int,int); virtual void v85(int,int,int,int); virtual void v86(int,int,int,int); virtual void v87(int,int,int,int); virtual void v88(int,int,int,int); virtual void v89(int,int,int,int); virtual void v90(int,int,int,int); virtual void v91(int,int,int,int); virtual void v92(int,int,int,int); virtual void v93(int,int,int,int); virtual void v94(int,int,int,int); virtual void v95(int,int,int,int); virtual void v96(int,int,int,int); virtual void v97(int,int,int,int); virtual void v98(int,int,int,int); virtual void v99(int,int,int,int); virtual void v100(int,int,int,int); virtual void v101(int,int,int,int); virtual void v102(int,int,int,int); virtual void v103(int,int,int,int); };
struct S_D62EC0 { char pad[0x1a0]; V_D62EC0* m1a0; void __thiscall Sub_00D62EC0(int a, int b, int c); };
void __thiscall S_D62EC0::Sub_00D62EC0(int a, int b, int c) {
    m1a0->v103(a, b, c, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62EF0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D62EF0(void* this_ptr, void* _edx) {
    int* this_int = reinterpret_cast<int*>(this_ptr);
    int value = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x30);
    if (value == 0) {
        *reinterpret_cast<int*>((BYTE*)this_ptr + 0x30) = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x10);
    }
    return *reinterpret_cast<int*>((BYTE*)this_ptr + 0x30);
}

// ----------------------------------------------------------------------------
// Address: 0x00D62F00 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D62F00(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) - 0xd0) |= 0x80000;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x30) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D62FA0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4354;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D62FA0()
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
    Sub_00453830(iVar1, g_Dword_01ac4354, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63000 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e0;
extern void* g_Dword_1ac4358;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7a9eb0(...);
extern int __cdecl Sub_7d6400(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63000() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e0) {
        g_Dword_1aaa8e0 = reinterpret_cast<void*>(Sub_7a9eb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7d6400();
    }
    Sub_453830(g_Dword_1aaa8e0, g_Dword_1ac4358, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63060 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007a9eb0(...);
extern int __cdecl Sub_007d6400(...);
int __fastcall Sub_00D63060(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aaa8e0) == 0) {
        int res = Sub_007a9eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aaa8e0) = res;
        Sub_007d6400();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aaa8e0);
}

// ----------------------------------------------------------------------------
// Address: 0x00D630A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac435c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D630A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac435c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D631A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad150(...);
extern int __cdecl Sub_00da71a0(...);
int __cdecl Sub_00D631A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4f70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00dad150(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00da71a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D631D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b04;
extern void* g_Dword_1ac4364;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_749820(...);
extern int __cdecl Sub_736090(...);
extern int __cdecl Sub_453830(...);
void Sub_00D631D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b04) {
        g_Dword_1aa5b04 = reinterpret_cast<void*>(Sub_749820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_736090();
    }
    Sub_453830(g_Dword_1aa5b04, g_Dword_1ac4364, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63230 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00749820(...);
extern int __cdecl Sub_00736090(...);
int __fastcall Sub_00D63230(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5b04) == 0) {
        int res = Sub_00749820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5b04) = res;
        Sub_00736090();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5b04);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4368;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D63270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1ac4368, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D632D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b18;
extern void* g_Dword_1ac436c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0073b7c0(...);
extern int __cdecl Sub_00732e40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D632D0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b18)
    {
        g_Dword_1aa5b18 = reinterpret_cast<void*>(Sub_0073b7c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00732e40();
    }
    Sub_00453830(g_Dword_1aa5b18, g_Dword_1ac436c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac4370;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac4370, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe20;
extern void* g_Dword_1ac4374;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6f4320(...);
extern int __cdecl Sub_6eb220(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe20) {
        g_Dword_1a9fe20 = reinterpret_cast<void*>(Sub_6f4320(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb220();
    }
    Sub_453830(g_Dword_1a9fe20, g_Dword_1ac4374, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D633F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006f4320(...);
extern int __cdecl Sub_006eb220(...);
extern int __cdecl Sub_007a9eb0(...);
extern int __cdecl Sub_007d6400(...);
int __fastcall Sub_00D633F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe20) == 0) {
        int res = Sub_006f4320(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fe20) = res;
        Sub_006eb220();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe20);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4378;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ac4378, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac437c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac437c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D634F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int __cdecl Sub_00766e00(...);
extern int __cdecl Sub_007531e0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D634F0() {
    if (*reinterpret_cast<int*>(0x1a9febc) == 0) {
        int eax = Sub_006f05b0(L"Engine");
        *reinterpret_cast<int*>(0x1a9febc) = eax;
        Sub_006eb640();
    }

    int esi = *reinterpret_cast<int*>(0x1a9febc);

    if (*reinterpret_cast<int*>(0x1aa5e98) == 0) {
        int eax = Sub_00766e00(L"Engine");
        *reinterpret_cast<int*>(0x1aa5e98) = eax;
        Sub_007531e0();
    }

    int eax = *reinterpret_cast<int*>(0x1ac4380);
    int ecx = *reinterpret_cast<int*>(0x1aa5e98);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63550 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00766e00(...);
extern int __cdecl Sub_007531e0(...);
int __fastcall Sub_00D63550(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5e98) == 0) {
        int res = Sub_00766e00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa5e98) = res;
        Sub_007531e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5e98);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63590 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4384;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63590() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ac4384, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D635F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe2e8;
extern void* g_Dword_1ac4388;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cde670(...);
extern int __cdecl Sub_cde970(...);
extern int __cdecl Sub_453830(...);
void Sub_00D635F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe2e8) {
        g_Dword_1abe2e8 = reinterpret_cast<void*>(Sub_cde670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cde970();
    }
    Sub_453830(g_Dword_1abe2e8, g_Dword_1ac4388, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63650 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cde670(...);
extern int __cdecl Sub_00cde970(...);
int __fastcall Sub_00D63650(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe2e8) == 0) {
        int res = Sub_00cde670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe2e8) = res;
        Sub_00cde970();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe2e8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ac438c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D63690() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ac438c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D636F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac50d8;
extern void* g_Dword_1ac4390;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dc7c40(...);
extern int __cdecl Sub_00dacb20(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D636F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac50d8) {
        g_Dword_1ac50d8 = reinterpret_cast<void*>(Sub_00dc7c40(L"GearboxFramework"));
        Sub_00dacb20();
    }
    Sub_00453830(g_Dword_1ac50d8, g_Dword_1ac4390, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D63750 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dc7c40(...);
extern int __cdecl Sub_00dacb20(...);
int __fastcall Sub_00D63750(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac50d8) == 0) {
        int res = Sub_00dc7c40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac50d8) = res;
        Sub_00dacb20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac50d8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6AB90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ac4394;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D6AB90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1ac4394, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6ABF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a97f54;
extern void* g_Dword_1ac4398;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_5d0db0(...);
extern int __cdecl Sub_5b5750(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6ABF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a97f54) {
        g_Dword_1a97f54 = reinterpret_cast<void*>(Sub_5d0db0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5b5750();
    }
    Sub_453830(g_Dword_1a97f54, g_Dword_1ac4398, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6AC50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_005d0db0(...);
extern int __cdecl Sub_005b5750(...);
int __fastcall Sub_00D6AC50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a97f54) == 0) {
        int res = Sub_005d0db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a97f54) = res;
        Sub_005b5750();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a97f54);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6AC90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac439c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6AC90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac439c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6AE50 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00DACB10(void* this_ptr, void* _edx);

void __fastcall Sub_00D6AE50(void* this_ptr, void* _edx) {
    void* target = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x98);
    if (target) {
        Sub_00DACB10(target, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B010 | Size: 70 bytes | Match: 100.0%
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
    virtual void v86();
    virtual void v87();
    virtual void v160(int a, int b, int c);
};
struct C8 { void __thiscall fn(int a); };
struct S {
    char pad[0xbc];
    Sub* fbc;
    char pad2[0xc8 - 0xc0];
    C8* fc8;
    void __thiscall base_fn(int a);
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    if (fbc) fbc->v160(a, 0, 0);
    if (fc8) fc8->fn(a);
    base_fn(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B0A0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_D6B { unsigned char p0[0x3C]; float f3C; };
struct Obj_D6B {
    unsigned char p0[0x84];
    Sub_D6B* f84;
    __declspec(noinline) float __thiscall Sub_00D6B0A0();
};
__declspec(noinline) float __thiscall Obj_D6B::Sub_00D6B0A0() {
    return f84 ? f84->f3C : *(const float*)0x1719370;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B1D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe98;
extern void* g_Dword_1ac43a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6eea80(...);
extern int __cdecl Sub_6dd130(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6B1D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe98) {
        g_Dword_1a9fe98 = reinterpret_cast<void*>(Sub_6eea80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd130();
    }
    Sub_453830(g_Dword_1a9fe98, g_Dword_1ac43a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B230 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006eea80(...);
extern int __cdecl Sub_006dd130(...);
int __fastcall Sub_00D6B230(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe98) == 0) {
        int res = Sub_006eea80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fe98) = res;
        Sub_006dd130();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe98);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B270 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088A980(...);
int __stdcall Sub_0088A980(float, int); int __stdcall Sub_00D6B270(float f, int a) { return Sub_0088A980(f, a); }

// ----------------------------------------------------------------------------
// Address: 0x00D6B290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea8;
extern void* g_Dword_1ac43a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9a30(...);
extern int __cdecl Sub_6eeb40(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6B290() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea8) {
        g_Dword_1a9fea8 = reinterpret_cast<void*>(Sub_6d9a30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eeb40();
    }
    Sub_453830(g_Dword_1a9fea8, g_Dword_1ac43a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B2F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9a30(...);
extern int __cdecl Sub_006eeb40(...);
int __fastcall Sub_00D6B2F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fea8) == 0) {
        int res = Sub_006d9a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fea8) = res;
        Sub_006eeb40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fea8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B330 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00D6B330(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B340 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac43a8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D6B340()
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

    Sub_00453830(eax, g_Dword_01ac43a8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B7C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00D6B7C0() { return 24724100; }

// ----------------------------------------------------------------------------
// Address: 0x00D6B7D0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cecca0(...);
int __fastcall Sub_00D6B7D0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    Sub_00cecca0(newThis, (void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B7F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00D6B7F0() { return 24614736; }

// ----------------------------------------------------------------------------
// Address: 0x00D6B810 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00D6B810() { return 24724152; }

// ----------------------------------------------------------------------------
// Address: 0x00D6B820 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac43ac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009df670(...);
extern int __cdecl Sub_009e3950(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D6B820() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_009df670(L"Engine"));
        Sub_009e3950();
    }
    Sub_00453830(g_Dword_1aad974, g_Dword_1ac43ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B880 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1ac43b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6B880() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1ac43b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B8E0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D6B8E0(void* this_ptr, void* _edx, int _stack_arg) {
    (void)_edx;
    (void)_stack_arg;
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xB4);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B8F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac43b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6B8F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac43b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac43b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00D6B950() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac43b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B9B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
int __fastcall Sub_00D6B9B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aaa8e8) == 0) {
        int res = Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aaa8e8) = res;
        Sub_00781a00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aaa8e8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6B9F0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D6B9F0(void* this_ptr, void* _edx) {
    BYTE* obj = (BYTE*)this_ptr;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x1c) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6BC90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcea80(...);
extern int __cdecl Sub_00dab750(...);
extern int DAT_01ac5070;

int __cdecl Sub_00D6BC90(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5070 == 0) {
            DAT_01ac5070 = Sub_00dcea80(L"GearboxFramework");
            Sub_00dab750();
            if (DAT_01ac5070 == 0) {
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
            if (local_8 == DAT_01ac5070) {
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
// Address: 0x00D6BCF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd0c80(...);
extern int __cdecl Sub_00dac840(...);
extern int DAT_01ac50d0;

int __cdecl Sub_00D6BCF0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac50d0 == 0) {
            DAT_01ac50d0 = Sub_00dd0c80(L"GearboxFramework");
            Sub_00dac840();
            if (DAT_01ac50d0 == 0) {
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
            if (local_8 == DAT_01ac50d0) {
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
// Address: 0x00D6BD50 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dcda90(...);
extern int __cdecl Sub_00dac4d0(...);
extern int DAT_01ac50c0;

int __cdecl Sub_00D6BD50(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac50c0 == 0) {
            DAT_01ac50c0 = Sub_00dcda90(L"GearboxFramework");
            Sub_00dac4d0();
            if (DAT_01ac50c0 == 0) {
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
            if (local_8 == DAT_01ac50c0) {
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
// Address: 0x00D6BDB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e11700(...);
extern int __cdecl Sub_00dfffd0(...);
extern int DAT_01ac5430;

int __cdecl Sub_00D6BDB0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5430 == 0) {
            DAT_01ac5430 = Sub_00e11700(L"GearboxFramework");
            Sub_00dfffd0();
            if (DAT_01ac5430 == 0) {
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
            if (local_8 == DAT_01ac5430) {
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
// Address: 0x00D6BE10 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ac57dc;
extern int __cdecl Sub_00e19d00(int);
extern void __cdecl Sub_00e12610();
extern int __cdecl Sub_004cd4c0(int, int, int, int, int, int);

int __cdecl Sub_00D6BE10(int a1, int a2, int a3, int a4, int a5) {
    if (!g_Dword_01ac57dc) {
        g_Dword_01ac57dc = Sub_00e19d00(0x16ffb0c);
        Sub_00e12610();
    }
    return Sub_004cd4c0(g_Dword_01ac57dc, a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6BFB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D6BFB0(...);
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
UObject_00942060* __cdecl Sub_00D6BFB0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C130 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D6C130(void* this_ptr, void* _edx) {
    void* field_8 = *reinterpret_cast<void**>((BYTE*)this_ptr + 8);
    void* field_0 = *reinterpret_cast<void**>(this_ptr);
    *reinterpret_cast<void**>(field_8) = field_0;
    void* field_4 = *reinterpret_cast<void**>((BYTE*)this_ptr + 4);
    *reinterpret_cast<void**>((BYTE*)field_8 + 4) = field_4;
    return (int)(DWORD)field_8;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C360(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x178f710;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C380(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x178f888;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C3A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00403040();
extern int __cdecl Sub_004ac0c0();

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct _M61_00D6C3A0 { void __thiscall Sub_00403040(); _M61_00D6C3A0() { Sub_00403040(); } ~_M61_00D6C3A0(); };
struct __declspec(novtable) _B61_00D6C3A0 {
    virtual void v0();
    BYTE pad[0x58];
    void __thiscall Sub_004ac0c0();
    _B61_00D6C3A0() { Sub_004ac0c0(); }
    ~_B61_00D6C3A0();
};
struct _H00D6C3A0 : _B61_00D6C3A0 {
    _M61_00D6C3A0 m;
    _H00D6C3A0() {}
    virtual void v0();
};
void __cdecl Sub_00D6C3A0(void* p) {
    new (p) _H00D6C3A0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C400(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x178fb20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C530 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D6C530(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x178fef8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C550 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C550(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790040;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17901b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C590(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790318;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C5B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D6C5B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1790478;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C5D0 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00D6C5D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00D6C5D0 {
    unsigned int Sub_00D6C5D0(FFrame_00D6C5D0& Stack, void* Result);
    unsigned int Sub_d63100_(unsigned int a, unsigned int b);
};
unsigned int Target_00D6C5D0::Sub_00D6C5D0(FFrame_00D6C5D0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_d63100_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C800 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
extern unsigned int g_Dword_01aae044;
void __stdcall Sub_00D6C800(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = g_Dword_01aae044 ? *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(g_Dword_01aae044) + 0x144) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C880 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D6C880 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

void __fastcall Sub_00D6C880(void* self, void* _edx, FFrame_00D6C880* Stack, DWORD* Result) {
    Stack->Code++;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
        *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x94);
        return;
    }
    *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C8C0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D6C8C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

void __fastcall Sub_00D6C8C0(void* self, void* _edx, FFrame_00D6C8C0* Stack, DWORD* Result) {
    Stack->Code++;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
        *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xbc);
        return;
    }
    *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xbc);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C900 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D6C900 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

void __fastcall Sub_00D6C900(void* self, void* _edx, FFrame_00D6C900* Stack, DWORD* Result) {
    Stack->Code++;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
        *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc8);
        return;
    }
    *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D6C970 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00D6C970 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00D6C970 {
    INT Impl_00D6C970();
    void Sub_00D6C970(FFrame_00D6C970& Stack, void* Result);
};

void Target_00D6C970::Sub_00D6C970(FFrame_00D6C970& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00D6C970::Impl_00D6C970();
}

// ----------------------------------------------------------------------------
// Address: 0x00D6CD60 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int g_Dword_01ac4228;
struct Target_00D6CD60 { void Sub_00D6CD60(FFrame& Stack, void* Result); };
void Target_00D6CD60::Sub_00D6CD60(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    g_Dword_01ac4228 = v;
}

