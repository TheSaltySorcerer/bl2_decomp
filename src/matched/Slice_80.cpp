// Auto-exported verified 100% MSVC 2010 matches for Slice_80 (296 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0125FAD0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1191ef0(...);

struct FFrame_0125FAD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125FAD0 {
    void Sub_0125FAD0(FFrame_0125FAD0& Stack, unsigned int* Result);
    unsigned int Sub_1191ef0(unsigned long v);
};
void Target_0125FAD0::Sub_0125FAD0(FFrame_0125FAD0& Stack, unsigned int* Result) {
    unsigned char b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1191ef0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0125FBE0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_01192070(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_0125FBE0(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_01192070(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0125FCA0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125FCA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0125FCA0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103();

    virtual unsigned int vf(unsigned int v);
    void Sub_0125FCA0(FFrame_0125FCA0& Stack, unsigned int* Result);
};
void Target_0125FCA0::Sub_0125FCA0(FFrame_0125FCA0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0125FE00 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_01192010(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_0125FE00(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_01192010(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0125FE50 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0125FE50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern int __cdecl Sub_01192020(...);
struct Target_0125FE50 { void Sub_0125FE50(FFrame_0125FE50* Stack, void* Unused); };
void Target_0125FE50::Sub_0125FE50(FFrame_0125FE50* Stack, void* Unused) {
    unsigned char a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_01192020(*reinterpret_cast<unsigned int*>(&a), b);
}

// ----------------------------------------------------------------------------
// Address: 0x0125FEB0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_01192040(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_0125FEB0(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_01192040(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x01260130 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260130 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01260130 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113();

    virtual unsigned int vf(bool v);
    void Sub_01260130(FFrame_01260130& Stack, unsigned int* Result);
};
void Target_01260130::Sub_01260130(FFrame_01260130& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01260190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260190 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260190 {
    void Sub_01260190(FFrame_01260190& Stack, void* Result);
};

void Target_01260190::Sub_01260190(FFrame_01260190& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01260230 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260230 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260230 {
    INT Impl_01260230();
    void Sub_01260230(FFrame_01260230& Stack, void* Result);
};

void Target_01260230::Sub_01260230(FFrame_01260230& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260230::Impl_01260230();
}

// ----------------------------------------------------------------------------
// Address: 0x01260260 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01260260 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01260260 {
    unsigned int Sub_01260260(FFrame_01260260& Stack, void* Result);
    unsigned int Sub_fdb9e0_(bool a, unsigned int b);
};
unsigned int Target_01260260::Sub_01260260(FFrame_01260260& Stack, void* Result) {
    bool a = false;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_fdb9e0_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01260510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ffe760(...);
extern int __cdecl Sub_00fc3980(...);
int __cdecl Sub_01260510()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ffe760(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc3980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01260540 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_01087240(...);
void __stdcall Sub_01260540(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_01087240();
}

// ----------------------------------------------------------------------------
// Address: 0x01260770 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260770 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260770 {
    INT Impl_01260770();
    void Sub_01260770(FFrame_01260770& Stack, void* Result);
};

void Target_01260770::Sub_01260770(FFrame_01260770& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260770::Impl_01260770();
}

// ----------------------------------------------------------------------------
// Address: 0x012607A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012607A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012607A0 {
    INT Impl_012607A0();
    void Sub_012607A0(FFrame_012607A0& Stack, void* Result);
};

void Target_012607A0::Sub_012607A0(FFrame_012607A0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012607A0::Impl_012607A0();
}

// ----------------------------------------------------------------------------
// Address: 0x012608C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012608C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012608C0 {
    unsigned char pad[344];
    void Sub_012608C0(FFrame_012608C0& Stack, unsigned int* Result);
};
void Target_012608C0::Sub_012608C0(FFrame_012608C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x158))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x158);
}

// ----------------------------------------------------------------------------
// Address: 0x01260900 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260900 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01260900 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_01260900 {
    unsigned char pad[0x158];
    Holder_01260900 holder;
    void Sub_01260900(FFrame_01260900& Stack, void* Result);
};
void Target_01260900::Sub_01260900(FFrame_01260900& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01260960 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260960 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260960 {
    INT Impl_01260960();
    void Sub_01260960(FFrame_01260960& Stack, void* Result);
};

void Target_01260960::Sub_01260960(FFrame_01260960& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260960::Impl_01260960();
}

// ----------------------------------------------------------------------------
// Address: 0x01260A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260A90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260A90 {
    INT Impl_01260A90();
    void Sub_01260A90(FFrame_01260A90& Stack, void* Result);
};

void Target_01260A90::Sub_01260A90(FFrame_01260A90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260A90::Impl_01260A90();
}

// ----------------------------------------------------------------------------
// Address: 0x01260AC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261A90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261A90 {
    INT Impl_01261A90();
    void Sub_01261A90(FFrame_01261A90& Stack, void* Result);
};

void Target_01261A90::Sub_01261A90(FFrame_01261A90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261A90::Impl_01261A90();
}

// ----------------------------------------------------------------------------
// Address: 0x01260AF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260AF0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260AF0 {
    INT Impl_01260AF0();
    void Sub_01260AF0(FFrame_01260AF0& Stack, void* Result);
};

void Target_01260AF0::Sub_01260AF0(FFrame_01260AF0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260AF0::Impl_01260AF0();
}

// ----------------------------------------------------------------------------
// Address: 0x01260B50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01260AF0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01260AF0 {
    INT Impl_01260AF0();
    void Sub_01260AF0(FFrame_01260AF0& Stack, void* Result);
};

void Target_01260AF0::Sub_01260AF0(FFrame_01260AF0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01260AF0::Impl_01260AF0();
}

// ----------------------------------------------------------------------------
// Address: 0x01260CA0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1168f40(...);

