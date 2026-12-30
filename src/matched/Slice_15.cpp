// Auto-exported verified 100% MSVC 2010 matches for Slice_15 (167 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0067B300 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006adf30();

struct _F30067B300 { float x, y, z; };
struct _H0067B300 { void Sub_006adf30(); };
void __fastcall Sub_0067B300(BYTE* self, void* _edx, _F30067B300 v) {
    *reinterpret_cast<_F30067B300*>(reinterpret_cast<BYTE*>(self) + 0x20c) = v;
    reinterpret_cast<_H0067B300*>(self)->Sub_006adf30();
}

// ----------------------------------------------------------------------------
// Address: 0x0067B4D0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0067B4D0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x22c);
    if (p) {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0x50);
    }
    void* q = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x210);
    if (q) {
        return *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(q) + 0x50);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0067B4F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067B4F0() { return 27915040; }

// ----------------------------------------------------------------------------
// Address: 0x0067B500 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067B500() { return 23766528; }

// ----------------------------------------------------------------------------
// Address: 0x0067B510 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9b3b8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0067B510()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9b3b8, a);
}

// ----------------------------------------------------------------------------
// Address: 0x0067B570 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0067B570 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0067B570 { void Sub_0067B570(FFrame_0067B570& Stack, float* Result); };
void Target_0067B570::Sub_0067B570(FFrame_0067B570& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x144 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0067B6D0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067b5e0(...);

struct _H0067b5e0 { DWORD __thiscall Sub_0067b5e0(void*, DWORD); };

int __fastcall Sub_0067B6D0(void* this_ptr, void* _edx) {
    DWORD val_38 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x38);
    void* addr_8 = (void*)((BYTE*)this_ptr + 8);
    void* new_this = *reinterpret_cast<void**>((BYTE*)this_ptr + 4);
    reinterpret_cast<_H0067b5e0*>(new_this)->Sub_0067b5e0(addr_8, val_38);
    return 0x3c;
}

// ----------------------------------------------------------------------------
// Address: 0x0067B6F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067B6F0() { return 23766600; }

// ----------------------------------------------------------------------------
// Address: 0x0067B700 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_67 {
    unsigned char pad[0x500];
    int f500;
    __declspec(noinline) void* __thiscall Sub_0067B700(int idx);
};
__declspec(noinline) void* __thiscall Obj_67::Sub_0067B700(int idx) {
    return (void*)((char*)this - 0x48C + (f500 + idx * 2) * 0x4C8);
}

// ----------------------------------------------------------------------------
// Address: 0x0067B7C0 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner67B {
    char pad[0x21c];
    void* m21c;
};
struct Global67B {
    char pad[0x100];
    void* m100;
};
struct Cls67B7C0 {
    char pad[0x68];
    Inner67B* m68;
    int __thiscall Sub_0067B7C0(int a, int b, int c, int d);
};
int __thiscall Cls67B7C0::Sub_0067B7C0(int a, int b, int c, int d) {
    void* p = m68->m21c;
    if (!p) {
        p = (*(Global67B**)0x01AAA844)->m100;
    }
    if (p) {
        typedef void* (__thiscall *Fn17c)(void*, int, int);
        typedef int (__thiscall *Fn8)(void*, int, int, int, int);
        void* r = ((Fn17c)(*(void***)p)[0x17c / 4])(p, 0, 0);
        if (((Fn8)(*(void***)r)[8 / 4])(r, a, b, c, d)) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0067B950 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0067B950(void* this_ptr, void* _edx) {
    DWORD* field_48 = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x48);
    return *field_48;
}

// ----------------------------------------------------------------------------
// Address: 0x0067B9C0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_0067B9C0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0067BBF0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
unsigned int __cdecl Sub_0067BBF0(unsigned int* p) { return *p & 0x0FFFFFFF; }

// ----------------------------------------------------------------------------
// Address: 0x0067BF20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067BF20() { return 152; }

// ----------------------------------------------------------------------------
// Address: 0x0067BF30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067BF30() { return 23768824; }

// ----------------------------------------------------------------------------
// Address: 0x0067BF40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067BF40() { return 27898828; }

// ----------------------------------------------------------------------------
// Address: 0x0067C050 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004809e0();

int __cdecl Sub_0067C050(int a, int b, int c) {
    if (!c) c = Sub_004809e0();
    if ((c & 0x73) && a == 3 && b) return 2;
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x0067C150 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0067C150(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 4);
    if (obj) {
        void*** vtbl = *reinterpret_cast<void****>(obj);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0x2c / 4])(obj, 1);
    }
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x0067C170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C170() { return 23768876; }

// ----------------------------------------------------------------------------
// Address: 0x0067C1B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C1B0() { return 23768912; }

// ----------------------------------------------------------------------------
// Address: 0x0067C1C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C1C0() { return 23768960; }

// ----------------------------------------------------------------------------
// Address: 0x0067C1D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C1D0() { return 23769012; }

// ----------------------------------------------------------------------------
// Address: 0x0067C1E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C1E0() { return 23769056; }

// ----------------------------------------------------------------------------
// Address: 0x0067C490 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C490() { return 23769088; }

// ----------------------------------------------------------------------------
// Address: 0x0067C4A0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00662f10(...);
extern int __cdecl Sub_0067ba10(...);

