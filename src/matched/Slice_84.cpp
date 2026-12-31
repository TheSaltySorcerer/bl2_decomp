// Auto-exported verified 100% MSVC 2010 matches for Slice_84 (102 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x012B4B90 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012B4B90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x18ca4f0;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x18ca4e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012BB160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b88d0(...);
extern int __cdecl Sub_01285a00(...);
int __cdecl Sub_012BB160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0a74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b88d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01285a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012BB190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9050(...);
extern int __cdecl Sub_012861e0(...);
int __cdecl Sub_012BB190() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0abc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9050(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0abc) = dwResult;
    Sub_012861e0();
    return *reinterpret_cast<int*>(0x1ad0abc);
}

// ----------------------------------------------------------------------------
// Address: 0x012BB5B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b94d0(...);
extern int __cdecl Sub_012870a0(...);
int __cdecl Sub_012bb5b0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b60);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b94d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b60) = dwResult;
    Sub_012870a0();
    return *reinterpret_cast<int*>(0x1ad0b60);
}

// ----------------------------------------------------------------------------
// Address: 0x012BB5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8a50(...);
extern int __cdecl Sub_01285c60(...);
int __cdecl Sub_012BB5E0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0a8c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b8a50(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0a8c) = dwResult;
    Sub_01285c60();
    return *reinterpret_cast<int*>(0x1ad0a8c);
}

// ----------------------------------------------------------------------------
// Address: 0x012BB720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9110(...);
extern int __cdecl Sub_01286280(...);
int __cdecl Sub_012BB720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ac0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b9110(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012BB9C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9710(...);
extern int __cdecl Sub_01287320(...);
int __cdecl Sub_012BB9C0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b7c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9710(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b7c) = dwResult;
    Sub_01287320();
    return *reinterpret_cast<int*>(0x1ad0b7c);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBAF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01287100(...);

extern int __cdecl Sub_012b9590(...);
int __cdecl Sub_012BBAF0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b64);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9590(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b64) = dwResult;
    Sub_01287100();
    return *reinterpret_cast<int*>(0x1ad0b64);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8f90(...);
extern int __cdecl Sub_01286180(...);
int __cdecl Sub_012BBB20() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0ab8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b8f90(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0ab8) = dwResult;
    Sub_01286180();
    return *reinterpret_cast<int*>(0x1ad0ab8);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBC30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b97d0(...);
extern int __cdecl Sub_01287420(...);
int __cdecl Sub_012BBC30() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b84);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b97d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b84) = dwResult;
    Sub_01287420();
    return *reinterpret_cast<int*>(0x1ad0b84);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBC60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9890(...);
extern int __cdecl Sub_01287480(...);
int __cdecl Sub_012BBC60() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b88);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9890(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b88) = dwResult;
    Sub_01287480();
    return *reinterpret_cast<int*>(0x1ad0b88);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBC90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9950(...);
extern int __cdecl Sub_012875e0(...);
int __cdecl Sub_012BBC90() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b94);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9950(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b94) = dwResult;
    Sub_012875e0();
    return *reinterpret_cast<int*>(0x1ad0b94);
}

// ----------------------------------------------------------------------------
// Address: 0x012BBDB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9290(...);
extern int __cdecl Sub_01286d40(...);
int __cdecl Sub_012BBDB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b9290(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012BBDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8e10(...);
extern int __cdecl Sub_01286080(...);
int __cdecl Sub_012BBDE0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0ab0);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b8e10(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0ab0) = dwResult;
    Sub_01286080();
    return *reinterpret_cast<int*>(0x1ad0ab0);
}

