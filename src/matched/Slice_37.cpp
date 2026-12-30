// Auto-exported verified 100% MSVC 2010 matches for Slice_37 (109 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00B49FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aae9c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B49FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1aae9c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4A030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aae9c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00B4A030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1aae9c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4A110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b40de0(...);
extern int __cdecl Sub_00b33da0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B4A110() {
    if (*reinterpret_cast<int*>(0x1aae574) == 0) {
        int eax = Sub_00b40de0(L"Engine");
        *reinterpret_cast<int*>(0x1aae574) = eax;
        Sub_00b33da0();
    }

    int esi = *reinterpret_cast<int*>(0x1aae574);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1aae9d8);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4A320 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00B4A320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct ObjB_00B4A320 { unsigned char pad[132]; unsigned int field; };
struct ObjA_00B4A320 { unsigned char pad[92]; ObjB_00B4A320* b; };
struct Glob_00B4A320 { unsigned char pad[1176]; ObjA_00B4A320* a; };
extern Glob_00B4A320* g_Dword_1aaa844;
struct Target_00B4A320 {
    void Sub_00B4A320(FFrame_00B4A320& Stack, unsigned int* Result);
};
void Target_00B4A320::Sub_00B4A320(FFrame_00B4A320& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    unsigned int value = 0;
    if (g_Dword_1aaa844 != 0 && g_Dword_1aaa844->a != 0) {
        ObjB_00B4A320* b = g_Dword_1aaa844->a->b;
        if (b != 0) value = b->field;
    }
    *Result = value;
}

// ----------------------------------------------------------------------------
// Address: 0x00B4A410 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00bcf240(int, void*);
extern int __cdecl Sub_00675760();
extern int __cdecl Sub_00bcf240();

struct Sub_00B4A410 {
    char pad[0x74];
    int m74;
    int __thiscall Sub_00675760(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00B4A410::f(int a) {
    int r = Sub_00675760(a);
    Sub_00bcf240(a, &m74);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B4A6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aad4a8;
extern void* g_Dword_01aae9e0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B4A6D0()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01aad4a8)
    {
        g_Dword_01aad4a8 = reinterpret_cast<void*>(Sub_009774a0(L"Engine"));
        Sub_0096ba40();
    }
    Sub_00453830(g_Dword_01aad4a8, g_Dword_01aae9e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4ABC0 | Size: 194 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __stdcall Sub_00675760(void* a1);
extern void __cdecl Sub_00661be0(void* a1, void* a2);

int __fastcall Sub_00B4ABC0(void* ecx_ptr, void* edx_unused, void* a1)
{
    void* esi = ecx_ptr;
    void* ebx = Sub_00675760(a1);

    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0x74);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0x78);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0x7C);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0x80);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xA0);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xA4);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xA8);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xAC);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xB0);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xB4);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xB8);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xBC);
    Sub_00661be0(a1, reinterpret_cast<BYTE*>(esi) + 0xC0);

    return reinterpret_cast<int>(ebx);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4B2C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B4B2C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174c5f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B4B2E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B4B2E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174c750;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B4C0B0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[5]; int m14; int d2[4]; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hb4c {
    int pad[2];
    int m8, mc;
    int pad2[3];
    _Arr Arr;
    int idx;
    int __thiscall Sub_00b4c0b0(int a, int b);
};
int __thiscall _Hb4c::Sub_00b4c0b0(int a, int b) {
    if (a == m8 && b == mc) return Arr(idx).m14;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B4D790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae974;
extern void* g_Dword_1aae978;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b4b3f0(...);
extern int __cdecl Sub_b494b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B4D790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae974) {
        g_Dword_1aae974 = reinterpret_cast<void*>(Sub_b4b3f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b494b0();
    }
    Sub_453830(g_Dword_1aae974, g_Dword_1aae978, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4D7F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b4b3f0(...);
extern int __cdecl Sub_00b494b0(...);
int __fastcall Sub_00B4D7F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE974) == 0) {
        int res = Sub_00b4b3f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE974) = res;
        Sub_00b494b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE974);
}

