// Auto-exported verified 100% MSVC 2010 matches for Slice_83 (55 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x01296000 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1292730(...);

struct FFrame_01296000 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01296000 {
    void Sub_01296000(FFrame_01296000& Stack, unsigned int* Result);
    unsigned int Sub_1292730(unsigned long v);
};
void Target_01296000::Sub_01296000(FFrame_01296000& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1292730(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01297E80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d9c0(...);
extern int __cdecl Sub_012910b0(...);
int __cdecl Sub_01297E80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0adc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128d9c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012910b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0129AC50 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_12913a0(...);

struct FFrame_0129AC50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0129AC50 {
    void Sub_0129AC50(FFrame_0129AC50* Stack, void* Unused);
    void Sub_12913a0(unsigned int a, unsigned int b);
};
void Target_0129AC50::Sub_0129AC50(FFrame_0129AC50* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_12913a0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0129ACC0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1292460(...);

struct FFrame_0129ACC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0129ACC0 {
    void Sub_0129ACC0(FFrame_0129ACC0& Stack, unsigned int* Result);
    unsigned int Sub_1292460(unsigned long v);
};
void Target_0129ACC0::Sub_0129ACC0(FFrame_0129ACC0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_1292460(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0129AD20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e680(...);
extern int __cdecl Sub_01291210(...);
int __cdecl Sub_0129AD20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128e680(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01291210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0129F930 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_492c50(void*, const char*, const char*, const char*, int, int);
struct FString129 {
    void __thiscall ctor_407e70(const void*);
};
struct S129F930 {
    unsigned char pad[0x3e4];
    char* m3e4;
    FString129* __thiscall fn_0129F930(FString129* out);
};
FString129* __thiscall S129F930::fn_0129F930(FString129* out) {
    volatile int z = 0;
    if (m3e4) {
        out->ctor_407e70(m3e4 + 0xf0);
        return out;
    }
    fn_492c50(out, (const char*)0x17e48b4, (const char*)0x18c5c5c, (const char*)0x1662d48, 0, 0);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x012A04B0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012A0480(...);
struct _H009a24f0 {
    DWORD __thiscall Sub_012A04B0(DWORD a0);
};

DWORD __thiscall _H009a24f0::Sub_012A04B0(DWORD a0) {
    volatile int f = 0;
    Sub_012A0480(a0);
    return a0;
}

// ----------------------------------------------------------------------------
// Address: 0x012A5300 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012A5300(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c55f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012A6140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012A6140(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c5740;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012A6CF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012A6CF0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c5888;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012A89A0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_129ecb0(...);

struct FFrame_012A89A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012A89A0 {
    void Sub_012A89A0(FFrame_012A89A0* Stack, void* Unused);
    void Sub_129ecb0(unsigned int a, unsigned int b);
};
void Target_012A89A0::Sub_012A89A0(FFrame_012A89A0* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_129ecb0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x012A8C90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012A8C90(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c59d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012A9AE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012A9AE0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c5b18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012AE2F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012AE2F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c5ce8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012AF410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012af370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012AF410(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012af370(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x230);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012AF600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012AF600(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c5e30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012AF6F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012aae00(...);
extern int __cdecl Sub_01287920(...);
int __cdecl Sub_012AF6F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0bb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012aae00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012AF930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012af810(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012AF930(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012af810(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x94);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012AFC90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01286e60(...);

extern int __cdecl Sub_012aac80(...);
int __cdecl Sub_012aFC90() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b48);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012aac80(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b48) = dwResult;
    Sub_01286e60();
    return *reinterpret_cast<int*>(0x1ad0b48);
}

// ----------------------------------------------------------------------------
// Address: 0x012AFCC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012aaec0(...);
extern int __cdecl Sub_01287c20(...);
int __cdecl Sub_012AFCC0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bd4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012aaec0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bd4) = dwResult;
    Sub_01287c20();
    return *reinterpret_cast<int*>(0x1ad0bd4);
}

// ----------------------------------------------------------------------------
// Address: 0x012B0850 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_012B0850(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x18c7fd0;
    p[0x3C / 4] = 0x18c7f98;
    p[0x40 / 4] = 0x18c7f90;
    p[0x44 / 4] = 0x18c7f6c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x012B0960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012b08f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B0960(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012b08f0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x654);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012B0AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012b0a60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B0AD0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012b0a60(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1c0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012B0F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012b0cf0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B0F80(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012b0cf0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x46C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012B1C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012aabc0(...);
extern int __cdecl Sub_01291270(...);
int __cdecl Sub_012B1C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012aabc0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01291270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012B1DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012b1d00(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B1DB0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012b1d00(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1C4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012B2190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012b2120(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B2190(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012b2120(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 452);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012B2460 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012B2460 {
    unsigned char pad0[56];
    virtual void V0() {}
    ~Base_012B2460();
};
struct I1_012B2460 {
    virtual void V1() {}
};
struct I2_012B2460 {
    virtual void V2() {}
};
struct I3_012B2460 {
    virtual void V3() {}
};
struct Sub_012B2460 : public Base_012B2460, public I1_012B2460, public I2_012B2460, public I3_012B2460 {
    void Inner();
    ~Sub_012B2460();
};
Sub_012B2460::~Sub_012B2460() { Inner(); }

// ----------------------------------------------------------------------------
// Address: 0x012B2510 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012B2510 {
    virtual void VFunc_012B2510() {}
    unsigned char pad[56];
    ~Base_012B2510();
};
struct Iface_012B2510 {
    virtual void IFunc_012B2510() {}
};
struct Sub_012B2510 : public Base_012B2510, public Iface_012B2510 {
    void InnerDtor_012B2510();
    ~Sub_012B2510();
};
Sub_012B2510::~Sub_012B2510() {
    InnerDtor_012B2510();
}

// ----------------------------------------------------------------------------
// Address: 0x012B2570 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_012b2510(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012B2570(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_012b2510(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x012B25A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012aab00(...);
extern int __cdecl Sub_01286a20(...);
int __cdecl Sub_012B25A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012aab00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286a20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012B43F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B43F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c6508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B4410(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c6680;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b28a0(...);
extern int __cdecl Sub_01287b00(...);
int __cdecl Sub_012b4430() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bc8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b28a0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bc8) = dwResult;
    Sub_01287b00();
    return *reinterpret_cast<int*>(0x1ad0bc8);
}

// ----------------------------------------------------------------------------
// Address: 0x012B4460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B4460(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c67c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4480 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_012B4480(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x012B44B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B44B0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c6c10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B44D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b2720(...);
extern int __cdecl Sub_01287740(...);
int __cdecl Sub_012B44D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ba0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b2720(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012B4500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B4500(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c6d58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012877a0(...);

extern int __cdecl Sub_012b27e0(...);
int __cdecl Sub_012b4520() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0ba4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b27e0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0ba4) = dwResult;
    Sub_012877a0();
    return *reinterpret_cast<int*>(0x1ad0ba4);
}

// ----------------------------------------------------------------------------
// Address: 0x012B4550 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_012B4550 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B4550(Target_012B4550* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x18c6f30;
        a1->f_3c = 0x18c6efc;
        a1->f_40 = 0x18c6ef4;
        a1->f_44 = 0x18c6ed0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B4580(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c7380;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B45A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B45A0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18c74c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B45C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_012B45C0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B45C0(Target_012B45C0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x18c7670;
        a1->f_3c = 0x18c7638;
        a1->f_40 = 0x18c7630;
        a1->f_44 = 0x18c760c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B45F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_012B45F0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B45F0(Target_012B45F0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x18c7b20;
        a1->f_3c = 0x18c7ae8;
        a1->f_40 = 0x18c7ae0;
        a1->f_44 = 0x18c7abc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B47C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_012B0850(void* this_ptr);
}

void __cdecl Sub_012B47C0(void* a1) {
    if (a1 != 0) {
        Sub_012B0850(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B47E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B47E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ac448;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4800 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_012B4800 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B4800(Target_012B4800* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x18c8478;
        a1->f_3c = 0x18c8440;
        a1->f_40 = 0x18c8438;
        a1->f_44 = 0x18c8414;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4830 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c71370(...);

struct Target_012B4830 {
    void Sub_c71370();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B4830(Target_012B4830* a1) {
    if (a1) {
        a1->Sub_c71370();
        a1->vtbl = 0x180cf10;
        a1->f_3c = 0x180cedc;
        a1->f_40 = 0x180ced4;
        a1->f_44 = 0x180ceb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4860 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_012B0C10(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x012B4880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b2960(...);
extern int __cdecl Sub_01288830(...);
int __cdecl Sub_012b4880() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0bec);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b2960(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0bec) = dwResult;
    Sub_01288830();
    return *reinterpret_cast<int*>(0x1ad0bec);
}

// ----------------------------------------------------------------------------
// Address: 0x012B48B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cef3f0(...);

struct Target_012B48B0 {
    void Sub_cef3f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B48B0(Target_012B48B0* a1) {
    if (a1) {
        a1->Sub_cef3f0();
        a1->vtbl = 0x18c8e10;
        a1->f_3c = 0x18c8dd8;
        a1->f_40 = 0x18c8dd0;
        a1->f_44 = 0x18c8dac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4900 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_012B4900 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B4900(Target_012B4900* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x18c9750;
        a1->f_3c = 0x18c9718;
        a1->f_40 = 0x18c9710;
        a1->f_44 = 0x18c96ec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4930 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_012B4930 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_012B4930(Target_012B4930* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x18c9bf0;
        a1->f_3c = 0x18c9bb8;
        a1->f_40 = 0x18c9bb0;
        a1->f_44 = 0x18c9b8c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012B4B60 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_012B4B60;
struct Target_012B4B60 {
    void* vtbl;
    unsigned char pad[56];
    int f_0;
    int f_1;
    int f_2;
    void BaseCtor_012B4B60();
};
void __cdecl Sub_012B4B60(Target_012B4B60* p) {
    if (p) {
        p->BaseCtor_012B4B60();
        p->vtbl = &g_vtbl_012B4B60;
        p->f_0 = 25993320;
        p->f_1 = 25993312;
        p->f_2 = 25993276;
    }
}