// ----------------------------------------------------------------------------
// Address: 0x012BC330 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BC330 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int __cdecl Sub_12b5b40_(unsigned int a, bool b, unsigned int c);
struct Target_012BC330 {
    void Sub_012BC330(FFrame_012BC330& Stack, void* Result);
};
void Target_012BC330::Sub_012BC330(FFrame_012BC330& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    bool b = false;
    Stack.Step(Stack.Object, &b);
    unsigned int c = 0;
    Stack.Step(Stack.Object, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_12b5b40_(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x012BC3B0 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BC3B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_012BC3B0 { int x; int y; };
extern unsigned int __cdecl Sub_12b5da0_(unsigned int a, unsigned int b, Pair_012BC3B0* p);
struct Target_012BC3B0 {
    void Sub_012BC3B0(FFrame_012BC3B0& Stack, void* Result);
};
void Target_012BC3B0::Sub_012BC3B0(FFrame_012BC3B0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Pair_012BC3B0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_12b5da0_(a, b, &p);
}

// ----------------------------------------------------------------------------
// Address: 0x012BC4C0 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BC4C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_012BC4C0 { int x; int y; };
extern unsigned int __cdecl Sub_12b61c0_(unsigned int a, unsigned int b, Pair_012BC4C0* p);
struct Target_012BC4C0 {
    void Sub_012BC4C0(FFrame_012BC4C0& Stack, void* Result);
};
void Target_012BC4C0::Sub_012BC4C0(FFrame_012BC4C0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Pair_012BC4C0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_12b61c0_(a, b, &p);
}

// ----------------------------------------------------------------------------
// Address: 0x012BC5C0 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BC5C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_012BC5C0 { int x; int y; };
extern unsigned int __cdecl Sub_12b6520_(unsigned int a, unsigned int b, Pair_012BC5C0* p);
struct Target_012BC5C0 {
    void Sub_012BC5C0(FFrame_012BC5C0& Stack, void* Result);
};
void Target_012BC5C0::Sub_012BC5C0(FFrame_012BC5C0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Pair_012BC5C0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_12b6520_(a, b, &p);
}

// ----------------------------------------------------------------------------
// Address: 0x012BC770 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BC770 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0117b0b0(...);
struct Target_012BC770 {
    void Sub_012BC770(FFrame_012BC770* Stack, void* Unused);
};

void Target_012BC770::Sub_012BC770(FFrame_012BC770* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned char b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_0117b0b0(a, *reinterpret_cast<unsigned int*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x012BCAE0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BCAE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern int __cdecl Sub_012B7420(...);
struct Target_012BCAE0 { void Sub_012BCAE0(FFrame_012BCAE0* Stack, void* Unused); };
void Target_012BCAE0::Sub_012BCAE0(FFrame_012BCAE0* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned char b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_012B7420(a, *reinterpret_cast<unsigned int*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x012BCFD0 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012BCFD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int __cdecl Sub_12b7f30_(unsigned int a, bool b, unsigned int c);
struct Target_012BCFD0 {
    void Sub_012BCFD0(FFrame_012BCFD0& Stack, void* Result);
};
void Target_012BCFD0::Sub_012BCFD0(FFrame_012BCFD0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    bool b = false;
    Stack.Step(Stack.Object, &b);
    unsigned int c = 0;
    Stack.Step(Stack.Object, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_12b7f30_(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x012BD480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0ac0;
extern void* g_Dword_1ad0b6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_12b9110(...);
extern int __cdecl Sub_1286280(...);
extern int __cdecl Sub_453830(...);
void Sub_012BD480() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0ac0) {
        g_Dword_1ad0ac0 = reinterpret_cast<void*>(Sub_12b9110(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1286280();
    }
    Sub_453830(g_Dword_1ad0ac0, g_Dword_1ad0b6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012BD4E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9110(...);
extern int __cdecl Sub_01286280(...);
int __fastcall Sub_012BD4E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ad0ac0) == 0) {
        int res = Sub_012b9110(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ad0ac0) = res;
        Sub_01286280();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ad0ac0);
}

// ----------------------------------------------------------------------------
// Address: 0x012BE530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012be360(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012BE530(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012be360(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 480);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012BE670 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012be600(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012BE670(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_012be600(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x012BE6A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b9650(...);
extern int __cdecl Sub_012bd480(...);
int __cdecl Sub_012BE6A0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b6c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012b9650(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b6c) = dwResult;
    Sub_012bd480();
    return *reinterpret_cast<int*>(0x1ad0b6c);
}

// ----------------------------------------------------------------------------
// Address: 0x012BE6D0 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012BE6D0 { unsigned char pad[56]; virtual void V() {} ~Base_012BE6D0(); };
struct Mem_012BE6D0 { ~Mem_012BE6D0(); };
struct Sub_012BE6D0 : public Base_012BE6D0 { Mem_012BE6D0 m; void Inner(); ~Sub_012BE6D0(); };
Sub_012BE6D0::~Sub_012BE6D0() { Inner(); }

// ----------------------------------------------------------------------------
// Address: 0x012BF380 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct Base_012BF380 { unsigned char pad0[56]; Base_012BF380(); virtual void V0() {} };
struct I1_012BF380 { virtual void V1() {} };
struct I2_012BF380 { virtual void V2() {} };
struct Mid_012BF380 : public Base_012BF380, public I1_012BF380, public I2_012BF380 {
    Mid_012BF380() {} virtual void V0() {} virtual void V1() {} virtual void V2() {}
};
struct Der_012BF380 : public Mid_012BF380 {
    Der_012BF380() {} virtual void V0() {} virtual void V1() {} virtual void V2() {}
};
void __cdecl Sub_012BF380(void* p) { if (p) new (p) Der_012BF380(); }

// ----------------------------------------------------------------------------
// Address: 0x012BF3C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012BF3C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18caf00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012BF3E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012BF3E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18cb048;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012BF400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012BF400(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18cb190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012BF7F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_012bf6f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012BF7F0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012bf6f0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 1888);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012BFB30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_012bfa90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012BFB30(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012bfa90(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 196);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012C0150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_012c00f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012C0150(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_012c00f0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x8c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012C0820 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_012C0820(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x012C0830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c03c0(...);
extern int __cdecl Sub_01287bc0(...);
int __cdecl Sub_012C0830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0bd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c03c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012C0870 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct Base_012C0870 {
    unsigned char pad[340];
    Base_012C0870();
    virtual void V1() {}
};
struct Iface_012C0870 {
    virtual void V2() {}
};
struct Mid_012C0870 : public Base_012C0870, public Iface_012C0870 {
    Mid_012C0870() {}
    virtual void V1() {}
    virtual void V2() {}
};
struct Derived_012C0870 : public Mid_012C0870 {
    Derived_012C0870() {}
    virtual void V1() {}
    virtual void V2() {}
};
void __cdecl Sub_012C0870(void* p) {
    if (p) new (p) Derived_012C0870();
}

// ----------------------------------------------------------------------------
// Address: 0x012C1210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_012c1150(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_012C1210(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_012c1150(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 1572);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012C1260 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_012BF600(void* this_ptr);
}

void __cdecl Sub_012C1260(void* a1) {
    if (a1 != 0) {
        Sub_012BF600(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C1280 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012C1280(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18cb9b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C12A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012C12A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18cbb88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C12C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012C12C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18cbd60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C2440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c16a0(...);
extern int __cdecl Sub_01286da0(...);
int __cdecl Sub_012C2440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c16a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012C2470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c12e0(...);
extern int __cdecl Sub_01285800(...);
int __cdecl Sub_012C2470() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0a64);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012c12e0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0a64) = dwResult;
    Sub_01285800();
    return *reinterpret_cast<int*>(0x1ad0a64);
}

// ----------------------------------------------------------------------------
// Address: 0x012C24A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c15e0(...);
extern int __cdecl Sub_01286ac0(...);
int __cdecl Sub_012C24A0() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0b14);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012c15e0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0b14) = dwResult;
    Sub_01286ac0();
    return *reinterpret_cast<int*>(0x1ad0b14);
}

// ----------------------------------------------------------------------------
// Address: 0x012C24D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_012C24D0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x012C2970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012C2970(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18ccb90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C2990 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_012C2990 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_012C2990();
};
Sub_012C2990::~Sub_012C2990() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x012C29F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_012c2990(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_012C29F0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_012c2990(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x98);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x012C2A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0a7c;
extern void* g_Dword_1ad0a80;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_012c24f0(...);
extern int __cdecl Sub_01285b00(...);
extern int __cdecl Sub_00453830(...);
void Sub_012C2A20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0a7c) {
        g_Dword_1ad0a7c = reinterpret_cast<void*>(Sub_012c24f0(L"WillowGame"));
        Sub_01285b00();
    }
    Sub_00453830(g_Dword_1ad0a7c, g_Dword_1ad0a80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x012C2A80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c24f0(...);
extern int __cdecl Sub_01285b00(...);
int __fastcall Sub_012C2A80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ad0a7c) == 0) {
        int res = Sub_012c24f0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ad0a7c) = res;
        Sub_01285b00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ad0a7c);
}

// ----------------------------------------------------------------------------
// Address: 0x012C3630 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_012C3630(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18ccd40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012C3730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c25b0(...);
extern int __cdecl Sub_012c2a20(...);
int __cdecl Sub_012c3730() {
    int dwValue = *reinterpret_cast<int*>(0x1ad0a80);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_012c25b0(L"WillowGame");
    *reinterpret_cast<int*>(0x1ad0a80) = dwResult;
    Sub_012c2a20();
    return *reinterpret_cast<int*>(0x1ad0a80);
}

// ----------------------------------------------------------------------------
// Address: 0x012CB090 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067c810(...);
void __fastcall Sub_012CB090(void* this_ptr, void* _edx) {
    DWORD eax = *reinterpret_cast<DWORD*>(this_ptr);
    DWORD* ecx = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc);
    if (eax != reinterpret_cast<DWORD>(ecx)) {
        Sub_0067c810(eax);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012CC910 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_012CC910(void* this_ptr, void* _edx) {
    void* eax = this_ptr;
    unsigned int ecx = 0;
    *reinterpret_cast<unsigned int*>(eax) = 0x18cf6f8;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(eax) + 0x10) = ecx;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(eax) + 0x4) = ecx;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(eax) + 0x8) = ecx;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(eax) + 0xc) = ecx;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(eax) + 0x14) = ecx;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012CD720 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_012CD720(void* this_ptr, void* _edx)
{
    // store constant at offset 0
    *reinterpret_cast<volatile DWORD*>(this_ptr) = 0x018CF8D8;

    // zero the remaining fields in the exact order observed in the original assembly
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x14) = 0;
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x04) = 0;
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x08) = 0;
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x0C) = 0;
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x10) = 0;
    *reinterpret_cast<volatile DWORD*>((BYTE*)this_ptr + 0x18) = 0;

    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE190 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE190 { void Sub_01389550(); };
