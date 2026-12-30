// Auto-exported verified 100% MSVC 2010 matches for Slice_22 (758 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00799900 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799900 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00799900 {
    void Sub_00799900(FFrame_00799900& Stack, void* Result);
};

void Target_00799900::Sub_00799900(FFrame_00799900& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00799930 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799930 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00799930 { void Sub_00799930(FFrame_00799930& Stack, unsigned int* Result); };
void Target_00799930::Sub_00799930(FFrame_00799930& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4ec / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007999D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096ad90(...);
extern int __cdecl Sub_0096ae50(...);
int __cdecl Sub_007999D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad3ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0096ad90(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096ae50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dce30(...);
extern int __cdecl Sub_006ab940(...);
int __cdecl Sub_00799A00() {
    int dwValue = *reinterpret_cast<int*>(0x1a9fe6c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_006dce30("Engine");
    *reinterpret_cast<int*>(0x1a9fe6c) = dwResult;
    Sub_006ab940();
    return *reinterpret_cast<int*>(0x1a9fe6c);
}

// ----------------------------------------------------------------------------
// Address: 0x00799A30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799A30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00799A30 { void Sub_00799A30(FFrame_00799A30& Stack, unsigned int* Result); };
void Target_00799A30::Sub_00799A30(FFrame_00799A30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00799A70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00799A70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00799A70 { void Sub_00799A70(FFrame_00799A70& Stack, float* Result); };
void Target_00799A70::Sub_00799A70(FFrame_00799A70& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x5dc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00799B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d83b0(...);
extern int __cdecl Sub_006ee4c0(...);
int __cdecl Sub_00799B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d83b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee4c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d82f0(...);
extern int __cdecl Sub_006f0510(...);
int __cdecl Sub_00799BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fde8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d82f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006f0510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d80b0(...);
extern int __cdecl Sub_006eb060(...);
int __cdecl Sub_00799BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fddc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d80b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb060();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d86b0(...);
extern int __cdecl Sub_006ee660(...);
int __cdecl Sub_00799C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdfc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d86b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8530(...);
extern int __cdecl Sub_006ee560(...);
int __cdecl Sub_00799C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdf4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8530(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d85f0(...);
extern int __cdecl Sub_006ee5c0(...);
int __cdecl Sub_00799C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d85f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee5c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006daf30(...);
extern int __cdecl Sub_006eefd0(...);
int __cdecl Sub_00799CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006daf30(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eefd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8a70(...);
extern int __cdecl Sub_006ee7e0(...);
int __cdecl Sub_00799CE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8a70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee7e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d89b0(...);
extern int __cdecl Sub_006ee780(...);
int __cdecl Sub_00799D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d89b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8830(...);
extern int __cdecl Sub_006ee6c0(...);
int __cdecl Sub_00799D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8830(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d88f0(...);
extern int __cdecl Sub_006ee720(...);
int __cdecl Sub_00799D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d88f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ee720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00890100(...);
extern int __cdecl Sub_00876500(...);
int __cdecl Sub_00799DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac990);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00890100(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00876500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ebeb0(...);
extern int __cdecl Sub_005eff30(...);
int __cdecl Sub_00799DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005ebeb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005eff30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799F20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x00799F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a890(...);
extern int __cdecl Sub_0064cea0(...);
int __cdecl Sub_00799F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99a1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0064a890(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0064cea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a21c20(...);
extern int __cdecl Sub_00a1b040(...);
int __cdecl Sub_00799FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadc9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a21c20(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a1b040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00799FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009c33a0(...);
extern int __cdecl Sub_009b0530(...);
int __cdecl Sub_00799FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009c33a0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b0530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079A080 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A110 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_01306920();

extern DWORD g_Dword_019dffd4;
struct _H79A110S { void Sub_00583770(void*, BYTE*); };
struct _H79A110O { DWORD Sub_01306920(BYTE); };
void __fastcall Sub_0079A110(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    g_Dword_019dffd4 &= ~2u;
    BYTE b = 0;
    reinterpret_cast<_H79A110S*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &b);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_H79A110S*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = reinterpret_cast<_H79A110O*>(self)->Sub_01306920(b);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A170 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A1A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A1D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A200 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_873e50(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_0079A200 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079A200 {
    void Sub_0079A200(FFrame_0079A200& Stack, void* Result);
    void Sub_873e50(unsigned int v);
};
void Target_0079A200::Sub_0079A200(FFrame_0079A200& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_873e50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A3B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A3E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A470 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A500 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A530 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ad74b0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0079A530 { void Sub_ad74b0(unsigned long); };
void __fastcall Sub_0079A530(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0079A530*>(self)->Sub_ad74b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A5B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A5E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A790 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079A820 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079A820 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079A820 { void Sub_0079A820(FFrame_0079A820& Stack, unsigned int* Result); };
void Target_0079A820::Sub_0079A820(FFrame_0079A820& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x460 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A860 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079A860 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079A860 {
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

    virtual void vf(unsigned int v);
    void Sub_0079A860(FFrame_0079A860& Stack, void* Result);
};
void Target_0079A860::Sub_0079A860(FFrame_0079A860& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A8F0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AC0770(...);

struct FFrame_0079A8F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0079A8F0 { unsigned int a; unsigned int b; };
struct Target_0079A8F0 {
    void Sub_0079A8F0(FFrame_0079A8F0* Stack, unsigned int* Result);
    int* Sub_00AC0770(void* a, unsigned int b, unsigned int c);
};
void Target_0079A8F0::Sub_0079A8F0(FFrame_0079A8F0* Stack, unsigned int* Result) {
    Pair8_0079A8F0 tmp = {0, 0};
    FFrame_0079A8F0* saved;
    Stack->Step(Stack->Object, &tmp);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    int* r = Sub_00AC0770(&saved, tmp.a, tmp.b);
    *Result = *r;
}

// ----------------------------------------------------------------------------
// Address: 0x0079A9B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079A9B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079A9B0 { void Sub_0079A9B0(FFrame_0079A9B0& Stack, unsigned int* Result); };
void Target_0079A9B0::Sub_0079A9B0(FFrame_0079A9B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x470 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079A9F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079A9F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079A9F0 { void Sub_0079A9F0(FFrame_0079A9F0& Stack, unsigned int* Result); };
void Target_0079A9F0::Sub_0079A9F0(FFrame_0079A9F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x150 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AA30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00582160(...);
extern int __cdecl Sub_005437a0(...);
int __cdecl Sub_0079AA30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94278);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00582160(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005437a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079AA60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079AA60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079AA60 { void Sub_0079AA60(FFrame_0079AA60& Stack, unsigned int* Result); };
void Target_0079AA60::Sub_0079AA60(FFrame_0079AA60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x14c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AAA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00578f40(...);
extern int __cdecl Sub_00543800(...);
int __cdecl Sub_0079AAA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9427c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00578f40(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00543800();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079ABB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079ABB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079ABB0 { void Sub_0079ABB0(FFrame_0079ABB0& Stack, unsigned int* Result); };
void Target_0079ABB0::Sub_0079ABB0(FFrame_0079ABB0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x180 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AD80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079AD80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079AD80 { void Sub_0079AD80(FFrame_0079AD80& Stack, unsigned int* Result); };
void Target_0079AD80::Sub_0079AD80(FFrame_0079AD80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079ADC0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079ADC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079ADC0 { void Sub_0079ADC0(FFrame_0079ADC0& Stack, unsigned int* Result); };
void Target_0079ADC0::Sub_0079ADC0(FFrame_0079ADC0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1ac / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AE00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079AE00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079AE00 { void Sub_0079AE00(FFrame_0079AE00& Stack, unsigned int* Result); };
void Target_0079AE00::Sub_0079AE00(FFrame_0079AE00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1b0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AE40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079AE40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079AE40 { void Sub_0079AE40(FFrame_0079AE40& Stack, unsigned int* Result); };
void Target_0079AE40::Sub_0079AE40(FFrame_0079AE40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079AF20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00580490(...);
extern int __cdecl Sub_00543740(...);
int __cdecl Sub_0079AF20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94274);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00580490(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00543740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B060 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01aaa844;

struct FFrame_0079B060 {
    BYTE pad0[0x14];
    void* Object;
    BYTE* Code;
    void Step(void* Obj, void* Result);
};

void __stdcall Sub_0079B060(FFrame_0079B060* Stack, DWORD* Result)
{
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    *Result = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(g_Dword_01aaa844) + 0x70);
}

// ----------------------------------------------------------------------------
// Address: 0x0079B0D0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079B0D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

void __stdcall Sub_0079B0D0(FFrame_0079B0D0* Stack, DWORD* Result) {
    Stack->Code++;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
        *Result = 0;
        return;
    }
    *Result = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B160 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079B160 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Obj_0079B160 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89();
    virtual unsigned int vf();
};
struct Glob_0079B160 { unsigned char pad[0x488]; Obj_0079B160* field; };
extern Glob_0079B160* g_Dword_1aaa844;
struct Target_0079B160 {
    void Sub_0079B160(FFrame_0079B160& Stack, unsigned int* Result);
};
void Target_0079B160::Sub_0079B160(FFrame_0079B160& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = g_Dword_1aaa844->field ? g_Dword_1aaa844->field->vf() : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B4D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_79b4d0 {
    void Method_008297e0();
};

void __cdecl Sub_0079B4D0(struct s_79b4d0* a1) {
    if (a1) {
        a1->Method_008297e0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0079B550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9de0(...);
extern int __cdecl Sub_005e51b0(...);
int __cdecl Sub_0079B550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005f9de0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e51b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008909e0(...);
extern int __cdecl Sub_00873a80(...);
int __cdecl Sub_0079B580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008909e0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00873a80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B5B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0092c210(...);
extern int __cdecl Sub_008ded30(...);
int __cdecl Sub_0079B5B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aace30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0092c210(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ded30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B5F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d42290(...);
extern int __cdecl Sub_00d33000(...);
int __cdecl Sub_0079B5F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d42290(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d33000();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006142f0(...);
extern int __cdecl Sub_0061bf60(...);
int __cdecl Sub_0079B620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006142f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bf60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612df0(...);
extern int __cdecl Sub_0061b540(...);
int __cdecl Sub_0079B650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9977c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612df0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613f30(...);
extern int __cdecl Sub_0061bd80(...);
int __cdecl Sub_0079B680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613f30(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bd80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B6B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618bb0(...);
extern int __cdecl Sub_0061e3c0(...);
int __cdecl Sub_0079B6B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618bb0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B6E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618c70(...);
extern int __cdecl Sub_0061e420(...);
int __cdecl Sub_0079B6E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618c70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618a30(...);
extern int __cdecl Sub_0061e300(...);
int __cdecl Sub_0079B710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9996c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618a30(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618af0(...);
extern int __cdecl Sub_0061e360(...);
int __cdecl Sub_0079B740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99970);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618af0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619030(...);
extern int __cdecl Sub_00623e40(...);
int __cdecl Sub_0079B770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9998c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619030(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00623e40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619270(...);
extern int __cdecl Sub_00623f60(...);
int __cdecl Sub_0079B7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99998);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619270(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00623f60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006197b0(...);
extern int __cdecl Sub_00624250(...);
int __cdecl Sub_0079B7D0()
{
    int eax = *reinterpret_cast<int*>(0x1a999b4);
    if (eax == 0)
    {
        eax = Sub_006197b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a999b4) = eax;
        Sub_00624250();
        eax = *reinterpret_cast<int*>(0x1a999b4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006194b0(...);
extern int __cdecl Sub_00624090(...);
int __cdecl Sub_0079B800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006194b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00624090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006190f0(...);
extern int __cdecl Sub_00623ea0(...);
int __cdecl Sub_0079B830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99990);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006190f0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00623ea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619630(...);
extern int __cdecl Sub_00624190(...);
int __cdecl Sub_0079B860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619630(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00624190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619330(...);
extern int __cdecl Sub_00623fd0(...);
int __cdecl Sub_0079B890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9999c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619330(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00623fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B8C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006196f0(...);
extern int __cdecl Sub_006241f0(...);
int __cdecl Sub_0079B8C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006196f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006241f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B8F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006191b0(...);
extern int __cdecl Sub_00623f00(...);
int __cdecl Sub_0079B8F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99994);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006191b0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00623f00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006193f0(...);
extern int __cdecl Sub_00624030(...);
int __cdecl Sub_0079B920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006193f0("\x45\x6e\x67\x69\x6e\x65");
        *g_ptr = eax;
        Sub_00624030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619570(...);
extern int __cdecl Sub_00624130(...);
int __cdecl Sub_0079B950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619570(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00624130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613e70(...);
extern int __cdecl Sub_0061bd20(...);
int __cdecl Sub_0079B980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613e70(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bd20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B9B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619ab0(...);
extern int __cdecl Sub_0061e720(...);
int __cdecl Sub_0079B9B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619ab0(L"Engine");
        *g_ptr = eax;
        Sub_0061e720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079B9E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006199f0(...);
extern int __cdecl Sub_0061e6c0(...);
int __cdecl Sub_0079B9E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006199f0(L"Engine");
        *g_ptr = eax;
        Sub_0061e6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BA10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613930(...);
extern int __cdecl Sub_0061ba80(...);
int __cdecl Sub_0079BA10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613930(L"Engine");
        *g_ptr = eax;
        Sub_0061ba80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BA40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006139f0(...);
extern int __cdecl Sub_0061bae0(...);
int __cdecl Sub_0079BA40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006139f0(L"Engine");
        *g_ptr = eax;
        Sub_0061bae0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BA70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006140b0(...);
extern int __cdecl Sub_0061be40(...);
int __cdecl Sub_0079BA70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006140b0(L"Engine");
        *g_ptr = eax;
        Sub_0061be40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BAA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613330(...);
extern int __cdecl Sub_0061b780(...);
int __cdecl Sub_0079BAA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99798);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613330(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BAD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00627330(...);
extern int __cdecl Sub_0061c9d0(...);
int __cdecl Sub_0079BAD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00627330(L"Engine");
        *g_ptr = eax;
        Sub_0061c9d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BB00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613030(...);
extern int __cdecl Sub_0061b600(...);
int __cdecl Sub_0079BB00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99788);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613030(L"Engine");
        *g_ptr = eax;
        Sub_0061b600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BB30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00629ef0(...);
extern int __cdecl Sub_0061ca30(...);
int __cdecl Sub_0079BB30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9989c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00629ef0(L"Engine");
        *g_ptr = eax;
        Sub_0061ca30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BB60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006133f0(...);
extern int __cdecl Sub_0061b7e0(...);
int __cdecl Sub_0079BB60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9979c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006133f0(L"Engine");
        *g_ptr = eax;
        Sub_0061b7e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BB90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006134b0(...);
extern int __cdecl Sub_0061b840(...);
int __cdecl Sub_0079BB90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006134b0(L"Engine");
        *g_ptr = eax;
        Sub_0061b840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BBC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613570(...);
extern int __cdecl Sub_0061b8a0(...);
int __cdecl Sub_0079BBC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613570(L"Engine");
        *g_ptr = eax;
        Sub_0061b8a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BBF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616930(...);
extern int __cdecl Sub_0061cd30(...);
int __cdecl Sub_0079BBF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616930(L"Engine");
        *g_ptr = eax;
        Sub_0061cd30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BC20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613270(...);
extern int __cdecl Sub_0061b720(...);
int __cdecl Sub_0079BC20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99794);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613270(L"Engine");
        *g_ptr = eax;
        Sub_0061b720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613db0(...);
extern int __cdecl Sub_0061bcc0(...);
int __cdecl Sub_0079BC50() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a997d0);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00613db0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_0061bcc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006131b0(...);
extern int __cdecl Sub_0061b6c0(...);
int __cdecl Sub_0079BC80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99790);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006131b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BCB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062db90(...);
extern int __cdecl Sub_0061cdf0(...);
int __cdecl Sub_0079BCB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0062db90(L"Engine");
        *g_ptr = eax;
        Sub_0061cdf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BCE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006169f0(...);
extern int __cdecl Sub_0061ce50(...);
int __cdecl Sub_0079BCE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006169f0(L"Engine");
        *g_ptr = eax;
        Sub_0061ce50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617ca0(...);
extern int __cdecl Sub_0061dbe0(...);
int __cdecl Sub_0079BD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617ca0(L"Engine");
        *g_ptr = eax;
        Sub_0061dbe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617d60(...);
extern int __cdecl Sub_0061dc40(...);
int __cdecl Sub_0079BD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617d60(L"Engine");
        *g_ptr = eax;
        Sub_0061dc40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618eb0(...);
extern int __cdecl Sub_0061e540(...);
int __cdecl Sub_0079BD70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99984);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618eb0(L"Engine");
        *g_ptr = eax;
        Sub_0061e540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BDA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614470(...);
extern int __cdecl Sub_0061bfd0(...);
int __cdecl Sub_0079BDA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614470(L"Engine");
        *g_ptr = eax;
        Sub_0061bfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BDD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006175f0(...);
extern int __cdecl Sub_0061d3f0(...);
int __cdecl Sub_0079BDD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9990c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006175f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d3f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BE00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616870(...);
extern int __cdecl Sub_0061ccd0(...);
int __cdecl Sub_0079BE00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616870(L"Engine");
        *g_ptr = eax;
        Sub_0061ccd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BE30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006145f0(...);
extern int __cdecl Sub_0061c090(...);
int __cdecl Sub_0079BE30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006145f0(L"Engine");
        *g_ptr = eax;
        Sub_0061c090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615bb0(...);
extern int __cdecl Sub_0061c5d0(...);
int __cdecl Sub_0079BE60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99870);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615bb0(L"Engine");
        *g_ptr = eax;
        Sub_0061c5d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006170b0(...);
extern int __cdecl Sub_0061d1b0(...);
int __cdecl Sub_0079BE90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006170b0(L"Engine");
        *g_ptr = eax;
        Sub_0061d1b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612bb0(...);
extern int __cdecl Sub_0061b420(...);
int __cdecl Sub_0079BEC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99770);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612bb0(L"Engine");
        *g_ptr = eax;
        Sub_0061b420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BEF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006176b0(...);
extern int __cdecl Sub_0061d450(...);
int __cdecl Sub_0079BEF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99910);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006176b0(L"Engine");
        *g_ptr = eax;
        Sub_0061d450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BF20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006130f0(...);
extern int __cdecl Sub_0061b660(...);
int __cdecl Sub_0079BF20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9978c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006130f0(L"Engine");
        *g_ptr = eax;
        Sub_0061b660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BF50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062b920(...);
extern int __cdecl Sub_0062c6d0(...);
int __cdecl Sub_0079BF50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99764);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0062b920(L"Engine");
        *g_ptr = eax;
        Sub_0062c6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BF80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617e20(...);
extern int __cdecl Sub_0061dca0(...);
int __cdecl Sub_0079BF80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617e20(L"Engine");
        *g_ptr = eax;
        Sub_0061dca0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BFB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617ee0(...);
extern int __cdecl Sub_0061dd00(...);
int __cdecl Sub_0079BFB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9992c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617ee0(L"Engine");
        *g_ptr = eax;
        Sub_0061dd00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079BFE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613ff0(...);
extern int __cdecl Sub_0061bde0(...);
int __cdecl Sub_0079BFE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613ff0(L"Engine");
        *g_ptr = eax;
        Sub_0061bde0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006167b0(...);
extern int __cdecl Sub_0061cc70(...);
int __cdecl Sub_0079C010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006167b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cc70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614170(...);
extern int __cdecl Sub_0061bea0(...);
int __cdecl Sub_0079C040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616db0(...);
extern int __cdecl Sub_0061d030(...);
int __cdecl Sub_0079C070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C0A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616e70(...);
extern int __cdecl Sub_0061d090(...);
int __cdecl Sub_0079C0A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616e70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C0D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614230(...);
extern int __cdecl Sub_0061bf00(...);
int __cdecl Sub_0079C0D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bf00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616330(...);
extern int __cdecl Sub_0061ca90(...);
int __cdecl Sub_0079C100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616330(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061ca90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618730(...);
extern int __cdecl Sub_0061e180(...);
int __cdecl Sub_0079C130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9995c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615df0(...);
extern int __cdecl Sub_0061c6f0(...);
int __cdecl Sub_0079C160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9987c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c6f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617fb0(...);
extern int __cdecl Sub_0061dd60(...);
int __cdecl Sub_0079C190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99930);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617fb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061dd60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C1C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006154f0(...);
extern int __cdecl Sub_0061c270(...);
int __cdecl Sub_0079C1C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9984c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006154f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006155b0(...);
extern int __cdecl Sub_0061c2d0(...);
int __cdecl Sub_0079C1F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006155b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c2d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615670(...);
extern int __cdecl Sub_0061c330(...);
int __cdecl Sub_0079C220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99854);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615730(...);
extern int __cdecl Sub_0061c390(...);
int __cdecl Sub_0079C250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006157f0(...);
extern int __cdecl Sub_0061c3f0(...);
int __cdecl Sub_0079C280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9985c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006157f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c3f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C2B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616b70(...);
extern int __cdecl Sub_0061cf10(...);
int __cdecl Sub_0079C2B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616b70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cf10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616ab0(...);
extern int __cdecl Sub_0061ceb0(...);
int __cdecl Sub_0079C2E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061ceb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006158b0(...);
extern int __cdecl Sub_0061c450(...);
int __cdecl Sub_0079C310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006158b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612d30(...);
extern int __cdecl Sub_0061b4e0(...);
int __cdecl Sub_0079C340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99778);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b4e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618070(...);
extern int __cdecl Sub_0061ddc0(...);
int __cdecl Sub_0079C370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618070(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061ddc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618130(...);
extern int __cdecl Sub_0061de20(...);
int __cdecl Sub_0079C3A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061de20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006181f0(...);
extern int __cdecl Sub_0061de80(...);
int __cdecl Sub_0079C3D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9993c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006181f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061de80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006182b0(...);
extern int __cdecl Sub_0061dee0(...);
int __cdecl Sub_0079C400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99940);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006182b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061dee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612a30(...);
extern int __cdecl Sub_0061b360(...);
int __cdecl Sub_0079C430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99768);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618370(...);
extern int __cdecl Sub_0061df40(...);
int __cdecl Sub_0079C460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99944);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061df40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612af0(...);
extern int __cdecl Sub_0061b3c0(...);
int __cdecl Sub_0079C490()
{
    int * const g_ptr = reinterpret_cast<int *>(0x1a9976c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612af0(reinterpret_cast<const wchar_t *>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C4C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618430(...);
extern int __cdecl Sub_0061dfa0(...);
int __cdecl Sub_0079C4C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99948);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618430(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061dfa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006149b0(...);
extern int __cdecl Sub_0061c150(...);
int __cdecl Sub_0079C4F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99810);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006149b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616c30(...);
extern int __cdecl Sub_0061cf70(...);
int __cdecl Sub_0079C520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cf70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006166f0(...);
extern int __cdecl Sub_0061cc10(...);
int __cdecl Sub_0079C550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006166f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616630(...);
extern int __cdecl Sub_0061cbb0(...);
int __cdecl Sub_0079C580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C5B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615eb0(...);
extern int __cdecl Sub_0061c750(...);
int __cdecl Sub_0079C5B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99880);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615f70(...);
extern int __cdecl Sub_0061c7b0(...);
int __cdecl Sub_0079C5E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c7b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613b70(...);
extern int __cdecl Sub_0061bba0(...);
int __cdecl Sub_0079C610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613b70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614bf0(...);
extern int __cdecl Sub_0061c210(...);
int __cdecl Sub_0079C640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9981c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006172f0(...);
extern int __cdecl Sub_0061d2d0(...);
int __cdecl Sub_0079C670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006172f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d2d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C6A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615a30(...);
extern int __cdecl Sub_0061c510(...);
int __cdecl Sub_0079C6A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C6D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615c70(...);
extern int __cdecl Sub_0061c630(...);
int __cdecl Sub_0079C6D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618df0(...);
extern int __cdecl Sub_0061e4e0(...);
int __cdecl Sub_0079C700()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99980);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e4e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618d30(...);
extern int __cdecl Sub_0061e480(...);
int __cdecl Sub_0079C730()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9997c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613ab0(...);
extern int __cdecl Sub_0061bb40(...);
int __cdecl Sub_0079C760()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bb40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006187f0(...);
extern int __cdecl Sub_0061e1e0(...);
int __cdecl Sub_0079C790()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99960);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006187f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e1e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C7C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616f30(...);
extern int __cdecl Sub_0061d0f0(...);
int __cdecl Sub_0079C7C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d0f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C7F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613c30(...);
extern int __cdecl Sub_0061bc00(...);
int __cdecl Sub_0079C7F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bc00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C820 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006184f0(...);
extern int __cdecl Sub_0061e000(...);
int __cdecl Sub_0079C820()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9994c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006184f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e000();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006160f0(...);
extern int __cdecl Sub_0061c8b0(...);
int __cdecl Sub_0079C850()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9988c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006160f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c8b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615970(...);
extern int __cdecl Sub_0061c4b0(...);
int __cdecl Sub_0079C880()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c4b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C8B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613cf0(...);
extern int __cdecl Sub_0061bc60(...);
int __cdecl Sub_0079C8B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613cf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061bc60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C8E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616ff0(...);
extern int __cdecl Sub_0061d150(...);
int __cdecl Sub_0079C8E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616ff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617770(...);
extern int __cdecl Sub_0061d4b0(...);
int __cdecl Sub_0079C910() {
    int dwValue = *reinterpret_cast<int*>(0x1a99914);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00617770("Engine");
    *reinterpret_cast<int*>(0x1a99914) = dwResult;
    Sub_0061d4b0();
    return *reinterpret_cast<int*>(0x1a99914);
}

// ----------------------------------------------------------------------------
// Address: 0x0079C940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617830(...);
extern int __cdecl Sub_0061d510(...);
int __cdecl Sub_0079C940()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617830(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006178f0(...);
extern int __cdecl Sub_0061d570(...);
int __cdecl Sub_0079C970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9991c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006178f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C9A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615d30(...);
extern int __cdecl Sub_0061c690(...);
int __cdecl Sub_0079C9A0()
{
    int eax = *reinterpret_cast<int*>(0x1a99878);
    if (eax == 0)
    {
        eax = Sub_00615d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99878) = eax;
        Sub_0061c690();
        eax = *reinterpret_cast<int*>(0x1a99878);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079C9D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006188b0(...);
extern int __cdecl Sub_0061e240(...);
int __cdecl Sub_0079C9D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99964);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006188b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CA00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612c70(...);
extern int __cdecl Sub_0061b480(...);
int __cdecl Sub_0079CA00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99774);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CA30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00627670(...);
extern int __cdecl Sub_0061e060(...);
int __cdecl Sub_0079CA30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99950);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00627670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e060();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CA60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618970(...);
extern int __cdecl Sub_0061e2a0(...);
int __cdecl Sub_0079CA60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99968);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006185b0(...);
extern int __cdecl Sub_0061e0c0(...);
int __cdecl Sub_0079CA90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99954);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006185b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e0c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CAC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619930(...);
extern int __cdecl Sub_0061e660(...);
int __cdecl Sub_0079CAC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CAF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615430(...);
extern int __cdecl Sub_00621460(...);
int __cdecl Sub_0079CAF0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a99848);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00615430(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00621460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614d70(...);
extern int __cdecl Sub_006270d0(...);
int __cdecl Sub_0079CB20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614d70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006270d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CB50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614b30(...);
extern int __cdecl Sub_00621300(...);
int __cdecl Sub_0079CB50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99818);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614b30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00621300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CB80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006173b0(...);
extern int __cdecl Sub_00628410(...);
int __cdecl Sub_0079CB80() {
    int dwValue = *reinterpret_cast<int*>(0x1a99900);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_006173b0("Engine");
    *reinterpret_cast<int*>(0x1a99900) = dwResult;
    Sub_00628410();
    return *reinterpret_cast<int*>(0x1a99900);
}

// ----------------------------------------------------------------------------
// Address: 0x0079CBB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006151f0(...);
extern int __cdecl Sub_00629e50(...);
int __cdecl Sub_0079CBB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9983c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006151f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00629e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CBE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615370(...);
extern int __cdecl Sub_00628370(...);
int __cdecl Sub_0079CBE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00628370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CC10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614fb0(...);
extern int __cdecl Sub_006271d0(...);
int __cdecl Sub_0079CC10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614fb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006271d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615070(...);
extern int __cdecl Sub_00627230(...);
int __cdecl Sub_0079CC40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615070(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00627230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CC70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00619870(...);
extern int __cdecl Sub_0061e600(...);
int __cdecl Sub_0079CC70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00619870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CCA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006136f0(...);
extern int __cdecl Sub_0061b960(...);
int __cdecl Sub_0079CCA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006136f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CCD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006161b0(...);
extern int __cdecl Sub_0061c910(...);
int __cdecl Sub_0079CCD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006161b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CD00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616270(...);
extern int __cdecl Sub_0061c970(...);
int __cdecl Sub_0079CD00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616270(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CD30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617170(...);
extern int __cdecl Sub_0061d210(...);
int __cdecl Sub_0079CD30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CD60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00618670(...);
extern int __cdecl Sub_0061e120(...);
int __cdecl Sub_0079CD60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99958);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00618670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061e120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CD90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614a70(...);
extern int __cdecl Sub_0061c1b0(...);
int __cdecl Sub_0079CD90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99814);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614a70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c1b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CDC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616cf0(...);
extern int __cdecl Sub_0061cfd0(...);
int __cdecl Sub_0079CDC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616cf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CDF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006137b0(...);
extern int __cdecl Sub_0061b9c0(...);
int __cdecl Sub_0079CDF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006137b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b9c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CE20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613870(...);
extern int __cdecl Sub_0061ba20(...);
int __cdecl Sub_0079CE20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061ba20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CE50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617230(...);
extern int __cdecl Sub_0061d270(...);
int __cdecl Sub_0079CE50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079CE80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616570(...);
extern int __cdecl Sub_0061cb50(...);
int __cdecl Sub_0079CE80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cb50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079D4A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D4A0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079D4A0 {
    void Sub_0079D4A0(FFrame_0079D4A0& Stack, void* Result);
};

void Target_0079D4A0::Sub_0079D4A0(FFrame_0079D4A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x204 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079D5D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D5D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079D5D0 { void Sub_0079D5D0(FFrame_0079D5D0& Stack, float* Result); };
void Target_0079D5D0::Sub_0079D5D0(FFrame_0079D5D0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x22c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079D610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008ba150(...);
extern int __cdecl Sub_0089c140(...);
int __cdecl Sub_0079D610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacba8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008ba150(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089c140();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079D640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00722650(...);
extern int __cdecl Sub_006f9db0(...);
int __cdecl Sub_0079D640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5a2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00722650(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006f9db0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079D670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00722590(...);
extern int __cdecl Sub_006f9d50(...);
int __cdecl Sub_0079D670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5a28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00722590(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006f9d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079D6A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073ede0(...);
extern int __cdecl Sub_00735cb0(...);
int __cdecl Sub_0079D6A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5afc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073ede0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00735cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079D720 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D720 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079D720 {
    void Sub_0079D720(FFrame_0079D720& Stack, void* Result);
};

void Target_0079D720::Sub_0079D720(FFrame_0079D720& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x440 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079D750 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D750 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079D750 {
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
    virtual void d273();

    virtual void vf(unsigned int v);
    void Sub_0079D750(FFrame_0079D750& Stack, void* Result);
};
void Target_0079D750::Sub_0079D750(FFrame_0079D750& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079D890 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D890 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079D890 {
    void Sub_0079D890(FFrame_0079D890& Stack, void* Result);
};

void Target_0079D890::Sub_0079D890(FFrame_0079D890& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x45c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079D9C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079D9C0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079D9C0 {
    void Sub_0079D9C0(FFrame_0079D9C0& Stack, void* Result);
};

void Target_0079D9C0::Sub_0079D9C0(FFrame_0079D9C0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x478 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DA50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079DA50 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079DA50 {
    void Sub_0079DA50(FFrame_0079DA50& Stack, void* Result);
};

void Target_0079DA50::Sub_0079DA50(FFrame_0079DA50& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x2cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DA80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079DA80 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0079DA80 {
    void Sub_0079DA80(FFrame_0079DA80& Stack, void* Result);
};

void Target_0079DA80::Sub_0079DA80(FFrame_0079DA80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x2d0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DAB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079DAB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079DAB0 { void Sub_0079DAB0(FFrame_0079DAB0& Stack, float* Result); };
void Target_0079DAB0::Sub_0079DAB0(FFrame_0079DAB0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x2d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DBF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d319f0(...);
extern int __cdecl Sub_00d30540(...);
int __cdecl Sub_0079DBF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d319f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d30540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DC20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31ab0(...);
extern int __cdecl Sub_00d305a0(...);
int __cdecl Sub_0079DC20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d305a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31c30(...);
extern int __cdecl Sub_00d32090(...);
int __cdecl Sub_0079DC50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31b70(...);
extern int __cdecl Sub_00d31ff0(...);
int __cdecl Sub_0079DC80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31b70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d31ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31f30(...);
extern int __cdecl Sub_00d32150(...);
int __cdecl Sub_0079DD10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d32150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DD40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cb6130(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0079DD40 { void Sub_cb6130(unsigned long); };
void __fastcall Sub_0079DD40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0079DD40*>(self)->Sub_cb6130(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DD90 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0079DD90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079DD90 {
    unsigned int Sub_0079DD90(FFrame_0079DD90& Stack, void* Result);
    unsigned int Sub_cb5e30_(unsigned int a, unsigned int b);
};
unsigned int Target_0079DD90::Sub_0079DD90(FFrame_0079DD90& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_cb5e30_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0079DED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cb88d0(...);
extern int __cdecl Sub_00c850d0(...);
int __cdecl Sub_0079DED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cb88d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c850d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DF00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce6720(...);
extern int __cdecl Sub_00ce13b0(...);
int __cdecl Sub_0079DF00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce6720(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce13b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079DF30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079DF30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079DF30 {
    unsigned char pad[392];
    void Sub_0079DF30(FFrame_0079DF30& Stack, unsigned int* Result);
};
void Target_0079DF30::Sub_0079DF30(FFrame_0079DF30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E000 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E090 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf36d0(...);
extern int __cdecl Sub_00ce3dd0(...);
int __cdecl Sub_0079E120()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe90c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf36d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3dd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079E4E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ce3fd0(...);

struct FFrame_0079E4E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E4E0 {
    void Sub_0079E4E0(FFrame_0079E4E0& Stack, unsigned int* Result);
    unsigned int Sub_ce3fd0(unsigned long v);
};
void Target_0079E4E0::Sub_0079E4E0(FFrame_0079E4E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_ce3fd0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E570 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E5A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E5A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E5A0 { void Sub_0079E5A0(FFrame_0079E5A0& Stack, unsigned int* Result); };
void Target_0079E5A0::Sub_0079E5A0(FFrame_0079E5A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x464 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E5E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E5E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E5E0 {
    unsigned char pad[456];
    void Sub_0079E5E0(FFrame_0079E5E0& Stack, unsigned int* Result);
};
void Target_0079E5E0::Sub_0079E5E0(FFrame_0079E5E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E620 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E620 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E620 {
    unsigned char pad[456];
    void Sub_0079E620(FFrame_0079E620& Stack, unsigned int* Result);
};
void Target_0079E620::Sub_0079E620(FFrame_0079E620& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E780 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E780 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0079E780 { unsigned int a; unsigned int b; };
struct Obj_0079E780 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual Pair8_0079E780* Method(Pair8_0079E780* out);
};
struct Target_0079E780 {
    char pad[0x1c8];
    Obj_0079E780 sub;
    void Sub_0079E780(FFrame_0079E780& Stack, unsigned int* Result);
};
void Target_0079E780::Sub_0079E780(FFrame_0079E780& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0079E780 tmp;
    Pair8_0079E780* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0079E7D0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_010987F0(...);
void __stdcall Sub_0079E7D0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_010987F0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E830 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E860 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01097bb0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E860 {
    void Sub_0079E860(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_01097bb0(unsigned long v);
};
void Target_0079E860::Sub_0079E860(FFrame& Stack, unsigned int* Result) {
    unsigned char b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_01097bb0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0079E920 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E920 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E920 { void Sub_0079E920(FFrame_0079E920& Stack, unsigned int* Result); };
void Target_0079E920::Sub_0079E920(FFrame_0079E920& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x444 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079E960 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079E990 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079E990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079E990 {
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
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276();
    virtual unsigned int vf(unsigned int v);
    void Sub_0079E990(FFrame_0079E990& Stack, unsigned int* Result);
};
void Target_0079E990::Sub_0079E990(FFrame_0079E990& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079EA90 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00CE1540(...);
void __stdcall Sub_0079EA90(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00CE1540();
}

// ----------------------------------------------------------------------------
// Address: 0x0079EBB0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ce1550(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0079EBB0 { void Sub_ce1550(unsigned long); };
void __fastcall Sub_0079EBB0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0079EBB0*>(self)->Sub_ce1550(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079ED40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079ED40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079ED40 { void Sub_0079ED40(FFrame_0079ED40& Stack, unsigned char* Result); };
void Target_0079ED40::Sub_0079ED40(FFrame_0079ED40& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x45c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F060 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079F090 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6f38e0(...);

struct FFrame_0079F090 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079F090 {
    void Sub_0079F090(FFrame_0079F090& Stack, unsigned int* Result);
    unsigned int Sub_6f38e0(unsigned long v);
};
void Target_0079F090::Sub_0079F090(FFrame_0079F090& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_6f38e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F2B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d95b0(...);
extern int __cdecl Sub_006dd030(...);
int __cdecl Sub_0079F2B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d95b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dd030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce6960(...);
extern int __cdecl Sub_00ce3ef0(...);
int __cdecl Sub_0079F2E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce6960(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce3ef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1c30(...);
extern int __cdecl Sub_008c0ba0(...);
int __cdecl Sub_0079F310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacce8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c1c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0ba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F340 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c0510(...);

struct FFrame_0079F340 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079F340 {
    void Sub_0079F340(FFrame_0079F340& Stack, unsigned int* Result);
    void Sub_8c0510(unsigned int v);
};
void Target_0079F340::Sub_0079F340(FFrame_0079F340& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_8c0510(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F3A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008cee80(...);
extern int __cdecl Sub_008c0d20(...);
int __cdecl Sub_0079F3A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaccfc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008cee80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0d20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008cedc0(...);
extern int __cdecl Sub_008c0cc0(...);
int __cdecl Sub_0079F3D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaccf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008cedc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0cc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9d30(...);
extern int __cdecl Sub_006eb5e0(...);
int __cdecl Sub_0079F400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9feb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9d30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb5e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009047d0(...);
extern int __cdecl Sub_008ded90(...);
int __cdecl Sub_0079F430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aace34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009047d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ded90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008ced00(...);
extern int __cdecl Sub_008c0c60(...);
int __cdecl Sub_0079F460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaccf4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008ced00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00904890(...);
extern int __cdecl Sub_008dee30(...);
int __cdecl Sub_0079F490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aace38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00904890(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008dee30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F4C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d33f00(...);
extern int __cdecl Sub_00d33120(...);
int __cdecl Sub_0079F4C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d33f00(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d33120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac390(...);
extern int __cdecl Sub_00aaf280(...);
int __cdecl Sub_0079F4F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadee8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac390(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aaf280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac450(...);
extern int __cdecl Sub_00ab1f50(...);
int __cdecl Sub_0079F520()
{
    int eax = *reinterpret_cast<int*>(0x1aadeec);
    if (eax == 0)
    {
        eax = Sub_00aac450(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aadeec) = eax;
        Sub_00ab1f50();
        eax = *reinterpret_cast<int*>(0x1aadeec);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0053ca90(...);
extern int __cdecl Sub_004f8fd0(...);
int __cdecl Sub_0079F550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93ffc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0053ca90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_004f8fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005686d0(...);
extern int __cdecl Sub_00545ad0(...);
int __cdecl Sub_0079F580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94220);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005686d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00545ad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F5B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649a10(...);
extern int __cdecl Sub_00649ad0(...);
int __cdecl Sub_0079F5B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00649a10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00649ad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649ca0(...);
extern int __cdecl Sub_00649d60(...);
int __cdecl Sub_0079F5E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00649ca0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00649d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0066b850(...);
extern int __cdecl Sub_00661ab0(...);
int __cdecl Sub_0079F610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9a464);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0066b850(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00661ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c3110(...);
extern int __cdecl Sub_008c0d80(...);
int __cdecl Sub_0079F640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacd00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c3110(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0079F860 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c0350(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0079F860 { void Sub_8c0350(unsigned long); };
void __fastcall Sub_0079F860(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0079F860*>(self)->Sub_8c0350(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F8B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c0390(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0079F8B0 { void Sub_8c0390(unsigned long); };
void __fastcall Sub_0079F8B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0079F8B0*>(self)->Sub_8c0390(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F970 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c02f0(...);

struct FFrame_0079F970 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079F970 {
    void Sub_0079F970(FFrame_0079F970& Stack, unsigned int* Result);
    unsigned int Sub_8c02f0(unsigned long v);
};
void Target_0079F970::Sub_0079F970(FFrame_0079F970& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_8c02f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079F9D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c0320(...);

struct FFrame_0079F9D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079F9D0 {
    void Sub_0079F9D0(FFrame_0079F9D0& Stack, unsigned int* Result);
    unsigned int Sub_8c0320(unsigned long v);
};
void Target_0079F9D0::Sub_0079F9D0(FFrame_0079F9D0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_8c0320(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0079FA30 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079FA60 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x0079FAE0 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0078A320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0078A320 {
    void Sub_0078A320(FFrame_0078A320& Stack, unsigned int* Result);
    unsigned int Sub_8c7d40_(unsigned int a, unsigned int b);
};
void Target_0078A320::Sub_0078A320(FFrame_0078A320& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 1;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_8c7d40_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0079FB60 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c1400(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079FB60 {
    FVec3* Sub_0079FB60(FFrame& Stack, FVec3* Result);
    FVec3* Sub_8c1400(FVec3* tmp);
};
FVec3* Target_0079FB60::Sub_0079FB60(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_8c1400(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0079FBB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0079FBB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0079FBB0 { void Sub_0079FBB0(FFrame_0079FBB0& Stack, unsigned int* Result); };
void Target_0079FBB0::Sub_0079FBB0(FFrame_0079FBB0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x144 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A0480 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c1390(...);

struct FFrame_007A0480 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A0480 {
    void Sub_007A0480(FFrame_007A0480& Stack, unsigned int* Result);
    unsigned int Sub_8c1390(unsigned long v);
};
void Target_007A0480::Sub_007A0480(FFrame_007A0480& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_8c1390(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A0570 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_008C7D80(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_008C7D80(float); };
void __fastcall Sub_007A0570(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_008C7D80(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007A05D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A05D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A05D0 {
    INT Impl_007A05D0();
    void Sub_007A05D0(FFrame_007A05D0& Stack, void* Result);
};

void Target_007A05D0::Sub_007A05D0(FFrame_007A05D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007A05D0::Impl_007A05D0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A0600 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8c81e0(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A0600 {
    FVec3* Sub_007A0600(FFrame& Stack, FVec3* Result);
    FVec3* Sub_8c81e0(FVec3* tmp);
};
FVec3* Target_007A0600::Sub_007A0600(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_8c81e0(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3eb60(...);
extern int __cdecl Sub_00d33860(...);
int __cdecl Sub_007A0900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3e40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d3eb60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d33860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1cf0(...);
extern int __cdecl Sub_008c3070(...);
int __cdecl Sub_007A0930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaccec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c1cf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c3070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a95b0(...);
extern int __cdecl Sub_0089cc60(...);
int __cdecl Sub_007A0960() {
    int dwValue = *reinterpret_cast<int*>(0x1aacc14);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_008a95b0("Engine");
    *reinterpret_cast<int*>(0x1aacc14) = dwResult;
    Sub_0089cc60();
    return *reinterpret_cast<int*>(0x1aacc14);
}

// ----------------------------------------------------------------------------
// Address: 0x007A0990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9900(...);
extern int __cdecl Sub_008ad670(...);
int __cdecl Sub_007A0990()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9900(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad670();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A09C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a99c0(...);
extern int __cdecl Sub_008ad6d0(...);
int __cdecl Sub_007A09C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a99c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A09F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9cb0(...);
extern int __cdecl Sub_008ad730(...);
int __cdecl Sub_007A09F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9cb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0A20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9d70(...);
extern int __cdecl Sub_008ad790(...);
int __cdecl Sub_007A0A20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9d70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9730(...);
extern int __cdecl Sub_008ad3d0(...);
int __cdecl Sub_007A0A50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad3d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8bf0(...);
extern int __cdecl Sub_0089cba0(...);
int __cdecl Sub_007A0A80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089cba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8d70(...);
extern int __cdecl Sub_008ace70(...);
int __cdecl Sub_007A0AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbe0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8d70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ace70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9070(...);
extern int __cdecl Sub_008ad030(...);
int __cdecl Sub_007A0AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbf0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9070(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8fb0(...);
extern int __cdecl Sub_008acfd0(...);
int __cdecl Sub_007A0B10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8fb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008acfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9130(...);
extern int __cdecl Sub_008ad090(...);
int __cdecl Sub_007A0B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbf4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8cb0(...);
extern int __cdecl Sub_008ace10(...);
int __cdecl Sub_007A0B70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8cb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ace10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8ef0(...);
extern int __cdecl Sub_008acf70(...);
int __cdecl Sub_007A0BA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbe8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8ef0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008acf70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0BD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8e30(...);
extern int __cdecl Sub_008acf10(...);
int __cdecl Sub_007A0BD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbe4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8e30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008acf10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a91f0(...);
extern int __cdecl Sub_0089cc00(...);
int __cdecl Sub_007A0C00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a91f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089cc00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a92b0(...);
extern int __cdecl Sub_008ad0f0(...);
int __cdecl Sub_007A0C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbfc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a92b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad0f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c0040(...);
extern int __cdecl Sub_008ad210(...);
int __cdecl Sub_007A0C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c0040(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008b7bf0(...);
extern int __cdecl Sub_008ad310(...);
int __cdecl Sub_007A0CE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008b7bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9370(...);
extern int __cdecl Sub_008ad150(...);
int __cdecl Sub_007A0D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a94f0(...);
extern int __cdecl Sub_008ad2b0(...);
int __cdecl Sub_007A0D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a94f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad2b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9430(...);
extern int __cdecl Sub_008ad1b0(...);
int __cdecl Sub_007A0D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9430(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad1b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a9670(...);
extern int __cdecl Sub_008ad370(...);
int __cdecl Sub_007A0DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacc18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a9670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008ad370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978660(...);
extern int __cdecl Sub_0096e440(...);
int __cdecl Sub_007A0DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978660(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096e440();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009788a0(...);
extern int __cdecl Sub_0097c100(...);
int __cdecl Sub_007A0E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009788a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978ba0(...);
extern int __cdecl Sub_0097c2c0(...);
int __cdecl Sub_007A0E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978ba0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c2c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978ae0(...);
extern int __cdecl Sub_0097c260(...);
int __cdecl Sub_007A0E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978ae0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c260();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978720(...);
extern int __cdecl Sub_0097c040(...);
int __cdecl Sub_007A0E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978720(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009787e0(...);
extern int __cdecl Sub_0097c0a0(...);
int __cdecl Sub_007A0EC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009787e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c0a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978a20(...);
extern int __cdecl Sub_0097c200(...);
int __cdecl Sub_007A0EF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978a20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978960(...);
extern int __cdecl Sub_0097c160(...);
int __cdecl Sub_007A0F20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978960(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978c60(...);
extern int __cdecl Sub_0096e4a0(...);
int __cdecl Sub_007A0F50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978c60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0096e4a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978d20(...);
extern int __cdecl Sub_0097c320(...);
int __cdecl Sub_007A0F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978d20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00978de0(...);
extern int __cdecl Sub_0097c3c0(...);
int __cdecl Sub_007A0FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00978de0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097c3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A0FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b6b0(...);
extern int __cdecl Sub_00d0c240(...);
int __cdecl Sub_007A0FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b6b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0c240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b770(...);
extern int __cdecl Sub_00d2e130(...);
int __cdecl Sub_007A1010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d2e130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d18f90(...);
extern int __cdecl Sub_00d0a0a0(...);
int __cdecl Sub_007A1040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d18f90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0a0a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d19050(...);
extern int __cdecl Sub_00d1be40(...);
int __cdecl Sub_007A1070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d19050(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d1be40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A10A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b060(...);
extern int __cdecl Sub_00d0b9e0(...);
int __cdecl Sub_007A10A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b060(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0b9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A10D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d0b6d0(...);
extern int __cdecl Sub_00d0b790(...);
int __cdecl Sub_007A10D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abef9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0b790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d1f970(...);
extern int __cdecl Sub_00d0dbb0(...);
int __cdecl Sub_007A1100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefa0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d1f970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0dbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d17240(...);
extern int __cdecl Sub_00d0dc10(...);
int __cdecl Sub_007A1130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d17240(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0dc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d0dcb0(...);
extern int __cdecl Sub_00d0dd70(...);
int __cdecl Sub_007A1160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefa8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d0dcb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0dd70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d1b480(...);
extern int __cdecl Sub_00d0ddd0(...);
int __cdecl Sub_007A1190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d1b480(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0ddd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A11C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d25b00(...);
extern int __cdecl Sub_00d268a0(...);
int __cdecl Sub_007A11C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d25b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d268a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A11F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2850(...);
extern int __cdecl Sub_009e43d0(...);
int __cdecl Sub_007A11F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2850(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e43d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b1f50(...);
extern int __cdecl Sub_009afe60(...);
int __cdecl Sub_007A1220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b1f50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009afe60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b1dd0(...);
extern int __cdecl Sub_009b6190(...);
int __cdecl Sub_007A1250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b1dd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b6190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2790(...);
extern int __cdecl Sub_009bd5f0(...);
int __cdecl Sub_007A1280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd5f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A12B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b1e90(...);
extern int __cdecl Sub_009bd2b0(...);
int __cdecl Sub_007A12B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b1e90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd2b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A12E0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9b2ae0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_007A12E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A12E0 {
    void Sub_007A12E0(FFrame_007A12E0& Stack, void* Result);
    unsigned int Sub_9b2ae0(unsigned int v);
};
void Target_007A12E0::Sub_007A12E0(FFrame_007A12E0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_9b2ae0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1350 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9b2910(...);

struct FFrame_007A1350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A1350 {
    void Sub_007A1350(FFrame_007A1350& Stack, unsigned int* Result);
    unsigned int Sub_9b2910(unsigned long v);
};
void Target_007A1350::Sub_007A1350(FFrame_007A1350& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_9b2910(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A13B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A13B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A13B0 {
    void Sub_007A13B0(FFrame_007A13B0& Stack, void* Result);
};

void Target_007A13B0::Sub_007A13B0(FFrame_007A13B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x1a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A13E0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9b2fc0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A13E0 { void Sub_9b2fc0(unsigned long); };
void __fastcall Sub_007A13E0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A13E0*>(self)->Sub_9b2fc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1430 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9b3030(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A1430 { void Sub_9b3030(unsigned long); };
void __fastcall Sub_007A1430(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A1430*>(self)->Sub_9b3030(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc8a0(...);
extern int __cdecl Sub_009b61f0(...);
int __cdecl Sub_007A1480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc8a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b61f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A14B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1770(...);
extern int __cdecl Sub_009e24b0(...);
int __cdecl Sub_007A14B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e24b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A14E0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9b0000(...);

struct FFrame_007A14E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A14E0 {
    void Sub_007A14E0(FFrame_007A14E0& Stack, unsigned int* Result);
    void Sub_9b0000(unsigned int v);
};
void Target_007A14E0::Sub_007A14E0(FFrame_007A14E0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_9b0000(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc5a0(...);
extern int __cdecl Sub_009e22f0(...);
int __cdecl Sub_007A1540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc5a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e22f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1570 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_96bd90(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A1570 { void Sub_96bd90(unsigned long); };
void __fastcall Sub_007A1570(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A1570*>(self)->Sub_96bd90(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00996950(...);
extern int __cdecl Sub_00972630(...);
int __cdecl Sub_007A1620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad4bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00996950(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00972630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e16b0(...);
extern int __cdecl Sub_009e4150(...);
int __cdecl Sub_007A1650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e16b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
int __cdecl Sub_007A1680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc660(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A16B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de460(...);
extern int __cdecl Sub_009e32f0(...);
int __cdecl Sub_007A16B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad914);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de460(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e32f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A16E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de820(...);
extern int __cdecl Sub_009e3350(...);
int __cdecl Sub_007A16E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd930(...);
extern int __cdecl Sub_00cc53d0(...);
int __cdecl Sub_007A1710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe318);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cdd930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00cc53d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de8e0(...);
extern int __cdecl Sub_009e33b0(...);
int __cdecl Sub_007A1740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de8e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e33b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de9a0(...);
extern int __cdecl Sub_009e3410(...);
int __cdecl Sub_007A1770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad930);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de9a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A17A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dea60(...);
extern int __cdecl Sub_009e3470(...);
int __cdecl Sub_007A17A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dea60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A17D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009deb20(...);
extern int __cdecl Sub_009e34d0(...);
int __cdecl Sub_007A17D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009deb20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e34d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009debe0(...);
extern int __cdecl Sub_009e3530(...);
int __cdecl Sub_007A1800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad93c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009debe0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009deca0(...);
extern int __cdecl Sub_009e3590(...);
int __cdecl Sub_007A1830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad940);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009deca0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1fb0(...);
extern int __cdecl Sub_009e4370(...);
int __cdecl Sub_007A1860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1fb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ded60(...);
extern int __cdecl Sub_009e35f0(...);
int __cdecl Sub_007A1890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad944);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ded60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e35f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A18C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009defb0(...);
extern int __cdecl Sub_009e3650(...);
int __cdecl Sub_007A18C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad950);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009defb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A18F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df070(...);
extern int __cdecl Sub_009e36b0(...);
int __cdecl Sub_007A18F0() {
    int dwValue = *reinterpret_cast<int*>(0x1aad954);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_009df070("Engine");
    *reinterpret_cast<int*>(0x1aad954) = dwResult;
    Sub_009e36b0();
    return *reinterpret_cast<int*>(0x1aad954);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df1f0(...);
extern int __cdecl Sub_009e3710(...);
int __cdecl Sub_007A1920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad95c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df1f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3710();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df2b0(...);
extern int __cdecl Sub_009e3770(...);
int __cdecl Sub_007A1950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad960);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df2b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df4f0(...);
extern int __cdecl Sub_009e3890(...);
int __cdecl Sub_007A1980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad96c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df4f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A19B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df370(...);
extern int __cdecl Sub_009e37d0(...);
int __cdecl Sub_007A19B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad964);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e37d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A19E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1d70(...);
extern int __cdecl Sub_009e41f0(...);
int __cdecl Sub_007A19E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1d70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e41f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df430(...);
extern int __cdecl Sub_009e3830(...);
int __cdecl Sub_007A1A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad968);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df430(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e2510(...);
extern int __cdecl Sub_009e4310(...);
int __cdecl Sub_007A1A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e2510(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df5b0(...);
extern int __cdecl Sub_009e38f0(...);
int __cdecl Sub_007A1A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad970);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df5b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e38f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df670(...);
extern int __cdecl Sub_009e3950(...);
int __cdecl Sub_007A1B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de520(...);
extern int __cdecl Sub_009e50d0(...);
int __cdecl Sub_007A1B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de520(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e50d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de5e0(...);
extern int __cdecl Sub_009eaf80(...);
int __cdecl Sub_007A1B60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de5e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eaf80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de6a0(...);
extern int __cdecl Sub_009eafe0(...);
int __cdecl Sub_007A1B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de6a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eafe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de760(...);
extern int __cdecl Sub_009e5130(...);
int __cdecl Sub_007A1BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009deee0(...);
extern int __cdecl Sub_009e51f0(...);
int __cdecl Sub_007A1C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad94c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009deee0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e51f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df130(...);
extern int __cdecl Sub_009e5250(...);
int __cdecl Sub_007A1C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad958);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1D60 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_85abc0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A1D60 { void Sub_85abc0(unsigned long); };
void __fastcall Sub_007A1D60(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A1D60*>(self)->Sub_85abc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A1DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00861630(...);
extern int __cdecl Sub_00835390(...);
int __cdecl Sub_007A1DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00861630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00835390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df7f0(...);
extern int __cdecl Sub_009e52b0(...);
int __cdecl Sub_007A1DE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad97c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df7f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e52b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df730(...);
extern int __cdecl Sub_009eb080(...);
int __cdecl Sub_007A1E10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df730(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eb080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfd30(...);
extern int __cdecl Sub_009eb120(...);
int __cdecl Sub_007A1E40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad998);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dfd30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eb120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df8b0(...);
extern int __cdecl Sub_009e5310(...);
int __cdecl Sub_007A1E70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad980);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df8b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e00f0(...);
extern int __cdecl Sub_009e5430(...);
int __cdecl Sub_007A1EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e00f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0270(...);
extern int __cdecl Sub_009e5490(...);
int __cdecl Sub_007A1ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0270(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e06f0(...);
extern int __cdecl Sub_009e55f0(...);
int __cdecl Sub_007A1F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e06f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e55f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e07b0(...);
extern int __cdecl Sub_009e5650(...);
int __cdecl Sub_007A1F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e07b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0ff0(...);
extern int __cdecl Sub_009e5910(...);
int __cdecl Sub_007A1F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0ff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A1FF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df970(...);
extern int __cdecl Sub_009e39b0(...);
int __cdecl Sub_007A1FF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad984);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009df970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e39b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfa30(...);
extern int __cdecl Sub_009e3a10(...);
int __cdecl Sub_007A2020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad988);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dfa30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3a10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfaf0(...);
extern int __cdecl Sub_009e3a70(...);
int __cdecl Sub_007A2050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad98c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dfaf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3a70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfeb0(...);
extern int __cdecl Sub_009e3b30(...);
int __cdecl Sub_007A2080()
{
    int eax = *reinterpret_cast<int*>(0x1aad9a0);
    if (eax == 0)
    {
        eax = Sub_009dfeb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aad9a0) = eax;
        Sub_009e3b30();
        eax = *reinterpret_cast<int*>(0x1aad9a0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A20B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dff70(...);
extern int __cdecl Sub_009e3b90(...);
int __cdecl Sub_007A20B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dff70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A20E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfdf0(...);
extern int __cdecl Sub_009e3ad0(...);
int __cdecl Sub_007A20E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad99c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dfdf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3ad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0030(...);
extern int __cdecl Sub_009e3bf0(...);
int __cdecl Sub_007A2110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e2070(...);
extern int __cdecl Sub_009e4eb0(...);
int __cdecl Sub_007A2140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AADA68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e2070(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_009e4eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e01b0(...);
extern int __cdecl Sub_009e3c50(...);
int __cdecl Sub_007A2170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e01b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A21A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1ef0(...);
extern int __cdecl Sub_009e42b0(...);
int __cdecl Sub_007A21A0()
{
    int eax = *reinterpret_cast<int*>(0x1aada4c);
    if (eax == 0)
    {
        eax = Sub_009e1ef0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aada4c) = eax;
        Sub_009e42b0();
        eax = *reinterpret_cast<int*>(0x1aada4c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A21D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e03f0(...);
extern int __cdecl Sub_009e3cb0(...);
int __cdecl Sub_007A21D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e03f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e04b0(...);
extern int __cdecl Sub_009e3d10(...);
int __cdecl Sub_007A2200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e04b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0ab0(...);
extern int __cdecl Sub_009e3dd0(...);
int __cdecl Sub_007A2230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3dd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0b70(...);
extern int __cdecl Sub_009e3e30(...);
int __cdecl Sub_007A2260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0b70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3e30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0c30(...);
extern int __cdecl Sub_009e3e90(...);
int __cdecl Sub_007A2290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A22C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0db0(...);
extern int __cdecl Sub_009e3ef0(...);
int __cdecl Sub_007A22C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0db0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3ef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A22F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0e70(...);
extern int __cdecl Sub_009e3f50(...);
int __cdecl Sub_007A22F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAD9F4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0e70(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_009e3f50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0570(...);
extern int __cdecl Sub_009e3d70(...);
int __cdecl Sub_007A2320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3d70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfc70(...);
extern int __cdecl Sub_009e53d0(...);
int __cdecl Sub_007A2350() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aad994);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009dfc70(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_009e53d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e19b0(...);
extern int __cdecl Sub_009e5bb0(...);
int __cdecl Sub_007A2380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e19b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A23B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1470(...);
extern int __cdecl Sub_009e59d0(...);
int __cdecl Sub_007A23B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1470(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e59d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A23E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1cb0(...);
extern int __cdecl Sub_009e5d30(...);
int __cdecl Sub_007A23E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1cb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e18f0(...);
extern int __cdecl Sub_009e5b50(...);
int __cdecl Sub_007A2410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e18f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1bf0(...);
extern int __cdecl Sub_009e5cd0(...);
int __cdecl Sub_007A2440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01AADA3C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        *g_ptr = Sub_009e1bf0(reinterpret_cast<const wchar_t*>(0x01653C58));
        Sub_009e5cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1830(...);
extern int __cdecl Sub_009e5af0(...);
int __cdecl Sub_007A2470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1830(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A24A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dfbb0(...);
extern int __cdecl Sub_009e5370(...);
int __cdecl Sub_007A24A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad990);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dfbb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A24D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1b30(...);
extern int __cdecl Sub_009e5c70(...);
int __cdecl Sub_007A24D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1b30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e15f0(...);
extern int __cdecl Sub_009e5a90(...);
int __cdecl Sub_007A2500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e15f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0630(...);
extern int __cdecl Sub_009e5590(...);
int __cdecl Sub_007A2530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0870(...);
extern int __cdecl Sub_009e56f0(...);
int __cdecl Sub_007A2560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e56f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0930(...);
extern int __cdecl Sub_009e5750(...);
int __cdecl Sub_007A2590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A25C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e09f0(...);
extern int __cdecl Sub_009e57f0(...);
int __cdecl Sub_007A25C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e09f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e57f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A25F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0cf0(...);
extern int __cdecl Sub_009e5850(...);
int __cdecl Sub_007A25F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0cf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0f30(...);
extern int __cdecl Sub_009e58b0(...);
int __cdecl Sub_007A2620() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aad9f8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009e0f30(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_009e58b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1a70(...);
extern int __cdecl Sub_009e5c10(...);
int __cdecl Sub_007A2650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1a70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1530(...);
extern int __cdecl Sub_009e5a30(...);
int __cdecl Sub_007A2680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1530(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A26B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1e30(...);
extern int __cdecl Sub_009e4250(...);
int __cdecl Sub_007A26B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1e30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A26E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e10b0(...);
extern int __cdecl Sub_009e3fd0(...);
int __cdecl Sub_007A26E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e10b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0330(...);
extern int __cdecl Sub_009e54f0(...);
int __cdecl Sub_007A2710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad9b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e0330(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e54f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1170(...);
extern int __cdecl Sub_009e4030(...);
int __cdecl Sub_007A2740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e1230(...);
extern int __cdecl Sub_009e4090(...);
int __cdecl Sub_007A2770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e1230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A27A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e12f0(...);
extern int __cdecl Sub_009e40f0(...);
int __cdecl Sub_007A27A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aada0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009e12f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e40f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A27D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc720(...);
extern int __cdecl Sub_009e23f0(...);
int __cdecl Sub_007A27D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc720(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e23f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc960(...);
extern int __cdecl Sub_009e2630(...);
int __cdecl Sub_007A2800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc960(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dca20(...);
extern int __cdecl Sub_009e2690(...);
int __cdecl Sub_007A2830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dca20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcae0(...);
extern int __cdecl Sub_009e26f0(...);
int __cdecl Sub_007A2860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad88c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcae0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e26f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcba0(...);
extern int __cdecl Sub_009e2750(...);
int __cdecl Sub_007A2890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcba0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A28C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcc60(...);
extern int __cdecl Sub_009e27b0(...);
int __cdecl Sub_007A28C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcc60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e27b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A28F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcd20(...);
extern int __cdecl Sub_009e2810(...);
int __cdecl Sub_007A28F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcd20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcde0(...);
extern int __cdecl Sub_009e2870(...);
int __cdecl Sub_007A2920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcde0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd1a0(...);
extern int __cdecl Sub_009e29f0(...);
int __cdecl Sub_007A2950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd1a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e29f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd620(...);
extern int __cdecl Sub_009e2bd0(...);
int __cdecl Sub_007A2980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd620(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2bd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A29B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd3e0(...);
extern int __cdecl Sub_009e2ab0(...);
int __cdecl Sub_007A29B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd3e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A29E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd020(...);
extern int __cdecl Sub_009e2930(...);
int __cdecl Sub_007A29E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd020(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd0e0(...);
extern int __cdecl Sub_009e2990(...);
int __cdecl Sub_007A2A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd0e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd560(...);
extern int __cdecl Sub_009e2b70(...);
int __cdecl Sub_007A2A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd560(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2b70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcea0(...);
extern int __cdecl Sub_009e28d0(...);
int __cdecl Sub_007A2A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcea0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e28d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd6e0(...);
extern int __cdecl Sub_009e2c30(...);
int __cdecl Sub_007A2AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd6e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2c30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd7a0(...);
extern int __cdecl Sub_009e2c90(...);
int __cdecl Sub_007A2AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd7a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2c90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd260(...);
extern int __cdecl Sub_009e2a50(...);
int __cdecl Sub_007A2B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd260(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2a50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dcf60(...);
extern int __cdecl Sub_009e4fd0(...);
int __cdecl Sub_007A2B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dcf60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e4fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd320(...);
extern int __cdecl Sub_009e5070(...);
int __cdecl Sub_007A2B60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd320(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e5070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd4a0(...);
extern int __cdecl Sub_009e2b10(...);
int __cdecl Sub_007A2B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd4a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2b10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
int __cdecl Sub_007A2BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd860(...);
extern int __cdecl Sub_009e2cf0(...);
int __cdecl Sub_007A2BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd860(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2cf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd920(...);
extern int __cdecl Sub_009e2d50(...);
int __cdecl Sub_007A2C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd920(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dd9e0(...);
extern int __cdecl Sub_009e2db0(...);
int __cdecl Sub_007A2C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dd9e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2db0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddaa0(...);
extern int __cdecl Sub_009e2e10(...);
int __cdecl Sub_007A2C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddaa0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddb60(...);
extern int __cdecl Sub_009e2e70(...);
int __cdecl Sub_007A2CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddb60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2e70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddc20(...);
extern int __cdecl Sub_009e2ed0(...);
int __cdecl Sub_007A2CE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddc20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2ed0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddce0(...);
extern int __cdecl Sub_009e2f30(...);
int __cdecl Sub_007A2D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddce0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddda0(...);
extern int __cdecl Sub_009e2f90(...);
int __cdecl Sub_007A2D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddda0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2f90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dde60(...);
extern int __cdecl Sub_009e2ff0(...);
int __cdecl Sub_007A2D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009dde60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e2ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddfe0(...);
extern int __cdecl Sub_009e30b0(...);
int __cdecl Sub_007A2DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad8fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ddfe0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e30b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de0a0(...);
extern int __cdecl Sub_009e3110(...);
int __cdecl Sub_007A2DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad900);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de0a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de160(...);
extern int __cdecl Sub_009e3170(...);
int __cdecl Sub_007A2E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3170();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de3a0(...);
extern int __cdecl Sub_009e3290(...);
int __cdecl Sub_007A2E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad910);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de3a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2010(...);
extern int __cdecl Sub_009b6290(...);
int __cdecl Sub_007A2E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2010(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009b6290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085d3b0(...);
extern int __cdecl Sub_008353f0(...);
int __cdecl Sub_007A2E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0085d3b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008353f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b20d0(...);
extern int __cdecl Sub_009bd310(...);
int __cdecl Sub_007A2EC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad848);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b20d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf500(...);
extern int __cdecl Sub_009e25d0(...);
int __cdecl Sub_007A2EF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad84c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009bf500(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e25d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2190(...);
extern int __cdecl Sub_009bd370(...);
int __cdecl Sub_007A2F20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2190(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2490(...);
extern int __cdecl Sub_009bf980(...);
int __cdecl Sub_007A2F50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad870);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2250(...);
extern int __cdecl Sub_009bd3d0(...);
int __cdecl Sub_007A2F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2250(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd3d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2550(...);
extern int __cdecl Sub_009bf9e0(...);
int __cdecl Sub_007A2FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2550(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A2FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2310(...);
extern int __cdecl Sub_009bd430(...);
int __cdecl Sub_007A2FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2310(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b23d0(...);
extern int __cdecl Sub_009bd490(...);
int __cdecl Sub_007A3010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b23d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b26d0(...);
extern int __cdecl Sub_009bfb40(...);
int __cdecl Sub_007A3040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad880);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b26d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bfb40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf5c0(...);
extern int __cdecl Sub_009bf680(...);
int __cdecl Sub_007A3070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad854);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009bf5c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A30A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf6e0(...);
extern int __cdecl Sub_009bf7a0(...);
int __cdecl Sub_007A30A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009bf6e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf7a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A30D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009c4ae0(...);
extern int __cdecl Sub_009bf800(...);
int __cdecl Sub_007A30D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009c4ae0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf800();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf860(...);
extern int __cdecl Sub_009bf920(...);
int __cdecl Sub_007A3130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad86c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009bf860(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bf920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bfa80(...);
extern int __cdecl Sub_009bd530(...);
int __cdecl Sub_007A3160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009bfa80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2610(...);
extern int __cdecl Sub_009bd590(...);
int __cdecl Sub_007A3190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009b2610(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009bd590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A31C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5fa20(...);
extern int __cdecl Sub_00b489a0(...);
int __cdecl Sub_007A31C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5fa20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b489a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3270 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b6dc30(...);

struct FFrame_007A3270 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A3270 {
    void Sub_007A3270(FFrame_007A3270& Stack, unsigned int* Result);
    unsigned int Sub_b6dc30(unsigned long v);
};
void Target_007A3270::Sub_007A3270(FFrame_007A3270& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b6dc30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A32D0 | Size: 114 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_007A32D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A32D0 {
    void Sub_007A32D0(FFrame_007A32D0& Stack, unsigned int* Result);
    unsigned int Sub_b4da10_(unsigned int a, unsigned int b);
};
void Target_007A32D0::Sub_007A32D0(FFrame_007A32D0& Stack, unsigned int* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b4da10_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3350 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b5bcf0(...);

struct FFrame_007A3350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A3350 {
    void Sub_007A3350(FFrame_007A3350& Stack, unsigned int* Result);
    unsigned int Sub_b5bcf0(unsigned long v);
};
void Target_007A3350::Sub_007A3350(FFrame_007A3350& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b5bcf0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A33B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b4b650(...);

struct FFrame_007A33B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A33B0 {
    void Sub_007A33B0(FFrame_007A33B0& Stack, unsigned int* Result);
    unsigned int Sub_b4b650(unsigned long v);
};
void Target_007A33B0::Sub_007A33B0(FFrame_007A33B0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b4b650(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b69230(...);
extern int __cdecl Sub_00b63650(...);
int __cdecl Sub_007A3410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b69230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b63650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b32b10(...);
extern int __cdecl Sub_00b1c720(...);
int __cdecl Sub_007A3440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae570);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b32b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b1c720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3470 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b19620(...);

extern unsigned int g_Dword_19dffd4;
struct FFrame_007A3470 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A3470 {
    void Sub_007A3470(FFrame_007A3470& Stack, void* Result);
    void Sub_b19620(unsigned int v);
};
void Target_007A3470::Sub_007A3470(FFrame_007A3470& Stack, void* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_b19620(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A34D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b36550(...);
extern int __cdecl Sub_00b33d40(...);
int __cdecl Sub_007A34D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae56c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b36550(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b40d20(...);
extern int __cdecl Sub_00b33ca0(...);
int __cdecl Sub_007A3500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae560);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b40d20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33ca0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3590 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00B19260(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00B19260(float); };
void __fastcall Sub_007A3590(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00B19260(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3670 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00B192A0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00B192A0(float); };
void __fastcall Sub_007A3670(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00B192A0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007A36D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b43eb0(...);
extern int __cdecl Sub_00b43f70(...);
int __cdecl Sub_007A36D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae564);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b43eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b43f70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098bb70(...);
extern int __cdecl Sub_00992960(...);
int __cdecl Sub_007A3700()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad46c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0098bb70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00992960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3730 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00B1C7A0(...);
void __stdcall Sub_007A3730(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00B1C7A0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A3760 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00b22440(...);
void __fastcall Sub_007A3760(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00b22440(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A37B0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_b22520(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_007A37B0(void* self, void* _edx, unsigned char* Stack, unsigned int* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_b22520(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3800 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00B44010(...);
void __stdcall Sub_007A3800(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00B44010();
}

// ----------------------------------------------------------------------------
// Address: 0x007A3830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b40de0(...);
extern int __cdecl Sub_00b33da0(...);
int __cdecl Sub_007A3830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae574);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b40de0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5fae0(...);
extern int __cdecl Sub_00b65f20(...);
int __cdecl Sub_007A3980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01aae9cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5fae0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00b65f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A39B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5da50(...);
extern int __cdecl Sub_00b48a00(...);
int __cdecl Sub_007A39B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5da50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b48a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A39E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4b3f0(...);
extern int __cdecl Sub_00b494b0(...);
int __cdecl Sub_007A39E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4b3f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b494b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4b4b0(...);
extern int __cdecl Sub_00b4d790(...);
int __cdecl Sub_007A3A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4b4b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b4d790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4c460(...);
extern int __cdecl Sub_00b49fd0(...);
int __cdecl Sub_007A3A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4c460(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b49fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b4c3a0(...);
extern int __cdecl Sub_00b49f60(...);
int __cdecl Sub_007A3A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b4c3a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b49f60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e570(...);
extern int __cdecl Sub_00b636f0(...);
int __cdecl Sub_007A3AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b636f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e630(...);
extern int __cdecl Sub_00b692f0(...);
int __cdecl Sub_007A3AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b692f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e6f0(...);
extern int __cdecl Sub_00b6d790(...);
int __cdecl Sub_007A3B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e7b0(...);
extern int __cdecl Sub_00b76830(...);
int __cdecl Sub_007A3B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e7b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b76830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f4e0(...);
extern int __cdecl Sub_00b6c490(...);
int __cdecl Sub_007A3B60() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aae988);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b5f4e0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00b6c490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b6c670(...);
extern int __cdecl Sub_00b74740(...);
int __cdecl Sub_007A3B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae994);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b6c670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b74740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b6c4f0(...);
extern int __cdecl Sub_00b74680(...);
int __cdecl Sub_007A3BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae98c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b6c4f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b74680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b6c5b0(...);
extern int __cdecl Sub_00b746e0(...);
int __cdecl Sub_007A3BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae990);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b6c5b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b746e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f720(...);
extern int __cdecl Sub_00b74fa0(...);
int __cdecl Sub_007A3C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f720(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b74fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f660(...);
extern int __cdecl Sub_00b78e20(...);
int __cdecl Sub_007A3C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f660(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b78e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3C80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00798DD0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00798DD0 {
    INT Impl_00798DD0();
    void Sub_00798DD0(FFrame_00798DD0& Stack, void* Result);
};

void Target_00798DD0::Sub_00798DD0(FFrame_00798DD0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_00798DD0::Impl_00798DD0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A3D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f7e0(...);
extern int __cdecl Sub_00b6c7f0(...);
int __cdecl Sub_007A3D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f7e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6c7f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b6c330(...);
extern int __cdecl Sub_00b6c3f0(...);
int __cdecl Sub_007A3D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae984);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b6c330(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6c3f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e870(...);
extern int __cdecl Sub_00b69350(...);
int __cdecl Sub_007A3D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b69350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3DA0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b4b9a0(...);

struct FFrame_007A3DA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A3DA0 {
    void Sub_007A3DA0(FFrame_007A3DA0& Stack, unsigned int* Result);
    unsigned int Sub_b4b9a0(unsigned int a0, unsigned int a1);
};
void Target_007A3DA0::Sub_007A3DA0(FFrame_007A3DA0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b4b9a0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3E80 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A3E80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007A3E80 { int x; int y; };
struct Target_007A3E80 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99();
    virtual unsigned int vf(int x, int y);
    void Sub_007A3E80(FFrame_007A3E80& Stack, unsigned int* Result);
};
void Target_007A3E80::Sub_007A3E80(FFrame_007A3E80& Stack, unsigned int* Result) {
    Pair_007A3E80 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x007A3EF0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b487e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A3EF0 { void Sub_b487e0(unsigned long); };
void __fastcall Sub_007A3EF0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A3EF0*>(self)->Sub_b487e0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x007A3F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b76950(...);
extern int __cdecl Sub_00b6d890(...);
int __cdecl Sub_007A3F40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b76950(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5eb70(...);
extern int __cdecl Sub_00b6d9b0(...);
int __cdecl Sub_007A3F70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae944);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5eb70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d9b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A3FA0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b4b860(...);

struct FFrame_007A3FA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A3FA0 {
    void Sub_007A3FA0(FFrame_007A3FA0& Stack, unsigned int* Result);
    unsigned int Sub_b4b860(unsigned int a0, unsigned int a1);
};
void Target_007A3FA0::Sub_007A3FA0(FFrame_007A3FA0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b4b860(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b76890(...);
extern int __cdecl Sub_00b6d830(...);
int __cdecl Sub_007A4080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae930);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b76890(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A40B0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A40B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007A40B0 { int x; int y; };
struct Target_007A40B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101();

    virtual void vf(int x, int y);
    void Sub_007A40B0(FFrame_007A40B0& Stack, void* Result);
};
void Target_007A40B0::Sub_007A40B0(FFrame_007A40B0& Stack, void* Result) {
    Pair_007A40B0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b7a3e0(...);
extern int __cdecl Sub_00b7a4a0(...);
int __cdecl Sub_007A4190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b7a3e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b7a4a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A41C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e9f0(...);
extern int __cdecl Sub_00b6d950(...);
int __cdecl Sub_007A41C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae93c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e9f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A41F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f170(...);
extern int __cdecl Sub_00b6dbd0(...);
int __cdecl Sub_007A41F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae970);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6dbd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5ec30(...);
extern int __cdecl Sub_00b6da10(...);
int __cdecl Sub_007A4220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae948);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5ec30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6da10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A42B0 | Size: 122 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_007A42B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007A42B0 { int x; int y; };
struct Target_007A42B0 {
    unsigned int Sub_007A42B0(FFrame_007A42B0& Stack, void* Result);
    unsigned int Sub_b78b00_(unsigned int a, int px, int py);
};
unsigned int Target_007A42B0::Sub_007A42B0(FFrame_007A42B0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    Pair_007A42B0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_b78b00_(a, p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f5a0(...);
extern int __cdecl Sub_00b78a60(...);
int __cdecl Sub_007A4330()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae99c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f5a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b78a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4360 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b754c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A4360 { void Sub_b754c0(unsigned long); };
void __fastcall Sub_007A4360(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A4360*>(self)->Sub_b754c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A43B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f8a0(...);
extern int __cdecl Sub_00b78f20(...);
int __cdecl Sub_007A43B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f8a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b78f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A43E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e930(...);
extern int __cdecl Sub_00b6d8f0(...);
int __cdecl Sub_007A43E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5e930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6d8f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4410 | Size: 122 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_007A4410 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007A4410 { int x; int y; };
struct Target_007A4410 {
    unsigned int Sub_007A4410(FFrame_007A4410& Stack, void* Result);
    unsigned int Sub_b78860_(unsigned int a, int px, int py);
};
unsigned int Target_007A4410::Sub_007A4410(FFrame_007A4410& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    Pair_007A4410 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_b78860_(a, p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f360(...);
extern int __cdecl Sub_00b787c0(...);
int __cdecl Sub_007A4490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae97c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f360(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b787c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A44C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5ecf0(...);
extern int __cdecl Sub_00b6da70(...);
int __cdecl Sub_007A44C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae950);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5ecf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6da70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4780 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b54b80(...);

struct FFrame_007A4780 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A4780 {
    void Sub_007A4780(FFrame_007A4780& Stack, unsigned int* Result);
    unsigned int Sub_b54b80(unsigned int a0, unsigned int a1);
};
void Target_007A4780::Sub_007A4780(FFrame_007A4780& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b54b80(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x007A47E0 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b54c10(...);

struct FFrame_007A47E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007A47E0 { int x; int y; };
struct Target_007A47E0 {
    void Sub_007A47E0(FFrame_007A47E0& Stack, unsigned int* Result);
    unsigned int Sub_b54c10(int x, int y, bool c);
};
void Target_007A47E0::Sub_007A47E0(FFrame_007A47E0& Stack, unsigned int* Result) {
    Pair_007A47E0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    bool c = false;
    Stack.Step(Stack.Object, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b54c10(p.x, p.y, c);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b76ad0(...);
extern int __cdecl Sub_00b76b90(...);
int __cdecl Sub_007A4860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae954);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b76ad0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b76b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A48F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5eab0(...);
extern int __cdecl Sub_00b76a10(...);
int __cdecl Sub_007A48F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae940);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5eab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b76a10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A4A90 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A4A90 {
    void Sub_007A4A90(FFrame_007A4A90& Stack, void* Result);
};

void Target_007A4A90::Sub_007A4A90(FFrame_007A4A90& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x184 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b7ec80(...);
extern int __cdecl Sub_00b69410(...);
int __cdecl Sub_007A4C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae968);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b7ec80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b69410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5edb0(...);
extern int __cdecl Sub_00b693b0(...);
int __cdecl Sub_007A4C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae958);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5edb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b693b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4C90 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b49810(...);

struct FFrame_007A4C90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A4C90 {
    void Sub_007A4C90(FFrame_007A4C90& Stack, unsigned int* Result);
    unsigned int Sub_b49810(unsigned long v);
};
void Target_007A4C90::Sub_007A4C90(FFrame_007A4C90& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b49810(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A4D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f420(...);
extern int __cdecl Sub_00b789c0(...);
int __cdecl Sub_007A4D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae980);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f420(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b789c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5ee70(...);
extern int __cdecl Sub_00b6dad0(...);
int __cdecl Sub_007A4D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae95c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5ee70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b6dad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f960(...);
extern int __cdecl Sub_00b78f80(...);
int __cdecl Sub_007A4DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae9b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f960(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b78f80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5ef30(...);
extern int __cdecl Sub_00b76c30(...);
int __cdecl Sub_007A4DE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae960);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5ef30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b76c30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5f0b0(...);
extern int __cdecl Sub_00b69470(...);
int __cdecl Sub_007A4E10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae96c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b5f0b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b69470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A4E40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A4E40 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A4E40 {
    BYTE Impl_007A4E40();
    void Sub_007A4E40(FFrame_007A4E40& Stack, void* Result);
};

void Target_007A4E40::Sub_007A4E40(FFrame_007A4E40& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(BYTE*)Result = Impl_007A4E40();
}

// ----------------------------------------------------------------------------
// Address: 0x007A4FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c74760(...);
extern int __cdecl Sub_00c76f20(...);
int __cdecl Sub_007A4FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c74760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c76f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A5010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24a40(...);
extern int __cdecl Sub_00c00dc0(...);
int __cdecl Sub_007A5010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd668);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24a40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c00dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A5040 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A5040 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A5040 { void Sub_007A5040(FFrame_007A5040& Stack, unsigned char* Result); };
void Target_007A5040::Sub_007A5040(FFrame_007A5040& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x148 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A51B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c6d470(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A51B0 { void Sub_c6d470(unsigned long); };
void __fastcall Sub_007A51B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A51B0*>(self)->Sub_c6d470(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5200 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c69b20(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_007A5200 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A5200 {
    void Sub_007A5200(FFrame_007A5200& Stack, void* Result);
    void Sub_c69b20(unsigned int v);
};
void Target_007A5200::Sub_007A5200(FFrame_007A5200& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_c69b20(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5380 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A05D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A05D0 {
    INT Impl_007A05D0();
    void Sub_007A05D0(FFrame_007A05D0& Stack, void* Result);
};

void Target_007A05D0::Sub_007A05D0(FFrame_007A05D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007A05D0::Impl_007A05D0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A5410 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A05D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A05D0 {
    INT Impl_007A05D0();
    void Sub_007A05D0(FFrame_007A05D0& Stack, void* Result);
};

void Target_007A05D0::Sub_007A05D0(FFrame_007A05D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007A05D0::Impl_007A05D0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A55A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A55A0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A55A0 {
    void Sub_007A55A0(FFrame_007A55A0& Stack, void* Result);
};

void Target_007A55A0::Sub_007A55A0(FFrame_007A55A0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x2d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5BB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A5BB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A5BB0 { void Sub_007A5BB0(FFrame_007A5BB0& Stack, float* Result); };
void Target_007A5BB0::Sub_007A5BB0(FFrame_007A5BB0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x308 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5BF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A5BF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A5BF0 { void Sub_007A5BF0(FFrame_007A5BF0& Stack, unsigned int* Result); };
void Target_007A5BF0::Sub_007A5BF0(FFrame_007A5BF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x30c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5C30 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c63ba0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A5C30 { void Sub_c63ba0(unsigned long); };
void __fastcall Sub_007A5C30(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A5C30*>(self)->Sub_c63ba0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5C80 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1052450(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007A5C80 { void Sub_1052450(unsigned long); };
void __fastcall Sub_007A5C80(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007A5C80*>(self)->Sub_1052450(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007A5CD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007A05D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007A05D0 {
    INT Impl_007A05D0();
    void Sub_007A05D0(FFrame_007A05D0& Stack, void* Result);
};

void Target_007A05D0::Sub_007A05D0(FFrame_007A05D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_007A05D0::Impl_007A05D0();
}

// ----------------------------------------------------------------------------
// Address: 0x007A5FF0 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c6a8b0(...);

struct Pair_007A5FF0 { int x; int y; };
struct FFrame_007A5FF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A5FF0 {
    unsigned int Sub_007A5FF0(FFrame_007A5FF0& Stack, void* Result);
    unsigned int Sub_c6a8b0(int px, int py, unsigned int b);
};
unsigned int Target_007A5FF0::Sub_007A5FF0(FFrame_007A5FF0& Stack, void* Result) {
    Pair_007A5FF0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_c6a8b0(p.x, p.y, b);
}

// ----------------------------------------------------------------------------
// Address: 0x007A6580 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c630c0(...);

struct FFrame_007A6580 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A6580 {
    unsigned int Sub_007A6580(FFrame_007A6580& Stack, void* Result);
    unsigned int Sub_c630c0(unsigned int a, unsigned int b);
};
unsigned int Target_007A6580::Sub_007A6580(FFrame_007A6580& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_c630c0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x007A6600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c6b6b0(...);
extern int __cdecl Sub_00c5df40(...);
int __cdecl Sub_007A6600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c6b6b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5df40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64b00(...);
extern int __cdecl Sub_00c5dfe0(...);
int __cdecl Sub_007A6630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c64b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5dfe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c74a60(...);
extern int __cdecl Sub_00c5c820(...);
int __cdecl Sub_007A6660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c74a60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5c820();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A66F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c748e0(...);
extern int __cdecl Sub_00c5c7c0(...);
int __cdecl Sub_007A66F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01abdd24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c748e0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00c5c7c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c749a0(...);
extern int __cdecl Sub_00c76fd0(...);
int __cdecl Sub_007A6720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c749a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c76fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64bc0(...);
extern int __cdecl Sub_00c5cb50(...);
int __cdecl Sub_007A6750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5cb50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64440(...);
extern int __cdecl Sub_00c6b2b0(...);
int __cdecl Sub_007A6780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c64440(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6b2b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A67B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75df0(...);
extern int __cdecl Sub_00c6e190(...);
int __cdecl Sub_007A67B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c75df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A67E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75eb0(...);
extern int __cdecl Sub_00c6e230(...);
int __cdecl Sub_007A67E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c75eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64500(...);
extern int __cdecl Sub_00c6b310(...);
int __cdecl Sub_007A6810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c64500(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6b310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76c20(...);
extern int __cdecl Sub_00c6e550(...);
int __cdecl Sub_007A6840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ABDE08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76c20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00c6e550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76ce0(...);
extern int __cdecl Sub_00c6e5f0(...);
int __cdecl Sub_007A6870()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76ce0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e5f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A68A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76da0(...);
extern int __cdecl Sub_00c6e650(...);
int __cdecl Sub_007A68A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76da0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A68D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c3de00(...);
extern int __cdecl Sub_00c387d0(...);
int __cdecl Sub_007A68D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c3de00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c387d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c59650(...);
extern int __cdecl Sub_00c47e40(...);
int __cdecl Sub_007A6900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c59650(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c47e40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c59710(...);
extern int __cdecl Sub_00c48210(...);
int __cdecl Sub_007A6930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c59710(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c48210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c597d0(...);
extern int __cdecl Sub_00c482b0(...);
int __cdecl Sub_007A6960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c597d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c482b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c59890(...);
extern int __cdecl Sub_00c48a30(...);
int __cdecl Sub_007A6990()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbe0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c59890(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c48a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A69C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c59950(...);
extern int __cdecl Sub_00c5ac40(...);
int __cdecl Sub_007A69C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbe4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c59950(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5ac40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A69F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c08260(...);
extern int __cdecl Sub_00c00b50(...);
int __cdecl Sub_007A69F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd630);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c08260(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c00b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6A20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24440(...);
extern int __cdecl Sub_00c11770(...);
int __cdecl Sub_007A6A20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd634);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24440(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c11770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c08490(...);
extern int __cdecl Sub_00c00bb0(...);
int __cdecl Sub_007A6A50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd638);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c08490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c00bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24500(...);
extern int __cdecl Sub_00c11810(...);
int __cdecl Sub_007A6A80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd63c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24500(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c11810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c245c0(...);
extern int __cdecl Sub_00c270f0(...);
int __cdecl Sub_007A6AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd640);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c245c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c270f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c08580(...);
extern int __cdecl Sub_00c00c10(...);
int __cdecl Sub_007A6AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd644);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c08580(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c00c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24680(...);
extern int __cdecl Sub_00c13d50(...);
int __cdecl Sub_007A6B10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd648);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24680(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c13d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24740(...);
extern int __cdecl Sub_00c27190(...);
int __cdecl Sub_007A6B40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd64c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c27190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c08710(...);
extern int __cdecl Sub_00c13df0(...);
int __cdecl Sub_007A6B70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd650);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c08710(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c13df0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24980(...);
extern int __cdecl Sub_00c14c20(...);
int __cdecl Sub_007A6BA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd65c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24980(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c14c20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6BD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24800(...);
extern int __cdecl Sub_00c13fa0(...);
int __cdecl Sub_007A6BD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd654);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c13fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76860(...);
extern int __cdecl Sub_00c60c50(...);
int __cdecl Sub_007A6C00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddf4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76860(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c60c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c248c0(...);
extern int __cdecl Sub_00c143c0(...);
int __cdecl Sub_007A6C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd658);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c248c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c143c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c08f40(...);
extern int __cdecl Sub_00c00d60(...);
int __cdecl Sub_007A6C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd660);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c08f40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c00d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c2d9b0(...);
extern int __cdecl Sub_00c14c80(...);
int __cdecl Sub_007A6C90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd664);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c2d9b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c14c80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c2da70(...);
extern int __cdecl Sub_00c324d0(...);
int __cdecl Sub_007A6CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd67c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c2da70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c324d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c096f0(...);
extern int __cdecl Sub_00c14d20(...);
int __cdecl Sub_007A6CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd670);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c096f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c14d20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c097b0(...);
extern int __cdecl Sub_00c19050(...);
int __cdecl Sub_007A6D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd674);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c097b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c19050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24b00(...);
extern int __cdecl Sub_00c190b0(...);
int __cdecl Sub_007A6D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd678);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c24b00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c190b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0e350(...);
extern int __cdecl Sub_00c02990(...);
int __cdecl Sub_007A6D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c0e350(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c02990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c645c0(...);
extern int __cdecl Sub_00c6b370(...);
int __cdecl Sub_007A6DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c645c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6b370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76920(...);
extern int __cdecl Sub_00c6e3b0(...);
int __cdecl Sub_007A6DE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76920(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e3b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c769e0(...);
extern int __cdecl Sub_00c6e410(...);
int __cdecl Sub_007A6E10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddfc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c769e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6e410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64680(...);
extern int __cdecl Sub_00c6b3d0(...);
int __cdecl Sub_007A6E40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd50);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c64680(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b3d0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76aa0(...);
extern int __cdecl Sub_00c6e4b0(...);
int __cdecl Sub_007A6E70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde00);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c76aa0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e4b0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76b60(...);
extern int __cdecl Sub_00c78980(...);
int __cdecl Sub_007A6EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde04);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c76b60(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c78980();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c09940(...);
extern int __cdecl Sub_00c00e20(...);
int __cdecl Sub_007A6ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd680);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c09940(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c00e20();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24bc0(...);
extern int __cdecl Sub_00c14d80(...);
int __cdecl Sub_007A6F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd684);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c24bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c14d80();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24c80(...);
extern int __cdecl Sub_00c27230(...);
int __cdecl Sub_007A6F30() {
    int dwValue = *reinterpret_cast<int*>(0x1abd688);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00c24c80("Engine");
    *reinterpret_cast<int*>(0x1abd688) = dwResult;
    Sub_00c27230();
    return *reinterpret_cast<int*>(0x1abd688);
}

// ----------------------------------------------------------------------------
// Address: 0x007A6F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c251c0(...);
extern int __cdecl Sub_00c14f60(...);
int __cdecl Sub_007A6F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6ac);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c251c0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c14f60();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6F90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24d40(...);
extern int __cdecl Sub_00c14de0(...);
int __cdecl Sub_007A6F90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd68c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c24d40(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c14de0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6FC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c09a30(...);
extern int __cdecl Sub_00c14e40(...);
int __cdecl Sub_007A6FC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd690);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c09a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c14e40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A6FF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c09f50(...);
extern int __cdecl Sub_00c14ea0(...);
int __cdecl Sub_007A6FF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd694);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c09f50(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c14ea0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24e00(...);
extern int __cdecl Sub_00c14f00(...);
int __cdecl Sub_007A7020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd698);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c24e00(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c14f00();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24ec0(...);
extern int __cdecl Sub_00c272d0(...);
int __cdecl Sub_007A7050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd69c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c24ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c272d0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24f80(...);
extern int __cdecl Sub_00c2ac10(...);
int __cdecl Sub_007A7080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6a0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c24f80(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c2ac10();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A70B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25040(...);
extern int __cdecl Sub_00c27370(...);
int __cdecl Sub_007A70B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6a4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25040(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c27370();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A70E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25100(...);
extern int __cdecl Sub_00c2acb0(...);
int __cdecl Sub_007A70E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6a8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25100(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c2acb0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c1e8e0(...);
extern int __cdecl Sub_00c15600(...);
int __cdecl Sub_007A7110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6b0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c1e8e0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c15600();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75020(...);
extern int __cdecl Sub_00c5e170(...);
int __cdecl Sub_007A7140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd78);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75020(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c5e170();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0c0d0(...);
extern int __cdecl Sub_00c02570(...);
int __cdecl Sub_007A7170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c0c0d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c02570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A71A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25340(...);
extern int __cdecl Sub_00c16660(...);
int __cdecl Sub_007A71A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6bc);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25340(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16660();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A71D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25280(...);
extern int __cdecl Sub_00c164c0(...);
int __cdecl Sub_007A71D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c25280(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c164c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0c460(...);
extern int __cdecl Sub_00c025d0(...);
int __cdecl Sub_007A7200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ABD6C0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c0c460(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00c025d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25400(...);
extern int __cdecl Sub_00c16a20(...);
int __cdecl Sub_007A7230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6c4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25400(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16a20();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64740(...);
extern int __cdecl Sub_00c6b470(...);
int __cdecl Sub_007A7260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd54);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c64740(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b470();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64e30(...);
extern int __cdecl Sub_00c6dc10(...);
int __cdecl Sub_007A7290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        *g_ptr = Sub_00c64e30(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_00c6dc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A72C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0c520(...);
extern int __cdecl Sub_00c02630(...);
int __cdecl Sub_007A72C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6c8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c0c520(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c02630();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A72F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c2db30(...);
extern int __cdecl Sub_00c16ac0(...);
int __cdecl Sub_007A72F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6cc);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c2db30(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16ac0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c2dbf0(...);
extern int __cdecl Sub_00c32570(...);
int __cdecl Sub_007A7320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6d0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c2dbf0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c32570();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c7d8b0(...);
extern int __cdecl Sub_00c6b770(...);
int __cdecl Sub_007A7350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd80);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c7d8b0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b770();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64800(...);
extern int __cdecl Sub_00c6b4d0(...);
int __cdecl Sub_007A7380() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abdd58);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00c64800(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00c6b4d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A73B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75130(...);
extern int __cdecl Sub_00c6dcb0(...);
int __cdecl Sub_007A73B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c75130(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6dcb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A73E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c751f0(...);
extern int __cdecl Sub_00c77d60(...);
int __cdecl Sub_007A73E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd88);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c751f0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c77d60();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c755b0(...);
extern int __cdecl Sub_00c6de30(...);
int __cdecl Sub_007A7410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd9c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c755b0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6de30();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75670(...);
extern int __cdecl Sub_00c77ea0(...);
int __cdecl Sub_007A7440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdda0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75670(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c77ea0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c758b0(...);
extern int __cdecl Sub_00c6df70(...);
int __cdecl Sub_007A7470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddac);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c758b0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6df70();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A74A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c648c0(...);
extern int __cdecl Sub_00c6b530(...);
int __cdecl Sub_007A74A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd5c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c648c0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b530();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A74D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c752b0(...);
extern int __cdecl Sub_00c6dd10(...);
int __cdecl Sub_007A74D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd8c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c752b0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6dd10();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75370(...);
extern int __cdecl Sub_00c77e00(...);
int __cdecl Sub_007A7500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c75370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c77e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75430(...);
extern int __cdecl Sub_00c6dd70(...);
int __cdecl Sub_007A7530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd94);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75430(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6dd70();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c754f0(...);
extern int __cdecl Sub_00c6ddd0(...);
int __cdecl Sub_007A7560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd98);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c754f0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6ddd0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75730(...);
extern int __cdecl Sub_00c6ded0(...);
int __cdecl Sub_007A7590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdda4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75730(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6ded0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A75C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c757f0(...);
extern int __cdecl Sub_00c77f40(...);
int __cdecl Sub_007A75C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdda8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c757f0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c77f40();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A75F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75d30(...);
extern int __cdecl Sub_00c6e130(...);
int __cdecl Sub_007A75F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddc0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75d30(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e130();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0e410(...);
extern int __cdecl Sub_00c02b00(...);
int __cdecl Sub_007A7620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6e0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c0e410(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c02b00();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c254c0(...);
extern int __cdecl Sub_00c16b90(...);
int __cdecl Sub_007A7650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6e4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c254c0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16b90();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25580(...);
extern int __cdecl Sub_00c273d0(...);
int __cdecl Sub_007A7680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6e8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25580(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c273d0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A76B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25700(...);
extern int __cdecl Sub_00c16c50(...);
int __cdecl Sub_007A76B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6f0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25700(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16c50();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A76E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25640(...);
extern int __cdecl Sub_00c16bf0(...);
int __cdecl Sub_007A76E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6ec);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25640(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c16bf0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c257c0(...);
extern int __cdecl Sub_00c17110(...);
int __cdecl Sub_007A7710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c257c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c17110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25880(...);
extern int __cdecl Sub_00c17170(...);
int __cdecl Sub_007A7740() {
    int dwValue = *reinterpret_cast<int*>(0x1abd6f8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00c25880("Engine");
    *reinterpret_cast<int*>(0x1abd6f8) = dwResult;
    Sub_00c17170();
    return *reinterpret_cast<int*>(0x1abd6f8);
}

// ----------------------------------------------------------------------------
// Address: 0x007A7770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25940(...);
extern int __cdecl Sub_00c171d0(...);
int __cdecl Sub_007A7770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6fc);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c25940(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c171d0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A77A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c395f0(...);
extern int __cdecl Sub_00c34ed0(...);
int __cdecl Sub_007A77A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdb9c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c395f0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c34ed0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A77D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c5c4b0(...);
extern int __cdecl Sub_00c40bb0(...);
int __cdecl Sub_007A77D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdba0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c5c4b0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c40bb0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c52760(...);
extern int __cdecl Sub_00c40d90(...);
int __cdecl Sub_007A7800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdba4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c52760(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c40d90();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c39a20(...);
extern int __cdecl Sub_00c35180(...);
int __cdecl Sub_007A7830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdba8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c39a20(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c35180();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c39ae0(...);
extern int __cdecl Sub_00c40df0(...);
int __cdecl Sub_007A7860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbac);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c39ae0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c40df0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64980(...);
extern int __cdecl Sub_00c6b590(...);
int __cdecl Sub_007A7890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd60);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c64980(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b590();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A78C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75970(...);
extern int __cdecl Sub_00c6dfd0(...);
int __cdecl Sub_007A78C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddb0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75970(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6dfd0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A78F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75a30(...);
extern int __cdecl Sub_00c77fe0(...);
int __cdecl Sub_007A78F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddb4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75a30(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c77fe0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75c70(...);
extern int __cdecl Sub_00c6e0d0(...);
int __cdecl Sub_007A7920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddbc);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75c70(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e0d0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75bb0(...);
extern int __cdecl Sub_00c6e030(...);
int __cdecl Sub_007A7950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddb8);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75bb0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e030();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c901e0(...);
extern int __cdecl Sub_00c84580(...);
int __cdecl Sub_007A7980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde3c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c901e0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c84580();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A79B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf520(...);
extern int __cdecl Sub_00ca12f0(...);
int __cdecl Sub_007A79B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde40);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00caf520(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00ca12f0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A79E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c90310(...);
extern int __cdecl Sub_00ca16f0(...);
int __cdecl Sub_007A79E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde44);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c90310(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00ca16f0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf5e0(...);
extern int __cdecl Sub_00ca18c0(...);
int __cdecl Sub_007A7A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00caf5e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ca18c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64a40(...);
extern int __cdecl Sub_00c6b5f0(...);
int __cdecl Sub_007A7A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd64);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c64a40(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6b5f0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c905a0(...);
extern int __cdecl Sub_00c84810(...);
int __cdecl Sub_007A7A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde54);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c905a0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c84810();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d30cb0(...);
extern int __cdecl Sub_00d30920(...);
int __cdecl Sub_007A7AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d4c);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00d30cb0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00d30920();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76040(...);
extern int __cdecl Sub_00c6e350(...);
int __cdecl Sub_007A7AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddd4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c76040(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e350();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c59590(...);
extern int __cdecl Sub_00c38830(...);
int __cdecl Sub_007A7B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbd0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c59590(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c38830();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c65c30(...);
extern int __cdecl Sub_00c6e290(...);
int __cdecl Sub_007A7B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddcc);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c65c30(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e290();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0e290(...);
extern int __cdecl Sub_00c02830(...);
int __cdecl Sub_007A7B60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c0e290(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c02830();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c0e1d0(...);
extern int __cdecl Sub_00c02690(...);
int __cdecl Sub_007A7B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abd6d4);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c0e1d0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c02690();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c904e0(...);
extern int __cdecl Sub_00c84720(...);
int __cdecl Sub_007A7BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde50);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c904e0(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c84720();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c75f80(...);
extern int __cdecl Sub_00c6e2f0(...);
int __cdecl Sub_007A7BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddd0);
    int eax = *g_ptr;
    if (eax != 0)
    {
        return eax;
    }
    eax = Sub_00c75f80(reinterpret_cast<const wchar_t*>(0x1653c58));
    *g_ptr = eax;
    Sub_00c6e2f0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c90420(...);
extern int __cdecl Sub_00c845e0(...);
int __cdecl Sub_007A7C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c90420(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c845e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c73ff0(...);
extern int __cdecl Sub_00c6b650(...);
int __cdecl Sub_007A7C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c73ff0(reinterpret_cast<const char*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c6b650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76100(...);
extern int __cdecl Sub_00c761c0(...);
int __cdecl Sub_007A7C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c761c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76220(...);
extern int __cdecl Sub_00c762e0(...);
int __cdecl Sub_007A7CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdddc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76220(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c762e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76340(...);
extern int __cdecl Sub_00c76400(...);
int __cdecl Sub_007A7CE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdde0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76340(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c76400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c740b0(...);
extern int __cdecl Sub_00c76460(...);
int __cdecl Sub_007A7D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdde4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c740b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c76460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c764c0(...);
extern int __cdecl Sub_00c76580(...);
int __cdecl Sub_007A7D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdde8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c764c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c76580();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c765e0(...);
extern int __cdecl Sub_00c766a0(...);
int __cdecl Sub_007A7D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c765e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c766a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76700(...);
extern int __cdecl Sub_00c767c0(...);
int __cdecl Sub_007A7DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abddf0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c76700(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c767c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c39ba0(...);
extern int __cdecl Sub_00c351e0(...);
int __cdecl Sub_007A7DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c39ba0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c351e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c52820(...);
extern int __cdecl Sub_00c40e90(...);
int __cdecl Sub_007A7E00() {
    int dwValue = *reinterpret_cast<int*>(0x1abdbb4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00c52820(L"Engine");
    *reinterpret_cast<int*>(0x1abdbb4) = dwResult;
    Sub_00c40e90();
    return *reinterpret_cast<int*>(0x1abdbb4);
}

// ----------------------------------------------------------------------------
// Address: 0x007A7E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c528e0(...);
extern int __cdecl Sub_00c59b10(...);
int __cdecl Sub_007A7E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c528e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c59b10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c529a0(...);
extern int __cdecl Sub_00c40ef0(...);
int __cdecl Sub_007A7E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c529a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c40ef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c52a60(...);
extern int __cdecl Sub_00c40f50(...);
int __cdecl Sub_007A7E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c52a60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c40f50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c09000(...);
extern int __cdecl Sub_00bfda40(...);
int __cdecl Sub_007A7EC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ABD66C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c09000(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00bfda40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c7d760(...);
extern int __cdecl Sub_00c5c880(...);
int __cdecl Sub_007A7EF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd34);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c7d760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5c880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c3d810(...);
extern int __cdecl Sub_00c34330(...);
int __cdecl Sub_007A7F20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c3d810(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c34330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007A7F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f299c;
extern void* g_Dword_1aaa818;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4059e0(...);
extern int __cdecl Sub_401920(...);
extern int __cdecl Sub_453830(...);
void Sub_007A7F50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f299c) {
        g_Dword_19f299c = reinterpret_cast<void*>(Sub_4059e0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401920();
    }
    Sub_453830(g_Dword_19f299c, g_Dword_1aaa818, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A7FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f299c;
extern void* g_Dword_1aaa81c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4059e0(...);
extern int __cdecl Sub_401920(...);
extern int __cdecl Sub_453830(...);
void Sub_007A7FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f299c) {
        g_Dword_19f299c = reinterpret_cast<void*>(Sub_4059e0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401920();
    }
    Sub_453830(g_Dword_19f299c, g_Dword_1aaa81c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f299c;
extern void* g_Dword_1aaa820;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4059e0(...);
extern int __cdecl Sub_401920(...);
extern int __cdecl Sub_453830(...);
void Sub_007A8030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f299c) {
        g_Dword_19f299c = reinterpret_cast<void*>(Sub_4059e0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401920();
    }
    Sub_453830(g_Dword_19f299c, g_Dword_1aaa820, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8090 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004059e0(...);
extern int __cdecl Sub_00401920(...);
int __fastcall Sub_007A8090(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f299c) == 0) {
        int res = Sub_004059e0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f299c) = res;
        Sub_00401920();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f299c);
}

// ----------------------------------------------------------------------------
// Address: 0x007A80D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f299c;
extern void* g_Dword_1aaa824;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4059e0(...);
extern int __cdecl Sub_401920(...);
extern int __cdecl Sub_453830(...);
void Sub_007A80D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f299c) {
        g_Dword_19f299c = reinterpret_cast<void*>(Sub_4059e0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401920();
    }
    Sub_453830(g_Dword_19f299c, g_Dword_1aaa824, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f29a0;
extern void* g_Dword_1aaa82c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_405aa0(...);
extern int __cdecl Sub_401980(...);
extern int __cdecl Sub_453830(...);
void Sub_007A8130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f29a0) {
        g_Dword_19f29a0 = reinterpret_cast<void*>(Sub_405aa0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401980();
    }
    Sub_453830(g_Dword_19f29a0, g_Dword_1aaa82c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f29a0;
extern void* g_Dword_1aaa830;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00405aa0(...);
extern int __cdecl Sub_00401980(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007A8190()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f29a0)
    {
        g_Dword_19f29a0 = reinterpret_cast<void*>(Sub_00405aa0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_00401980();
    }
    Sub_00453830(g_Dword_19f29a0, g_Dword_1aaa830, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A81F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00405aa0(...);
extern int __cdecl Sub_00401980(...);
extern int __cdecl Sub_007498e0(...);
extern int __cdecl Sub_007360f0(...);
int __fastcall Sub_007A81F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f29a0) == 0) {
        int res = Sub_00405aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f29a0) = res;
        Sub_00401980();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f29a0);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f29a0;
extern void* g_Dword_1aaa834;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_405aa0(...);
extern int __cdecl Sub_401980(...);
extern int __cdecl Sub_453830(...);
void Sub_007A8230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f29a0) {
        g_Dword_19f29a0 = reinterpret_cast<void*>(Sub_405aa0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_401980();
    }
    Sub_453830(g_Dword_19f29a0, g_Dword_1aaa834, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f29a0;
extern void* g_Dword_1aaa838;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00405aa0(...);
extern int __cdecl Sub_00401980(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007A8290()
{
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f29a0) {
        g_Dword_19f29a0 = reinterpret_cast<void*>(Sub_00405aa0(L"Core"));
        Sub_00401980();
    }
    Sub_00453830(g_Dword_19f29a0, g_Dword_1aaa838, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007A8500 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_7A8 { float x, y, z; };
struct Obj_7A8 {
    unsigned char p0[0x50];
    Vec3_7A8 v;
    __declspec(noinline) void __thiscall Sub_007A8500(Vec3_7A8* a, Vec3_7A8* b);
};
__declspec(noinline) void __thiscall Obj_7A8::Sub_007A8500(Vec3_7A8* a, Vec3_7A8* b) {
    a->x = v.x; a->y = v.y; a->z = v.z;
    b->x = v.x; b->y = v.y; b->z = v.z;
}

// ----------------------------------------------------------------------------
// Address: 0x007A98C0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ae93d0(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A98C0 {
    FVec3* Sub_007A98C0(FFrame& Stack, FVec3* Result);
    FVec3* Sub_ae93d0(FVec3* tmp);
};
FVec3* Target_007A98C0::Sub_007A98C0(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_ae93d0(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007A9910 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ae9450(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A9910 {
    FVec3* Sub_007A9910(FFrame& Stack, FVec3* Result);
    FVec3* Sub_ae9450(FVec3* tmp);
};
FVec3* Target_007A9910::Sub_007A9910(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_ae9450(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007A9B60 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ae4390(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007A9B60 {
    FVec3* Sub_007A9B60(FFrame& Stack, FVec3* Result);
    FVec3* Sub_ae4390(FVec3* tmp);
};
FVec3* Target_007A9B60::Sub_007A9B60(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_ae4390(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x007AA050 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
int __fastcall Sub_007AA050(void* this_ptr, void* _edx, unsigned char flags) {
    void* esi = this_ptr;
    *reinterpret_cast<void**>(esi) = reinterpret_cast<void*>(0x016A7360);

    if ((flags & 1) != 0) {
        void* ecx = g_GlobalObj_19f29a4;
        if (!ecx) {
            Init_004050f0();
            ecx = g_GlobalObj_19f29a4;
        }

        void** vtbl = *reinterpret_cast<void***>(ecx);
        typedef void (__thiscall *VFunc)(void* this_ptr, void* arg);
        VFunc func = reinterpret_cast<VFunc>(vtbl[0xc / 4]);
        func(ecx, esi);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaa8fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_007AA180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaa8fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA1E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaa900;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_007AA1E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaa900, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaa904;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_007AA240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaa904, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA2A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaa908;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_007AA2A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaa908, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaa910;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_007AA300() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaa910, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA3A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007AA3A0() {
    if (*reinterpret_cast<int*>(0x1a9febc) == 0) {
        int eax = Sub_006f05b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9febc) = eax;
        Sub_006eb640();
    }

    int esi = *reinterpret_cast<int*>(0x1a9febc);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1aaa928);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA400 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
struct C {
    DWORD* data;
    int count;
    int Find(DWORD* key, int* out);
};
int C::Find(DWORD* key, int* out) {
    DWORD* end = data + count;
    for (DWORD* p = data; p < end; ++p) {
        if (*p == *key) {
            *out = (int)(p - data);
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x007AA440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007AA440(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1671c88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA4E0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cc8b0();
extern int __cdecl Sub_0096baa0();
extern int __cdecl Sub_00989fd0();

int __cdecl Sub_00989fd0(int);
int __cdecl Sub_0096baa0();
int __cdecl Sub_004cc8b0(int, int, int, int, int, int, int);
int __cdecl Sub_007AA4E0(int a0, int a1, int a2, int a3, int a4) {
    if (!*reinterpret_cast<int*>(0x1aad4ac)) {
        *reinterpret_cast<int*>(0x1aad4ac) = Sub_00989fd0(0x1653c58);
        Sub_0096baa0();
    }
    return Sub_004cc8b0(*reinterpret_cast<int*>(0x1aad4ac), a0, a1, a2, a3, a4, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA530 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
extern int __cdecl Sub_004b7500(DWORD, int, int, int);

int __cdecl Sub_007AA530(int a1, int a2, int a3) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    return Sub_004b7500(g_Dword_01aadefc, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA570 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_486610(void*, int, int, int, int, int, int, int, int, int, int, int, int, int, int);
struct S {
    void __thiscall Target(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14);
};
void __thiscall S::Target(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14) {
    fn_486610(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA5C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085d3b0(...);
extern int __cdecl Sub_008353f0(...);
extern int g_GlobalObj_01aac830;

int __cdecl Sub_007AA5C0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aac830 == 0) {
            g_GlobalObj_01aac830 = Sub_0085d3b0(L"Engine");
            Sub_008353f0();
            if (g_GlobalObj_01aac830 == 0) {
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
            if (local_8 == g_GlobalObj_01aac830) {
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
// Address: 0x007AA620 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c65c30(...);
extern int __cdecl Sub_00c6e290(...);
extern int g_GlobalObj_01abddcc;

int __cdecl Sub_007AA620(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abddcc == 0) {
            g_GlobalObj_01abddcc = Sub_00c65c30(L"Engine");
            Sub_00c6e290();
            if (g_GlobalObj_01abddcc == 0) {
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
            if (local_8 == g_GlobalObj_01abddcc) {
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
// Address: 0x007AA680 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610();

void __cdecl Sub_00486610(void* self, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
struct S {
    void __thiscall Target(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
};
void __thiscall S::Target(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9) {
    Sub_00486610(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA6C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610();

int __cdecl Sub_00486610(void*, int, int, int, int); struct _H { int __thiscall Sub_007aa6c0(int a, int b, int c, int d); }; int __thiscall _H::Sub_007aa6c0(int a, int b, int c, int d) { return Sub_00486610(this, a, b, c, d); }

// ----------------------------------------------------------------------------
// Address: 0x007AA6E0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_486610(void*, int, double, double, double, int, int, int);
struct S {
    void __thiscall Target(int a, float b, float c, float d, int e, int f, int g);
};
void __thiscall S::Target(int a, float b, float c, float d, int e, int f, int g) {
    fn_486610(this, a, (double)b, (double)c, (double)d, e, f, g);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA730 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(void*, int, double, int, int, int);
extern int __cdecl Sub_00486610();

struct Sub_007AA730 {
    void __thiscall f(int a, float b, int c, int d, int e);
};
void __thiscall Sub_007AA730::f(int a, float b, int c, int d, int e) {
    Sub_00486610(this, a, (double)b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA760 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007AA760(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f5de0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA810 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007AA810(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f5f28;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f6090;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA840 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007AA840(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f60e0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f6090;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA870 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007AA870(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16f62a0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f6250;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA8A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007AA8A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f6410;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA8C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_007AA8C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16f6568;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007AA8E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cfb720(...);

struct FFrame_007AA8E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007AA8E0 {
    void Sub_007AA8E0(FFrame_007AA8E0& Stack, void* Result);
    void Sub_cfb720(unsigned long* args);
};
void Target_007AA8E0::Sub_007AA8E0(FFrame_007AA8E0& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_cfb720(args);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA940 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cfb790(...);

struct FFrame_007AA940 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007AA940 {
    void Sub_007AA940(FFrame_007AA940& Stack, void* Result);
    void Sub_cfb790(unsigned long* args);
};
void Target_007AA940::Sub_007AA940(FFrame_007AA940& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_cfb790(args);
}

// ----------------------------------------------------------------------------
// Address: 0x007AA9A0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);

extern int __cdecl Sub_00cfb850(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_007AA9A0(void* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), args);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_00cfb850(args);
}

// ----------------------------------------------------------------------------
// Address: 0x007AAAB0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007AAAB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int g_Dword_19ba7d0;
struct Target_007AAAB0 { void Sub_007AAAB0(FFrame_007AAAB0& Stack, void* Result); };
void Target_007AAAB0::Sub_007AAAB0(FFrame_007AAAB0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    g_Dword_19ba7d0 = v;
}

// ----------------------------------------------------------------------------
// Address: 0x007AB4D0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _H007AB4D0 { float __thiscall Sub_007AB4D0(int i); };
float __thiscall _H007AB4D0::Sub_007AB4D0(int i) {
    BYTE* self = reinterpret_cast<BYTE*>(this);
    if (i < 0 || (i >= *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0xc) && (i != 0 || *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0xc) != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return *reinterpret_cast<float*>(*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 8) + i * 20);
}

// ----------------------------------------------------------------------------
// Address: 0x007AB520 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0; float m4; int m8, mc, m10; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H7ab {
    int pad[2];
    _Arr Arr;
    float __thiscall Sub_007ab520(int unused, int idx);
};
float __thiscall _H7ab::Sub_007ab520(int unused, int idx) {
    return Arr(idx).m4;
}

// ----------------------------------------------------------------------------
// Address: 0x007AB640 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007AB640 { char pad[0x10]; unsigned char field; char pad2[3]; };
struct Target_007AB640 { unsigned char pad[8]; Elem_007AB640* Data; int Num; unsigned char Sub_007AB640(int i); };
unsigned char Target_007AB640::Sub_007AB640(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x007AB690 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);
struct Elem20 {
    int m0, m4;
    float f8, fc;
    int m10;
};
struct Cls7AB690 {
    unsigned char pad[8];
    Elem20* Data;
    int Num;
    void __thiscall fn_7ab690(int unused, int idx, float* out1, float* out2);
};
void __thiscall Cls7AB690::fn_7ab690(int unused, int idx, float* out1, float* out2) {
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    *out1 = Data[idx].f8;
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    *out2 = Data[idx].fc;
}

// ----------------------------------------------------------------------------
// Address: 0x007AB720 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);
struct Elem20 {
    int m0, m4;
    float f8, fc;
    int m10;
};
struct Cls7AB720 {
    int m0;
    int flags;
    Elem20* Data;
    int Num;
    void __thiscall fn_7ab720(int unused, int idx, float v1, float v2);
};
void __thiscall Cls7AB720::fn_7ab720(int unused, int idx, float v1, float v2) {
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    Data[idx].f8 = v1;
    if (idx < 0 || (idx >= Num && (idx != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    Data[idx].fc = v2;
    flags |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007AB8B0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007AB8B0 { float f; char pad[28]; };
struct Target_007AB8B0 { unsigned char pad[8]; Elem_007AB8B0* Data; int Num; float Sub_007AB8B0(int i); };
float Target_007AB8B0::Sub_007AB8B0(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x007ABDD0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007ABDD0 { float f; char pad[40]; };
struct Target_007ABDD0 { unsigned char pad[8]; Elem_007ABDD0* Data; int Num; float Sub_007ABDD0(int i); };
float Target_007ABDD0::Sub_007ABDD0(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x007AC080 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007AC080 { char pad[0x28]; unsigned char field; char pad2[3]; };
struct Target_007AC080 { unsigned char pad[8]; Elem_007AC080* Data; int Num; unsigned char Sub_007AC080(int i); };
unsigned char Target_007AC080::Sub_007AC080(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x007ACB70 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007ACB70 { float f; char pad[76]; };
struct Target_007ACB70 { unsigned char pad[8]; Elem_007ACB70* Data; int Num; float Sub_007ACB70(int i); };
float Target_007ACB70::Sub_007ACB70(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x007ACD70 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_007ACD70 { char pad[0x4c]; unsigned char field; char pad2[3]; };
struct Target_007ACD70 { unsigned char pad[8]; Elem_007ACD70* Data; int Num; unsigned char Sub_007ACD70(int i); };
unsigned char Target_007ACD70::Sub_007ACD70(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x007AD640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007a9df0(...);
extern int __cdecl Sub_007818e0(...);
int __cdecl Sub_007AD640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAA8D8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007a9df0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_007818e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007AF340 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S7AF340 {
    unsigned char pad[0x140];
    int* Data;
    int Num;
    float __thiscall fn_007AF340();
};
float __thiscall S7AF340::fn_007AF340() {
    int best = 1;
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        int v = Data[i];
        if (best < v) best = v;
    }
    return (float)best;
}

// ----------------------------------------------------------------------------
// Address: 0x007AF5F0 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S7AF5F0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160();
    virtual int v164(float);
    unsigned char pad[0x14c];
    float* Data;
    int Num;
    float __thiscall fn_007AF5F0(float f);
};
float __thiscall S7AF5F0::fn_007AF5F0(float f) {
    int i = v164(f);
    if (i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        return Data[i];
    }
    return *(float*)0x16f5dd4;
}

// ----------------------------------------------------------------------------
// Address: 0x007AF670 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S7AF670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160();
    virtual int v164(float);
    unsigned char pad[0x148];
    float m14c;
    float* Data;
    int Num;
    float __thiscall fn_007AF670(float f);
};
float __thiscall S7AF670::fn_007AF670(float f) {
    int i = v164(f);
    if (i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        return (f / Data[i]) * m14c;
    }
    return m14c;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ad670(...);
extern int __cdecl Sub_00781880(...);
int __cdecl Sub_007B2700()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ad670(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2990 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007B2990(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x1707368;
        *p = 0x16d7910;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16d8330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B29C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007B29C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x16d7a70;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16d8330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B29F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_007B29F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x1707368;
        p[0 / 4] = 0x16f67d0;
        p[0x48 / 4] = 0x16f6780;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B2A20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ab290(...);
extern int __cdecl Sub_007a8130(...);
int __cdecl Sub_007B2A20() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aaa82c);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_007ab290(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_007a8130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ab350(...);
extern int __cdecl Sub_007a8230(...);
int __cdecl Sub_007B2A50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ab350(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a8230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007af6f0(...);
extern int __cdecl Sub_007aa3a0(...);
int __cdecl Sub_007B2A80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007af6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007aa3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007af1a0(...);
extern int __cdecl Sub_00781e10(...);
int __cdecl Sub_007B2AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007af1a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00781e10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007B2BA0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_7ad910(...);

struct FFrame_007B2BA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007B2BA0 {
    void Sub_007B2BA0(FFrame_007B2BA0& Stack, unsigned int* Result);
    unsigned int Sub_7ad910(unsigned long v);
};
void Target_007B2BA0::Sub_007B2BA0(FFrame_007B2BA0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_7ad910(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007B2C00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007B2C00 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007B2C00 {
    INT Impl_007B2C00();
    void Sub_007B2C00(FFrame_007B2C00& Stack, void* Result);
};

void Target_007B2C00::Sub_007B2C00(FFrame_007B2C00& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Impl_007B2C00();
}

// ----------------------------------------------------------------------------
// Address: 0x007B31B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa82c;
extern void* g_Dword_1aaa83c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ab290(...);
extern int __cdecl Sub_7a8130(...);
extern int __cdecl Sub_453830(...);
void Sub_007B31B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa82c) {
        g_Dword_1aaa82c = reinterpret_cast<void*>(Sub_7ab290(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7a8130();
    }
    Sub_453830(g_Dword_1aaa82c, g_Dword_1aaa83c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007B3210 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007ab290(...);
extern int __cdecl Sub_007a8130(...);
int __fastcall Sub_007B3210(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aaa82c) == 0) {
        int res = Sub_007ab290(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aaa82c) = res;
        Sub_007a8130();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aaa82c);
}

// ----------------------------------------------------------------------------
// Address: 0x007B3250 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004661D0();

struct Helper_004661D0 { void __thiscall Sub_004661D0(float a, float* b, int c); };
struct Sub_007B3250 {
    char pad[0x50];
    Helper_004661D0 m50;
    void __thiscall f(float a, int b, int c);
};
void __thiscall Sub_007B3250::f(float a, int b, int c) {
    float z = 0.0f;
    m50.Sub_004661D0(a, &z, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x007B3280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B07B0();

struct Helper_007B07B0 { void __thiscall Sub_007B07B0(int a, int b, float* c); };
struct Sub_007B3280 {
    char pad[8];
    Helper_007B07B0 m8;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_007B3280::f(int a, int b) {
    float z = 0.0f;
    m8.Sub_007B07B0(a, b, &z);
}

// ----------------------------------------------------------------------------
// Address: 0x007B3430 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_007B0920(void*);

void __fastcall Sub_007B3430(void* this_ptr, void* _edx)
{
    (void)_edx;
    int ret = reinterpret_cast<int (__fastcall *)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(this_ptr))[0x44/4])(this_ptr);
    if (ret)
    {
        Sub_007B0920(reinterpret_cast<char*>(this_ptr) + 8);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 4) |= 2u;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B3520 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec2 { float x, y; };
struct Sub50 { void __thiscall fn_467220(void* out, float f, Vec2* v, int z); };
struct Cls7B3520 {
    unsigned char pad[0x50];
    Sub50 m50;
    void* __thiscall fn_7b3520(void* out, float f, int unused);
};
void* __thiscall Cls7B3520::fn_7b3520(void* out, float f, int unused) {
    Vec2 v;
    v.x = 0.0f;
    v.y = 0.0f;
    m50.fn_467220(out, f, &v, 0);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x007B37B0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_007B12D0(void*);

void __fastcall Sub_007B37B0(void* this_ptr, void* _edx)
{
    (void)_edx;
    int ret = reinterpret_cast<int (__fastcall *)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(this_ptr))[0x44/4])(this_ptr);
    if (ret)
    {
        Sub_007B12D0(reinterpret_cast<char*>(this_ptr) + 8);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 4) |= 2u;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x007B3BA0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_007af9f0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[10]; unsigned char m28; };
struct _Arr {
    _El* Data; int Num; int Max;
    void __thiscall Sub_007af9f0(float);
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H7b {
    int m0;
    int m4;
    _Arr Arr;
    void __thiscall Sub_007b3ba0(int idx, unsigned char b);
};
void __thiscall _H7b::Sub_007b3ba0(int idx, unsigned char b) {
    Arr(idx).m28 = b;
    Arr.Sub_007af9f0(0.0f);
    m4 |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x007B3CF0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_007B00F0(void*);

void __fastcall Sub_007B3CF0(void* this_ptr, void* _edx)
{
    (void)_edx;
    int ret = reinterpret_cast<int (__fastcall *)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(this_ptr))[0x44/4])(this_ptr);
    if (ret)
    {
        Sub_007B00F0(reinterpret_cast<char*>(this_ptr) + 8);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 4) |= 2u;
    }
}

