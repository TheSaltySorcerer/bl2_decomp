// Auto-exported verified 100% MSVC 2010 matches for Slice_23 (103 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x007B4350 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_007b2430(void*);

void __fastcall Sub_007B4350(void* this_ptr, void* _edx)
{
    (void)_edx;
    int ret = reinterpret_cast<int (__fastcall *)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(this_ptr))[0x44/4])(this_ptr);
    if (ret)
    {
        Sub_007b2430(reinterpret_cast<char*>(this_ptr) + 8);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 4) |= 2u;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B44C0 | Size: 286 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void appFree_7B44C0(void* Original) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    ((void(__thiscall*)(void*, void*))g_GlobalObj_19f29a4->vtbl[3])(g_GlobalObj_19f29a4, Original);
}

struct FFrame_7B44C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct FString_7B44C0 {
    wchar_t* Data;
    INT ArrayNum;
    INT ArrayMax;
    FString_7B44C0() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FString_7B44C0() {
        if (Data) {
            appFree_7B44C0(Data);
            Data = 0;
        }
    }
};

struct SubObj_7B44C0 {
    void** vtbl;
    INT Call2(FString_7B44C0* A, FString_7B44C0* B, UBOOL C) {
        return ((INT(__thiscall*)(void*, FString_7B44C0*, FString_7B44C0*, UBOOL))vtbl[2])(this, A, B, C);
    }
};

struct Target_7B44C0 {
    unsigned char pad[0x188];
    SubObj_7B44C0 SubObj;
    void Sub_007B44C0(FFrame_7B44C0& Stack, void* Result);
};

void Target_7B44C0::Sub_007B44C0(FFrame_7B44C0& Stack, void* Result) {
    FString_7B44C0 A;
    Stack.Step(Stack.Object, &A);
    FString_7B44C0 B;
    Stack.Step(Stack.Object, &B);
    UBOOL C = 0;
    Stack.Step(Stack.Object, &C);
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = SubObj.Call2(&A, &B, C);
}

// ----------------------------------------------------------------------------
// Address: 0x007B4B60 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407e70(...);

