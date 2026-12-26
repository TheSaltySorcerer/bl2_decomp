// Auto-exported verified 100% MSVC 2010 matches for Slice_15 (225 functions)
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
match:0x005B5810

// ----------------------------------------------------------------------------
// Address: 0x0067B570 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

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
// Address: 0x0067C670 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067C670() { return 23769152; }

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
// Address: 0x0067CB50 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067CB50

// ----------------------------------------------------------------------------
// Address: 0x0067CBB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0067CBE0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067CB50

// ----------------------------------------------------------------------------
// Address: 0x0067CC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0067CC70 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067CB50

// ----------------------------------------------------------------------------
// Address: 0x0067CCD0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x0067CDA0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00633920

// ----------------------------------------------------------------------------
// Address: 0x0067CE00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x0067D350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x0067D920 | Size: 142 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004F5890

// ----------------------------------------------------------------------------
// Address: 0x0067D9B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0067D9B0 { int val; void Sub_0067D9B0(); }; void T_0067D9B0::Sub_0067D9B0() { val = 23533428; }

// ----------------------------------------------------------------------------
// Address: 0x0067D9C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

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
// Address: 0x0067F170 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005764D0

// ----------------------------------------------------------------------------
// Address: 0x0067F1C0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006622A0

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
match:0x0067F960

// ----------------------------------------------------------------------------
// Address: 0x0067F980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067F980

// ----------------------------------------------------------------------------
// Address: 0x0067F9A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067F9A0

// ----------------------------------------------------------------------------
// Address: 0x0067F9C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067F9C0

// ----------------------------------------------------------------------------
// Address: 0x0067F9E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067F9E0

// ----------------------------------------------------------------------------
// Address: 0x0067FA00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0067FA00

// ----------------------------------------------------------------------------
// Address: 0x0067FD10 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x0067FD90 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00681760 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
extern int __cdecl Sub_00b83160();

struct _H5E5030 { void Sub_00b83160(); };
extern void __cdecl Sub_00b809c0(void*);
void* __fastcall Sub_00682610(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00b83160();
    if (flags & 1) {
        Sub_00b809c0(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00682B00 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00682D50 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00682E10 | Size: 131 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006FB020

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
// Address: 0x00683CC0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006840C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00684840 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00EE85D0

// ----------------------------------------------------------------------------
// Address: 0x00685050 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00685170 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00686780 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00686BA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00686BA0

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
// Address: 0x00686FC0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EC570

// ----------------------------------------------------------------------------
// Address: 0x00687170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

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
// Address: 0x00688530 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x009A24F0

// ----------------------------------------------------------------------------
// Address: 0x00688550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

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
match:0x004DABC0

// ----------------------------------------------------------------------------
// Address: 0x0068A040 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0068A040

// ----------------------------------------------------------------------------
// Address: 0x0068A0A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x0068A7C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x0068AA00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0068AA00

// ----------------------------------------------------------------------------
// Address: 0x0068C0D0 | Size: 1006 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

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
match:0x00636C00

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
// Address: 0x0068ECF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x0068ED50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x0068F040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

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
// Address: 0x0068FC10 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
match:0x00401670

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
// Address: 0x00692950 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00692B10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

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
// Address: 0x00693A10 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005384D0

// ----------------------------------------------------------------------------
// Address: 0x00693A80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00693AC0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00693AC0

// ----------------------------------------------------------------------------
// Address: 0x00693B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x004D0CC0

// ----------------------------------------------------------------------------
// Address: 0x00693D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x00693D60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00693D60

// ----------------------------------------------------------------------------
// Address: 0x00693ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00475820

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
// Address: 0x00694080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042BB20

// ----------------------------------------------------------------------------
// Address: 0x006940E0 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006940E0

// ----------------------------------------------------------------------------
// Address: 0x00694150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00694260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0046D4E0

// ----------------------------------------------------------------------------
// Address: 0x006942A0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006479D0

// ----------------------------------------------------------------------------
// Address: 0x00694300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00694520 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x006948F0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006966B0 | Size: 338 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D591A0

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
match:0x005B7D40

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
// Address: 0x00696BE0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00696C60 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00696CE0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00696D60 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x006971F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006971F0

// ----------------------------------------------------------------------------
// Address: 0x00697350 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00697350

// ----------------------------------------------------------------------------
// Address: 0x00697380 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00697380

// ----------------------------------------------------------------------------
// Address: 0x006973B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0046EEE0

// ----------------------------------------------------------------------------
// Address: 0x00697480 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00697480

// ----------------------------------------------------------------------------
// Address: 0x006974A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006974A0

// ----------------------------------------------------------------------------
// Address: 0x006974C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006974C0

// ----------------------------------------------------------------------------
// Address: 0x006974F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006974F0

// ----------------------------------------------------------------------------
// Address: 0x00697520 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00697520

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
// Address: 0x00698170 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00699ED0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00699F90 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069A050 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069A110 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069A1D0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x0069A2C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069A380 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069AB90 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069AE20 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069B320 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x0069B610 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x0069B690 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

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
match:0x0069B960

// ----------------------------------------------------------------------------
// Address: 0x0069C3F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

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
// Address: 0x0069DC40 | Size: 244 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007899D0

// ----------------------------------------------------------------------------
// Address: 0x0069E0B0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00573E20

// ----------------------------------------------------------------------------
// Address: 0x0069E100 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0069E100

// ----------------------------------------------------------------------------
// Address: 0x0069F2E0 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00650EA0

// ----------------------------------------------------------------------------
// Address: 0x0069F360 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00EEE780

// ----------------------------------------------------------------------------
// Address: 0x006A0530 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x006A05C0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x006A0650 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x006A06E0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00577F20

// ----------------------------------------------------------------------------
// Address: 0x006A0770 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x006A0960 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x006A0B50 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x006A0D40 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578160

// ----------------------------------------------------------------------------
// Address: 0x006A16E0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578EC0

// ----------------------------------------------------------------------------
// Address: 0x006A1730 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00578F10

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
match:0x0042BB20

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
// Address: 0x006A6A00 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A6A60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A6A90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E3F690

// ----------------------------------------------------------------------------
// Address: 0x006A6AF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CE03F0

// ----------------------------------------------------------------------------
// Address: 0x006A6B50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006F9550

// ----------------------------------------------------------------------------
// Address: 0x006A6BB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E51B0

// ----------------------------------------------------------------------------
// Address: 0x006A6C10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B5810

// ----------------------------------------------------------------------------
// Address: 0x006A6C70 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401570

// ----------------------------------------------------------------------------
// Address: 0x006A6CD0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x011D7ED0

// ----------------------------------------------------------------------------
// Address: 0x006A6D30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8F30

// ----------------------------------------------------------------------------
// Address: 0x006A6D90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E3F690

// ----------------------------------------------------------------------------
// Address: 0x006A7200 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01008100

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