struct _H1 { int __thiscall Sub_0067ba10(); };
struct _H2 { int __thiscall Sub_00662f10(); };
int __fastcall Sub_0067C4A0(void* this_ptr, void* _edx) {
    if (reinterpret_cast<_H1*>(this_ptr)->Sub_0067ba10()) {
        void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0xb0);
        if (p) {
            if (!reinterpret_cast<_H2*>(p)->Sub_00662f10()) return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0067C670 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C670() { return 23769152; }

// ----------------------------------------------------------------------------
// Address: 0x0067C6C0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0067C6C0(void* this_ptr, void* _edx, int a1, int a2, char a3, unsigned int a4)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x60) = a1;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x64) = a2;
    *reinterpret_cast<char*>(reinterpret_cast<char*>(this_ptr) + 0x68) = a3;
    if (*reinterpret_cast<int*>(0x019F28B0) != 0 &&
        *reinterpret_cast<int*>(0x019BAE34) == 0 &&
        a3 == 3)
    {
        *reinterpret_cast<char*>(reinterpret_cast<char*>(this_ptr) + 0x68) = 2;
    }
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 0x7c) ^= 
        (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this_ptr) + 0x7c) ^ a4) & 1;
    return (*reinterpret_cast<int (__thiscall***)(void*)>(this_ptr))[0x154 / 4](this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0067C770 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067b8e0(...);
void __fastcall Sub_0067C770(void* this_ptr, void* _edx) {
    Sub_0067b8e0();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x80) |= 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0067C790 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C790() { return 23769180; }

// ----------------------------------------------------------------------------
// Address: 0x0067C7A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C7A0() { return 23769232; }

// ----------------------------------------------------------------------------
// Address: 0x0067C7B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C7B0() { return 23769276; }

// ----------------------------------------------------------------------------
// Address: 0x0067C810 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_0067C810 { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); };
void __cdecl Sub_0067C810(int a) {
    V_0067C810* p = *(V_0067C810**)0x019F29A4;
    if (!p) {
        Init_004050f0();
        p = *(V_0067C810**)0x019F29A4;
    }
    p->v3(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0067CA90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f5c60(...);
extern int __cdecl Sub_006bb6d0(...);
int __cdecl Sub_0067CA90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9FF74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006f5c60(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_006bb6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0067CAC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b221f0(...);
extern int __cdecl Sub_00b18ae0(...);
int __cdecl Sub_0067CAC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAE55C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b221f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00b18ae0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0067CAF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006625f0(...);
extern int __cdecl Sub_00660e50(...);
int __cdecl Sub_0067CAF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01A9A3E4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006625f0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00660e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0067CB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073e220(...);
extern int __cdecl Sub_00740040(...);
int __cdecl Sub_0067CB20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01AA5B38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0073e220(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00740040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0067CBB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0067CB50(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0067CBB0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0067CB50(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x6c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0067CC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0067cbe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0067CC40(void* this_ptr, void* _edx, int a1)
{
    Sub_0067cbe0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 132);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0067CD00 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_0067CD00 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_0067CD00();
};
Sub_0067CD00::~Sub_0067CD00() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x0067CD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0067cd00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0067CD70(void* this_ptr, void* _edx, int a1)
{
    Sub_0067cd00(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x80);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0067D1A0 | Size: 174 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __stdcall Sub_00675760(void* a1);
extern void __cdecl Sub_00bcf240(void* a1, void* a2);
extern void __cdecl Sub_00661be0(void* a1, void* a2);

int __fastcall Sub_0067D1A0(void* ecx_ptr, void* edx_unused, void* a1)
{
    void* esi = ecx_ptr;
    void* edi = a1;

    void* ebx = Sub_00675760(edi);

    Sub_00bcf240(edi, reinterpret_cast<BYTE*>(esi) + 0x74);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0x98);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0x9C);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xA0);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xA4);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xA8);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xAC);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xB0);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xB4);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xB8);
    Sub_00661be0(edi, reinterpret_cast<BYTE*>(esi) + 0xBC);

    return reinterpret_cast<int>(ebx);
}

// ----------------------------------------------------------------------------
// Address: 0x0067D2F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9b394;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_0067D2F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9b394, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0067D350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a9b398;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0067D350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a9b398, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0067D9B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0067D9B0 { int val; void Sub_0067D9B0(); }; void T_0067D9B0::Sub_0067D9B0() { val = 23533428; }

// ----------------------------------------------------------------------------
// Address: 0x0067D9C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999ec;
extern void* g_Dword_1a9b3a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_63da20(...);
extern int __cdecl Sub_636c70(...);
extern int __cdecl Sub_453830(...);
void Sub_0067D9C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999ec) {
        g_Dword_1a999ec = reinterpret_cast<void*>(Sub_63da20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_636c70();
    }
    Sub_453830(g_Dword_1a999ec, g_Dword_1a9b3a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0067DA20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0063da20(...);
extern int __cdecl Sub_00636c70(...);
int __fastcall Sub_0067DA20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a999ec) == 0) {
        int res = Sub_0063da20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a999ec) = res;
        Sub_00636c70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a999ec);
}

// ----------------------------------------------------------------------------
// Address: 0x0067E200 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_67E {
    int f0, f4, f8, fC, f10, f14, f18;
    Elem_67E() : f0(0), f4(0xC), f8(0), fC(3), f10(-1), f14(1), f18(0) {}
};
struct Sub_0067E200 {
    Elem_67E arr[28];
    __declspec(noinline) Sub_0067E200();
};
__declspec(noinline) Sub_0067E200::Sub_0067E200() {}