struct H00407e70 { void __thiscall Sub_00407e70(int arg); };
struct S {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20;
    char f24[0xc];
    int f30, f34, f38;
};
int __fastcall Sub_007B4B60(void* this_ptr, void* _edx, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13) {
    S* s = reinterpret_cast<S*>(this_ptr);
    s->f0 = a1;
    s->f4 = a2;
    s->f8 = a3;
    s->fc = a4;
    s->f10 = a5;
    s->f14 = a6;
    s->f18 = a7;
    s->f1c = a8;
    s->f20 = a9;
    reinterpret_cast<H00407e70*>(s->f24)->Sub_00407e70(a10);
    s->f30 = a11;
    s->f34 = a12;
    s->f38 = a13;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007B4BC0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407e70();

struct _H { int pad[3]; int mc; void __thiscall Sub_00407e70(int); _H* __thiscall Sub_007b4bc0(int a, int b); }; _H* __thiscall _H::Sub_007b4bc0(int a, int b) { Sub_00407e70(a); mc = b; return this; }

// ----------------------------------------------------------------------------
// Address: 0x007B4BE0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls7B4BE0 {
    int m0, m4, m8;
    int mc, m10, m14, m18, m1c, m20, m24;
    void __thiscall fn_407e70(int a);
    Cls7B4BE0* __thiscall fn_7b4be0(int a, int b, int c, int d, int e, int f, int g, int h);
};
Cls7B4BE0* __thiscall Cls7B4BE0::fn_7b4be0(int a, int b, int c, int d, int e, int f, int g, int h) {
    fn_407e70(a);
    mc = b;
    m10 = c;
    m14 = d;
    m18 = e;
    m1c = f;
    m20 = g;
    m24 = h;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x007B5440 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004af2e0(...);

struct _H7B5440 { int __thiscall Sub_004af2e0(void* a1, int a2); };
int __fastcall Sub_007B5440(void* this_ptr, void* _edx, void* a1) {
    volatile int f = 0;
    reinterpret_cast<_H7B5440*>(this_ptr)->Sub_004af2e0(a1, 0);
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x007B5570 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cbf10();
extern int __cdecl Sub_00db8ea0();

struct _H007B5570 { void Sub_004cbf10(); };
struct _HA007B5570 { DWORD Sub_00db8ea0(void**); };
DWORD __fastcall Sub_007B5570(BYTE* self) {
    reinterpret_cast<_H007B5570*>(self)->Sub_004cbf10();
    void* p = self;
    return reinterpret_cast<_HA007B5570*>(0x1a82cdc)->Sub_00db8ea0(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x007B55A0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b8bd0();
extern int __cdecl Sub_011f63b0();

struct _H007B55A0 { void Sub_004b8bd0(); };
struct _HA007B55A0 { DWORD Sub_011f63b0(void**); };
DWORD __fastcall Sub_007B55A0(BYTE* self) {
    reinterpret_cast<_H007B55A0*>(self)->Sub_004b8bd0();
    void* p = self;
    return reinterpret_cast<_HA007B55A0*>(0x1a82cdc)->Sub_011f63b0(&p);
}

// ----------------------------------------------------------------------------
// Address: 0x007B79D0 | Size: 225 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void appFree_7B79D0(void* Original) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    ((void(__thiscall*)(void*, void*))g_GlobalObj_19f29a4->vtbl[3])(g_GlobalObj_19f29a4, Original);
}

struct FFrame_7B79D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct FProperty_7B79D0 {
    void** vtbl;
};

struct TArray_7B79D0 {
    wchar_t* Data;
    INT ArrayNum;
    INT ArrayMax;
    TArray_7B79D0() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~TArray_7B79D0() {
        if (Data) {
            appFree_7B79D0(Data);
        }
        Data = 0;
        ArrayNum = 0;
        ArrayMax = 0;
    }
};

struct FString_7B79D0 : public TArray_7B79D0 {
    FString_7B79D0() : TArray_7B79D0() {}
    ~FString_7B79D0() {}
};

extern void* GPropAddr_7B79D0;
extern FProperty_7B79D0* GProperty_7B79D0;
extern void* GPropObject_7B79D0;

struct Target_7B79D0 {
    void** vtbl;
    void Sub_007B79D0(FFrame_7B79D0& Stack, void* Result);
};

void Target_7B79D0::Sub_007B79D0(FFrame_7B79D0& Stack, void* Result) {
    FString_7B79D0 StrT;
    GPropAddr_7B79D0 = 0;
    Stack.Step(Stack.Object, &StrT);
    if (GProperty_7B79D0) {
        ((void(__thiscall*)(void*, void*))GProperty_7B79D0->vtbl[0xd0 / 4])(GProperty_7B79D0, GPropObject_7B79D0);
    }
    FString_7B79D0* pStr = GPropAddr_7B79D0 ? (FString_7B79D0*)GPropAddr_7B79D0 : &StrT;
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    ((void(__thiscall*)(void*, FString_7B79D0*))vtbl[0x1e0 / 4])(this, pStr);
}

// ----------------------------------------------------------------------------
// Address: 0x007B8AD0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, int, int, double, int, int);
FStr __cdecl Target(void* fmt, int a, int b, float c, int d, int e) {
    FStr s;
    fn_489360(&s, fmt, a, b, (double)c, d, e);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x007B8C80 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void appFree_7B8C80(void* Original) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    ((void(__thiscall*)(void*, void*))g_GlobalObj_19f29a4->vtbl[3])(g_GlobalObj_19f29a4, Original);
}

struct FFrame_7B8C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct FString_7B8C80 {
    wchar_t* Data;
    INT ArrayNum;
    INT ArrayMax;
    FString_7B8C80() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FString_7B8C80() {
        if (Data) {
            appFree_7B8C80(Data);
        }
    }
};

struct Target_7B8C80 {
    void** vtbl;
    void Sub_007B8C80(FFrame_7B8C80& Stack, void* Result);
};

void Target_7B8C80::Sub_007B8C80(FFrame_7B8C80& Stack, void* Result) {
    FString_7B8C80 Str;
    Stack.Step(Stack.Object, &Str);
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    ((void(__thiscall*)(void*, FString_7B8C80*))vtbl[0x150 / 4])(this, &Str);
}

// ----------------------------------------------------------------------------
// Address: 0x007B8D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b2f70(...);
extern int __cdecl Sub_007a7f50(...);
int __cdecl Sub_007B8D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa818);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007b2f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a7f50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B8D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b3030(...);
extern int __cdecl Sub_007a8030(...);
int __cdecl Sub_007B8D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa820);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007b3030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a8030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B8DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ab410(...);
extern int __cdecl Sub_007b31b0(...);
int __cdecl Sub_007B8DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ab410(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007b31b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007BA020 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007b9f90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007BA020(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007b9f90(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007BA950 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007ba8c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007BA950(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007ba8c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x50);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007BC050 | Size: 222 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void appFree_7BC050(void* Original) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    ((void(__thiscall*)(void*, void*))g_GlobalObj_19f29a4->vtbl[3])(g_GlobalObj_19f29a4, Original);
}

struct FFrame_7BC050 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct FProperty_7BC050 {
    void** vtbl;
};

struct TArray_7BC050 {
    wchar_t* Data;
    INT ArrayNum;
    INT ArrayMax;
    TArray_7BC050() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~TArray_7BC050() {
        if (Data) {
            appFree_7BC050(Data);
        }
    }
};

struct FString_7BC050 : public TArray_7BC050 {
    FString_7BC050() : TArray_7BC050() {}
    ~FString_7BC050() {}
};

extern void* GPropAddr_7BC050;
extern FProperty_7BC050* GProperty_7BC050;
extern void* GPropObject_7BC050;

struct Target_7BC050 {
    INT Sub_00558da0(FString_7BC050* Str);
    void Sub_007BC050(FFrame_7BC050& Stack, void* Result);
};

void Target_7BC050::Sub_007BC050(FFrame_7BC050& Stack, void* Result) {
    FString_7BC050 StrT;
    GPropAddr_7BC050 = 0;
    Stack.Step(Stack.Object, &StrT);
    if (GProperty_7BC050) {
        ((void(__thiscall*)(void*, void*))GProperty_7BC050->vtbl[0xd0 / 4])(GProperty_7BC050, GPropObject_7BC050);
    }
    FString_7BC050* pStr = GPropAddr_7BC050 ? (FString_7BC050*)GPropAddr_7BC050 : &StrT;
    if (*(++Stack.Code) == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = this->Sub_00558da0(pStr);
}

// ----------------------------------------------------------------------------
// Address: 0x007BD730 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007bd630();

int __cdecl Sub_007bd630(int, int*); int __cdecl Sub_007bd730(int a, int* b) { int v = *b; return Sub_007bd630(a, &v); }

// ----------------------------------------------------------------------------
// Address: 0x007BF0F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa818;
extern void* g_Dword_1aaa828;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007b2f70(...);
extern int __cdecl Sub_007a7f50(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007BF0F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa818) {
        g_Dword_1aaa818 = reinterpret_cast<void*>(Sub_007b2f70(L"Engine"));
        Sub_007a7f50();
    }
    Sub_00453830(g_Dword_1aaa818, g_Dword_1aaa828, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007BF150 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007b2f70(...);
extern int __cdecl Sub_007a7f50(...);
int __fastcall Sub_007BF150(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aaa818) == 0) {
        int res = Sub_007b2f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aaa818) = res;
        Sub_007a7f50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aaa818);
}

// ----------------------------------------------------------------------------
// Address: 0x007BF190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b0160();
extern int __cdecl Sub_00f54fd0();

struct _H { void Sub_00f54fd0(DWORD, int); void Sub_007b0160(float); };
void __fastcall Sub_007BF190(BYTE* self, void* _edx, DWORD a1) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    m->Sub_00f54fd0(a1, 1);
    m->Sub_007b0160(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007BF1C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B0AA0(...);
extern int __cdecl Sub_007B5F60(...);
struct _H { void Sub_007B5F60(DWORD, int); void Sub_007B0AA0(float); };
void __fastcall Sub_007BF1C0(BYTE* self, void* _edx, DWORD a1) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    m->Sub_007B5F60(a1, 1);
    m->Sub_007B0AA0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007BF1F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007AF9F0(...);
extern int __cdecl Sub_00A34670(...);
struct _H { void Sub_00A34670(DWORD, int); void Sub_007AF9F0(float); };
void __fastcall Sub_007BF1F0(BYTE* self, void* _edx, DWORD a1) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    m->Sub_00A34670(a1, 1);
    m->Sub_007AF9F0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007BF2B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B5FF0(...);
extern int __cdecl Sub_007B6800(...);
struct _H { void Sub_007B6800(DWORD, int); void Sub_007B5FF0(float); };
void __fastcall Sub_007BF2B0(BYTE* self, void* _edx, DWORD a1) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    m->Sub_007B6800(a1, 1);
    m->Sub_007B5FF0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007C1200 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B7930();
extern int __cdecl Sub_00ACF920();
extern int __cdecl Sub_011F63B0();

struct H2 { void __thiscall Sub_011F63B0(void* p); };
struct H { char* __thiscall Sub_00ACF920(int z); };
struct S {
    void __thiscall Sub_006B7930();
    void __thiscall Target();
};
void __thiscall S::Target() {
    Sub_006B7930();
    H* p = *(H**)0x1aae044;
    if (p) {
        char* q = p->Sub_00ACF920(0);
        S* self = this;
        ((H2*)(q + 0x2ec))->Sub_011F63B0(&self);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C1240 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0059C640();
extern int __cdecl Sub_00ACF920();
extern int __cdecl Sub_00DB8EA0();

struct H2 { void __thiscall Sub_00DB8EA0(void* p); };
struct H { char* __thiscall Sub_00ACF920(int z); };
struct S {
    void __thiscall Sub_0059C640(void* a1);
    void __thiscall Target(void* a1);
};
void __thiscall S::Target(void* a1) {
    Sub_0059C640(a1);
    H* p = *(H**)0x1aae044;
    if (p) {
        char* q = p->Sub_00ACF920(0);
        a1 = this;
        ((H2*)(q + 0x2ec))->Sub_00DB8EA0(&a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C37A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c3730(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007C37A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007c3730(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007C3AE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c39d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007C3AE0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007c39d0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007C3C60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007C3C60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f6e18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C3D10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007C3D10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f6f60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C3D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c3c80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007C3D30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007c3c80(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007C4030 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007C4030(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f70a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C5DB0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b0160();
extern int __cdecl Sub_007c28a0();

struct _H { DWORD Sub_007c28a0(DWORD, float); void Sub_007b0160(float); };
DWORD __fastcall Sub_007C5DB0(BYTE* self, void* _edx, DWORD a1, float a2) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    DWORD r = m->Sub_007c28a0(a1, a2);
    m->Sub_007b0160(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007C5DF0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B0AA0(...);
extern int __cdecl Sub_007C29D0(...);
struct _H { DWORD Sub_007C29D0(DWORD, float); void Sub_007B0AA0(float); };
DWORD __fastcall Sub_007C5DF0(BYTE* self, void* _edx, DWORD a1, float a2) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    DWORD r = m->Sub_007C29D0(a1, a2);
    m->Sub_007B0AA0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007C5E30 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007AF9F0(...);
extern int __cdecl Sub_007C2720(...);
struct _H { DWORD Sub_007C2720(DWORD, float); void Sub_007AF9F0(float); };
DWORD __fastcall Sub_007C5E30(BYTE* self, void* _edx, DWORD a1, float a2) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    DWORD r = m->Sub_007C2720(a1, a2);
    m->Sub_007AF9F0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007C5E70 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B5FF0(...);
extern int __cdecl Sub_007C2B10(...);
struct _H { DWORD Sub_007C2B10(DWORD, float); void Sub_007B5FF0(float); };
DWORD __fastcall Sub_007C5E70(BYTE* self, void* _edx, DWORD a1, float a2) {
    _H* m = reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 8);
    DWORD r = m->Sub_007C2B10(a1, a2);
    m->Sub_007B5FF0(0.0f);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) |= 2;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007C6D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c6cc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_007C6D30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007c6cc0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1bc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007C6E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c6d90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007C6E70(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007c6d90(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1D4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007C6F40 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c6ea0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007C6F40(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007c6ea0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x68);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007C6F70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007C6F70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f7280;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C6F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007C6F90(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f73c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C6FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007c6590(...);
extern int __cdecl Sub_00781e70(...);
int __cdecl Sub_007C6FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa90c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007c6590(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781e70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007C6FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007c6650(...);
extern int __cdecl Sub_00781ed0(...);
int __cdecl Sub_007C6FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa914);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007c6650(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781ed0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007C7010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007c5eb0(...);
extern int __cdecl Sub_007819a0(...);
int __cdecl Sub_007C7010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007c5eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007819a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007C8B20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_007C8B20 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_007C8B20(Target_007C8B20* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16f7ae0;
        a1->f_3c = 0x16f7aa8;
        a1->f_40 = 0x16f7aa0;
        a1->f_44 = 0x16f7a7c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007C8B50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_007C8B50 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_007C8B50(Target_007C8B50* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16f7f90;
        a1->f_3c = 0x16f7f58;
        a1->f_40 = 0x16f7f50;
        a1->f_44 = 0x16f7f2c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007CA090 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007c9ff0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007CA090(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007c9ff0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007CA160 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007ca0c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007CA160(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007ca0c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007CA190 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007CA190(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f8430;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f83e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007CA2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007c8230(...);
extern int __cdecl Sub_00781f90(...);
int __cdecl Sub_007CA2F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007c8230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781f90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CA320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007c82f0(...);
extern int __cdecl Sub_00782010(...);
int __cdecl Sub_007CA320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007c82f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00782010();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF340 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007C8B80(...);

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
    void Sub_007C8B80();
    UBOOL Sub_007CF340(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_007CF340(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_007C8B80();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF3E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ce320(...);
extern int __cdecl Sub_007aa2a0(...);
int __cdecl Sub_007CF3E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa908);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ce320(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ce0e0(...);
extern int __cdecl Sub_007aa180(...);
int __cdecl Sub_007CF410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ce0e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ce3e0(...);
extern int __cdecl Sub_007aa300(...);
int __cdecl Sub_007CF440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa910);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ce3e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ce260(...);
extern int __cdecl Sub_007aa240(...);
int __cdecl Sub_007CF470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ce260(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF4A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ce1a0(...);
extern int __cdecl Sub_007aa1e0(...);
int __cdecl Sub_007CF4A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa900);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ce1a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa1e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF720 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007CF720(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f86b8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f8668;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007CF750 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007CF750(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x1707368;
        p[0 / 4] = 0x16f8868;
        p[0x48 / 4] = 0x16f8818;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007CF780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007cb620(...);
extern int __cdecl Sub_007a8190(...);
int __cdecl Sub_007CF780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007cb620(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a8190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007CF7B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007CF7B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f8a20;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f89d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007D06A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007d0640(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007D06A0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007d0640(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x007D0BE0 | Size: 107 bytes | Match: 100.0%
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
SetObj* __cdecl Sub_007D0BE0(SetObj* dst, SetObj* src) {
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
// Address: 0x007D0C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d0760(...);
extern int __cdecl Sub_007a7fd0(...);
int __cdecl Sub_007D0C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa81c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d0760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a7fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007D0C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d0820(...);
extern int __cdecl Sub_007a80d0(...);
int __cdecl Sub_007D0C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d0820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a80d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007D0CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d08e0(...);
extern int __cdecl Sub_007a8290(...);
int __cdecl Sub_007D0CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d08e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a8290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007D1230 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_007D1230(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16f9394));
}

// ----------------------------------------------------------------------------
// Address: 0x007D1250 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_007D1250(DWORD a1, DWORD a2) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16f93b0));
}

// ----------------------------------------------------------------------------
// Address: 0x007D2540 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007D2540(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1653f48;
        p[0 / 4] = 0x16f91c0;
        p[0x3c / 4] = 0x16f91b8;
        p[0x48c / 4] = 0;
        p[0x490 / 4] = 0;
        p[0x494 / 4] = 0;
        p[0x49c / 4] = 0;
        p[0x4a0 / 4] = 0;
        p[0x4a4 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007D25D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d16a0(...);
extern int __cdecl Sub_00781c00(...);
int __cdecl Sub_007D25D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d16a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007D2600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d1760(...);
extern int __cdecl Sub_00781ca0(...);
int __cdecl Sub_007D2600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAA8F4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d1760(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00781ca0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007D4D80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00664520();
extern int __cdecl Sub_007D4CA0();

struct A {
    int f0;
    int f4;
    char pad[0x14 - 8];
    int f14;
};
void __cdecl Sub_00664520(A* a1, void* p);
struct S {
    char pad[0x150];
    char f150[4];
    void __thiscall Sub_007D4CA0(A* a1);
    void __thiscall Target(A* a1);
};
void __thiscall S::Target(A* a1) {
    Sub_007D4CA0(a1);
    if (a1->f4 < 0x1ff && a1->f14)
        Sub_00664520(a1, f150);
}

// ----------------------------------------------------------------------------
// Address: 0x007D60F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_007D60F0(void* this_ptr, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14c) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x007D6110 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_007D6110 { unsigned char pad[332]; float val; float Sub_007D6110(); }; float T_007D6110::Sub_007D6110() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x007D6B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007D69c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007D6B80(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007D69c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x150);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007D6C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007d6bb0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007D6C50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_007d6bb0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x15C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007DEA30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007de970(...);
extern int __cdecl Sub_00781f30(...);
int __cdecl Sub_007DEA30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007de970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007DEBA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa918;
extern void* g_Dword_1aaa920;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7de970(...);
extern int __cdecl Sub_781f30(...);
extern int __cdecl Sub_453830(...);
void Sub_007DEBA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa918) {
        g_Dword_1aaa918 = reinterpret_cast<void*>(Sub_7de970(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781f30();
    }
    Sub_453830(g_Dword_1aaa918, g_Dword_1aaa920, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007DEC00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007de970(...);
extern int __cdecl Sub_00781f30(...);
int __fastcall Sub_007DEC00(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01aaa918) == 0) {
        int res = Sub_007de970(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aaa918) = res;
        Sub_00781f30();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01aaa918);
}

// ----------------------------------------------------------------------------
// Address: 0x007DEC40 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007de970(...);
extern int __cdecl Sub_00781f30(...);
extern int __cdecl Sub_004cc8b0(...);
int __cdecl Sub_007DEC40(int a1, int a2, int a3, int a4, int a5) {
    if (!*reinterpret_cast<int*>(0x1aaa918)) {
        *reinterpret_cast<int*>(0x1aaa918) = Sub_007de970(L"Engine");
        Sub_00781f30();
    }
    return Sub_004cc8b0(*reinterpret_cast<int*>(0x1aaa918), a1, a2, a3, a4, a5, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x007DEC90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007deae0(...);
extern int __cdecl Sub_007deba0(...);
int __cdecl Sub_007DEC90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007deae0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007deba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0081D440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e89250(...);
extern int __cdecl Sub_00ea2360(...);
int __cdecl Sub_0081D440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac6474);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e89250(reinterpret_cast<const wchar_t*>(0x16ffb00));
        *g_ptr = eax;
        Sub_00ea2360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0081D470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e19d00(...);
extern int __cdecl Sub_00e12610(...);
int __cdecl Sub_0081D470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac57dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00e19d00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00e12610();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0081D540 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __fastcall Sub_0081D540(void* this_ptr, void* _edx)
{
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 4);
    unsigned int masked = value & 0x8F;

    if (masked == 6 || masked == 7 || masked == 8)
    {
        return 1;
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0081D790 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aac7f0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0081D790()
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
    Sub_00453830(iVar1, g_Dword_01aac7f0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0081D930 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e19d00(...);
extern int __cdecl Sub_00e12610(...);
extern int DAT_01ac57dc;

int __cdecl Sub_0081D930(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac57dc == 0) {
            DAT_01ac57dc = Sub_00e19d00(L"GearboxFramework");
            Sub_00e12610();
            if (DAT_01ac57dc == 0) {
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
            if (local_8 == DAT_01ac57dc) {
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
// Address: 0x0081DA00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int g_GlobalObj_01a9ff70;

int __cdecl Sub_0081DA00(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9ff70 == 0) {
            g_GlobalObj_01a9ff70 = Sub_006b7630(L"Engine");
            Sub_006a8360();
            if (g_GlobalObj_01a9ff70 == 0) {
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
            if (local_8 == g_GlobalObj_01a9ff70) {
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
// Address: 0x0081DA60 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004864B0(...);
void __cdecl Sub_004864B0(void* self, int a1, int a2, double a3, double a4);
struct S {
    void __thiscall Target(int a1, int a2, float a3, float a4);
};
void __thiscall S::Target(int a1, int a2, float a3, float a4) {
    Sub_004864B0(this, a1, a2, (double)a3, (double)a4);
}

// ----------------------------------------------------------------------------
// Address: 0x0081DAA0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_4864b0(void* self, int a, int b, double c, double d, double e, double f);
struct Cls81DAA0 {
    void __thiscall fn_81daa0(int a, int b, float c, float d, float e, float f);
};
void __thiscall Cls81DAA0::fn_81daa0(int a, int b, float c, float d, float e, float f) {
    fn_4864b0(this, a, b, (double)c, (double)d, (double)e, (double)f);
}

// ----------------------------------------------------------------------------
// Address: 0x0081DB00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056f850(...);
extern int __cdecl Sub_005486b0(...);
extern int g_GlobalObj_01a9425c;

int __cdecl Sub_0081DB00(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9425c == 0) {
            g_GlobalObj_01a9425c = Sub_0056f850(L"Engine");
            Sub_005486b0();
            if (g_GlobalObj_01a9425c == 0) {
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
            if (local_8 == g_GlobalObj_01a9425c) {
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
// Address: 0x0081DB60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9a270(...);
extern int __cdecl Sub_00d60980(...);
extern int DAT_01ac4224;

int __cdecl Sub_0081DB60(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac4224 == 0) {
            DAT_01ac4224 = Sub_00d9a270(L"GearboxFramework");
            Sub_00d60980();
            if (DAT_01ac4224 == 0) {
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
            if (local_8 == DAT_01ac4224) {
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
// Address: 0x0081DBC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004059e0(...);
extern int __cdecl Sub_00401920(...);
extern int DAT_019f299c;

int __cdecl Sub_0081DBC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_019f299c == 0) {
            DAT_019f299c = Sub_004059e0(L"Core");
            Sub_00401920();
            if (DAT_019f299c == 0) {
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
            if (local_8 == DAT_019f299c) {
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
// Address: 0x0081DC20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00405aa0(...);
extern int __cdecl Sub_00401980(...);
extern int DAT_019f29a0;

int __cdecl Sub_0081DC20(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_019f29a0 == 0) {
            DAT_019f29a0 = Sub_00405aa0(L"Core");
            Sub_00401980();
            if (DAT_019f29a0 == 0) {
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
            if (local_8 == DAT_019f29a0) {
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
// Address: 0x0081DDB0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0081DDB0(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x74C);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0081DE70 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_00545a50(...);
struct _HS { void Sub_00583770(void*, void*); };
void __stdcall Sub_0081DE70(unsigned char* Stack, unsigned int* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned int v = 0;
    unsigned int* p = reinterpret_cast<unsigned int*>(Sub_00545a50(*reinterpret_cast<unsigned int*>(0x1aaa844)));
    if (p) v = *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(p) + 0x6f8);
    *Result = v;
}

// ----------------------------------------------------------------------------
// Address: 0x0081E070 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c74820(...);
extern int __cdecl Sub_00c5c760(...);
extern int g_GlobalObj_01abdd20;

int __cdecl Sub_0081E070(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abdd20 == 0) {
            g_GlobalObj_01abdd20 = Sub_00c74820(L"Engine");
            Sub_00c5c760();
            if (g_GlobalObj_01abdd20 == 0) {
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
            if (local_8 == g_GlobalObj_01abdd20) {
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
// Address: 0x0081E0D0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(void*, int, int, int, double);
extern int __cdecl Sub_00486610();

struct Sub_0081E0D0 {
    void __thiscall f(int a, int b, int c, float d);
};
void __thiscall Sub_0081E0D0::f(int a, int b, int c, float d) {
    Sub_00486610(this, a, b, c, (double)d);
}

// ----------------------------------------------------------------------------
// Address: 0x0081E100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab7d60(...);
extern int __cdecl Sub_00a8cbb0(...);
extern int g_GlobalObj_01aadefc;

int __cdecl Sub_0081E100(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aadefc == 0) {
            g_GlobalObj_01aadefc = Sub_00ab7d60(L"Engine");
            Sub_00a8cbb0();
            if (g_GlobalObj_01aadefc == 0) {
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
            if (local_8 == g_GlobalObj_01aadefc) {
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
// Address: 0x0081E530 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_00545a50(...);
struct _HS { void Sub_00583770(void*, void*); };
void __stdcall Sub_0081E530(unsigned char* Stack, unsigned int* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned int* p = reinterpret_cast<unsigned int*>(Sub_00545a50(*reinterpret_cast<unsigned int*>(0x1aaa844)));
    *Result = p ? *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(p) + 0x718) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0081E580 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_00545a50(...);
struct _HS { void Sub_00583770(void*, void*); };
void __stdcall Sub_0081E580(unsigned char* Stack, unsigned int* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned int* p = reinterpret_cast<unsigned int*>(Sub_00545a50(*reinterpret_cast<unsigned int*>(0x1aaa844)));
    *Result = p ? *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(p) + 0x6fc) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0081E620 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_00545a50(...);
struct _HS { void Sub_00583770(void*, void*); };
void __stdcall Sub_0081E620(unsigned char* Stack, unsigned int* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned int* p = reinterpret_cast<unsigned int*>(Sub_00545a50(*reinterpret_cast<unsigned int*>(0x1aaa844)));
    *Result = p ? *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(p) + 0x738) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008207B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_81f2b0(...);

struct Dispatcher_008207B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_008207B0 {
    void Sub_81f2b0();
    void* Sub_008207B0(unsigned char flags);
};
void* Target_008207B0::Sub_008207B0(unsigned char flags) {
    Sub_81f2b0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_008207B0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x008207F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3ae30(...);
int __fastcall Sub_008207F0(void* this_ptr, void* _edx, void* a1) {
    return Sub_00d3ae30(a1, reinterpret_cast<BYTE*>(this_ptr) + 4);
}