// ----------------------------------------------------------------------------
// Address: 0x00B4F970 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
const unsigned short* __cdecl Target(const unsigned short* s, unsigned short ch) {
    if (s) {
        int esc = 0;
        for (; *s; ++s) {
            if (esc) {
                esc = 0;
            } else if (*s == L'\\') {
                esc = 1;
            } else if (*s == ch) {
                return s;
            }
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00B4FE20 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S00B4FE20 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_00B4FE20(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S00B4FE20*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x174cfc8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00B52360 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b52290(...);

struct Dispatcher_00B52360 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B52360 {
    void Sub_b52290();
    void* Sub_00B52360(unsigned char flags);
};
void* Target_00B52360::Sub_00B52360(unsigned char flags) {
    Sub_b52290();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B52360*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B52490 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00b51ad0(void*, DWORD);
void* __stdcall Sub_00B52490(void* a1, DWORD a2) {
    volatile int f = 0;
    Sub_00b51ad0(a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B524F0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00B52490(void*, DWORD);
void* __stdcall Sub_00B524F0(void* a1, DWORD a2) {
    volatile int f = 0;
    Sub_00B52490(a1, a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B551D0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub { int dummy; void __thiscall fn(int); };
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
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v174();
    char pad[0x64 - 4];
    Sub f64;
    char pad2[0x70 - 0x68];
    Sub f70;
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    if (*(int*)0x19f28b0) {
        f70.fn(0);
        if (a == 1) v174();
        return 1;
    }
    f64.fn(0);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B59A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b599b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B59A30(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b599b0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xF0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B59AF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B59A60(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B59AF0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00B59A60(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x64);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B59C70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B59BB0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B59C70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00B59BB0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B59D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B59CA0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B59D30(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00B59CA0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x70);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B59EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b59e60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B59EF0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b59e60(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5A0C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b59fe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5A0C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b59fe0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x94);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5A180 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S8_00B5A180 { int a, b; };
struct Target_00B5A180 {
    unsigned char pad[100];
    S8_00B5A180 s;
    S8_00B5A180 Sub_00B5A180();
};
S8_00B5A180 Target_00B5A180::Sub_00B5A180() { return s; }

// ----------------------------------------------------------------------------
// Address: 0x00B5A1A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5a0f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5A1A0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5a0f0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5A230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b5a1d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5A230(void* this_ptr, void* _edx, int a1)
{
    Sub_00b5a1d0(this_ptr);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5A2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5a260(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5A2C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5a260(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x90);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AA50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5a900(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5AA50(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5a900(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xf4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AAE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5aa80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5AAE0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5aa80(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5ABB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5ab10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5ABB0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5ab10(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x98);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5abe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5AC40(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5abe0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AC70 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _S { void __thiscall Sub_00406650(int); }; struct _H { int __thiscall Sub_00b5ac70(int a, _H** b, _S* c, int d); }; int __thiscall _H::Sub_00b5ac70(int a, _H** b, _S* c, int d) { *b = this; c->Sub_00406650(a); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00B5AE00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B5AD70(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B5AE00(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00B5AD70(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x7C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AEB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b5ae30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00B5AEB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00b5ae30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x88);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5AF90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5aef0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5AF90(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5aef0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x9C);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5B460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b5b320(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B5B460(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b5b320(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xB8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DC10 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B58B10(...);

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
    void Sub_00B58B10();
    UBOOL Sub_00B5DC10(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00B5DC10(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00B58B10();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DCB0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B58CD0(...);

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
    void Sub_00B58CD0();
    UBOOL Sub_00B5DCB0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00B5DCB0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00B58CD0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DD50 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B58E90(...);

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
    void Sub_00B58E90();
    UBOOL Sub_00B5DD50(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00B5DD50(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00B58E90();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DF20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5DF20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x171cc20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DF40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5DF40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1653f48;
        *(volatile DWORD*)a1 = 0x174d2e0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17517e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DF70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5DF70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174d470;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DF90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5DF90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174d5e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DFB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5DFB0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x174d760;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x70) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x74) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x78) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5DFE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5DFE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174d8d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E000 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E000(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174da50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E050 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E050(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174dbd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E070(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174dd50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E0A0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E0A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x64 / 4] = 0x174c894;
        p[0x68 / 4] = 0x1683820;
        p[0x0 / 4] = 0x174df08;
        p[0x64 / 4] = 0x174dee4;
        p[0x68 / 4] = 0x174ded0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E0E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E0E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174e080;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E100(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174e210;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174e3a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E140(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174e530;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E160 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E160(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x84) = 0x174c894;
        *(volatile DWORD*)a1 = 0x174e6e0;
        *(volatile DWORD*)((char*)a1 + 0x84) = 0x174e6bc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E190 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00B5A5F0(void* this_ptr);
}

void __cdecl Sub_00B5E190(void* a1) {
    if (a1 != 0) {
        Sub_00B5A5F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E260 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E260(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174ea30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E280 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E280(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174ebc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E2A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E2A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174ed50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E2D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E2D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174eee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E2F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B5E2F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x174f070;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E310 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E310(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x7c) = 0x1683820;
        *(volatile DWORD*)a1 = 0x174f200;
        *(volatile DWORD*)((char*)a1 + 0x7c) = 0x174f1e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E340 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E340(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x7c) = 0x1683820;
        *(volatile DWORD*)a1 = 0x174f390;
        *(volatile DWORD*)((char*)a1 + 0x7c) = 0x174f378;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E370 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_00B5E370 { void Sub_004ac0c0(); };
void __cdecl Sub_00B5E370(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00B5E370*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x7c / 4] = 0x174c894;
        p[0x80 / 4] = 0x1683820;
        p[0 / 4] = 0x174f540;
        p[0x7c / 4] = 0x174f51c;
        p[0x80 / 4] = 0x174f508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E3B0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_00B5E3B0 { void Sub_004ac0c0(); };
void __cdecl Sub_00B5E3B0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00B5E3B0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x7c / 4] = 0x174c894;
        p[0x80 / 4] = 0x1683820;
        p[0 / 4] = 0x174f6f8;
        p[0x7c / 4] = 0x174f6d8;
        p[0x80 / 4] = 0x174f6c4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E3F0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_00B5E3F0 { void Sub_004ac0c0(); };
void __cdecl Sub_00B5E3F0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00B5E3F0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x7c / 4] = 0x174c894;
        p[0x80 / 4] = 0x1683820;
        p[0 / 4] = 0x174f8b8;
        p[0x7c / 4] = 0x174f894;
        p[0x80 / 4] = 0x174f880;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B5E530 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B5E530(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x64 / 4] = 0x174c894;
        p[0x68 / 4] = 0x1683820;
        p[0x0 / 4] = 0x174fa70;
        p[0x64 / 4] = 0x174fa50;
        p[0x68 / 4] = 0x174fa3c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B62840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b62760(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B62840(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b62760(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B62FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b62c50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B62FE0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b62c50(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x138);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B63010 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B63010(void* a1, void* a2, void* a3, unsigned char* a4) {
    *a4 = 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00B632A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b630c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00B632A0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00b630c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B63480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b633c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B63480(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b633c0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x94);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B63650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae9c8;
extern void* g_Dword_1aae918;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5fa20(...);
extern int __cdecl Sub_b489a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B63650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae9c8) {
        g_Dword_1aae9c8 = reinterpret_cast<void*>(Sub_b5fa20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b489a0();
    }
    Sub_453830(g_Dword_1aae9c8, g_Dword_1aae918, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B636B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5fa20(...);
extern int __cdecl Sub_00b489a0(...);
int __fastcall Sub_00B636B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE9C8) == 0) {
        int res = Sub_00b5fa20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE9C8) = res;
        Sub_00b489a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE9C8);
}

// ----------------------------------------------------------------------------
// Address: 0x00B636F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae9c8;
extern void* g_Dword_1aae91c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5fa20(...);
extern int __cdecl Sub_b489a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B636F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae9c8) {
        g_Dword_1aae9c8 = reinterpret_cast<void*>(Sub_b5fa20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b489a0();
    }
    Sub_453830(g_Dword_1aae9c8, g_Dword_1aae91c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B640C0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B62870();

struct V_00B640C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(int); };
struct Sub_00B640C0 {
    char pad[0x6c];
    V_00B640C0* m6c;
    void __thiscall Sub_00B62870(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00B640C0::f(int a) {
    if (m6c) m6c->v86(a);
    Sub_00B62870(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00B68100 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_b634b0(int a);
    int __thiscall fn_b5dcb0(int a, int b);
    void __thiscall Sub_00B68100(int a);
};
void __thiscall ClsT::Sub_00B68100(int a) {
    fn_b634b0(a);
    if (!fn_b5dcb0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B68160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B68160(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17501e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B68180 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B68180(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1683820;
        *(volatile DWORD*)a1 = 0x1750348;
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1750330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B684F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B684F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1683820;
        *(volatile DWORD*)a1 = 0x17504d8;
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x17504c4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B68B90 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B68B90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1683820;
        *(volatile DWORD*)a1 = 0x1750668;
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1750654;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B69030 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B69030(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1683820;
        *(volatile DWORD*)a1 = 0x1750820;
        *(volatile DWORD*)((char*)a1 + 0x68) = 0x1750808;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B69060 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B69060(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((DWORD)a1 + 0x64) = 0x174c894;
        *(volatile DWORD*)((DWORD)a1 + 0x68) = 0x1683820;
        *(volatile DWORD*)a1 = 0x17509d0;
        *(volatile DWORD*)((DWORD)a1 + 0x64) = 0x17509b0;
        *(volatile DWORD*)((DWORD)a1 + 0x68) = 0x175099c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B69150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b690c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B69150(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00b690c0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B692F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae920;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B692F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae920, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B69350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae92c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B69350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae92c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B693B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae958;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B693B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae958, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B69410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae968;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B69410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae968, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B69470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae96c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B69470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae96c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6C3F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae984;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6C3F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae984, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6C450 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5e570(...);
extern int __cdecl Sub_00b636f0(...);
int __fastcall Sub_00B6C450(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE91C) == 0) {
        int res = Sub_00b5e570(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE91C) = res;
        Sub_00b636f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE91C);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6C490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae988;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b5e570(...);
extern int __cdecl Sub_00b636f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B6C490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_00b5e570(L"Engine"));
        Sub_00b636f0();
    }
    Sub_00453830(g_Dword_1aae91c, g_Dword_1aae988, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6C7F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae91c;
extern void* g_Dword_1aae9a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e570(...);
extern int __cdecl Sub_b636f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6C7F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae91c) {
        g_Dword_1aae91c = reinterpret_cast<void*>(Sub_b5e570(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b636f0();
    }
    Sub_453830(g_Dword_1aae91c, g_Dword_1aae9a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D060 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b5e570(...);
extern int __cdecl Sub_00b636f0(...);
extern int g_GlobalObj_01aae91c;

int __cdecl Sub_00B6D060(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aae91c == 0) {
            g_GlobalObj_01aae91c = Sub_00b5e570(L"Engine");
            Sub_00b636f0();
            if (g_GlobalObj_01aae91c == 0) {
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
            if (local_8 == g_GlobalObj_01aae91c) {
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
// Address: 0x00B6D5B0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00B6D5B0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[132 / 4] = 0x174c894;
        p[136 / 4] = 0x1683820;
        p[0 / 4] = 0x1750cb8;
        p[132 / 4] = 0x1750c94;
        p[136 / 4] = 0x1750c80;
        p[152 / 4] = 0;
        p[156 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00b6d6a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00B6D760(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00b6d6a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xcc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae920;
extern void* g_Dword_1aae924;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e630(...);
extern int __cdecl Sub_b692f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6D790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae920) {
        g_Dword_1aae920 = reinterpret_cast<void*>(Sub_b5e630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b692f0();
    }
    Sub_453830(g_Dword_1aae920, g_Dword_1aae924, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D7F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5e630(...);
extern int __cdecl Sub_00b692f0(...);
int __fastcall Sub_00B6D7F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE920) == 0) {
        int res = Sub_00b5e630(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE920) = res;
        Sub_00b692f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE920);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae930;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6D830() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae930, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D890 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae934;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6D890() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae934, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D8F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae938;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6D8F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae938, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae93c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00b5e870(...);
extern int __cdecl Sub_00b69350(...);
extern int __cdecl Sub_00453830(...);
void Sub_00B6D950() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_00b5e870(L"Engine"));
        Sub_00b69350();
    }
    Sub_00453830(g_Dword_1aae92c, g_Dword_1aae93c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6D9B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae944;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6D9B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae944, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DA10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae948;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6DA10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae948, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DA70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae950;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6DA70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae950, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DAD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae958;
extern void* g_Dword_1aae95c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5edb0(...);
extern int __cdecl Sub_b693b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6DAD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae958) {
        g_Dword_1aae958 = reinterpret_cast<void*>(Sub_b5edb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b693b0();
    }
    Sub_453830(g_Dword_1aae958, g_Dword_1aae95c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DB30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00b5edb0(...);
extern int __cdecl Sub_00b693b0(...);
int __fastcall Sub_00B6DB30(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE958) == 0) {
        int res = Sub_00b5edb0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE958) = res;
        Sub_00b693b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE958);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DB70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae958;
extern void* g_Dword_1aae964;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5edb0(...);
extern int __cdecl Sub_b693b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6DB70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae958) {
        g_Dword_1aae958 = reinterpret_cast<void*>(Sub_b5edb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b693b0();
    }
    Sub_453830(g_Dword_1aae958, g_Dword_1aae964, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B6DBD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae92c;
extern void* g_Dword_1aae970;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b5e870(...);
extern int __cdecl Sub_b69350(...);
extern int __cdecl Sub_453830(...);
void Sub_00B6DBD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae92c) {
        g_Dword_1aae92c = reinterpret_cast<void*>(Sub_b5e870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b69350();
    }
    Sub_453830(g_Dword_1aae92c, g_Dword_1aae970, core);
}