// ----------------------------------------------------------------------------
// Address: 0x0067EB90 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0067EB90(void* this_ptr, void* _edx) {
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    float value1 = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    float value2 = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc);
    *reinterpret_cast<float*>((BYTE*)target + 0xf4) = value1;
    *reinterpret_cast<float*>((BYTE*)target + 0xf8) = value2;
    return 0x10;
}

// ----------------------------------------------------------------------------
// Address: 0x0067EDB0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0065FCB0();

struct H { char pad[0x60]; int f60, f64; };
struct S {
    char pad0[0x60];
    H* f60;
    char pad1[0x78 - 0x64];
    int f78, f7c;
    void __thiscall Sub_0065FCB0();
    void __thiscall Target(int a1, int a2);
};
void __thiscall S::Target(int a1, int a2) {
    int x = f60->f60 <= a1 ? f60->f60 : a1;
    int y = f60->f64 <= a2 ? f60->f64 : a2;
    if (x != f78 || y != f7c) {
        f78 = x;
        f7c = y;
        Sub_0065FCB0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067F3D0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661BE0();
extern int __cdecl Sub_00675760();

int __stdcall Sub_00675760(void* a1);
void __cdecl Sub_00661BE0(void* a1, int* p);
struct S {
    char pad[0x74];
    int f74;
    int f78;
    int __thiscall Target(void* a1);
};
int __thiscall S::Target(void* a1) {
    int r = Sub_00675760(a1);
    Sub_00661BE0(a1, &f74);
    Sub_00661BE0(a1, &f78);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0067F960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_0067F960 {
    void Sub_004ac0c0();
};

void __cdecl Sub_0067F960(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_0067F960*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1672208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067F980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0067F980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1680ca0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067F9A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0067F9A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16ab0f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067F9C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0067F9C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16ab288;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067F9E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0067F9E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16ab430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067FA00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0067FA00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16ab5c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0067FA20 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0067FA20(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x166bf28;
        p[0 / 4] = 0x16ab790;
        p[0x48 / 4] = 0x16ab75c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00682220 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00682220(BYTE* self, void* _edx, DWORD* out1, DWORD* out2, int* out3) {
    *out1 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2bc);
    *out2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2c0);
    *out3 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x2d8) * 2;
}

// ----------------------------------------------------------------------------
// Address: 0x00682610 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b809c0(...);

extern "C" {
    void __fastcall Sub_006434b0(void* this_ptr, void* _edx);
    void __cdecl Sub_00b809c0(void* ptr);
}

int __fastcall Sub_00682610(void* this_ptr, void* _edx, unsigned int flags) {
    Sub_006434b0(this_ptr, _edx);
    if ((flags & 1) != 0) {
        Sub_00b809c0(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00682F10 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00682EA0();

struct Sub_00682F10 {
    char p1[0x44]; int m44;
    char p2[0x14]; int m5c;
    char p3[0x2c]; int m8c;
    void __thiscall Sub_00682EA0(int x);
    void __thiscall f(int a);
};
void __thiscall Sub_00682F10::f(int a) {
    if (!a) Sub_00682EA0(m8c);
    else Sub_00682EA0(a == 2 ? m5c - m44 : m5c);
}

// ----------------------------------------------------------------------------
// Address: 0x00683180 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067ead0(...);

struct _H0067ead0 { void Sub_0067ead0(); };

int __fastcall Sub_00683180(void* this_ptr, void* _edx) {
    reinterpret_cast<_H0067ead0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_0067ead0();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00684840 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6845a0(...);

struct Dispatcher_00684840 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00684840 {
    void Sub_6845a0();
    void* Sub_00684840(unsigned char flags);
};
void* Target_00684840::Sub_00684840(unsigned char flags) {
    Sub_6845a0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00684840*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00686BA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_67f6f0(...);

struct Dispatcher_00686BA0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00686BA0 {
    void Sub_67f6f0();
    void* Sub_00686BA0(unsigned char flags);
};
void* Target_00686BA0::Sub_00686BA0(unsigned char flags) {
    Sub_67f6f0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00686BA0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00686BE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00686BE0(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00686BE0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00686C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00681760(...);
extern int __cdecl Sub_0067d9c0(...);
int __cdecl Sub_00686C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3A8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00681760(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0067d9c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00686FA0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00686FA0() { return 27900656; }

// ----------------------------------------------------------------------------
// Address: 0x00687170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3a8;
extern void* g_Dword_1a9b3ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_681760(...);
extern int __cdecl Sub_67d9c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00687170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3a8) {
        g_Dword_1a9b3a8 = reinterpret_cast<void*>(Sub_681760(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_67d9c0();
    }
    Sub_453830(g_Dword_1a9b3a8, g_Dword_1a9b3ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006871D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00681760(...);
extern int __cdecl Sub_0067d9c0(...);
int __fastcall Sub_006871D0(void* this_ptr, void* _edx) {
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9B3A8) == 0) {
        DWORD res = Sub_00681760(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9B3A8) = res;
        Sub_0067d9c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9B3A8);
}

// ----------------------------------------------------------------------------
// Address: 0x00688550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3b8;
extern void* g_Dword_1a9b3bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_682b00(...);
extern int __cdecl Sub_67b510(...);
extern int __cdecl Sub_453830(...);
void Sub_00688550() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3b8) {
        g_Dword_1a9b3b8 = reinterpret_cast<void*>(Sub_682b00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_67b510();
    }
    Sub_453830(g_Dword_1a9b3b8, g_Dword_1a9b3bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00689590 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __stdcall Sub_004af2e0(void* a1, int a2);

int __fastcall Sub_00689590(void* this_ptr, void* _edx, void* a1)
{
    volatile int f = 0;
    void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x44);
    
    // The assembly uses the original 'this' pointer (ecx) to load the member at 0x44,
    // but the call at 0x6895a5 uses the loaded value as the new 'this' (ecx) for the call.
    // The function then returns the original a1 (esi).
    
    reinterpret_cast<void(__thiscall*)(void*, void*, int)>(Sub_004af2e0)(ecx_val, a1, 0);
    
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00689780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_683d80(...);

struct Dispatcher_00689780 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00689780 {
    void Sub_683d80();
    void* Sub_00689780(unsigned char flags);
};
void* Target_00689780::Sub_00689780(unsigned char flags) {
    Sub_683d80();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00689780*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00689E20 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00686ae0(...);

struct H00686ae0 { void __thiscall Sub_00686ae0(); };
void* __fastcall Sub_00689E20(void* this_ptr, void* _edx, void* a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    char* p = reinterpret_cast<char*>(a1);
    reinterpret_cast<H00686ae0*>(this_ptr)->Sub_00686ae0();
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 0x60) = a1;
    *reinterpret_cast<unsigned int*>(s) = 0x16ac410;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x44) = 0x16ac3f4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x4c) = 0x16ac3f0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x64) = 0;
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x68), _mm_loadl_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(p) + 0x6c)));
    __m128i v2 = _mm_loadl_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(p) + 0x74));
    p = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(s) + 0x60);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(s) + 0x70), v2);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x78) = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x60);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x7c) = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p) + 0x64);
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0068A0A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0068a040(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0068A0A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_0068a040(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0068A7C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_68a760(...);

struct Dispatcher_0068A7C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0068A7C0 {
    void Sub_68a760();
    void* Sub_0068A7C0(unsigned char flags);
};
void* Target_0068A7C0::Sub_0068A7C0(unsigned char flags) {
    Sub_68a760();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0068A7C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0068A800 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void* out, int a, int b, int c, int d, int e, int f, int g);
void* __cdecl fn_68a800(void* out, int a, int b, int c, int d, int e, int f, unsigned char g) {
    volatile int z = 0;
    fn_489360(out, a, b, c, d, e, f, (int)g);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0068A840 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_00489360(int, int, int, int, int, int, int, int, int, int, int, int);
int __cdecl Sub_0068A840(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12) {
    volatile int f = 0;
    Fn_00489360(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x0068A890 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, int a4, int a5, int a6, int a7, int a8);
FString __cdecl Target(int a2, int a3, int a4, int a5, int a6, int a7, int a8) {
    return Sub_00489360(a2, a3, a4, a5, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Address: 0x0068A9D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0068a930(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0068A9D0(void* this_ptr, void* _edx, int a1)
{
    Sub_0068a930(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0068AA00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00689f50(...);

struct s_689f50 {
    void Sub_00689f50();
};

void __cdecl Sub_0068AA00(int a1) {
    if (a1 == 0) {
        return;
    }
    s_689f50* p = reinterpret_cast<s_689f50*>(a1);
    p->Sub_00689f50();
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x0068E950 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_0068E950(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_0068E950(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0068E990 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00689090(...);

struct _H00689090 { void Sub_00689090(); };

int __fastcall Sub_0068E990(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00689090*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00689090();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x0068EC00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3bc;
extern void* g_Dword_1a9b3d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_682d50(...);
extern int __cdecl Sub_688550(...);
extern int __cdecl Sub_453830(...);
void Sub_0068EC00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3bc) {
        g_Dword_1a9b3bc = reinterpret_cast<void*>(Sub_682d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_688550();
    }
    Sub_453830(g_Dword_1a9b3bc, g_Dword_1a9b3d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0068EC60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00682d50(...);
extern int __cdecl Sub_00688550(...);
int __fastcall Sub_0068EC60(void* this_ptr, void* _edx) {
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9B3BC) == 0) {
        DWORD res = Sub_00682d50(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9B3BC) = res;
        Sub_00688550();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9B3BC);
}

// ----------------------------------------------------------------------------
// Address: 0x0068ECA0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0068ECA0(void* this_ptr, void* _edx)
{
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    *reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x5C) = 0;
    if (*reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x60) != 0)
    {
        void* edi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x58);
        *reinterpret_cast<unsigned long*>(reinterpret_cast<BYTE*>(esi) + 0x60) = 0;
        if (edi != 0)
        {
            void** g_malloc = *reinterpret_cast<void***>(0x019F29A4);
            if (!g_malloc)
            {
                Init_004050f0();
                g_malloc = *reinterpret_cast<void***>(0x019F29A4);
            }
            typedef void* (__thiscall *ReallocType)(void*, void*, unsigned int, unsigned int);
            *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x58) = reinterpret_cast<ReallocType>((*reinterpret_cast<void***>(g_malloc))[2])(g_malloc, edi, 0, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0068ECF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3bc;
extern void* g_Dword_1a9b3dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_682d50(...);
extern int __cdecl Sub_688550(...);
extern int __cdecl Sub_453830(...);
void Sub_0068ECF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3bc) {
        g_Dword_1a9b3bc = reinterpret_cast<void*>(Sub_682d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_688550();
    }
    Sub_453830(g_Dword_1a9b3bc, g_Dword_1a9b3dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0068ED50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3bc;
extern void* g_Dword_1a9b3e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_682d50(...);
extern int __cdecl Sub_688550(...);
extern int __cdecl Sub_453830(...);
void Sub_0068ED50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3bc) {
        g_Dword_1a9b3bc = reinterpret_cast<void*>(Sub_682d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_688550();
    }
    Sub_453830(g_Dword_1a9b3bc, g_Dword_1a9b3e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0068EEF0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019c23e8[];
extern void __cdecl Fn_0068a890(int a1, const wchar_t* fmt, unsigned int a3, unsigned int a4, unsigned int a5, const wchar_t* a6, unsigned int a7, unsigned int a8);
int __fastcall Sub_0068EEF0(void* this_ptr, void* _edx, int a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    volatile int f = 0;
    const wchar_t* str = reinterpret_cast<const wchar_t*>(0x16555ec);
    if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(s) + 0x3c) & 0x80) == 0) {
        str = reinterpret_cast<const wchar_t*>(0x1653dd8);
    }
    unsigned int index = *reinterpret_cast<unsigned char*>(reinterpret_cast<BYTE*>(s) + 0x74);
    Fn_0068a890(a1, reinterpret_cast<const wchar_t*>(0x16acc4c),
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x64),
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x68),
        g_019c23e8[index * 10], str,
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xd8),
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xdc));
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x0068F040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3bc;
extern void* g_Dword_1a9b3e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_682d50(...);
extern int __cdecl Sub_688550(...);
extern int __cdecl Sub_453830(...);
void Sub_0068F040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3bc) {
        g_Dword_1a9b3bc = reinterpret_cast<void*>(Sub_682d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_688550();
    }
    Sub_453830(g_Dword_1a9b3bc, g_Dword_1a9b3e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0068FAF0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr { int a; };
void __cdecl fn_eb5510(MyStr* out, void* fmt, int a, int b, int c);
struct Entry40 { int m0; unsigned char pad[36]; };
struct Cls68FAF0 {
    unsigned char pad[0x60];
    int m60;
    int m64;
    unsigned char b68;
    MyStr* __thiscall fn_68faf0(MyStr* out);
};
MyStr* __thiscall Cls68FAF0::fn_68faf0(MyStr* out) {
    volatile int z = 0;
    fn_eb5510(out, (void*)0x16acd10, m60, m64, ((Entry40*)0x19c23e8)[b68].m0);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x0068FDC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00683cc0(...);
extern int __cdecl Sub_0068ecf0(...);
int __cdecl Sub_0068FDC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3DC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00683cc0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0068ecf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0068FE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00685050(...);
extern int __cdecl Sub_0068fa00(...);
int __cdecl Sub_0068FE60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3EC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00685050(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0068fa00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0068FF40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0068fea0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0068FF40(void* this_ptr, void* _edx, int a1)
{
    Sub_0068fea0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2e0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00690010 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b257c0();

struct _T00690010 { void __thiscall Sub_00b257c0(int a); };
struct _H00690010 { void __thiscall Sub_00690010(int a); };
void __thiscall _H00690010::Sub_00690010(int a) {
    reinterpret_cast<_T00690010*>(reinterpret_cast<BYTE*>(this) + 0x74)->Sub_00b257c0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00690750 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)
struct TArr690 {
    void* Data;
    int Num;
    int Max;
    inline void Empty() {
        Num = 0;
        if (Max) {
            void* Old = Data;
            Max = 0;
            if (Old) {
                FMalloc* m = GMalloc;
                if (!m) {
                    fn_4050f0();
                    m = GMalloc;
                }
                Data = m->Realloc(Old, 0, 8);
            }
        }
    }
};
void __cdecl fn_690490(void*, TArr690*);
struct Cls690750 {
    void __thiscall Sub_00690750(TArr690* a);
};
void __thiscall Cls690750::Sub_00690750(TArr690* a) {
    a->Empty();
    fn_690490(this, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00692B10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3ec;
extern void* g_Dword_1a9b3f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_685050(...);
extern int __cdecl Sub_68fa00(...);
extern int __cdecl Sub_453830(...);
void Sub_00692B10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3ec) {
        g_Dword_1a9b3ec = reinterpret_cast<void*>(Sub_685050(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_68fa00();
    }
    Sub_453830(g_Dword_1a9b3ec, g_Dword_1a9b3f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00693550 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b257c0();

struct _T00693550 { void __thiscall Sub_00b257c0(int a); };
struct _H00693550 { void __thiscall Sub_00693550(int a); };
void __thiscall _H00693550::Sub_00693550(int a) {
    reinterpret_cast<_T00693550*>(reinterpret_cast<BYTE*>(this) + 0xa4)->Sub_00b257c0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00693560 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b257c0();

struct _T00693560 { void __thiscall Sub_00b257c0(int a); };
struct _H00693560 { void __thiscall Sub_00693560(int a); };
void __thiscall _H00693560::Sub_00693560(int a) {
    reinterpret_cast<_T00693560*>(reinterpret_cast<BYTE*>(this) + 0x9c)->Sub_00b257c0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00693610 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00693610(...);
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
UObject_00942060* __cdecl Sub_00693610(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00693970 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_0058db90();

int __cdecl Sub_004867b0(int, int, int, int);
void __cdecl Init_004050f0();
struct _GM { virtual void v0(); virtual void v1(); virtual void* Realloc(void*, unsigned int, unsigned int); };
struct _El_00693970 {
    BYTE pad[0x34];
    void __thiscall Sub_0058db90();
};
struct _H00693970 {
    _El_00693970* Data;
    int Num;
    int Max;
    _El_00693970& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
    void __thiscall Sub_00693970(int Slack);
};
void __thiscall _H00693970::Sub_00693970(int Slack) {
    int n = Num;
    for (int i = 0; i < n; ++i) {
        (*this)(i).Sub_0058db90();
    }
    Num = 0;
    if (Max != Slack) {
        void* oldData = Data;
        Max = Slack;
        if (oldData || Slack) {
            _GM* gm = *reinterpret_cast<_GM**>(0x19f29a4);
            if (!gm) { Init_004050f0(); gm = *reinterpret_cast<_GM**>(0x19f29a4); }
            Data = reinterpret_cast<_El_00693970*>(gm->Realloc(oldData, Slack * 0x34, 8));
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00693B80 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00693B80(BYTE* self, void* _edx, float* out) {
    out[0] = static_cast<float>(*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0xf0)) * *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xcc);
    out[1] = static_cast<float>(*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0xec)) * *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xd0);
}

// ----------------------------------------------------------------------------
// Address: 0x00693C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00693bf0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00693C70(void* this_ptr, void* _edx, int a1)
{
    Sub_00693bf0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x100);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00693D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00693CA0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00693D30(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00693CA0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x68);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00693D60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00693D60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16acda0;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16acd6c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00693ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00693d90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00693ED0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00693d90(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1d8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00693F00 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00693F00(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16ad9f0;
    p[0x3C / 4] = 0x16ad9b8;
    p[0x40 / 4] = 0x16ad9b0;
    p[0x44 / 4] = 0x16ad98c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00694150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006940e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00694150(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006940e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00694260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00694190(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00694260(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00694190(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x250);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00694300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006942a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00694300(void* this_ptr, void* _edx, int a1)
{
    Sub_006942a0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2B0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006968A0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_006968A0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00696B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00696070(void* param1);

void __fastcall Sub_00696B10(void* this_ptr, void* _edx)
{
    Sub_00696070(this_ptr);
    if (*(int*)0x19f28b0 != 0)
    {
        if (*(int*)0x19bae34 == 0)
        {
            if (*(BYTE*)((BYTE*)this_ptr + 0x68) == 3)
            {
                *(BYTE*)((BYTE*)this_ptr + 0x68) = 2;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00696B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3f0;
extern void* g_Dword_1a9b3f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_685170(...);
extern int __cdecl Sub_692b10(...);
extern int __cdecl Sub_453830(...);
void Sub_00696B40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3f0) {
        g_Dword_1a9b3f0 = reinterpret_cast<void*>(Sub_685170(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_692b10();
    }
    Sub_453830(g_Dword_1a9b3f0, g_Dword_1a9b3f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00696BA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00685170(...);
extern int __cdecl Sub_00692b10(...);
int __fastcall Sub_00696BA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9B3F0) == 0) {
        int res = Sub_00685170(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9B3F0) = res;
        Sub_00692b10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9B3F0);
}

// ----------------------------------------------------------------------------
// Address: 0x006973B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006973B0(uint32_t a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1681cd8;
        p[0x58 / 4] = 0;
        p[0x5c / 4] = 0;
        p[0x60 / 4] = 0;
        p[0x90 / 4] = 0;
        p[0xa4 / 4] = 0;
        p[0xa8 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00697480 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00697480(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16ad7f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006974A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6974a0_1 {
    void Method_00693F00();
};

void __cdecl Sub_006974A0(struct s_6974a0_1* a1) {
    if (a1) {
        a1->Method_00693F00();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006974C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00693f00(...);

struct Target_006974C0 {
    void Sub_00693f00();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006974C0(Target_006974C0* a1) {
    if (a1) {
        a1->Sub_00693f00();
        a1->vtbl = 0x16adec8;
        a1->f_3c = 0x16ade94;
        a1->f_40 = 0x16ade8c;
        a1->f_44 = 0x16ade68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006974F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00693f00(...);

struct Target_006974F0 {
    void Sub_00693f00();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006974F0(Target_006974F0* a1) {
    if (a1) {
        a1->Sub_00693f00();
        a1->vtbl = 0x16ae3a8;
        a1->f_3c = 0x16ae374;
        a1->f_40 = 0x16ae36c;
        a1->f_44 = 0x16ae348;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00697550 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_00697550(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x0069A290 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00694780();

extern void __cdecl Sub_00b809c0(void*);
struct _H0069A290 { void Sub_00694780(); };
void* __fastcall Sub_0069A290(BYTE* self, void* _edx, int flags) {
    BYTE* adj = self - 0x16c;
    reinterpret_cast<_H0069A290*>(adj)->Sub_00694780();
    if (flags & 1) Sub_00b809c0(adj);
    return adj;
}

// ----------------------------------------------------------------------------
// Address: 0x0069B8A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a2c0(...);
extern int __cdecl Sub_0067e010(...);
int __cdecl Sub_0069B8A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069a2c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0067e010();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0069B8D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00699ed0(...);
extern int __cdecl Sub_0067d2f0(...);
int __cdecl Sub_0069B8D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B394);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00699ed0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0067d2f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0069B900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00699f90(...);
extern int __cdecl Sub_0067d350(...);
int __cdecl Sub_0069B900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B398);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00699f90(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0067d350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0069B930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a1d0(...);
extern int __cdecl Sub_0067d880(...);
int __cdecl Sub_0069B930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3A4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069a1d0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0067d880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0069B960 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_697fd0(...);

struct Dispatcher_0069B960 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0069B960 {
    void Sub_697fd0();
    void* Sub_0069B960(unsigned char flags);
};
void* Target_0069B960::Sub_0069B960(unsigned char flags) {
    Sub_697fd0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0069B960*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0069C3F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3c8;
extern void* g_Dword_1a9b3e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_69ab90(...);
extern int __cdecl Sub_68db60(...);
extern int __cdecl Sub_453830(...);
void Sub_0069C3F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3c8) {
        g_Dword_1a9b3c8 = reinterpret_cast<void*>(Sub_69ab90(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_68db60();
    }
    Sub_453830(g_Dword_1a9b3c8, g_Dword_1a9b3e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0069C7B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069C7B0(...);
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
UObject_00942060* __cdecl Sub_0069C7B0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0069C810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a050(...);
extern int __cdecl Sub_0069c0e0(...);
int __cdecl Sub_0069C810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B39C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069a050(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0069c0e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0069CA40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_0069CA40(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_0069CA40(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0069D210 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0069D210(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x110);
}

// ----------------------------------------------------------------------------
// Address: 0x0069E0B0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_81ea40(...);
extern int __cdecl Sub_81ea40(...);
extern int __cdecl Sub_571b70(...);
void Sub_0069E0B0(int a, void* b) {
    int* p = reinterpret_cast<int*>(Sub_81ea40(4, reinterpret_cast<char*>(b) + 0x80));
    if (p) *p = 0;
    if (a == 2) {
        int* q = reinterpret_cast<int*>(Sub_81ea40(4, reinterpret_cast<char*>(b) + 0x80));
        if (q) *q = 3;
    }
    Sub_571b70(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x0069F360 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b8bef0(...);
struct Sub_0069F360_Helper {
    int vptr;
    int __fastcall Sub_0069F360(void* _edx, unsigned int flags);
};

int __fastcall Sub_0069F360_Helper::Sub_0069F360(void* _edx, unsigned int flags) {
    this->vptr = 0x169ed4c;
    if ((flags & 1) != 0) {
        Sub_00b8bef0(this);
    }
    return reinterpret_cast<int>(this);
}

// ----------------------------------------------------------------------------
// Address: 0x006A0530 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069F740(...);
extern int __cdecl Sub_0069FBD0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_0069FBD0(int, int);
    void __thiscall Sub_0069F740(int, int, void*, int, void*);
};
void __stdcall Sub_006A0530(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069FBD0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069F740(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A05C0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069F870(...);
extern int __cdecl Sub_0069FDA0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_0069FDA0(int, int);
    void __thiscall Sub_0069F870(int, int, void*, int, void*);
};
void __stdcall Sub_006A05C0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069FDA0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069F870(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A0650 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069FA60(...);
extern int __cdecl Sub_0069FFB0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_0069FFB0(int, int);
    void __thiscall Sub_0069FA60(int, int, void*, int, void*);
};
void __stdcall Sub_006A0650(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069FFB0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069FA60(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A06E0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069F740(...);
extern int __cdecl Sub_006A01C0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_006A01C0(int, int);
    void __thiscall Sub_0069F740(int, int, void*, int, void*);
};
void __stdcall Sub_006A06E0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006A01C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_0069F740(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A0770 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A0530(...);

extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_006A0530(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_006A0770(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_006A0770(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_006A0530(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x006A0D40 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A06E0(...);

extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_006A06E0(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_006A0D40(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_006A0D40(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_006A06E0(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x006A16E0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub1 { int pad[6]; int __thiscall f1(int, int); };
struct Sub2 { int pad[6]; int __thiscall f2(int, int); };
struct Sub3 { int pad[6]; int __thiscall f3(int, int); };
struct Sub4 { int pad[6]; int __thiscall f4(int, int); };
struct Elem578EC0 {
    int m00;
    Sub1 m04;
    Sub2 m1c;
    Sub3 m34;
    Sub4 m4c;
};
struct S578EC0 {
    int m00, m04, m08;
    int __thiscall fn_00578EC0(int a1, int a2, int idx);
};
int __thiscall S578EC0::fn_00578EC0(int a1, int a2, int idx) {
    char* p = (char*)this + idx * 12;
    int r = ((Sub1*)(p + 4))->f1(a1, a2);
    r |= ((Sub2*)(p + 0x1c))->f2(a1, a2);
    r |= ((Sub3*)(p + 0x34))->f3(a1, a2);
    r |= ((Sub4*)(p + 0x4c))->f4(a1, a2);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006A1730 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A0F30(...);
int __stdcall Sub_006A1730(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    return Sub_006A0F30(a1, a2, a3, a4, a5, 0, 0, a6, a7);
}

// ----------------------------------------------------------------------------
// Address: 0x006A3470 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00684180();
extern int __cdecl Sub_006a2b70();

struct _H6A3470 { void Sub_00684180(); int Sub_006a2b70(int); };
int __fastcall Sub_006A3470(void* self, void* _edx, int a1) {
    _H6A3470* s = reinterpret_cast<_H6A3470*>(self);
    s->Sub_00684180();
    return s->Sub_006a2b70(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x006A3720 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_006A3720(BYTE* self, void* _edx, int idx) {
    return self + 0x1cc + idx * 0x64;
}

// ----------------------------------------------------------------------------
// Address: 0x006A3D70 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_006A3D70(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x006A3D90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A3D90 { unsigned char pad[860]; float val; float Sub_006A3D90(); }; float T_006A3D90::Sub_006A3D90() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x006A4A30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6a4920(...);

struct Dispatcher_006A4A30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_006A4A30 {
    void Sub_6a4920();
    void* Sub_006A4A30(unsigned char flags);
};
void* Target_006A4A30::Sub_006A4A30(unsigned char flags) {
    Sub_6a4920();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006A4A30*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006A6690 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0x1c0];
    int f1c0;
    int __thiscall helper(int a, int b, int c, int d, void** out);
    int __thiscall Target(int a, int b, int c, int d, void** out);
};
int __thiscall S::Target(int a, int b, int c, int d, void** out) {
    if (helper(a, b, c, d, out)) {
        *out = &f1c0;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006A6880 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006A6880() { return 32; }

// ----------------------------------------------------------------------------
// Address: 0x006A6940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acce00(...);
extern int __cdecl Sub_00abd960(...);
int __cdecl Sub_006A6940()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAE080);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acce00(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00abd960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A6970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab09b0(...);
extern int __cdecl Sub_00a8e730(...);
int __cdecl Sub_006A6970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AADF0C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ab09b0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00a8e730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A69A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b17890(...);
extern int __cdecl Sub_00ae8ef0(...);
int __cdecl Sub_006A69A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAE430);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b17890(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00ae8ef0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A69D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00852220(...);
extern int __cdecl Sub_00853ea0(...);
int __cdecl Sub_006A69D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAC848);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00852220(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00853ea0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A6A90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9fdd4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6A90()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9fdd4, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6AF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6AF0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1a9fe28);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6B50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01a9fe9c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6B50()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01a9fe9c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6BB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6BB0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1a9fecc);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6C70 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff0c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void Sub_006A6C70() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9ff0c, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6CD0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff10;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6CD0()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9ff10, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A6D90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff38;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A6D90()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9ff38, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A7200 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff68;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A7200()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9ff68, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A7290 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_006A7290(void* this_ptr, void* _edx) {
    if (*((BYTE*)this_ptr - 0xea) == 3) {
        *(DWORD*)((BYTE*)this_ptr + 0xc) |= 4;
        *(DWORD*)((BYTE*)this_ptr - 0xd0) |= 0x80000;
    } else {
        *(DWORD*)((BYTE*)this_ptr + 0xc) |= 8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A72D0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_006A72D0 { char pad[0x48]; unsigned long long flags; };
struct Sub_006A72D0 {
    char pad[0xb8];
    unsigned int mB8;
    void __thiscall f(Arg_006A72D0* a);
};
void __thiscall Sub_006A72D0::f(Arg_006A72D0* a) {
    if (a && (a->flags & 0x20ULL)) mB8 |= 0x80000;
}

// ----------------------------------------------------------------------------
// Address: 0x006A7650 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00662f10(...);
struct _H662f10 { int Sub_00662f10(); };

int __fastcall Sub_006A7650(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H662f10*>((BYTE*)this_ptr + 0x94)->Sub_00662f10();
    return !r;
}

// ----------------------------------------------------------------------------
// Address: 0x006A7670 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_006A7670(BYTE* self, void* _edx, BYTE v) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xb8) |= 0x80000;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9f) = v;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0xa0) = v;
    reinterpret_cast<void(__thiscall*)(void*)>((*reinterpret_cast<void***>(self))[128])(self);
}

// ----------------------------------------------------------------------------
// Address: 0x006A7710 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
class Local_006A7710 { float f0; float f1; float f2; float f3; float f4; float f5; unsigned char b18; };
struct Vec_006A7710 { float f0; float f1; float f2; float f3; float f4; float f5; unsigned char b18; };
typedef void* (__thiscall *VFn_006A7710)(void*, void*, int);
Vec_006A7710* __fastcall Sub_006A7710(void* this_ptr, void* _edx, void* a1) {
    Local_006A7710 local;
    VFn_006A7710* vtbl = *reinterpret_cast<VFn_006A7710**>(this_ptr);
    VFn_006A7710 fn = vtbl[0x16c / 4];
    Vec_006A7710* src = reinterpret_cast<Vec_006A7710*>(fn(this_ptr, &local, 0));
    Vec_006A7710* dst = reinterpret_cast<Vec_006A7710*>(a1);
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->f2 = src->f2;
    dst->f3 = src->f3;
    dst->f4 = src->f4;
    dst->f5 = src->f5;
    dst->b18 = src->b18;
    return src;
}

// ----------------------------------------------------------------------------
// Address: 0x006A77D0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H006A77D0 { void __thiscall Sub_006A77D0(BYTE v); };
void __thiscall _H006A77D0::Sub_006A77D0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0xa1) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x006A77E0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006A77E0(void** p) { return reinterpret_cast<int(__thiscall*)(void*)>(reinterpret_cast<void**>(*p)[231])(p) != 0; }

// ----------------------------------------------------------------------------
// Address: 0x006A7800 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006A7800(void** p) { return reinterpret_cast<int(__thiscall*)(void*)>(reinterpret_cast<void**>(*p)[226])(p) != 0; }

// ----------------------------------------------------------------------------
// Address: 0x006A78F0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B34D0();

struct V_006A78F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(int); };
struct Sub_006A78F0 {
    char pad[0x198];
    V_006A78F0* m198;
    void __thiscall Sub_004B34D0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_006A78F0::f(int a) {
    Sub_004B34D0(a);
    if (m198) m198->v6(a);
}

