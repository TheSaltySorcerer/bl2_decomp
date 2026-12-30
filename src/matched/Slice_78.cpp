// Auto-exported verified 100% MSVC 2010 matches for Slice_78 (234 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x01240AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f8ff80(...);
extern int __cdecl Sub_00f8c090(...);
int __cdecl Sub_01240AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc630);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f8ff80(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240B60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240B60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01240B60 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual float vf(unsigned int p);
};
struct Target_01240B60 {
    unsigned char pad[0x4c];
    Holder_01240B60 holder;
    void Sub_01240B60(FFrame_01240B60& Stack, float* Result);
};
void Target_01240B60::Sub_01240B60(FFrame_01240B60& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01240BC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240BC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01240BC0 { unsigned char pad[0x4c]; void Sub_01240BC0(FFrame_01240BC0& Stack, float* Result); };
void Target_01240BC0::Sub_01240BC0(FFrame_01240BC0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x4c))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x01240C00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240C00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01240C00 {
    unsigned char pad[0x4c];
    void Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result);
};
void Target_01240C00::Sub_01240C00(FFrame_01240C00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x4c))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x01240C40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240C40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01240C40 { unsigned char pad[0x4c]; void Sub_01240C40(FFrame_01240C40& Stack, float* Result); };
void Target_01240C40::Sub_01240C40(FFrame_01240C40& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x4c))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x01240C80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240C80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01240C80 {
    unsigned char pad[76];
    void Sub_01240C80(FFrame_01240C80& Stack, unsigned int* Result);
};
void Target_01240C80::Sub_01240C80(FFrame_01240C80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x4c))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x4c);
}