struct FFrame_01260CA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01260CA0 {
    void Sub_01260CA0(FFrame_01260CA0& Stack, unsigned int* Result);
    unsigned int Sub_1168f40(unsigned long v);
};
void Target_01260CA0::Sub_01260CA0(FFrame_01260CA0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1168f40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01260D00 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115e540(...);

struct FFrame_01260D00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01260D00 {
    void Sub_01260D00(FFrame_01260D00& Stack, unsigned int* Result);
    unsigned int Sub_115e540(unsigned long v);
};
void Target_01260D00::Sub_01260D00(FFrame_01260D00& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_115e540(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01260DD0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116fa20(...);

struct FFrame_01260DD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01260DD0 {
    void Sub_01260DD0(FFrame_01260DD0& Stack, unsigned int* Result);
    unsigned int Sub_116fa20(unsigned long v);
};
void Target_01260DD0::Sub_01260DD0(FFrame_01260DD0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_116fa20(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261040 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_117d510(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261040 { void Sub_117d510(unsigned long); };
void __fastcall Sub_01261040(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261040*>(self)->Sub_117d510(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261090 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115d700(...);

struct FFrame_01261090 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261090 {
    void Sub_01261090(FFrame_01261090& Stack, unsigned int* Result);
    void Sub_115d700(unsigned int v);
};
void Target_01261090::Sub_01261090(FFrame_01261090& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_115d700(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261180 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261180 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261180 {
    void Sub_01261180(FFrame_01261180& Stack, void* Result);
};

void Target_01261180::Sub_01261180(FFrame_01261180& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x654 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012611B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01167D20(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_012611B0 { void Sub_012611B0(FFrame& Stack, unsigned int* Result); Pair8* Sub_01167D20(Pair8* out, unsigned int v); };
void Target_012611B0::Sub_012611B0(FFrame& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = Sub_01167D20(&tmp, v);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01261210 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115e0e0(...);

struct FFrame_01261210 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261210 {
    void Sub_01261210(FFrame_01261210& Stack, unsigned int* Result);
    unsigned int Sub_115e0e0(unsigned long v);
};
void Target_01261210::Sub_01261210(FFrame_01261210& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_115e0e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012612E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012612E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012612E0 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407();

    virtual unsigned int vf(unsigned int v);
    void Sub_012612E0(FFrame_012612E0& Stack, unsigned int* Result);
};
void Target_012612E0::Sub_012612E0(FFrame_012612E0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261340 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261340 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261340 {
    void Sub_01261340(FFrame_01261340& Stack, void* Result);
};

void Target_01261340::Sub_01261340(FFrame_01261340& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x664 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01261370 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261370 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261370 {
    void Sub_01261370(FFrame_01261370& Stack, void* Result);
};

void Target_01261370::Sub_01261370(FFrame_01261370& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x668 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01261440 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01183AE0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01183AE0(float); };
void __fastcall Sub_01261440(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01183AE0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01261730 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01161720(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01161720(float); };
void __fastcall Sub_01261730(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01161720(f);
}

// ----------------------------------------------------------------------------
// Address: 0x012617C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012617C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012617C0 {
    INT Impl_012617C0();
    void Sub_012617C0(FFrame_012617C0& Stack, void* Result);
};

void Target_012617C0::Sub_012617C0(FFrame_012617C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012617C0::Impl_012617C0();
}

// ----------------------------------------------------------------------------
// Address: 0x012617F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012617F0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012617F0 {
    float Impl_012617F0();
    void Sub_012617F0(FFrame_012617F0& Stack, void* Result);
};

void Target_012617F0::Sub_012617F0(FFrame_012617F0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(float*)Result = Impl_012617F0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261900 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_117fe90(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261900 { void Sub_117fe90(unsigned long); };
void __fastcall Sub_01261900(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261900*>(self)->Sub_117fe90(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261950 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116ea70(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261950 { void Sub_116ea70(unsigned long); };
void __fastcall Sub_01261950(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261950*>(self)->Sub_116ea70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012619A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11800d0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012619A0 { void Sub_11800d0(unsigned long); };
void __fastcall Sub_012619A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012619A0*>(self)->Sub_11800d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012619F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115e3a0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012619F0 { void Sub_115e3a0(unsigned long); };
void __fastcall Sub_012619F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012619F0*>(self)->Sub_115e3a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261A40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_117d120(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261A40 { void Sub_117d120(unsigned long); };
void __fastcall Sub_01261A40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261A40*>(self)->Sub_117d120(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261A90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261A90 {
    INT Impl_01261A90();
    void Sub_01261A90(FFrame_01261A90& Stack, void* Result);
};

void Target_01261A90::Sub_01261A90(FFrame_01261A90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261A90::Impl_01261A90();
}

// ----------------------------------------------------------------------------
// Address: 0x01261AC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261AC0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261AC0 {
    INT Impl_01261AC0();
    void Sub_01261AC0(FFrame_01261AC0& Stack, void* Result);
};

void Target_01261AC0::Sub_01261AC0(FFrame_01261AC0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261AC0::Impl_01261AC0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261AF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012617C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012617C0 {
    INT Impl_012617C0();
    void Sub_012617C0(FFrame_012617C0& Stack, void* Result);
};

void Target_012617C0::Sub_012617C0(FFrame_012617C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012617C0::Impl_012617C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261C40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261AC0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261AC0 {
    INT Impl_01261AC0();
    void Sub_01261AC0(FFrame_01261AC0& Stack, void* Result);
};

void Target_01261AC0::Sub_01261AC0(FFrame_01261AC0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261AC0::Impl_01261AC0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261D30 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01261D30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261D30 {
    void Sub_01261D30(FFrame_01261D30& Stack, unsigned int* Result);
    unsigned int Sub_116e4b0_(unsigned int a, unsigned int b);
};
void Target_01261D30::Sub_01261D30(FFrame_01261D30& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0xffffffff;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_116e4b0_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01261DB0 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01261DB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261DB0 {
    void Sub_01261DB0(FFrame_01261DB0& Stack, unsigned int* Result);
    unsigned int Sub_1167760_(unsigned int a, unsigned int b);
};
void Target_01261DB0::Sub_01261DB0(FFrame_01261DB0& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0xffffffff;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1167760_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01261E30 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01261E30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261E30 {
    void Sub_01261E30(FFrame_01261E30& Stack, unsigned int* Result);
    unsigned int Sub_1167930_(unsigned int a, unsigned int b);
};
void Target_01261E30::Sub_01261E30(FFrame_01261E30& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0xffffffff;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1167930_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01261EB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261EB0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261EB0 {
    INT Impl_01261EB0();
    void Sub_01261EB0(FFrame_01261EB0& Stack, void* Result);
};

void Target_01261EB0::Sub_01261EB0(FFrame_01261EB0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261EB0::Impl_01261EB0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261EE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261EE0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261EE0 {
    INT Impl_01261EE0();
    void Sub_01261EE0(FFrame_01261EE0& Stack, void* Result);
};

void Target_01261EE0::Sub_01261EE0(FFrame_01261EE0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261EE0::Impl_01261EE0();
}

// ----------------------------------------------------------------------------
// Address: 0x01261F10 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01261F10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01261F10 {
    unsigned int Sub_01261F10(FFrame_01261F10& Stack, void* Result);
    unsigned int Sub_1178380_(unsigned int a, unsigned int b);
};
unsigned int Target_01261F10::Sub_01261F10(FFrame_01261F10& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_1178380_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01261F90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1178260(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261F90 { void Sub_1178260(unsigned long); };
void __fastcall Sub_01261F90(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261F90*>(self)->Sub_1178260(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01261FE0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1176450(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01261FE0 { void Sub_1176450(unsigned long); };
void __fastcall Sub_01261FE0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01261FE0*>(self)->Sub_1176450(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012620F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116dd40(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012620F0 { void Sub_116dd40(unsigned long); };
void __fastcall Sub_012620F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012620F0*>(self)->Sub_116dd40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012621D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012621D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012621D0 {
    INT Impl_012621D0();
    void Sub_012621D0(FFrame_012621D0& Stack, void* Result);
};

void Target_012621D0::Sub_012621D0(FFrame_012621D0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012621D0::Impl_012621D0();
}

// ----------------------------------------------------------------------------
// Address: 0x012624F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012624F0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012624F0 {
    INT Impl_012624F0();
    void Sub_012624F0(FFrame_012624F0& Stack, void* Result);
};

void Target_012624F0::Sub_012624F0(FFrame_012624F0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012624F0::Impl_012624F0();
}

// ----------------------------------------------------------------------------
// Address: 0x01262520 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262520 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01262520 {
    INT Impl_01262520();
    void Sub_01262520(FFrame_01262520& Stack, void* Result);
};

void Target_01262520::Sub_01262520(FFrame_01262520& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01262520::Impl_01262520();
}

// ----------------------------------------------------------------------------
// Address: 0x01262550 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261EE0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261EE0 {
    INT Impl_01261EE0();
    void Sub_01261EE0(FFrame_01261EE0& Stack, void* Result);
};

void Target_01261EE0::Sub_01261EE0(FFrame_01261EE0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261EE0::Impl_01261EE0();
}

extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_01167280();

void __fastcall Sub_01262550(void* this_ptr, void* _edx) {
    volatile int f = 0;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    void* Object = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x14);
    unsigned char** Code = reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(this_ptr) + 0x18);
    
    ++(*Code);
    if (**Code == 0x41) {
        reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0])(this_ptr, 0);
    }
    Sub_01167280();
    *reinterpret_cast<DWORD*>(_edx) = f;
}

// ----------------------------------------------------------------------------
// Address: 0x01262640 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115e2b0(...);

struct FFrame_01262640 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262640 {
    void Sub_01262640(FFrame_01262640& Stack, unsigned int* Result);
    void Sub_115e2b0(unsigned int v);
};
void Target_01262640::Sub_01262640(FFrame_01262640& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_115e2b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012626A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01261EE0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01261EE0 {
    INT Impl_01261EE0();
    void Sub_01261EE0(FFrame_01261EE0& Stack, void* Result);
};

void Target_01261EE0::Sub_01261EE0(FFrame_01261EE0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01261EE0::Impl_01261EE0();
}

// ----------------------------------------------------------------------------
// Address: 0x01262A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x01262AC0 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1181420(...);

struct FFrame_01262AC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262AC0 {
    unsigned int Sub_01262AC0(FFrame_01262AC0& Stack, void* Result);
    unsigned int Sub_1181420(unsigned int a, unsigned int b);
};
unsigned int Target_01262AC0::Sub_01262AC0(FFrame_01262AC0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_1181420(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01262B40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1180760(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01262B40 { void Sub_1180760(unsigned long); };
void __fastcall Sub_01262B40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01262B40*>(self)->Sub_1180760(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01262B90 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01181600(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01181600(float); };
void __fastcall Sub_01262B90(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01181600(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01262BF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262BF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262BF0 { void Sub_01262BF0(FFrame_01262BF0& Stack, unsigned int* Result); };
void Target_01262BF0::Sub_01262BF0(FFrame_01262BF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x690 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01262C30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262C30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262C30 { void Sub_01262C30(FFrame_01262C30& Stack, unsigned int* Result); };
void Target_01262C30::Sub_01262C30(FFrame_01262C30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x694 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01262C70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1161390(...);

struct FFrame_01262C70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262C70 {
    void Sub_01262C70(FFrame_01262C70& Stack, unsigned int* Result);
    unsigned int Sub_1161390(unsigned long v);
};
void Target_01262C70::Sub_01262C70(FFrame_01262C70& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1161390(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01262CD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262CD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01262CD0 {
    INT Impl_01262CD0();
    void Sub_01262CD0(FFrame_01262CD0& Stack, void* Result);
};

void Target_01262CD0::Sub_01262CD0(FFrame_01262CD0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01262CD0::Impl_01262CD0();
}

// ----------------------------------------------------------------------------
// Address: 0x01262E00 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01262E00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262E00 {
    unsigned int Sub_01262E00(FFrame_01262E00& Stack, void* Result);
    unsigned int Sub_117c920_(unsigned int a, unsigned int b);
};
unsigned int Target_01262E00::Sub_01262E00(FFrame_01262E00& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0xffffffff;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_117c920_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01262EE0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_117cb80(...);

struct FFrame_01262EE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01262EE0 {
    void Sub_01262EE0(FFrame_01262EE0* Stack, void* Unused);
    void Sub_117cb80(unsigned int a, unsigned int b);
};
void Target_01262EE0::Sub_01262EE0(FFrame_01262EE0* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_117cb80(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01263030 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262550 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01262550 {
    INT Impl_01262550();
    void Sub_01262550(FFrame_01262550& Stack, void* Result);
};

void Target_01262550::Sub_01262550(FFrame_01262550& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01262550::Impl_01262550();
}

// ----------------------------------------------------------------------------
// Address: 0x01263060 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01262550 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01262550 {
    INT Impl_01262550();
    void Sub_01262550(FFrame_01262550& Stack, void* Result);
};

void Target_01262550::Sub_01262550(FFrame_01262550& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01262550::Impl_01262550();
}

// ----------------------------------------------------------------------------
// Address: 0x012631A0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1176b00(...);

struct FFrame_012631A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012631A0 {
    void Sub_012631A0(FFrame_012631A0& Stack, unsigned int* Result);
    unsigned int Sub_1176b00(unsigned long v);
};
void Target_012631A0::Sub_012631A0(FFrame_012631A0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1176b00(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01263200 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1172910(...);

struct FFrame_01263200 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263200 {
    void Sub_01263200(FFrame_01263200& Stack, unsigned int* Result);
    unsigned int Sub_1172910(unsigned long v);
};
void Target_01263200::Sub_01263200(FFrame_01263200& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1172910(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01263260 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1172a30(...);

struct FFrame_01263260 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263260 {
    void Sub_01263260(FFrame_01263260& Stack, unsigned int* Result);
    unsigned int Sub_1172a30(unsigned long v);
};
void Target_01263260::Sub_01263260(FFrame_01263260& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1172a30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012632C0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116bd40(...);

struct FFrame_012632C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012632C0 {
    void Sub_012632C0(FFrame_012632C0& Stack, unsigned int* Result);
    unsigned int Sub_116bd40(unsigned long v);
};
void Target_012632C0::Sub_012632C0(FFrame_012632C0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_116bd40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01263350 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263350 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423();

    virtual unsigned int vf(unsigned int v);
    void Sub_01263350(FFrame_01263350& Stack, unsigned int* Result);
};
void Target_01263350::Sub_01263350(FFrame_01263350& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012633E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012633E0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012633E0 {
    void Sub_012633E0(FFrame_012633E0& Stack, void* Result);
};

void Target_012633E0::Sub_012633E0(FFrame_012633E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01263410 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263410 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263410 { void Sub_01263410(FFrame_01263410& Stack, unsigned int* Result); };
void Target_01263410::Sub_01263410(FFrame_01263410& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6ac / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01263450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263450 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01263450 {
    void Sub_01263450(FFrame_01263450& Stack, void* Result);
};

void Target_01263450::Sub_01263450(FFrame_01263450& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6b0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01263500 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263500 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263500 { void Sub_01263500(FFrame_01263500& Stack, unsigned int* Result); };
void Target_01263500::Sub_01263500(FFrame_01263500& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6b8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01263980 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263980 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263980 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439();

    virtual void vf(unsigned int v);
    void Sub_01263980(FFrame_01263980& Stack, void* Result);
};
void Target_01263980::Sub_01263980(FFrame_01263980& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01263CA0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263CA0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01263CA0 {
    unsigned char pad[2560];
    void Sub_01263CA0(FFrame_01263CA0& Stack, unsigned int* Result);
};
void Target_01263CA0::Sub_01263CA0(FFrame_01263CA0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0xa00))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0xa00);
}

// ----------------------------------------------------------------------------
// Address: 0x01263D90 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01263D90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01263D90 { unsigned int a; unsigned int b; };
struct Target_01263D90 { void Sub_01263D90(FFrame_01263D90& Stack, unsigned int* Result); };
void Target_01263D90::Sub_01263D90(FFrame_01263D90& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01263D90 tmp;
    Pair8_01263D90* r = reinterpret_cast<Pair8_01263D90*(__thiscall*)(void*, Pair8_01263D90*)>((*reinterpret_cast<void***>(this))[0x6fc / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01264020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264020 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264020 { void Sub_01264020(FFrame_01264020& Stack, unsigned int* Result); };
void Target_01264020::Sub_01264020(FFrame_01264020& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x710 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264060 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264060 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264060 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453();

    virtual void vf(unsigned int v);
    void Sub_01264060(FFrame_01264060& Stack, void* Result);
};
void Target_01264060::Sub_01264060(FFrame_01264060& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012640C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012640C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012640C0 { void Sub_012640C0(FFrame_012640C0& Stack, unsigned int* Result); };
void Target_012640C0::Sub_012640C0(FFrame_012640C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x718 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264100 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264100 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264100 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455();

    virtual void vf(unsigned int v);
    void Sub_01264100(FFrame_01264100& Stack, void* Result);
};
void Target_01264100::Sub_01264100(FFrame_01264100& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012641B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012641B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012641B0 {
    virtual void d1(); virtual void d2();

    virtual unsigned int vf(unsigned int p);
};
struct Target_012641B0 {
    unsigned char pad[0xa08];
    Holder_012641B0 holder;
    void Sub_012641B0(FFrame_012641B0& Stack, unsigned int* Result);
};
void Target_012641B0::Sub_012641B0(FFrame_012641B0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264210 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264210 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264210 {
    void Sub_01264210(FFrame_01264210& Stack, void* Result);
};

void Target_01264210::Sub_01264210(FFrame_01264210& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x72c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264240 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264240 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264240 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455(); virtual void d456(); virtual void d457(); virtual void d458(); virtual void d459(); virtual void d460();

    virtual void vf(unsigned int v);
    void Sub_01264240(FFrame_01264240& Stack, void* Result);
};
void Target_01264240::Sub_01264240(FFrame_01264240& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012642A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012642A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012642A0 { void Sub_012642A0(FFrame_012642A0& Stack, unsigned int* Result); };
void Target_012642A0::Sub_012642A0(FFrame_012642A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x734 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264340 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264340 { void Sub_01264340(FFrame_01264340& Stack, unsigned int* Result); };
void Target_01264340::Sub_01264340(FFrame_01264340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x73c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012643E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012643E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012643E0 { void Sub_012643E0(FFrame_012643E0& Stack, unsigned int* Result); };
void Target_012643E0::Sub_012643E0(FFrame_012643E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x744 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264420 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264420 {
    void Sub_01264420(FFrame_01264420& Stack, void* Result);
};

void Target_01264420::Sub_01264420(FFrame_01264420& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x748 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264450 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264450 {
    void Sub_01264450(FFrame_01264450& Stack, void* Result);
};

void Target_01264450::Sub_01264450(FFrame_01264450& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x74c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012644E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012644E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012644E0 {
    INT Impl_012644E0();
    void Sub_012644E0(FFrame_012644E0& Stack, void* Result);
};

void Target_012644E0::Sub_012644E0(FFrame_012644E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012644E0::Impl_012644E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01264510 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264510 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264510 {
    void Sub_01264510(FFrame_01264510& Stack, void* Result);
};

void Target_01264510::Sub_01264510(FFrame_01264510& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x754 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264540 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11685c0(...);

struct FFrame_01264540 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264540 {
    void Sub_01264540(FFrame_01264540& Stack, unsigned int* Result);
    void Sub_11685c0(unsigned int v);
};
void Target_01264540::Sub_01264540(FFrame_01264540& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_11685c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264610 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264610 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264610 {
    void Sub_01264610(FFrame_01264610& Stack, void* Result);
};

void Target_01264610::Sub_01264610(FFrame_01264610& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x75c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264750 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264750 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264750 {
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
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455(); virtual void d456(); virtual void d457(); virtual void d458(); virtual void d459(); virtual void d460(); virtual void d461(); virtual void d462(); virtual void d463(); virtual void d464();
    virtual void d465(); virtual void d466(); virtual void d467(); virtual void d468(); virtual void d469(); virtual void d470(); virtual void d471(); virtual void d472(); virtual void d473();

    virtual unsigned int vf(unsigned int v);
    void Sub_01264750(FFrame_01264750& Stack, unsigned int* Result);
};
void Target_01264750::Sub_01264750(FFrame_01264750& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012647B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012647B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012647B0 {
    void Sub_012647B0(FFrame_012647B0& Stack, void* Result);
};

void Target_012647B0::Sub_012647B0(FFrame_012647B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x768 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012647E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1168120(...);

struct FFrame_012647E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012647E0 {
    void Sub_012647E0(FFrame_012647E0& Stack, unsigned int* Result);
    unsigned int Sub_1168120(unsigned long v);
};
void Target_012647E0::Sub_012647E0(FFrame_012647E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1168120(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264840 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116ec50(...);

struct FFrame_01264840 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264840 {
    void Sub_01264840(FFrame_01264840* Stack, void* Unused);
    void Sub_116ec50(unsigned int a, unsigned int b);
};
void Target_01264840::Sub_01264840(FFrame_01264840* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_116ec50(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x012648B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012648B0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012648B0 {
    INT Impl_012648B0();
    void Sub_012648B0(FFrame_012648B0& Stack, void* Result);
};

void Target_012648B0::Sub_012648B0(FFrame_012648B0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012648B0::Impl_012648B0();
}

// ----------------------------------------------------------------------------
// Address: 0x012648E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1172c50(...);

struct FFrame_012648E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012648E0 {
    void Sub_012648E0(FFrame_012648E0& Stack, unsigned int* Result);
    unsigned int Sub_1172c50(unsigned long v);
};
void Target_012648E0::Sub_012648E0(FFrame_012648E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1172c50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264940 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1172d30(...);

struct FFrame_01264940 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264940 {
    void Sub_01264940(FFrame_01264940& Stack, unsigned int* Result);
    unsigned int Sub_1172d30(unsigned long v);
};
void Target_01264940::Sub_01264940(FFrame_01264940& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1172d30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012649A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1162b40(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012649A0 { void Sub_1162b40(unsigned long); };
void __fastcall Sub_012649A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012649A0*>(self)->Sub_1162b40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264AA0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264AA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01264AA0 {
    virtual void d1(); virtual void d2();

    virtual void vf(unsigned int p);
};
struct Target_01264AA0 {
    unsigned char pad[0xa0c];
    Holder_01264AA0 holder;
    void Sub_01264AA0(FFrame_01264AA0& Stack, void* Result);
};
void Target_01264AA0::Sub_01264AA0(FFrame_01264AA0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01264B00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264B00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264B00 { void Sub_01264B00(FFrame_01264B00& Stack, unsigned int* Result); };
void Target_01264B00::Sub_01264B00(FFrame_01264B00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x770 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264B40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264B40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264B40 { void Sub_01264B40(FFrame_01264B40& Stack, unsigned int* Result); };
void Target_01264B40::Sub_01264B40(FFrame_01264B40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x774 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264C10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264C10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264C10 {
    void Sub_01264C10(FFrame_01264C10& Stack, void* Result);
};

void Target_01264C10::Sub_01264C10(FFrame_01264C10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x78c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264C40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264C40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264C40 {
    void Sub_01264C40(FFrame_01264C40& Stack, void* Result);
};

void Target_01264C40::Sub_01264C40(FFrame_01264C40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x790 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264CD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264CD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264CD0 { void Sub_01264CD0(FFrame_01264CD0& Stack, unsigned int* Result); };
void Target_01264CD0::Sub_01264CD0(FFrame_01264CD0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x798 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264DE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264DE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01264DE0 { void Sub_01264DE0(FFrame_01264DE0& Stack, unsigned int* Result); };
void Target_01264DE0::Sub_01264DE0(FFrame_01264DE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01264E20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01264E20 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01264E20 {
    void Sub_01264E20(FFrame_01264E20& Stack, void* Result);
};

void Target_01264E20::Sub_01264E20(FFrame_01264E20& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7ac / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265100 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265100 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265100 { void Sub_01265100(FFrame_01265100& Stack, unsigned int* Result); };
void Target_01265100::Sub_01265100(FFrame_01265100& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265170 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265170 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265170 {
    unsigned char pad[2552];
    void Sub_01265170(FFrame_01265170& Stack, unsigned int* Result);
};
void Target_01265170::Sub_01265170(FFrame_01265170& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x9f8))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x9f8);
}

// ----------------------------------------------------------------------------
// Address: 0x012651B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012651B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012651B0 {
    unsigned char pad[2552];
    void Sub_012651B0(FFrame_012651B0& Stack, unsigned int* Result);
};
void Target_012651B0::Sub_012651B0(FFrame_012651B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x9f8))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x9f8);
}

// ----------------------------------------------------------------------------
// Address: 0x012651F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012651F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012651F0 {
    unsigned char pad[2552];
    void Sub_012651F0(FFrame_012651F0& Stack, unsigned int* Result);
};
void Target_012651F0::Sub_012651F0(FFrame_012651F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x9f8))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x9f8);
}

// ----------------------------------------------------------------------------
// Address: 0x01265230 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265230 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265230 { void Sub_01265230(FFrame_01265230& Stack, unsigned int* Result); };
void Target_01265230::Sub_01265230(FFrame_01265230& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265270 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265270 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265270 { void Sub_01265270(FFrame_01265270& Stack, unsigned int* Result); };
void Target_01265270::Sub_01265270(FFrame_01265270& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012653D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012653D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012653D0 {
    void Sub_012653D0(FFrame_012653D0& Stack, void* Result);
};

void Target_012653D0::Sub_012653D0(FFrame_012653D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012654F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012654F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012654F0 {
    void Sub_012654F0(FFrame_012654F0& Stack, void* Result);
};

void Target_012654F0::Sub_012654F0(FFrame_012654F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7ec / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265520 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116fdf0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01265520 { void Sub_116fdf0(unsigned long); };
void __fastcall Sub_01265520(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01265520*>(self)->Sub_116fdf0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01265570 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_115e560(...);

struct FFrame_01265570 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265570 {
    void Sub_01265570(FFrame_01265570& Stack, unsigned int* Result);
    unsigned int Sub_115e560(unsigned long v);
};
void Target_01265570::Sub_01265570(FFrame_01265570& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_115e560(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012655D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012655D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012655D0 {
    void Sub_012655D0(FFrame_012655D0& Stack, void* Result);
};

void Target_012655D0::Sub_012655D0(FFrame_012655D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7f0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265710 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265710 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265710 { void Sub_01265710(FFrame_01265710& Stack, unsigned int* Result); };
void Target_01265710::Sub_01265710(FFrame_01265710& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x800 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265750 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265750 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265750 { void Sub_01265750(FFrame_01265750& Stack, unsigned int* Result); };
void Target_01265750::Sub_01265750(FFrame_01265750& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x804 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265840 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265840 {
    void Sub_01265840(FFrame_01265840& Stack, void* Result);
};

void Target_01265840::Sub_01265840(FFrame_01265840& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x814 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265870 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265870 {
    void Sub_01265870(FFrame_01265870& Stack, void* Result);
};

void Target_01265870::Sub_01265870(FFrame_01265870& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x81c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265910 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265910 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265910 { void Sub_01265910(FFrame_01265910& Stack, unsigned int* Result); };
void Target_01265910::Sub_01265910(FFrame_01265910& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x820 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265950 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x01265980 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x012659B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00583770(DWORD, void*);
extern int __cdecl Sub_00f3e140(...);
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x01265AE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265AE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265AE0 { void Sub_01265AE0(FFrame_01265AE0& Stack, unsigned int* Result); };
void Target_01265AE0::Sub_01265AE0(FFrame_01265AE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x824 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265C00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265C00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01265C00 { void Sub_01265C00(FFrame_01265C00& Stack, unsigned int* Result); };
void Target_01265C00::Sub_01265C00(FFrame_01265C00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x830 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01265F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef7f0(...);
extern int __cdecl Sub_00fc8e10(...);
int __cdecl Sub_01265F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef7f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01265F90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101bce0(...);
extern int __cdecl Sub_0100e070(...);
int __cdecl Sub_01265F90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101bce0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100e070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01265FC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd1410(...);
extern int __cdecl Sub_00fc9750(...);
int __cdecl Sub_01265FC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd1410(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01265FF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ffe8c0(...);
extern int __cdecl Sub_00fc94d0(...);
int __cdecl Sub_01265FF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ffe8c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc94d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0070(...);
extern int __cdecl Sub_011d1050(...);
int __cdecl Sub_01266020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d0070(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d1050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012660B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01266050(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012660B0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_01266050(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01266140 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012660e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01266140(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_012660e0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01266170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101dd70(...);
extern int __cdecl Sub_01010090(...);
int __cdecl Sub_01266170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101dd70(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01010090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012661A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012661A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012661A0 {
    unsigned char pad[392];
    void Sub_012661A0(FFrame_012661A0& Stack, unsigned int* Result);
};
void Target_012661A0::Sub_012661A0(FFrame_012661A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x01266260 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01266260 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01266260 {
    unsigned char pad[392];
    void Sub_01266260(FFrame_01266260& Stack, float* Result);
};
void Target_01266260::Sub_01266260(FFrame_01266260& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x012662A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012662A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012662A0 {
    unsigned char pad[392];
    void Sub_012662A0(FFrame_012662A0& Stack, unsigned char* Result);
};
void Target_012662A0::Sub_012662A0(FFrame_012662A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x24 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x012662E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012662E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012662E0 {
    unsigned char pad[392];
    void Sub_012662E0(FFrame_012662E0& Stack, unsigned int* Result);
};
void Target_012662E0::Sub_012662E0(FFrame_012662E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x28 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x01266320 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01266320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01266320 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual void vf(unsigned int p);
};
struct Target_01266320 {
    unsigned char pad[0x188];
    Holder_01266320 holder;
    void Sub_01266320(FFrame_01266320& Stack, void* Result);
};
void Target_01266320::Sub_01266320(FFrame_01266320& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01266380 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01266380 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01266380 {
    unsigned char pad[392];
    void Sub_01266380(FFrame_01266380& Stack, unsigned int* Result);
};
void Target_01266380::Sub_01266380(FFrame_01266380& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x30 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x012663C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b0e0(...);
extern int __cdecl Sub_0100da30(...);
int __cdecl Sub_012663C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b0e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100da30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x012664D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff03c0(...);
extern int __cdecl Sub_00fca850(...);
int __cdecl Sub_012664D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff03c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fca850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01239910(...);
extern int __cdecl Sub_01217320(...);
int __cdecl Sub_01266500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfdb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01239910(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01217320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0840(...);
extern int __cdecl Sub_00fcaab0(...);
int __cdecl Sub_01266530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0840(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcaab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266560 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x012665F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff09c0(...);
extern int __cdecl Sub_00fcad00(...);
int __cdecl Sub_012665F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff09c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcad00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266690 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01266690 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01266690 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88();

    virtual unsigned int vf(unsigned int v);
    void Sub_01266690(FFrame_01266690& Stack, unsigned int* Result);
};
void Target_01266690::Sub_01266690(FFrame_01266690& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012666F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7c870(...);
extern int __cdecl Sub_00f44b40(...);
int __cdecl Sub_012666F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7c870(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f44b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01266970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0d80(...);
extern int __cdecl Sub_00fcb100(...);
int __cdecl Sub_01266970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc95c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0d80(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcb100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01267D00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01201900(...);
extern int __cdecl Sub_011d7ed0(...);
int __cdecl Sub_01267D00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01201900(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7ed0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01267D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01201c00(...);
extern int __cdecl Sub_01205630(...);
int __cdecl Sub_01267D90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01201c00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01205630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01267DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01201b40(...);
extern int __cdecl Sub_01205590(...);
int __cdecl Sub_01267DC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01201b40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01205590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01267DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01201cc0(...);
extern int __cdecl Sub_01204b30(...);
int __cdecl Sub_01267DF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01201cc0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01204b30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01267EE0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fc3f80(...);

struct FFrame_01267EE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01267EE0 {
    void Sub_01267EE0(FFrame_01267EE0& Stack, unsigned int* Result);
    unsigned int Sub_fc3f80(unsigned long v);
};
void Target_01267EE0::Sub_01267EE0(FFrame_01267EE0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fc3f80(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01267F40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fe8260(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01267F40 { void Sub_fe8260(unsigned long); };
void __fastcall Sub_01267F40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01267F40*>(self)->Sub_fe8260(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01267F90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x01267FC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fe5380(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01267FC0 { void Sub_fe5380(unsigned long); };
void __fastcall Sub_01267FC0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01267FC0*>(self)->Sub_fe5380(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268010 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fe53a0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01268010 { void Sub_fe53a0(unsigned long); };
void __fastcall Sub_01268010(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01268010*>(self)->Sub_fe53a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268060 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdf600(...);

struct FFrame_01268060 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01268060 {
    void Sub_01268060(FFrame_01268060& Stack, unsigned int* Result);
    unsigned int Sub_fdf600(unsigned long v);
};
void Target_01268060::Sub_01268060(FFrame_01268060& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fdf600(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268120 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fe53c0(...);

struct FFrame_01268120 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01268120 {
    void Sub_01268120(FFrame_01268120& Stack, void* Result);
    unsigned int Sub_fe53c0(unsigned int a, unsigned int b);
};
void Target_01268120::Sub_01268120(FFrame_01268120& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fe53c0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x012681A0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fd3930(...);

struct FFrame_012681A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012681A0 {
    void Sub_012681A0(FFrame_012681A0& Stack, unsigned int* Result);
    void Sub_fd3930(unsigned int v);
};
void Target_012681A0::Sub_012681A0(FFrame_012681A0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_fd3930(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268260 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268260 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01268260 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual unsigned int vf(unsigned int p);
};
struct Target_01268260 {
    unsigned char pad[0x18c];
    Holder_01268260 holder;
    void Sub_01268260(FFrame_01268260& Stack, unsigned int* Result);
};
void Target_01268260::Sub_01268260(FFrame_01268260& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012682C0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012682C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_012682C0 { unsigned int a; unsigned int b; };
struct Obj_012682C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_012682C0* Method(Pair8_012682C0* out);
};
struct Target_012682C0 {
    char pad[0x18c];
    Obj_012682C0 sub;
    void Sub_012682C0(FFrame_012682C0& Stack, unsigned int* Result);
};
void Target_012682C0::Sub_012682C0(FFrame_012682C0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_012682C0 tmp;
    Pair8_012682C0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01268310 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268310 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268310 {
    unsigned char pad[396];
    void Sub_01268310(FFrame_01268310& Stack, void* Result);
};

void Target_01268310::Sub_01268310(FFrame_01268310& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x18c))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x18c);
}

// ----------------------------------------------------------------------------
// Address: 0x01268350 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268350 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01268350 {
    unsigned char pad[396];
    void Sub_01268350(FFrame_01268350& Stack, unsigned int* Result);
};
void Target_01268350::Sub_01268350(FFrame_01268350& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x18c))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x18c);
}

// ----------------------------------------------------------------------------
// Address: 0x012684A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01205690(...);
extern int __cdecl Sub_011d7ff0(...);
int __cdecl Sub_012684A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01205690(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012684D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011deca0(...);
extern int __cdecl Sub_011d7f90(...);
int __cdecl Sub_012684D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011deca0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7f90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eabf0(...);
extern int __cdecl Sub_011f1fd0(...);
int __cdecl Sub_01268500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011eabf0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011f1fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011eab30(...);
extern int __cdecl Sub_011f8050(...);
int __cdecl Sub_01268530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011eab30(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011f8050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042450(...);
extern int __cdecl Sub_0100d910(...);
int __cdecl Sub_01268560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042450(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203d20(...);
extern int __cdecl Sub_011dc6f0(...);
int __cdecl Sub_01268590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203d20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc6f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012685C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010422d0(...);
extern int __cdecl Sub_0100d7f0(...);
int __cdecl Sub_012685C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010422d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d7f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012685F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0f00(...);
extern int __cdecl Sub_00fccb80(...);
int __cdecl Sub_012685F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc9a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0f00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fccb80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104cdd0(...);
extern int __cdecl Sub_01009e10(...);
int __cdecl Sub_01268620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104cdd0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01009e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104cf50(...);
extern int __cdecl Sub_0104e170(...);
int __cdecl Sub_01268650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104cf50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0104e170();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012688A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000570(...);
extern int __cdecl Sub_01003680(...);
int __cdecl Sub_012688A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc804);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000570(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01003680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012688D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfca0(...);
extern int __cdecl Sub_011d0f30(...);
int __cdecl Sub_012688D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfca0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c79c0(...);
extern int __cdecl Sub_01194330(...);
int __cdecl Sub_01268900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c79c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01194330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01025cf0(...);
extern int __cdecl Sub_0100e380(...);
int __cdecl Sub_01268BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01025cf0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100e380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268C20 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268C20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01268C20 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81();

    virtual unsigned int vf(bool v);
    void Sub_01268C20(FFrame_01268C20& Stack, unsigned int* Result);
};
void Target_01268C20::Sub_01268C20(FFrame_01268C20& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010425d0(...);
extern int __cdecl Sub_0100e320(...);
int __cdecl Sub_01268C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010425d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100e320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109f6b0(...);
extern int __cdecl Sub_0109c1d0(...);
int __cdecl Sub_01268CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0109f6b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109c1d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268CE0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10298f0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01268CE0 { void Sub_10298f0(unsigned long); };
void __fastcall Sub_01268CE0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01268CE0*>(self)->Sub_10298f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01268D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01040bf0(...);
extern int __cdecl Sub_01009ed0(...);
int __cdecl Sub_01268D30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01040bf0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01009ed0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01268F10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01265950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01265950 {
    INT Impl_01265950();
    void Sub_01265950(FFrame_01265950& Stack, void* Result);
};

void Target_01265950::Sub_01265950(FFrame_01265950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01265950::Impl_01265950();
}

// ----------------------------------------------------------------------------
// Address: 0x01268F40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F10 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F10 {
    INT Impl_01268F10();
    void Sub_01268F10(FFrame_01268F10& Stack, void* Result);
};

void Target_01268F10::Sub_01268F10(FFrame_01268F10& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F10::Impl_01268F10();
}

// ----------------------------------------------------------------------------
// Address: 0x01268F70 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269260 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269260 {
    INT Impl_01269260();
    void Sub_01269260(FFrame_01269260& Stack, void* Result);
};

void Target_01269260::Sub_01269260(FFrame_01269260& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269260::Impl_01269260();
}

// ----------------------------------------------------------------------------
// Address: 0x01269020 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269020 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269020 {
    INT Impl_01269020();
    void Sub_01269020(FFrame_01269020& Stack, void* Result);
};

void Target_01269020::Sub_01269020(FFrame_01269020& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269020::Impl_01269020();
}

// ----------------------------------------------------------------------------
// Address: 0x01269050 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01088e70(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01269050 {
    void Sub_01269050(FFrame& Stack, float* Result);
    float Sub_01088e70(unsigned long v);
};
void Target_01269050::Sub_01269050(FFrame& Stack, float* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_01088e70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012691A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012691A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012691A0 {
    float Impl_012691A0();
    void Sub_012691A0(FFrame_012691A0& Stack, void* Result);
};

void Target_012691A0::Sub_012691A0(FFrame_012691A0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(float*)Result = Impl_012691A0();
}

// ----------------------------------------------------------------------------
// Address: 0x01269200 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01089070(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01269200 {
    void Sub_01269200(FFrame& Stack, float* Result);
    float Sub_01089070(unsigned long v);
};
void Target_01269200::Sub_01269200(FFrame& Stack, float* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_01089070(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269260 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269260 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269260 {
    INT Impl_01269260();
    void Sub_01269260(FFrame_01269260& Stack, void* Result);
};

void Target_01269260::Sub_01269260(FFrame_01269260& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269260::Impl_01269260();
}

// ----------------------------------------------------------------------------
// Address: 0x01269290 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269260 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269260 {
    INT Impl_01269260();
    void Sub_01269260(FFrame_01269260& Stack, void* Result);
};

void Target_01269260::Sub_01269260(FFrame_01269260& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269260::Impl_01269260();
}

// ----------------------------------------------------------------------------
// Address: 0x012692C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269260 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269260 {
    INT Impl_01269260();
    void Sub_01269260(FFrame_01269260& Stack, void* Result);
};

void Target_01269260::Sub_01269260(FFrame_01269260& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269260::Impl_01269260();
}

// ----------------------------------------------------------------------------
// Address: 0x012692F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269260 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269260 {
    INT Impl_01269260();
    void Sub_01269260(FFrame_01269260& Stack, void* Result);
};

void Target_01269260::Sub_01269260(FFrame_01269260& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269260::Impl_01269260();
}

// ----------------------------------------------------------------------------
// Address: 0x012693E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012693E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012693E0 {
    INT Impl_012693E0();
    void Sub_012693E0(FFrame_012693E0& Stack, void* Result);
};

void Target_012693E0::Sub_012693E0(FFrame_012693E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012693E0::Impl_012693E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01269410 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F70 {
    INT Impl_01268F70();
    void Sub_01268F70(FFrame_01268F70& Stack, void* Result);
};

void Target_01268F70::Sub_01268F70(FFrame_01268F70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F70::Impl_01268F70();
}

// ----------------------------------------------------------------------------
// Address: 0x01269440 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F70 {
    INT Impl_01268F70();
    void Sub_01268F70(FFrame_01268F70& Stack, void* Result);
};

void Target_01268F70::Sub_01268F70(FFrame_01268F70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F70::Impl_01268F70();
}

// ----------------------------------------------------------------------------
// Address: 0x01269470 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269470 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269470 {
    INT Impl_01269470();
    void Sub_01269470(FFrame_01269470& Stack, void* Result);
};

void Target_01269470::Sub_01269470(FFrame_01269470& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269470::Impl_01269470();
}

// ----------------------------------------------------------------------------
// Address: 0x012694A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_106c540(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012694A0 { void Sub_106c540(unsigned long); };
void __fastcall Sub_012694A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012694A0*>(self)->Sub_106c540(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012694F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_106c570(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012694F0 { void Sub_106c570(unsigned long); };
void __fastcall Sub_012694F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012694F0*>(self)->Sub_106c570(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269540 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10614f0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01269540 { void Sub_10614f0(unsigned long); };
void __fastcall Sub_01269540(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01269540*>(self)->Sub_10614f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269590 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1066f70(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01269590 { void Sub_1066f70(unsigned long); };
void __fastcall Sub_01269590(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01269590*>(self)->Sub_1066f70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012695E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012695E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012695E0 {
    INT Impl_012695E0();
    void Sub_012695E0(FFrame_012695E0& Stack, void* Result);
};

void Target_012695E0::Sub_012695E0(FFrame_012695E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012695E0::Impl_012695E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01269610 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1089be0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01269610 { void Sub_1089be0(unsigned long); };
void __fastcall Sub_01269610(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01269610*>(self)->Sub_1089be0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269660 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1089600(...);

struct FFrame_01269660 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01269660 { int x; int y; };
struct Target_01269660 {
    void Sub_01269660(FFrame_01269660& Stack, unsigned int* Result);
    unsigned int Sub_1089600(int x, int y, unsigned int c);
};
void Target_01269660::Sub_01269660(FFrame_01269660& Stack, unsigned int* Result) {
    Pair_01269660 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    unsigned int c = 0;
    Stack.Step(Stack.Object, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1089600(p.x, p.y, c);
}

// ----------------------------------------------------------------------------
// Address: 0x01269760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269760 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01269760 { void Sub_01269760(FFrame_01269760& Stack, unsigned int* Result); };
void Target_01269760::Sub_01269760(FFrame_01269760& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x244 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012697A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012697A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012697A0 {
    INT Impl_012697A0();
    void Sub_012697A0(FFrame_012697A0& Stack, void* Result);
};

void Target_012697A0::Sub_012697A0(FFrame_012697A0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012697A0::Impl_012697A0();
}

// ----------------------------------------------------------------------------
// Address: 0x012697D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1067120(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012697D0 { void Sub_1067120(unsigned long); };
void __fastcall Sub_012697D0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012697D0*>(self)->Sub_1067120(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269850 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10084d0(...);

struct FFrame_01269850 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01269850 {
    void Sub_01269850(FFrame_01269850& Stack, unsigned int* Result);
    void Sub_10084d0(unsigned int v);
};
void Target_01269850::Sub_01269850(FFrame_01269850& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10084d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012698B0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10084f0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012698B0 { void Sub_10084f0(unsigned long); };
void __fastcall Sub_012698B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012698B0*>(self)->Sub_10084f0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x01269A70 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_1046150(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_01269A70(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_1046150(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01269AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c3e0(...);
extern int __cdecl Sub_01043640(...);
int __cdecl Sub_01269AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c3e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c320(...);
extern int __cdecl Sub_01045bf0(...);
int __cdecl Sub_01269AF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c320(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c260(...);
extern int __cdecl Sub_01045b90(...);
int __cdecl Sub_01269B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c260(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bf60(...);
extern int __cdecl Sub_010434e0(...);
int __cdecl Sub_01269B50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bf60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010434e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bea0(...);
extern int __cdecl Sub_01043480(...);
int __cdecl Sub_01269B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bea0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ec30(...);
extern int __cdecl Sub_01054310(...);
int __cdecl Sub_01269BB0() {
    int dwValue = *reinterpret_cast<int*>(0x1acd0fc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0107ec30("WillowGame");
    *reinterpret_cast<int*>(0x1acd0fc) = dwResult;
    Sub_01054310();
    return *reinterpret_cast<int*>(0x1acd0fc);
}

// ----------------------------------------------------------------------------
// Address: 0x01269BE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ee70(...);
extern int __cdecl Sub_010544c0(...);
int __cdecl Sub_01269BE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd108);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107ee70(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010544c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269C10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ecf0(...);
extern int __cdecl Sub_010543c0(...);
int __cdecl Sub_01269C10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd100);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107ecf0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010543c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269CE0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269CE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01269CE0 {
    unsigned char pad[392];
    void Sub_01269CE0(FFrame_01269CE0& Stack, unsigned int* Result);
};
void Target_01269CE0::Sub_01269CE0(FFrame_01269CE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x01269D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01059bb0(...);
extern int __cdecl Sub_01054250(...);
int __cdecl Sub_01269D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd0f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01059bb0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01072ff0(...);
extern int __cdecl Sub_0105f2b0(...);
int __cdecl Sub_01269D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd0e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01072ff0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0105f2b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ef30(...);
extern int __cdecl Sub_01054580(...);
int __cdecl Sub_01269D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd110);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107ef30(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054580();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107edb0(...);
extern int __cdecl Sub_01054460(...);
int __cdecl Sub_01269DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd104);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107edb0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073230(...);
extern int __cdecl Sub_01054840(...);
int __cdecl Sub_01269DE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd11c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073230(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010732f0(...);
extern int __cdecl Sub_010548a0(...);
int __cdecl Sub_01269E10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd120);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010732f0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010548a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01269E40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f76950(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01269E40 { void Sub_f76950(unsigned long); };
void __fastcall Sub_01269E40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01269E40*>(self)->Sub_f76950(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A110 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00F4B500(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_00F4B500(int, int, int);
    void __thiscall Sub_0126A110(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_0126A110(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00F4B500(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073470(...);
extern int __cdecl Sub_01054b20(...);
int __cdecl Sub_0126A260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd138);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073470(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126A290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0105a200(...);
extern int __cdecl Sub_01054e70(...);
int __cdecl Sub_0126A290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd148);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0105a200(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054e70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126A2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd5f40(...);
extern int __cdecl Sub_00fcb610(...);
int __cdecl Sub_0126A2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc96c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd5f40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcb610();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126A2F0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1064500(...);

struct FFrame_0126A2F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A2F0 {
    void Sub_0126A2F0(FFrame_0126A2F0& Stack, unsigned int* Result);
    unsigned int Sub_1064500(unsigned long v);
};
void Target_0126A2F0::Sub_0126A2F0(FFrame_0126A2F0& Stack, unsigned int* Result) {
    unsigned char b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1064500(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0126A340 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_009AAC60(...);
void __stdcall Sub_0126A340(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_009AAC60();
}

// ----------------------------------------------------------------------------
// Address: 0x0126A3F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A3F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126A3F0 {
    void Sub_0126A3F0(FFrame_0126A3F0& Stack, void* Result);
};

void Target_0126A3F0::Sub_0126A3F0(FFrame_0126A3F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x474 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A420 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A420 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0126A420 { int x; int y; };
struct Target_0126A420 {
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

    virtual void vf(int x, int y);
    void Sub_0126A420(FFrame_0126A420& Stack, void* Result);
};
void Target_0126A420::Sub_0126A420(FFrame_0126A420& Stack, void* Result) {
    Pair_0126A420 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A480 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A480 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A480 { void Sub_0126A480(FFrame_0126A480& Stack, unsigned int* Result); };
void Target_0126A480::Sub_0126A480(FFrame_0126A480& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x484 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A4C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A4C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A4C0 {
    unsigned char pad[820];
    void Sub_0126A4C0(FFrame_0126A4C0& Stack, unsigned int* Result);
};
void Target_0126A4C0::Sub_0126A4C0(FFrame_0126A4C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x334))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x334);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A500 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A500 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A500 {
    unsigned char pad[820];
    void Sub_0126A500(FFrame_0126A500& Stack, unsigned int* Result);
};
void Target_0126A500::Sub_0126A500(FFrame_0126A500& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x334))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x334);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A540 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126A540 { float x; float y; float z; Vec3_0126A540() {} };
struct FFrame_0126A540 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126A540 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual Vec3_0126A540 Get();
};
struct Target_0126A540 { unsigned char pad[0x334]; Holder_0126A540 holder; void Sub_0126A540(FFrame_0126A540& Stack, Vec3_0126A540* Result); };
void Target_0126A540::Sub_0126A540(FFrame_0126A540& Stack, Vec3_0126A540* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126A540& r = (Vec3_0126A540&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126A5A0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A5A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0126A5A0 { unsigned int a; unsigned int b; };
struct Obj_0126A5A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_0126A5A0* Method(Pair8_0126A5A0* out);
};
struct Target_0126A5A0 {
    char pad[0x334];
    Obj_0126A5A0 sub;
    void Sub_0126A5A0(FFrame_0126A5A0& Stack, unsigned int* Result);
};
void Target_0126A5A0::Sub_0126A5A0(FFrame_0126A5A0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0126A5A0 tmp;
    Pair8_0126A5A0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0126A5F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A5F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A5F0 {
    unsigned char pad[820];
    void Sub_0126A5F0(FFrame_0126A5F0& Stack, unsigned int* Result);
};
void Target_0126A5F0::Sub_0126A5F0(FFrame_0126A5F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x334))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x334);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A630 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A630 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A630 {
    unsigned char pad[820];
    void Sub_0126A630(FFrame_0126A630& Stack, unsigned int* Result);
};
void Target_0126A630::Sub_0126A630(FFrame_0126A630& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x334))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x334);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A670 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A670 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A670 {
    unsigned char pad[820];
    void Sub_0126A670(FFrame_0126A670& Stack, unsigned int* Result);
};
void Target_0126A670::Sub_0126A670(FFrame_0126A670& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x334))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x334);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A6B0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A6B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126A6B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_0126A6B0 {
    unsigned char pad[0x334];
    Holder_0126A6B0 holder;
    void Sub_0126A6B0(FFrame_0126A6B0& Stack, void* Result);
};
void Target_0126A6B0::Sub_0126A6B0(FFrame_0126A6B0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A710 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A710 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126A710 {
    void Sub_0126A710(FFrame_0126A710& Stack, void* Result);
};

void Target_0126A710::Sub_0126A710(FFrame_0126A710& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x490 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A7A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A7A0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126A7A0 {
    void Sub_0126A7A0(FFrame_0126A7A0& Stack, void* Result);
};

void Target_0126A7A0::Sub_0126A7A0(FFrame_0126A7A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x44c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A930 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A930 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A930 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281();

    virtual unsigned int vf(unsigned int v);
    void Sub_0126A930(FFrame_0126A930& Stack, unsigned int* Result);
};
void Target_0126A930::Sub_0126A930(FFrame_0126A930& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126A9F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126A9F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126A9F0 { void Sub_0126A9F0(FFrame_0126A9F0& Stack, unsigned int* Result); };
void Target_0126A9F0::Sub_0126A9F0(FFrame_0126A9F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x474 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126AA30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126AA30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126AA30 { void Sub_0126AA30(FFrame_0126AA30& Stack, unsigned int* Result); };
void Target_0126AA30::Sub_0126AA30(FFrame_0126AA30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x478 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126AA70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126AA70 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126AA70 { void Sub_0126AA70(FFrame_0126AA70& Stack, unsigned int* Result); };
void Target_0126AA70::Sub_0126AA70(FFrame_0126AA70& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x184 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126ABC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9620(...);
extern int __cdecl Sub_010befe0(...);
int __cdecl Sub_0126ABC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010b9620(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010befe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126ABF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126ABF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126ABF0 { void Sub_0126ABF0(FFrame_0126ABF0& Stack, unsigned int* Result); };
void Target_0126ABF0::Sub_0126ABF0(FFrame_0126ABF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x490 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126AD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6d60(...);
extern int __cdecl Sub_010c9ee0(...);
int __cdecl Sub_0126AD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd900);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6d60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c9ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126AD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7070(...);
extern int __cdecl Sub_010c9fa0(...);
int __cdecl Sub_0126AD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c7070(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c9fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126AD70 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126AD70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126AD70 {
    virtual void d1(); virtual void d2();

    virtual bool vf(unsigned int p);
};
struct Target_0126AD70 {
    unsigned char pad[0x3b4];
    Holder_0126AD70 holder;
    void Sub_0126AD70(FFrame_0126AD70& Stack, bool* Result);
};
void Target_0126AD70::Sub_0126AD70(FFrame_0126AD70& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126AE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6ee0(...);
extern int __cdecl Sub_010cb4b0(...);
int __cdecl Sub_0126AE40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd908);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6ee0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010cb4b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126AE70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9f20(...);
extern int __cdecl Sub_0109bd90(...);
int __cdecl Sub_0126AE70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010b9f20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109bd90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126AFC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F70 {
    INT Impl_01268F70();
    void Sub_01268F70(FFrame_01268F70& Stack, void* Result);
};

void Target_01268F70::Sub_01268F70(FFrame_01268F70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F70::Impl_01268F70();
}

// ----------------------------------------------------------------------------
// Address: 0x0126AFF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269410 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269410 {
    INT Impl_01269410();
    void Sub_01269410(FFrame_01269410& Stack, void* Result);
};

void Target_01269410::Sub_01269410(FFrame_01269410& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269410::Impl_01269410();
}

// ----------------------------------------------------------------------------
// Address: 0x0126B020 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0126B020 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126B020 {
    unsigned int Sub_0126B020(FFrame_0126B020& Stack, void* Result);
    unsigned int Sub_109c9d0_(unsigned int a, unsigned int b);
};
unsigned int Target_0126B020::Sub_0126B020(FFrame_0126B020& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_109c9d0_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0126B0A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01269470 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01269470 {
    INT Impl_01269470();
    void Sub_01269470(FFrame_01269470& Stack, void* Result);
};

void Target_01269470::Sub_01269470(FFrame_01269470& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01269470::Impl_01269470();
}

// ----------------------------------------------------------------------------
// Address: 0x0126B0D0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1098210(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_0126B0D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126B0D0 {
    void Sub_0126B0D0(FFrame_0126B0D0& Stack, void* Result);
    unsigned int Sub_1098210(unsigned int v);
};
void Target_0126B0D0::Sub_0126B0D0(FFrame_0126B0D0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_1098210(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126B280 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126B280 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126B280 { void Sub_0126B280(FFrame_0126B280& Stack, unsigned int* Result); };
void Target_0126B280::Sub_0126B280(FFrame_0126B280& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x45c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126B2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba520(...);
extern int __cdecl Sub_010bf1e0(...);
int __cdecl Sub_0126B2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba520(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010bf1e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126B320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01047b50(...);
extern int __cdecl Sub_0100d5d0(...);
int __cdecl Sub_0126B320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01047b50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d5d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126BAB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126BAB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126BAB0 { void Sub_0126BAB0(FFrame_0126BAB0& Stack, unsigned int* Result); };
void Target_0126BAB0::Sub_0126BAB0(FFrame_0126BAB0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126BD30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0119b110(...);
extern int __cdecl Sub_01193dc0(...);
int __cdecl Sub_0126BD30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0119b110(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01193dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126BD60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126BD60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126BD60 { void Sub_0126BD60(FFrame_0126BD60& Stack, unsigned int* Result); };
void Target_0126BD60::Sub_0126BD60(FFrame_0126BD60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x18c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126BDA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126BDA0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126BDA0 { void Sub_0126BDA0(FFrame_0126BDA0& Stack, unsigned int* Result); };
void Target_0126BDA0::Sub_0126BDA0(FFrame_0126BDA0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x190 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126BDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075700(...);
extern int __cdecl Sub_01054fd0(...);
int __cdecl Sub_0126BDE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd14c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01075700(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126BFD0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126BFD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126BFD0 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_0126BFD0 {
    unsigned char pad[0x1070];
    Holder_0126BFD0 holder;
    void Sub_0126BFD0(FFrame_0126BFD0& Stack, void* Result);
};
void Target_0126BFD0::Sub_0126BFD0(FFrame_0126BFD0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C030 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C030 {
    unsigned char pad[4208];
    void Sub_0126C030(FFrame_0126C030& Stack, void* Result);
};

void Target_0126C030::Sub_0126C030(FFrame_0126C030& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1070))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1070);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C130 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C130 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126C130 { void Sub_0126C130(FFrame_0126C130& Stack, unsigned int* Result); };
void Target_0126C130::Sub_0126C130(FFrame_0126C130& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x794 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C1D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C1D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C1D0 {
    void Sub_0126C1D0(FFrame_0126C1D0& Stack, void* Result);
};

void Target_0126C1D0::Sub_0126C1D0(FFrame_0126C1D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x79c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C2D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C2D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C2D0 {
    void Sub_0126C2D0(FFrame_0126C2D0& Stack, void* Result);
};

void Target_0126C2D0::Sub_0126C2D0(FFrame_0126C2D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C300 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C300 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C300 {
    void Sub_0126C300(FFrame_0126C300& Stack, void* Result);
};

void Target_0126C300::Sub_0126C300(FFrame_0126C300& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C520 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C520 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C520 {
    void Sub_0126C520(FFrame_0126C520& Stack, void* Result);
};

void Target_0126C520::Sub_0126C520(FFrame_0126C520& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7b8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C550 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C550 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C550 {
    void Sub_0126C550(FFrame_0126C550& Stack, void* Result);
};

void Target_0126C550::Sub_0126C550(FFrame_0126C550& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7bc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C580 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C580 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126C580 { void Sub_0126C580(FFrame_0126C580& Stack, unsigned int* Result); };
void Target_0126C580::Sub_0126C580(FFrame_0126C580& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C760 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C760 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C760 {
    void Sub_0126C760(FFrame_0126C760& Stack, void* Result);
};

void Target_0126C760::Sub_0126C760(FFrame_0126C760& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7d0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C790 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C790 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C790 {
    void Sub_0126C790(FFrame_0126C790& Stack, void* Result);
};

void Target_0126C790::Sub_0126C790(FFrame_0126C790& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C7C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C7C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126C7C0 { void Sub_0126C7C0(FFrame_0126C7C0& Stack, unsigned int* Result); };
void Target_0126C7C0::Sub_0126C7C0(FFrame_0126C7C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126C8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126C8B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126C8B0 {
    void Sub_0126C8B0(FFrame_0126C8B0& Stack, void* Result);
};

void Target_0126C8B0::Sub_0126C8B0(FFrame_0126C8B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7dc / 4](this);
}