void* __fastcall Sub_012CE190(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf6f8;
    reinterpret_cast<_H012CE190*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE210 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE210 { void Sub_01389550(); };
void* __fastcall Sub_012CE210(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf8a8;
    reinterpret_cast<_H012CE210*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE240 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_012CE240(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x012CE360 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE360 { void Sub_01389550(); };
void* __fastcall Sub_012CE360(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf8d8;
    reinterpret_cast<_H012CE360*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE3A0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE3A0 { void Sub_01389550(); };
void* __fastcall Sub_012CE3A0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf908;
    reinterpret_cast<_H012CE3A0*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE3E0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE3E0 { void Sub_01389550(); };
void* __fastcall Sub_012CE3E0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf938;
    reinterpret_cast<_H012CE3E0*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE420 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01389550();

extern void __cdecl Sub_0067c810(void*);
struct _H012CE420 { void Sub_01389550(); };
void* __fastcall Sub_012CE420(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf968;
    reinterpret_cast<_H012CE420*>(self)->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012CE450 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_012CE450(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x012D44F0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_138b050(int, int, int);
extern "C" void __cdecl fn_138b340(int, int, int);
struct S {
    int f0;
    int* f4;
    int f8;
    char pad[0x24 - 0xc];
    int f24;
    int f28;
    unsigned char f2c;
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    if (f2c & 1) {
        fn_138b050(1, f24, a);
    }
    for (int i = 0; i < f8; ++i) {
        fn_138b340(2, f4[i], a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x012D4870 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_012D4870(void* this_ptr, void* _edx) {
    unsigned char* self = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned int zero = 0;
    if (self[0xc] == zero) goto end;
    _ReadWriteBarrier();
    if ((self[0xc] & 1) == zero) goto end;
    unsigned int* p = *reinterpret_cast<unsigned int**>(reinterpret_cast<BYTE*>(self) + 4);
    if (p != reinterpret_cast<unsigned int*>(0x19dc61c)) {
        p[4] = zero;
        if (p[5] >= 0x10) p = *reinterpret_cast<unsigned int**>(p);
        *reinterpret_cast<unsigned char*>(p) = static_cast<unsigned char>(zero);
    }
end:
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(self) + 0xc) = zero;
}

// ----------------------------------------------------------------------------
// Address: 0x012D74E0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D42B0(...);
struct _H5E5030 { void Sub_012D42B0(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_012D74E0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D42B0();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D81B0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012cff40();
extern int __cdecl Sub_01389550();

struct _H12D81B0 { void Sub_012cff40(); void Sub_01389550(); };
extern void __cdecl Sub_0067c810(void*);
void* __fastcall Sub_012D81B0(void* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf5a8;
    _H12D81B0* s = reinterpret_cast<_H12D81B0*>(self);
    s->Sub_012cff40();
    s->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D81E0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012d0250();
extern int __cdecl Sub_01389550();

struct _H { void Sub_012d0250(); void Sub_01389550(); };
extern void __cdecl Sub_0067c810(void*);
void* __fastcall Sub_012D81E0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x18cf5d8;
    _H* s = reinterpret_cast<_H*>(self);
    s->Sub_012d0250();
    s->Sub_01389550();
    if (flags & 1) {
        Sub_0067c810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8210 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_0067c810(void*);
extern int __cdecl Sub_0067c810();
extern int __cdecl Sub_012D0CE0();
extern int __cdecl Sub_01389550();

struct Sub_012D8210 {
    int vtbl;
    void __thiscall Sub_012D0CE0();
    void __thiscall Sub_01389550();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_012D8210::f(unsigned char flags) {
    vtbl = 0x018CF608;
    Sub_012D0CE0();
    Sub_01389550();
    if (flags & 1) Sub_0067c810(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8320 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_0067c810(void*);
extern int __cdecl Sub_0067c810();
extern int __cdecl Sub_012D1E30();
extern int __cdecl Sub_01389550();

struct Sub_012D8320 {
    int vtbl;
    void __thiscall Sub_012D1E30();
    void __thiscall Sub_01389550();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_012D8320::f(unsigned char flags) {
    vtbl = 0x018CF698;
    Sub_012D1E30();
    Sub_01389550();
    if (flags & 1) Sub_0067c810(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8350 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_0067c810(void*);
extern int __cdecl Sub_0067c810();
extern int __cdecl Sub_012D2960();
extern int __cdecl Sub_01389550();

struct Sub_012D8350 {
    int vtbl;
    void __thiscall Sub_012D2960();
    void __thiscall Sub_01389550();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_012D8350::f(unsigned char flags) {
    vtbl = 0x018CF6C8;
    Sub_012D2960();
    Sub_01389550();
    if (flags & 1) Sub_0067c810(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x012D83F0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D6710(...);
struct _H5E5030 { void Sub_012D6710(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_012D83F0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D6710();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8420 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D6C30(...);
struct _H5E5030 { void Sub_012D6C30(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_012D8420(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D6C30();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8450 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D8450(...);
struct _H5E5030 { void Sub_012D8450(); };
extern int __cdecl Sub_012D8450(...);
void* __fastcall Sub_012D8450(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D8450();
    if (flags & 1) {
        Sub_012D8450(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8790 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D8790(...);
struct _H5E5030 { void Sub_012D8790(); };
extern int __cdecl Sub_012D8790(...);
void* __fastcall Sub_012D8790(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D8790();
    if (flags & 1) {
        Sub_012D8790(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D8820 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012D7770(...);
struct _H5E5030 { void Sub_012D7770(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_012D8820(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_012D7770();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x012D9E30 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012D9E30 { void Sub_d83f30(int a, int b, int c); };
struct Target_012D9E30 {
    char pad0[4];
    void* field4;
    char pad8[0x60 - 8];
    unsigned int field60;
    void Sub_012D9E30(int arg);
};
void Target_012D9E30::Sub_012D9E30(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field4) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *p = 0;
        } else {
            p = 0;
        }
        field4 = p;
    }
    reinterpret_cast<ObjCall_012D9E30*>(field4)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012D9F20 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012D9F20 { void Sub_d83f30(int a, int b, int c); };
struct Target_012D9F20 {
    char pad0[0x10];
    void* field;
    char padMid[0x60 - 0x10 - 4];
    unsigned int field60;
    void Sub_012D9F20(int arg);
};
void Target_012D9F20::Sub_012D9F20(int arg) {
    field60 |= 8;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *p = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012D9F20*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012D9FC0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012D9FC0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012D9FC0 {
    char pad0[0x18];
    void* field;
    char padMid[0x60 - 0x18 - 4];
    unsigned int field60;
    void Sub_012D9FC0(int arg);
};
void Target_012D9FC0::Sub_012D9FC0(int arg) {
    field60 |= 0x20;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *p = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012D9FC0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAA00 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAA00 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAA00 {
    char pad0[8];
    void* field;
    char padMid[0x64 - 8 - 4];
    unsigned int field60;
    void Sub_012DAA00(int arg);
};
void Target_012DAA00::Sub_012DAA00(int arg) {
    field60 |= 2;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAA00*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAA50 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct StdStr_012DAA50 {
    union { char Buf[16]; char* Ptr; } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    void* _EndPad;
    StdStr_012DAA50& Assign(const StdStr_012DAA50& s, unsigned int off, unsigned int count);
    StdStr_012DAA50() { _Myres = 15; _Mysize = 0; _Bx.Buf[0] = 0; }
};
void* __cdecl Alloc_012DAA50(unsigned int);
inline void* operator new(unsigned int n, int) { return Alloc_012DAA50(n); }
extern StdStr_012DAA50 g_Empty_012DAA50;
struct Wrap_012DAA50 {
    unsigned char pad0[12];
    StdStr_012DAA50* pStr;
    unsigned char pad1[84];
    unsigned int flags;
    void Sub_012DAA50(const StdStr_012DAA50& s);
};
void Wrap_012DAA50::Sub_012DAA50(const StdStr_012DAA50& s) {
    flags |= 4;
    if (pStr == &g_Empty_012DAA50) pStr = new (0) StdStr_012DAA50();
    pStr->Assign(s, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAAA0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAAA0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAAA0 {
    char pad0[0x10];
    void* field;
    char padMid[0x64 - 0x10 - 4];
    unsigned int field60;
    void Sub_012DAAA0(int arg);
};
void Target_012DAAA0::Sub_012DAAA0(int arg) {
    field60 |= 0x10;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAAA0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAAF0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAAF0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAAF0 {
    char pad0[0x14];
    void* field;
    char padMid[0x64 - 0x14 - 4];
    unsigned int field60;
    void Sub_012DAAF0(int arg);
};
void Target_012DAAF0::Sub_012DAAF0(int arg) {
    field60 |= 0x20;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAAF0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAB40 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAB40 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAB40 {
    char pad0[0x18];
    void* field;
    char padMid[0x64 - 0x18 - 4];
    unsigned int field60;
    void Sub_012DAB40(int arg);
};
void Target_012DAB40::Sub_012DAB40(int arg) {
    field60 |= 0x40;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAB40*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DACB0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DACB0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DACB0 {
    char pad0[0x28];
    void* field;
    char padMid[0x64 - 0x28 - 4];
    unsigned int field60;
    void Sub_012DACB0(int arg);
};
void Target_012DACB0::Sub_012DACB0(int arg) {
    field60 |= 0x400;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DACB0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAD10 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAD10 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAD10 {
    char pad0[0x2c];
    void* field;
    char padMid[0x64 - 0x2c - 4];
    unsigned int field60;
    void Sub_012DAD10(int arg);
};
void Target_012DAD10::Sub_012DAD10(int arg) {
    field60 |= 0x800;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAD10*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAD70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAD70 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAD70 {
    char pad0[0x38];
    void* field;
    char padMid[0x64 - 0x38 - 4];
    unsigned int field60;
    void Sub_012DAD70(int arg);
};
void Target_012DAD70::Sub_012DAD70(int arg) {
    field60 |= 0x1000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAD70*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DADD0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DADD0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DADD0 {
    char pad0[0x3c];
    void* field;
    char padMid[0x64 - 0x3c - 4];
    unsigned int field60;
    void Sub_012DADD0(int arg);
};
void Target_012DADD0::Sub_012DADD0(int arg) {
    field60 |= 0x2000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DADD0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAE90 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAE90 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAE90 {
    char pad0[0x44];
    void* field;
    char padMid[0x64 - 0x44 - 4];
    unsigned int field60;
    void Sub_012DAE90(int arg);
};
void Target_012DAE90::Sub_012DAE90(int arg) {
    field60 |= 0x8000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAE90*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAEF0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAEF0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAEF0 {
    char pad0[0x48];
    void* field;
    char padMid[0x64 - 0x48 - 4];
    unsigned int field60;
    void Sub_012DAEF0(int arg);
};
void Target_012DAEF0::Sub_012DAEF0(int arg) {
    field60 |= 0x10000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAEF0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAF50 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAF50 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAF50 {
    char pad0[0x4c];
    void* field;
    char padMid[0x64 - 0x4c - 4];
    unsigned int field60;
    void Sub_012DAF50(int arg);
};
void Target_012DAF50::Sub_012DAF50(int arg) {
    field60 |= 0x20000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAF50*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DAFB0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DAFB0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DAFB0 {
    char pad0[0x50];
    void* field;
    char padMid[0x64 - 0x50 - 4];
    unsigned int field60;
    void Sub_012DAFB0(int arg);
};
void Target_012DAFB0::Sub_012DAFB0(int arg) {
    field60 |= 0x40000;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DAFB0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB010 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB010 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB010 {
    char pad0[4];
    void* field;
    char padMid[0x6c - 4 - 4];
    unsigned int field60;
    void Sub_012DB010(int arg);
};
void Target_012DB010::Sub_012DB010(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB010*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB0C0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB0C0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB0C0 {
    char pad0[4];
    void* field;
    char padMid[0x70 - 4 - 4];
    unsigned int field60;
    void Sub_012DB0C0(int arg);
};
void Target_012DB0C0::Sub_012DB0C0(int arg) {
    field60 |= 2;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB0C0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB110 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB110 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB110 {
    char pad0[4];
    void* field;
    char padMid[0x1c - 4 - 4];
    unsigned int field60;
    void Sub_012DB110(int arg);
};
void Target_012DB110::Sub_012DB110(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB110*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB160 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB160 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB160 {
    char pad0[4];
    void* field;
    char padMid[0x10 - 4 - 4];
    unsigned int field60;
    void Sub_012DB160(int arg);
};
void Target_012DB160::Sub_012DB160(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB160*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB1B0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB1B0 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB1B0 {
    char pad0[4];
    void* field;
    char padMid[0xc - 4 - 4];
    unsigned int field60;
    void Sub_012DB1B0(int arg);
};
void Target_012DB1B0::Sub_012DB1B0(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB1B0*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB200 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB200 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB200 {
    char pad0[4];
    void* field;
    char padMid[0x18 - 4 - 4];
    unsigned int field60;
    void Sub_012DB200(int arg);
};
void Target_012DB200::Sub_012DB200(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB200*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB250 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d83f30(...);

extern int __cdecl Sub_c34ba0(...);
struct ObjCall_012DB250 { void Sub_d83f30(int a, int b, int c); };
struct Target_012DB250 {
    char pad0[4];
    void* field;
    char padMid[0x2c - 4 - 4];
    unsigned int field60;
    void Sub_012DB250(int arg);
};
void Target_012DB250::Sub_012DB250(int arg) {
    field60 |= 1;
    if (reinterpret_cast<unsigned int>(field) == 0x19dc61c) {
        unsigned char* p = reinterpret_cast<unsigned char*>(Sub_c34ba0(0x1c));
        if (p) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0xf;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
            *(p + 0) = 0;
        } else {
            p = 0;
        }
        field = p;
    }
    reinterpret_cast<ObjCall_012DB250*>(field)->Sub_d83f30(arg, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB2A0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct StdStr_012DB2A0 {
    union { char Buf[16]; char* Ptr; } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    void* _EndPad;
    StdStr_012DB2A0& Assign(const StdStr_012DB2A0& s, unsigned int off, unsigned int count);
    StdStr_012DB2A0() { _Myres = 15; _Mysize = 0; _Bx.Buf[0] = 0; }
};
void* __cdecl Alloc_012DB2A0(unsigned int);
inline void* operator new(unsigned int n, int) { return Alloc_012DB2A0(n); }
extern StdStr_012DB2A0 g_Empty_012DB2A0;
struct Wrap_012DB2A0 {
    unsigned char pad0[4];
    StdStr_012DB2A0* pStr;
    unsigned char pad1[1060];
    unsigned int flags;
    void Sub_012DB2A0(const StdStr_012DB2A0& s);
};
void Wrap_012DB2A0::Sub_012DB2A0(const StdStr_012DB2A0& s) {
    flags |= 1;
    if (pStr == &g_Empty_012DB2A0) pStr = new (0) StdStr_012DB2A0();
    pStr->Assign(s, 0, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x012DB3C0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct StdStr_012DB3C0 {
    union { char Buf[16]; char* Ptr; } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    void* _EndPad;
    StdStr_012DB3C0& Assign(const StdStr_012DB3C0& s, unsigned int off, unsigned int count);
    StdStr_012DB3C0() { _Myres = 15; _Mysize = 0; _Bx.Buf[0] = 0; }
};
void* __cdecl Alloc_012DB3C0(unsigned int);
inline void* operator new(unsigned int n, int) { return Alloc_012DB3C0(n); }
extern StdStr_012DB3C0 g_Empty_012DB3C0;
struct Wrap_012DB3C0 {
    unsigned char pad0[408];
    StdStr_012DB3C0* pStr;
    unsigned char pad1[656];
    unsigned int flags;
    void Sub_012DB3C0(const StdStr_012DB3C0& s);
};
void Wrap_012DB3C0::Sub_012DB3C0(const StdStr_012DB3C0& s) {
    flags |= 33554432;
    if (pStr == &g_Empty_012DB3C0) pStr = new (0) StdStr_012DB3C0();
    pStr->Assign(s, 0, -1);
}