// ----------------------------------------------------------------------------
// Address: 0x01240CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90a60(...);
extern int __cdecl Sub_00f8c7f0(...);
int __cdecl Sub_01240CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc670);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90a60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c7f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90ee0(...);
extern int __cdecl Sub_00f8ca90(...);
int __cdecl Sub_01240CF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc68c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90ee0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8ca90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7b890(...);
extern int __cdecl Sub_00f41d90(...);
int __cdecl Sub_01240D20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc28c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7b890(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a0e0(...);
extern int __cdecl Sub_00f42150(...);
int __cdecl Sub_01240D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a0e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90b20(...);
extern int __cdecl Sub_00f8c850(...);
int __cdecl Sub_01240D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc674);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90b20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240DB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240DB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01240DB0 {
    virtual void d1(); virtual void d2();

    virtual float vf(unsigned int p);
};
struct Target_01240DB0 {
    unsigned char pad[0x4c];
    Holder_01240DB0 holder;
    void Sub_01240DB0(FFrame_01240DB0& Stack, float* Result);
};
void Target_01240DB0::Sub_01240DB0(FFrame_01240DB0& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01240E10 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01240E10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01240E10 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual float vf(unsigned int p);
};
struct Target_01240E10 {
    unsigned char pad[0x4c];
    Holder_01240E10 holder;
    void Sub_01240E10(FFrame_01240E10& Stack, float* Result);
};
void Target_01240E10::Sub_01240E10(FFrame_01240E10& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01240E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90fb0(...);
extern int __cdecl Sub_00f8caf0(...);
int __cdecl Sub_01240E70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc690);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90fb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8caf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109e0e0(...);
extern int __cdecl Sub_0109aec0(...);
int __cdecl Sub_01240EA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0109e0e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109aec0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49de0(...);
extern int __cdecl Sub_00f41f70(...);
int __cdecl Sub_01240ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49de0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41f70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49f60(...);
extern int __cdecl Sub_00f42090(...);
int __cdecl Sub_01240F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49f60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01240F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49ea0(...);
extern int __cdecl Sub_00f41fd0(...);
int __cdecl Sub_01240F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49ea0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01241020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a320(...);
extern int __cdecl Sub_00f42270(...);
int __cdecl Sub_01241020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a320(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01241050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90350(...);
extern int __cdecl Sub_00f8c670(...);
int __cdecl Sub_01241050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc65c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90350(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c670();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012422D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012422D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012422D0 { void Sub_012422D0(FFrame_012422D0& Stack, unsigned char* Result); };
void Target_012422D0::Sub_012422D0(FFrame_012422D0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x150 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01242850 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01242850 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01242850 {
    INT Impl_01242850();
    void Sub_01242850(FFrame_01242850& Stack, void* Result);
};

void Target_01242850::Sub_01242850(FFrame_01242850& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Target_01242850::Impl_01242850();
}

// ----------------------------------------------------------------------------
// Address: 0x01242970 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01242970 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01242970 {
    INT Impl_01242970();
    void Sub_01242970(FFrame_01242970& Stack, void* Result);
};

void Target_01242970::Sub_01242970(FFrame_01242970& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01242970::Impl_01242970();
}

// ----------------------------------------------------------------------------
// Address: 0x01242B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109f530(...);
extern int __cdecl Sub_01097ab0(...);
int __cdecl Sub_01242B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd968);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0109f530(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01097ab0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01242C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107b910(...);
extern int __cdecl Sub_01051cb0(...);
int __cdecl Sub_01242C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd180);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107b910(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01051cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01242C90 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_01076050();

void __cdecl Sub_01076050(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242C90(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242C90(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_01076050(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242D20 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0108C980(...);
void __cdecl Sub_0108C980(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242D20(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242D20(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0108C980(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242DB0 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0108CE10(...);
void __cdecl Sub_0108CE10(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242DB0(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242DB0(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0108CE10(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242E40 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0108D2A0(...);
void __cdecl Sub_0108D2A0(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242E40(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242E40(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0108D2A0(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242ED0 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0108D730(...);
void __cdecl Sub_0108D730(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242ED0(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242ED0(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0108D730(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242F60 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0108DBF0(...);
void __cdecl Sub_0108DBF0(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01242F60(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01242F60(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0108DBF0(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01242FF0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01242FF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int __cdecl Sub_108e0b0_(unsigned int a, unsigned int b, unsigned int c);
struct Target_01242FF0 {
    void Sub_01242FF0(FFrame_01242FF0& Stack, void* Result);
};
void Target_01242FF0::Sub_01242FF0(FFrame_01242FF0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    unsigned int c = 0;
    Stack.Step(Stack.Object, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_108e0b0_(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x012430F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0105a920(...);
extern int __cdecl Sub_01051d10(...);
int __cdecl Sub_012430F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd190);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0105a920(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01051d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01243530 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243530 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01243530 {
    unsigned char pad[152];
    void Sub_01243530(FFrame_01243530& Stack, unsigned int* Result);
};
void Target_01243530::Sub_01243530(FFrame_01243530& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x98))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x98);
}

// ----------------------------------------------------------------------------
// Address: 0x01243570 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243570 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01243570 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_01243570 {
    unsigned char pad[0x98];
    Holder_01243570 holder;
    void Sub_01243570(FFrame_01243570& Stack, void* Result);
};
void Target_01243570::Sub_01243570(FFrame_01243570& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01243970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbce20(...);
extern int __cdecl Sub_00f8e710(...);
int __cdecl Sub_01243970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbce20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8e710();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012439A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f912f0(...);
extern int __cdecl Sub_00f8cee0(...);
int __cdecl Sub_012439A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f912f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8cee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012439D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b860(...);
extern int __cdecl Sub_0100ddf0(...);
int __cdecl Sub_012439D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b860(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ddf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01243D90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x01243DF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x01243E20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x01243E50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x01243E80 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243E80 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_01243E80 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_01243E80** pp);
};
struct Target_01243E80 {
    unsigned char pad[0x9b4];
    Emb_01243E80 obj;
    unsigned int Sub_01243E80(FFrame_01243E80& Stack, unsigned int* Result);
};
unsigned int Target_01243E80::Sub_01243E80(FFrame_01243E80& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_01243E80* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x01243EC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243EC0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243EC0 {
    BYTE Impl_01243EC0();
    void Sub_01243EC0(FFrame_01243EC0& Stack, void* Result);
};

void Target_01243EC0::Sub_01243EC0(FFrame_01243EC0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(BYTE*)Result = Impl_01243EC0();
}

// ----------------------------------------------------------------------------
// Address: 0x01243EF0 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11fa0d0(...);

struct FFrame_01243EF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01243EF0 {
    unsigned int Sub_01243EF0(FFrame_01243EF0& Stack, void* Result);
    unsigned int Sub_11fa0d0(unsigned int a, unsigned int b);
};
unsigned int Target_01243EF0::Sub_01243EF0(FFrame_01243EF0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_11fa0d0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x012440C0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11ebdd0(...);

struct Base {};
struct FVec3 : Base { float X, Y, Z; };
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012440C0 {
    FVec3* Sub_012440C0(FFrame& Stack, FVec3* Result);
    FVec3* Sub_11ebdd0(FVec3* tmp);
};
FVec3* Target_012440C0::Sub_012440C0(FFrame& Stack, FVec3* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    FVec3 tmp;
    FVec3* r = Sub_11ebdd0(&tmp);
    Result->X = r->X; Result->Y = r->Y; Result->Z = r->Z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01244110 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11f9a90(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01244110 { void Sub_11f9a90(unsigned long); };
void __fastcall Sub_01244110(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01244110*>(self)->Sub_11f9a90(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01244160 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11f9b40(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01244160 { void Sub_11f9b40(unsigned long); };
void __fastcall Sub_01244160(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01244160*>(self)->Sub_11f9b40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01244210 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11ebbc0(...);

struct FFrame_01244210 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01244210 {
    void Sub_01244210(FFrame_01244210& Stack, unsigned int* Result);
    unsigned int Sub_11ebbc0(unsigned long v);
};
void Target_01244210::Sub_01244210(FFrame_01244210& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11ebbc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012443F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1211ff0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012443F0 { void Sub_1211ff0(unsigned long); };
void __fastcall Sub_012443F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012443F0*>(self)->Sub_1211ff0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012444A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_011D57D0(...);
void __stdcall Sub_012444A0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_011D57D0();
}

// ----------------------------------------------------------------------------
// Address: 0x012444D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012444D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012444D0 { void Sub_012444D0(FFrame_012444D0& Stack, float* Result); };
void Target_012444D0::Sub_012444D0(FFrame_012444D0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x4b4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244580 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x012445B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012445B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012445B0 { void Sub_012445B0(FFrame_012445B0& Stack, unsigned int* Result); };
void Target_012445B0::Sub_012445B0(FFrame_012445B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4bc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244870 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01244870 {
    void Sub_01244870(FFrame_01244870& Stack, void* Result);
};

void Target_01244870::Sub_01244870(FFrame_01244870& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012448A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012448A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012448A0 { void Sub_012448A0(FFrame_012448A0& Stack, unsigned char* Result); };
void Target_012448A0::Sub_012448A0(FFrame_012448A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x4d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244910 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244910 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01244910 { void Sub_01244910(FFrame_01244910& Stack, float* Result); };
void Target_01244910::Sub_01244910(FFrame_01244910& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x4dc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244950 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01244950 {
    INT Impl_01244950();
    void Sub_01244950(FFrame_01244950& Stack, void* Result);
};

void Target_01244950::Sub_01244950(FFrame_01244950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01244950::Impl_01244950();
}

// ----------------------------------------------------------------------------
// Address: 0x012449B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012449B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012449B0 { void Sub_012449B0(FFrame_012449B0& Stack, unsigned int* Result); };
void Target_012449B0::Sub_012449B0(FFrame_012449B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012449F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012449F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012449F0 { void Sub_012449F0(FFrame_012449F0& Stack, unsigned int* Result); };
void Target_012449F0::Sub_012449F0(FFrame_012449F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244CD0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01243D90 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01243D90 {
    INT Impl_01243D90();
    void Sub_01243D90(FFrame_01243D90& Stack, void* Result);
};

void Target_01243D90::Sub_01243D90(FFrame_01243D90& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01243D90::Impl_01243D90();
}

// ----------------------------------------------------------------------------
// Address: 0x01244D00 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11d57f0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_01244D00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01244D00 {
    void Sub_01244D00(FFrame_01244D00& Stack, void* Result);
    unsigned int Sub_11d57f0(unsigned int v);
};
void Target_01244D00::Sub_01244D00(FFrame_01244D00& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_11d57f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01244DD0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011F90D0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_011F90D0(float); };
void __fastcall Sub_01244DD0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_011F90D0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01244E30 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011D51B0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_011D51B0(float); };
void __fastcall Sub_01244E30(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_011D51B0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01244E90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244E90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01244E90 { void Sub_01244E90(FFrame_01244E90& Stack, unsigned int* Result); };
void Target_01244E90::Sub_01244E90(FFrame_01244E90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244F30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244F30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01244F30 { void Sub_01244F30(FFrame_01244F30& Stack, float* Result); };
void Target_01244F30::Sub_01244F30(FFrame_01244F30& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x4ec / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01244F70 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011DCA40(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_011DCA40(float); };
void __fastcall Sub_01244F70(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_011DCA40(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01244FD0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011DCBE0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_011DCBE0(float); };
void __fastcall Sub_01244FD0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_011DCBE0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01245030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01245030 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01245030 { void Sub_01245030(FFrame_01245030& Stack, unsigned int* Result); };
void Target_01245030::Sub_01245030(FFrame_01245030& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4f0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01245070 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11d51e0(...);

struct FFrame_01245070 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01245070 {
    void Sub_01245070(FFrame_01245070& Stack, unsigned int* Result);
    unsigned int Sub_11d51e0(unsigned int a0, unsigned int a1);
};
void Target_01245070::Sub_01245070(FFrame_01245070& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11d51e0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x012452D0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012452D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012452D0 {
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
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319();
    virtual unsigned int vf(bool v);
    void Sub_012452D0(FFrame_012452D0& Stack, unsigned int* Result);
};
void Target_012452D0::Sub_012452D0(FFrame_012452D0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01245A00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01245A00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01245A00 { void Sub_01245A00(FFrame_01245A00& Stack, unsigned int* Result); };
void Target_01245A00::Sub_01245A00(FFrame_01245A00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x524 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01245A40 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01245A40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01245A40 {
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
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330();
    virtual float vf(unsigned int v);
    void Sub_01245A40(FFrame_01245A40& Stack, float* Result);
};
void Target_01245A40::Sub_01245A40(FFrame_01245A40& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01245AB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01245AB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01245AB0 { void Sub_01245AB0(FFrame_01245AB0& Stack, float* Result); };
void Target_01245AB0::Sub_01245AB0(FFrame_01245AB0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x52c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01245AF0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011D5DC0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_011D5DC0(float); };
void __fastcall Sub_01245AF0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_011D5DC0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01245B50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01245B50 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01245B50 {
    INT Impl_01245B50();
    void Sub_01245B50(FFrame_01245B50& Stack, void* Result);
};

void Target_01245B50::Sub_01245B50(FFrame_01245B50& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01245B50::Impl_01245B50();
}

// ----------------------------------------------------------------------------
// Address: 0x012460B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f6c430(...);
extern int __cdecl Sub_00f73370(...);
int __cdecl Sub_012460B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f6c430(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f73370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012460E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7ba10(...);
extern int __cdecl Sub_00f42c60(...);
int __cdecl Sub_012460E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7ba10(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01246110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7b950(...);
extern int __cdecl Sub_00f423f0(...);
int __cdecl Sub_01246110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7b950(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f423f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01246340 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01246340 {
    unsigned char pad[384];
    void Sub_01246340(FFrame_01246340& Stack, unsigned int* Result);
};
void Target_01246340::Sub_01246340(FFrame_01246340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x180))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x180);
}

// ----------------------------------------------------------------------------
// Address: 0x01246380 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246380 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01246380 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_01246380 {
    unsigned char pad[0x180];
    Holder_01246380 holder;
    void Sub_01246380(FFrame_01246380& Stack, void* Result);
};
void Target_01246380::Sub_01246380(FFrame_01246380& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012465A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbcd60(...);
extern int __cdecl Sub_00f8e6b0(...);
int __cdecl Sub_012465A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbcd60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8e6b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012467D0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012467D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_012467D0 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_012467D0** pp);
};
struct Target_012467D0 {
    unsigned char pad[0x8a0];
    Emb_012467D0 obj;
    unsigned int Sub_012467D0(FFrame_012467D0& Stack, unsigned int* Result);
};
unsigned int Target_012467D0::Sub_012467D0(FFrame_012467D0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_012467D0* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x01246810 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246810 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01246810 { void Sub_01246810(FFrame_01246810& Stack, unsigned int* Result); };
void Target_01246810::Sub_01246810(FFrame_01246810& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x494 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01246850 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246850 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01246850 {
    void Sub_01246850(FFrame_01246850& Stack, void* Result);
};

void Target_01246850::Sub_01246850(FFrame_01246850& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x498 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01246A30 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_01098650(...);
void __stdcall Sub_01246A30(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_01098650();
}

// ----------------------------------------------------------------------------
// Address: 0x01246B40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246B40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01246B40 {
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
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296();

    virtual unsigned int vf(unsigned int v);
    void Sub_01246B40(FFrame_01246B40& Stack, unsigned int* Result);
};
void Target_01246B40::Sub_01246B40(FFrame_01246B40& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01246BA0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246BA0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01246BA0 {
    void Sub_01246BA0(FFrame_01246BA0& Stack, void* Result);
};

void Target_01246BA0::Sub_01246BA0(FFrame_01246BA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x4a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01246BD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01246BD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01246BD0 { void Sub_01246BD0(FFrame_01246BD0& Stack, unsigned int* Result); };
void Target_01246BD0::Sub_01246BD0(FFrame_01246BD0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x4a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01247C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c0e20(...);
extern int __cdecl Sub_011984b0(...);
int __cdecl Sub_01247C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace86c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c0e20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011984b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012481F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a1a0(...);
extern int __cdecl Sub_00f421b0(...);
int __cdecl Sub_012481F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a1a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f421b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a260(...);
extern int __cdecl Sub_00f42210(...);
int __cdecl Sub_01248220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a260(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49a20(...);
extern int __cdecl Sub_00f41cd0(...);
int __cdecl Sub_01248250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc284);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49a20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a620(...);
extern int __cdecl Sub_00f42450(...);
int __cdecl Sub_01248280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a620(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012482E0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00F87EC0(...);
void __stdcall Sub_012482E0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00F87EC0();
}

// ----------------------------------------------------------------------------
// Address: 0x01248310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f8fec0(...);
extern int __cdecl Sub_00f8c030(...);
int __cdecl Sub_01248310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc62c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f8fec0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49960(...);
extern int __cdecl Sub_00f41c70(...);
int __cdecl Sub_01248340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc280);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49960(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f731f0(...);
extern int __cdecl Sub_00f41d30(...);
int __cdecl Sub_01248470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc288);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f731f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012484A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90ca0(...);
extern int __cdecl Sub_00f8c910(...);
int __cdecl Sub_012484A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc67c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90ca0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012484D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f90d60(...);
extern int __cdecl Sub_00f8c970(...);
int __cdecl Sub_012484D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc680);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f90d60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a4a0(...);
extern int __cdecl Sub_00f42330(...);
int __cdecl Sub_01248500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a4a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248590 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01248530(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01248590(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01248530(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x50);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x012485C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a020(...);
extern int __cdecl Sub_00f420f0(...);
int __cdecl Sub_012485C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a020(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f420f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012485F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a3e0(...);
extern int __cdecl Sub_00f422d0(...);
int __cdecl Sub_012485F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a3e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f422d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248890 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01248890 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_01248890 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_01248890** pp);
};
struct Target_01248890 {
    unsigned char pad[0x204];
    Emb_01248890 obj;
    unsigned int Sub_01248890(FFrame_01248890& Stack, unsigned int* Result);
};
unsigned int Target_01248890::Sub_01248890(FFrame_01248890& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_01248890* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x012488D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012488D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012488D0 {
    unsigned char pad[524];
    void Sub_012488D0(FFrame_012488D0& Stack, unsigned int* Result);
};
void Target_012488D0::Sub_012488D0(FFrame_012488D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x20c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x20c);
}

// ----------------------------------------------------------------------------
// Address: 0x01248910 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01248910 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01248910 {
    unsigned char pad[524];
    void Sub_01248910(FFrame_01248910& Stack, unsigned int* Result);
};
void Target_01248910::Sub_01248910(FFrame_01248910& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x20c))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x20c);
}

// ----------------------------------------------------------------------------
// Address: 0x01248950 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01248950 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01248950 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_01248950 {
    unsigned char pad[0x20c];
    Holder_01248950 holder;
    void Sub_01248950(FFrame_01248950& Stack, void* Result);
};
void Target_01248950::Sub_01248950(FFrame_01248950& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01248D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a920(...);
extern int __cdecl Sub_00f42e50(...);
int __cdecl Sub_01248D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a920(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248DB0 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0109F490(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_0109F490(int, int, int);
    void __thiscall Sub_01248DB0(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_01248DB0(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_0109F490(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x01248E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9e60(...);
extern int __cdecl Sub_0109b1f0(...);
int __cdecl Sub_01248E40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010b9e60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109b1f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248E70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101bc20(...);
extern int __cdecl Sub_0100dfd0(...);
int __cdecl Sub_01248E70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101bc20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100dfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01248F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010aa5b0(...);
extern int __cdecl Sub_0109b130(...);
int __cdecl Sub_01248F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd910);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010aa5b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109b130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249000 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042aa0(...);
extern int __cdecl Sub_0100ecd0(...);
int __cdecl Sub_01249000()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accda4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042aa0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ecd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f63540(...);
extern int __cdecl Sub_00f43030(...);
int __cdecl Sub_01249030()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc308);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f63540(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f43030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f63480(...);
extern int __cdecl Sub_00f42f70(...);
int __cdecl Sub_01249060()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc300);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f63480(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42f70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012492E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012054d0(...);
extern int __cdecl Sub_011d7c10(...);
int __cdecl Sub_012492E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfae4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012054d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7c10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012494D0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012494D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012494D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87();

    virtual void vf(unsigned int v);
    void Sub_012494D0(FFrame_012494D0& Stack, void* Result);
};
void Target_012494D0::Sub_012494D0(FFrame_012494D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01249530 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01249530 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249530 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88();

    virtual void vf(unsigned int v);
    void Sub_01249530(FFrame_01249530& Stack, void* Result);
};
void Target_01249530::Sub_01249530(FFrame_01249530& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012495F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012495F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012495F0 { void Sub_012495F0(FFrame_012495F0& Stack, float* Result); };
void Target_012495F0::Sub_012495F0(FFrame_012495F0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x168 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01249630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f734d0(...);
extern int __cdecl Sub_00f3d760(...);
int __cdecl Sub_01249630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc310);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f734d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f3d760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a9e0(...);
extern int __cdecl Sub_00f432e0(...);
int __cdecl Sub_01249660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc328);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a9e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f432e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012497A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4b6a0(...);
extern int __cdecl Sub_00f51700(...);
int __cdecl Sub_012497A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc34c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4b6a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f51700();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012497D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f3db60(...);

struct FFrame_012497D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012497D0 {
    void Sub_012497D0(FFrame_012497D0& Stack, unsigned int* Result);
    unsigned int Sub_f3db60(unsigned long v);
};
void Target_012497D0::Sub_012497D0(FFrame_012497D0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f3db60(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01249920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074c20(...);
extern int __cdecl Sub_01058fd0(...);
int __cdecl Sub_01249920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd278);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01074c20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01058fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f860b0(...);
extern int __cdecl Sub_00f43d60(...);
int __cdecl Sub_01249950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc38c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f860b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f43d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f79490(...);
extern int __cdecl Sub_00f3dc00(...);
int __cdecl Sub_01249980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f79490(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f3dc00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012499B0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_012499B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012499B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81();
    virtual unsigned int vf(unsigned int v);
    void Sub_012499B0(FFrame_012499B0& Stack, unsigned int* Result);
};
void Target_012499B0::Sub_012499B0(FFrame_012499B0& Stack, unsigned int* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01249A70 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_01249A70 { void Sub_01249A70(FFrame& Stack, unsigned int* Result); };
void Target_01249A70::Sub_01249A70(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = reinterpret_cast<Pair8*(__thiscall*)(void*, Pair8*)>((*reinterpret_cast<void***>(this))[0x150 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01249AC0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_01249AC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249AC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86();

    virtual unsigned int vf(unsigned int v);
    void Sub_01249AC0(FFrame_01249AC0& Stack, unsigned int* Result);
};
void Target_01249AC0::Sub_01249AC0(FFrame_01249AC0& Stack, unsigned int* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01249B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4bf20(...);
extern int __cdecl Sub_00f77650(...);
int __cdecl Sub_01249B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4bf20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f77650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4bfe0(...);
extern int __cdecl Sub_00f776b0(...);
int __cdecl Sub_01249BB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4bfe0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f776b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01249D70 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdec40(...);

struct FFrame_01249D70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249D70 {
    void Sub_01249D70(FFrame_01249D70& Stack, unsigned int* Result);
    unsigned int Sub_fdec40(unsigned int a0, unsigned int a1);
};
void Target_01249D70::Sub_01249D70(FFrame_01249D70& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fdec40(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01249DD0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdee00(...);

struct FFrame_01249DD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249DD0 {
    void Sub_01249DD0(FFrame_01249DD0& Stack, unsigned int* Result);
    unsigned int Sub_fdee00(unsigned int a0, unsigned int a1);
};
void Target_01249DD0::Sub_01249DD0(FFrame_01249DD0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fdee00(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01249E30 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdf1d0(...);

struct FFrame_01249E30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249E30 {
    void Sub_01249E30(FFrame_01249E30& Stack, unsigned int* Result);
    unsigned int Sub_fdf1d0(unsigned int a0, unsigned int a1);
};
void Target_01249E30::Sub_01249E30(FFrame_01249E30& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fdf1d0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01249F00 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdf250(...);

struct FFrame_01249F00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249F00 {
    void Sub_01249F00(FFrame_01249F00& Stack, unsigned int* Result);
    unsigned int Sub_fdf250(unsigned int a0, unsigned int a1);
};
void Target_01249F00::Sub_01249F00(FFrame_01249F00& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_fdf250(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01249FD0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10014a0(...);

struct FFrame_01249FD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01249FD0 {
    void Sub_01249FD0(FFrame_01249FD0& Stack, unsigned int* Result);
    unsigned int Sub_10014a0(unsigned int a0, unsigned int a1);
};
void Target_01249FD0::Sub_01249FD0(FFrame_01249FD0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_10014a0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0124A090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b020(...);
extern int __cdecl Sub_011dc690(...);
int __cdecl Sub_0124A090()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b020(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc690();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124A0C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203de0(...);
extern int __cdecl Sub_011dc750(...);
int __cdecl Sub_0124A0C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203de0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124A240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b6e0(...);
extern int __cdecl Sub_0100dd30(...);
int __cdecl Sub_0124A240()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b6e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100dd30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124A700 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124A700 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_0124A700 { int x; int y; };
struct Target_0124A700 {
    void Sub_0124A700(FFrame_0124A700& Stack, Pair_0124A700* Result);
    Pair_0124A700 Sub_f548f0_(int a, int b);
};
void Target_0124A700::Sub_0124A700(FFrame_0124A700& Stack, Pair_0124A700* Result) {
    int a = 0;
    Stack.Step(Stack.Object, &a);
    int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_f548f0_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0124A890 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f73bc0(...);

struct FFrame_0124A890 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124A890 {
    void Sub_0124A890(FFrame_0124A890* Stack, void* Unused);
    void Sub_f73bc0(unsigned int a, unsigned int b);
};
void Target_0124A890::Sub_0124A890(FFrame_0124A890* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned int b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_f73bc0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0124A900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7a410(...);
extern int __cdecl Sub_00f3e3e0(...);
int __cdecl Sub_0124A900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc41c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7a410(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f3e3e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124A930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0114ebf0(...);
extern int __cdecl Sub_0114a1f0(...);
int __cdecl Sub_0124A930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace328);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0114ebf0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0114a1f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124AAB0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AAB0 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result);
};
struct S8_0124AAB0 { int a, b; };
struct Target_0124AAB0 {
    int Inner(S8_0124AAB0 s);
    void Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result);
};
void Target_0124AAB0::Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result) {
    S8_0124AAB0 Val = {0, 0};
    Stack.Step(Stack.Object, &Val);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *(int*)Result = Inner(Val);
}

// ----------------------------------------------------------------------------
// Address: 0x0124AB40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AB40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124AB40 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98();

    virtual unsigned int vf(unsigned int v);
    void Sub_0124AB40(FFrame_0124AB40& Stack, unsigned int* Result);
};
void Target_0124AB40::Sub_0124AB40(FFrame_0124AB40& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124ACD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01151ca0(...);
extern int __cdecl Sub_0114ce10(...);
int __cdecl Sub_0124ACD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace338);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01151ca0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0114ce10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0124AD00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AD00 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124AD00 {
    INT Impl_0124AD00();
    void Sub_0124AD00(FFrame_0124AD00& Stack, void* Result);
};

void Target_0124AD00::Sub_0124AD00(FFrame_0124AD00& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124AD00::Impl_0124AD00();
}

// ----------------------------------------------------------------------------
// Address: 0x0124AED0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01244950 {
    INT Impl_01244950();
    void Sub_01244950(FFrame_01244950& Stack, void* Result);
};

void Target_01244950::Sub_01244950(FFrame_01244950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01244950::Impl_01244950();
}

// ----------------------------------------------------------------------------
// Address: 0x0124AF90 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10087d0(...);

struct FFrame_0124AF90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124AF90 {
    void Sub_0124AF90(FFrame_0124AF90& Stack, unsigned int* Result);
    void Sub_10087d0(unsigned int v);
};
void Target_0124AF90::Sub_0124AF90(FFrame_0124AF90& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_10087d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124B0B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B0B0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B0B0 {
    INT Impl_0124B0B0();
    void Sub_0124B0B0(FFrame_0124B0B0& Stack, void* Result);
};

void Target_0124B0B0::Sub_0124B0B0(FFrame_0124B0B0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124B0B0::Impl_0124B0B0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124B0E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01244950 {
    INT Impl_01244950();
    void Sub_01244950(FFrame_01244950& Stack, void* Result);
};

void Target_01244950::Sub_01244950(FFrame_01244950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01244950::Impl_01244950();
}

// ----------------------------------------------------------------------------
// Address: 0x0124B110 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B110 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B110 {
    INT Impl_0124B110();
    void Sub_0124B110(FFrame_0124B110& Stack, void* Result);
};

void Target_0124B110::Sub_0124B110(FFrame_0124B110& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124B110::Impl_0124B110();
}

// ----------------------------------------------------------------------------
// Address: 0x0124B140 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern int __cdecl Sub_00c827a0(...);
void __fastcall Sub_0124B140(void* self, void* _edx, FFrame* Stack, void* Result) {
    unsigned int v = 0;
    Stack->Step(Stack->Object, &v);
    v = (v != 0);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_00c827a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124B1A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_0054B540(...);
void __stdcall Sub_0124B1A0(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_0054B540();
}

// ----------------------------------------------------------------------------
// Address: 0x0124B3F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B3F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B3F0 {
    void Sub_0124B3F0(FFrame_0124B3F0& Stack, void* Result);
};

void Target_0124B3F0::Sub_0124B3F0(FFrame_0124B3F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x454 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124B5A0 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c4950(...);

extern unsigned int g_Dword_019dffd4;

struct FFrame_0124B5A0 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B5A0 {
    void Sub_0124B5A0(FFrame_0124B5A0& Stack, void* Result);
    void Sub_010c4950(unsigned int a, unsigned int b);
};

void Target_0124B5A0::Sub_0124B5A0(FFrame_0124B5A0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_019dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_010c4950(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0124B620 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_10abf40(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0124B620 { void Sub_10abf40(unsigned long); };
void __fastcall Sub_0124B620(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0124B620*>(self)->Sub_10abf40(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124B7C0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B7C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Ret_0124B7C0 { int field; };
struct Target_0124B7C0 {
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

    virtual Ret_0124B7C0 vf(unsigned int v);
    void Sub_0124B7C0(FFrame_0124B7C0& Stack, unsigned int* Result);
};
void Target_0124B7C0::Sub_0124B7C0(FFrame_0124B7C0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v).field;
}

// ----------------------------------------------------------------------------
// Address: 0x0124B9D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B9D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B9D0 {
    INT Impl_0124B9D0();
    void Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result);
};

void Target_0124B9D0::Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124B9D0::Impl_0124B9D0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124BA00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124BA00 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124BA00 {
    INT Impl_0124BA00();
    void Sub_0124BA00(FFrame_0124BA00& Stack, void* Result);
};

void Target_0124BA00::Sub_0124BA00(FFrame_0124BA00& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124BA00::Impl_0124BA00();
}

// ----------------------------------------------------------------------------
// Address: 0x0124BA30 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124BA30 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124BA30 {
    void Sub_0124BA30(FFrame_0124BA30& Stack, void* Result);
};

void Target_0124BA30::Sub_0124BA30(FFrame_0124BA30& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x46c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124BB50 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124BB50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124BB50 {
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

    virtual void vf(unsigned int v);
    void Sub_0124BB50(FFrame_0124BB50& Stack, void* Result);
};
void Target_0124BB50::Sub_0124BB50(FFrame_0124BB50& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124BC90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01244950 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01244950 {
    INT Impl_01244950();
    void Sub_01244950(FFrame_01244950& Stack, void* Result);
};

void Target_01244950::Sub_01244950(FFrame_01244950& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01244950::Impl_01244950();
}

// ----------------------------------------------------------------------------
// Address: 0x0124BCC0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124BCC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124BCC0 {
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
    virtual unsigned int vf(bool v);
    void Sub_0124BCC0(FFrame_0124BCC0& Stack, unsigned int* Result);
};
void Target_0124BCC0::Sub_0124BCC0(FFrame_0124BCC0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C050 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012448A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012448A0 { void Sub_012448A0(FFrame_012448A0& Stack, unsigned char* Result); };
void Target_012448A0::Sub_012448A0(FFrame_012448A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(this))[0x620 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C090 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C090 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C090 { void Sub_0124C090(FFrame_0124C090& Stack, unsigned int* Result); };
void Target_0124C090::Sub_0124C090(FFrame_0124C090& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x628 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C0D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C0D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C0D0 { void Sub_0124C0D0(FFrame_0124C0D0& Stack, unsigned int* Result); };
void Target_0124C0D0::Sub_0124C0D0(FFrame_0124C0D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x62c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C110 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C110 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124C110 {
    void Sub_0124C110(FFrame_0124C110& Stack, void* Result);
};

void Target_0124C110::Sub_0124C110(FFrame_0124C110& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x630 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C1A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B9D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B9D0 {
    INT Impl_0124B9D0();
    void Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result);
};

void Target_0124B9D0::Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124B9D0::Impl_0124B9D0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124C1D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11483c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0124C1D0 { void Sub_11483c0(unsigned long); };
void __fastcall Sub_0124C1D0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0124C1D0*>(self)->Sub_11483c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C280 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C280 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C280 {
    unsigned char pad[1820];
    void Sub_0124C280(FFrame_0124C280& Stack, unsigned int* Result);
};
void Target_0124C280::Sub_0124C280(FFrame_0124C280& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x71c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x71c);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C2C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C2C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C2C0 {
    unsigned char pad[1820];
    void Sub_0124C2C0(FFrame_0124C2C0& Stack, unsigned int* Result);
};
void Target_0124C2C0::Sub_0124C2C0(FFrame_0124C2C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x71c))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x71c);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C300 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C300 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C300 {
    unsigned char pad[1820];
    void Sub_0124C300(FFrame_0124C300& Stack, unsigned int* Result);
};
void Target_0124C300::Sub_0124C300(FFrame_0124C300& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x71c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x71c);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C340 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C340 {
    unsigned char pad[1820];
    void Sub_0124C340(FFrame_0124C340& Stack, unsigned int* Result);
};
void Target_0124C340::Sub_0124C340(FFrame_0124C340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x71c))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x71c);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C380 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C380 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124C380 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_0124C380 {
    unsigned char pad[0x71c];
    Holder_0124C380 holder;
    void Sub_0124C380(FFrame_0124C380& Stack, void* Result);
};
void Target_0124C380::Sub_0124C380(FFrame_0124C380& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C440 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124C440 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_0124C440 {
    unsigned char pad[0x71c];
    Holder_0124C440 holder;
    void Sub_0124C440(FFrame_0124C440& Stack, void* Result);
};
void Target_0124C440::Sub_0124C440(FFrame_0124C440& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C4A0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C4A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124C4A0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_0124C4A0 {
    unsigned char pad[0x71c];
    Holder_0124C4A0 holder;
    void Sub_0124C4A0(FFrame_0124C4A0& Stack, void* Result);
};
void Target_0124C4A0::Sub_0124C4A0(FFrame_0124C4A0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C550 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_0124C550 {
    unsigned char pad[0x724];
    void Sub_0124C550(FFrame& Stack, void* Result);
};
void Target_0124C550::Sub_0124C550(FFrame& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x724))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x724);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C590 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C590 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124C590 {
    unsigned char pad[1828];
    void Sub_0124C590(FFrame_0124C590& Stack, void* Result);
};

void Target_0124C590::Sub_0124C590(FFrame_0124C590& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x724))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x724);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C5D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C5D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124C5D0 {
    unsigned char pad[1828];
    void Sub_0124C5D0(FFrame_0124C5D0& Stack, void* Result);
};

void Target_0124C5D0::Sub_0124C5D0(FFrame_0124C5D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x724))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x724);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C610 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C610 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C610 { void Sub_0124C610(FFrame_0124C610& Stack, unsigned int* Result); };
void Target_0124C610::Sub_0124C610(FFrame_0124C610& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x640 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C6D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C6D0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124C6D0 {
    void Sub_0124C6D0(FFrame_0124C6D0& Stack, void* Result);
};

void Target_0124C6D0::Sub_0124C6D0(FFrame_0124C6D0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x644 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C730 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C730 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_0124C730 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_0124C730** pp);
};
struct Target_0124C730 {
    unsigned char pad[0x738];
    Emb_0124C730 obj;
    unsigned int Sub_0124C730(FFrame_0124C730& Stack, unsigned int* Result);
};
unsigned int Target_0124C730::Sub_0124C730(FFrame_0124C730& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_0124C730* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x0124C770 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C770 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C770 {
    unsigned char pad[1840];
    void Sub_0124C770(FFrame_0124C770& Stack, float* Result);
};
void Target_0124C770::Sub_0124C770(FFrame_0124C770& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x730))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x730);
}

// ----------------------------------------------------------------------------
// Address: 0x0124C7B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124C7B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124C7B0 {
    unsigned char pad[1840];
    void Sub_0124C7B0(FFrame_0124C7B0& Stack, float* Result);
};
void Target_0124C7B0::Sub_0124C7B0(FFrame_0124C7B0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x730))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x730);
}

// ----------------------------------------------------------------------------
// Address: 0x0124CD70 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124CD70 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124CD70 {
    unsigned char pad[1840];
    void Sub_0124CD70(FFrame_0124CD70& Stack, float* Result);
};
void Target_0124CD70::Sub_0124CD70(FFrame_0124CD70& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x730))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x730);
}

// ----------------------------------------------------------------------------
// Address: 0x0124CE80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124CE80 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124CE80 {
    void Sub_0124CE80(FFrame_0124CE80& Stack, void* Result);
};

void Target_0124CE80::Sub_0124CE80(FFrame_0124CE80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x650 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124D0E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124D0E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124D0E0 {
    unsigned char pad[0x708];
    void Sub_0124D0E0(FFrame_0124D0E0& Stack, unsigned char* Result);
};
void Target_0124D0E0::Sub_0124D0E0(FFrame_0124D0E0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x708))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x708);
}

// ----------------------------------------------------------------------------
// Address: 0x0124D1C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124D1C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124D1C0 {
    unsigned char pad[1800];
    void Sub_0124D1C0(FFrame_0124D1C0& Stack, unsigned int* Result);
};
void Target_0124D1C0::Sub_0124D1C0(FFrame_0124D1C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x708))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x708);
}

// ----------------------------------------------------------------------------
// Address: 0x0124D270 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1151840(...);

struct FFrame_0124D270 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124D270 {
    void Sub_0124D270(FFrame_0124D270& Stack, unsigned int* Result);
    void Sub_1151840(unsigned int v);
};
void Target_0124D270::Sub_0124D270(FFrame_0124D270& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_1151840(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124D340 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124D340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124D340 { void Sub_0124D340(FFrame_0124D340& Stack, unsigned int* Result); };
void Target_0124D340::Sub_0124D340(FFrame_0124D340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x658 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124D5A0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8 { unsigned int a; unsigned int b; };
struct Target_0124d5a0 { void Sub_0124d5a0(FFrame& Stack, unsigned int* Result); };
void Target_0124d5a0::Sub_0124d5a0(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8 tmp;
    Pair8* r = reinterpret_cast<Pair8*(__thiscall*)(void*, Pair8*)>((*reinterpret_cast<void***>(this))[0x66c / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0124DDE0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124DDE0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124DDE0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_0124DDE0 {
    unsigned char pad[0x734];
    Holder_0124DDE0 holder;
    void Sub_0124DDE0(FFrame_0124DDE0& Stack, void* Result);
};
void Target_0124DDE0::Sub_0124DDE0(FFrame_0124DDE0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124DE40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124DE40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124DE40 {
    void Sub_0124DE40(FFrame_0124DE40& Stack, void* Result);
};

void Target_0124DE40::Sub_0124DE40(FFrame_0124DE40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x67c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124DF20 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11549f0(...);

struct FFrame_0124DF20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124DF20 {
    void Sub_0124DF20(FFrame_0124DF20& Stack, unsigned int* Result);
    unsigned int Sub_11549f0(unsigned long v);
};
void Target_0124DF20::Sub_0124DF20(FFrame_0124DF20& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11549f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E010 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E010 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124E010 {
    void Sub_0124E010(FFrame_0124E010& Stack, void* Result);
};

void Target_0124E010::Sub_0124E010(FFrame_0124E010& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x684 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E040 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E040 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124E040 {
    void Sub_0124E040(FFrame_0124E040& Stack, void* Result);
};

void Target_0124E040::Sub_0124E040(FFrame_0124E040& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x688 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E3C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E3C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124E3C0 { void Sub_0124E3C0(FFrame_0124E3C0& Stack, unsigned int* Result); };
void Target_0124E3C0::Sub_0124E3C0(FFrame_0124E3C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E400 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E400 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0124E400 { unsigned int a; unsigned int b; };
struct Target_0124E400 { void Sub_0124E400(FFrame_0124E400& Stack, unsigned int* Result); };
void Target_0124E400::Sub_0124E400(FFrame_0124E400& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0124E400 tmp;
    Pair8_0124E400* r = reinterpret_cast<Pair8_0124E400*(__thiscall*)(void*, Pair8_0124E400*)>((*reinterpret_cast<void***>(this))[0x6ac / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0124E520 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01150A60(...);

struct FFrame_0124E520 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124E520 {
    void Sub_0124E520(FFrame_0124E520* Stack, void* Unused);
    void Sub_01150A60(unsigned int a, unsigned int b);
};
void Target_0124E520::Sub_0124E520(FFrame_0124E520* Stack, void* Unused) {
    unsigned int a = 0;
    Stack->Step(Stack->Object, &a);
    unsigned char b = 0;
    Stack->Step(Stack->Object, &b);
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    Sub_01150A60(a, *reinterpret_cast<unsigned int*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0124E6B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E6B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124E6B0 {
    virtual void d1(); virtual void d2();

    virtual bool vf(unsigned int p);
};
struct Target_0124E6B0 {
    unsigned char pad[0x720];
    Holder_0124E6B0 holder;
    void Sub_0124E6B0(FFrame_0124E6B0& Stack, bool* Result);
};
void Target_0124E6B0::Sub_0124E6B0(FFrame_0124E6B0& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E800 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E800 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124E800 {
    unsigned char pad[1808];
    void Sub_0124E800(FFrame_0124E800& Stack, unsigned int* Result);
};
void Target_0124E800::Sub_0124E800(FFrame_0124E800& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x710))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x710);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E840 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E840 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124E840 {
    unsigned char pad[1808];
    void Sub_0124E840(FFrame_0124E840& Stack, unsigned int* Result);
};
void Target_0124E840::Sub_0124E840(FFrame_0124E840& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x710))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x710);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E950 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E950 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124E950 {
    unsigned char pad[1808];
    void Sub_0124E950(FFrame_0124E950& Stack, float* Result);
};
void Target_0124E950::Sub_0124E950(FFrame_0124E950& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x710))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x710);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E990 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124E990 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_0124E990 {
    unsigned char pad[0x710];
    Holder_0124E990 holder;
    void Sub_0124E990(FFrame_0124E990& Stack, void* Result);
};
void Target_0124E990::Sub_0124E990(FFrame_0124E990& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124E9F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124E9F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124E9F0 {
    unsigned char pad[1808];
    void Sub_0124E9F0(FFrame_0124E9F0& Stack, void* Result);
};

void Target_0124E9F0::Sub_0124E9F0(FFrame_0124E9F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x710))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x710);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EA30 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EA30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124EA30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_0124EA30 {
    unsigned char pad[0x710];
    Holder_0124EA30 holder;
    void Sub_0124EA30(FFrame_0124EA30& Stack, void* Result);
};
void Target_0124EA30::Sub_0124EA30(FFrame_0124EA30& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EA90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EA90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124EA90 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0124EA90 {
    unsigned char pad[0x710];
    Holder_0124EA90 holder;
    void Sub_0124EA90(FFrame_0124EA90& Stack, unsigned int* Result);
};
void Target_0124EA90::Sub_0124EA90(FFrame_0124EA90& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EAF0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EAF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EAF0 {
    unsigned char pad[1808];
    void Sub_0124EAF0(FFrame_0124EAF0& Stack, unsigned int* Result);
};
void Target_0124EAF0::Sub_0124EAF0(FFrame_0124EAF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x710))[0x2c / 4](reinterpret_cast<unsigned char*>(this) + 0x710);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EC90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EC90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EC90 {
    unsigned char pad[1812];
    void Sub_0124EC90(FFrame_0124EC90& Stack, unsigned int* Result);
};
void Target_0124EC90::Sub_0124EC90(FFrame_0124EC90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x714))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x714);
}

// ----------------------------------------------------------------------------
// Address: 0x0124ECD0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124ECD0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124ECD0 {
    unsigned char pad[1812];
    void Sub_0124ECD0(FFrame_0124ECD0& Stack, unsigned int* Result);
};
void Target_0124ECD0::Sub_0124ECD0(FFrame_0124ECD0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x714))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x714);
}

// ----------------------------------------------------------------------------
// Address: 0x0124ED10 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EAF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EAF0 {
    unsigned char pad[1808];
    void Sub_0124EAF0(FFrame_0124EAF0& Stack, unsigned int* Result);
};
void Target_0124EAF0::Sub_0124EAF0(FFrame_0124EAF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x714))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x714);
}

// ----------------------------------------------------------------------------
// Address: 0x0124ED50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124ED50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124ED50 {
    unsigned char pad[1816];
    void Sub_0124ED50(FFrame_0124ED50& Stack, unsigned int* Result);
};
void Target_0124ED50::Sub_0124ED50(FFrame_0124ED50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x718))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x718);
}

// ----------------------------------------------------------------------------
// Address: 0x0124ED90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124ED90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124ED90 {
    unsigned char pad[1816];
    void Sub_0124ED90(FFrame_0124ED90& Stack, unsigned int* Result);
};
void Target_0124ED90::Sub_0124ED90(FFrame_0124ED90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x718))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x718);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EE50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EE50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EE50 {
    unsigned char pad[1816];
    void Sub_0124EE50(FFrame_0124EE50& Stack, unsigned int* Result);
};
void Target_0124EE50::Sub_0124EE50(FFrame_0124EE50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x718))[0x28 / 4](reinterpret_cast<unsigned char*>(this) + 0x718);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EE90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EE90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EE90 {
    unsigned char pad[1816];
    void Sub_0124EE90(FFrame_0124EE90& Stack, float* Result);
};
void Target_0124EE90::Sub_0124EE90(FFrame_0124EE90& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x718))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x718);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EED0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EED0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0124EED0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual void vf(unsigned int p);
};
struct Target_0124EED0 {
    unsigned char pad[0x718];
    Holder_0124EED0 holder;
    void Sub_0124EED0(FFrame_0124EED0& Stack, void* Result);
};
void Target_0124EED0::Sub_0124EED0(FFrame_0124EED0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124EF30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124EF30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124EF30 {
    unsigned char pad[1816];
    void Sub_0124EF30(FFrame_0124EF30& Stack, unsigned int* Result);
};
void Target_0124EF30::Sub_0124EF30(FFrame_0124EF30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x718))[0x30 / 4](reinterpret_cast<unsigned char*>(this) + 0x718);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F2A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F2A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F2A0 { void Sub_0124F2A0(FFrame_0124F2A0& Stack, unsigned int* Result); };
void Target_0124F2A0::Sub_0124F2A0(FFrame_0124F2A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F680 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F680 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124F680 {
    void Sub_0124F680(FFrame_0124F680& Stack, void* Result);
};

void Target_0124F680::Sub_0124F680(FFrame_0124F680& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F6B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F6B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124F6B0 {
    void Sub_0124F6B0(FFrame_0124F6B0& Stack, void* Result);
};

void Target_0124F6B0::Sub_0124F6B0(FFrame_0124F6B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F6E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F6E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F6E0 { void Sub_0124F6E0(FFrame_0124F6E0& Stack, unsigned int* Result); };
void Target_0124F6E0::Sub_0124F6E0(FFrame_0124F6E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6d0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F720 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F720 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F720 { void Sub_0124F720(FFrame_0124F720& Stack, unsigned int* Result); };
void Target_0124F720::Sub_0124F720(FFrame_0124F720& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6d4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F760 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F760 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124F760 {
    void Sub_0124F760(FFrame_0124F760& Stack, void* Result);
};

void Target_0124F760::Sub_0124F760(FFrame_0124F760& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124B9D0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124B9D0 {
    INT Impl_0124B9D0();
    void Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result);
};

void Target_0124B9D0::Sub_0124B9D0(FFrame_0124B9D0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124B9D0::Impl_0124B9D0();
}

// ----------------------------------------------------------------------------
// Address: 0x0124F870 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1148d60(...);

struct FFrame_0124F870 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F870 {
    void Sub_0124F870(FFrame_0124F870& Stack, unsigned int* Result);
    void Sub_1148d60(unsigned int v);
};
void Target_0124F870::Sub_0124F870(FFrame_0124F870& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_1148d60(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F900 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01252400 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01252400 {
    INT Impl_01252400();
    void Sub_01252400(FFrame_01252400& Stack, void* Result);
};

void Target_01252400::Sub_01252400(FFrame_01252400& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01252400::Impl_01252400();
}

// ----------------------------------------------------------------------------
// Address: 0x0124F990 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124F990 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F990 { void Sub_0124F990(FFrame_0124F990& Stack, float* Result); };
void Target_0124F990::Sub_0124F990(FFrame_0124F990& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x6e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124F9D0 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0124F9D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124F9D0 {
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
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442();

    virtual unsigned int vf(unsigned int v);
    void Sub_0124F9D0(FFrame_0124F9D0& Stack, unsigned int* Result);
};
void Target_0124F9D0::Sub_0124F9D0(FFrame_0124F9D0& Stack, unsigned int* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FAB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FAB0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FAB0 {
    void Sub_0124FAB0(FFrame_0124FAB0& Stack, void* Result);
};

void Target_0124FAB0::Sub_0124FAB0(FFrame_0124FAB0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6f0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FAE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FAE0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FAE0 {
    void Sub_0124FAE0(FFrame_0124FAE0& Stack, void* Result);
};

void Target_0124FAE0::Sub_0124FAE0(FFrame_0124FAE0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6f4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0124FB10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FB10 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0124FB10 {
    INT Impl_0124FB10();
    void Sub_0124FB10(FFrame_0124FB10& Stack, void* Result);
};

void Target_0124FB10::Sub_0124FB10(FFrame_0124FB10& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0124FB10::Impl_0124FB10();
}

// ----------------------------------------------------------------------------
// Address: 0x0124FC10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124FC10 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0124FC10 { void Sub_0124FC10(FFrame_0124FC10& Stack, unsigned int* Result); };
void Target_0124FC10::Sub_0124FC10(FFrame_0124FC10& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6fc / 4](this);
}

