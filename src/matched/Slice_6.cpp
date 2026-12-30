// Auto-exported verified 100% MSVC 2010 matches for Slice_6 (233 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x004F3370 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F2FF0(...);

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
    void Sub_004F2FF0();
    UBOOL Sub_004F3370(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_004F3370(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_004F2FF0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004F38E0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct Obj4F3 {
    void* vt;
    int m4, m8, mc;
    void* operator new(unsigned int sz) {
        FMalloc* m = GMalloc;
        if (!m) { fn_4050f0(); m = GMalloc; }
        return m->Malloc(sz, 8);
    }
    Obj4F3(int c, int d, int b) : m4(c), m8(d), mc(b), vt((void*)0x0166B0A4) {}
};
struct Cls4F38E0 {
    void __thiscall fn_4f3550(int a, Obj4F3* o);
    void __thiscall Sub_004F38E0(int a, int b, int c, int d);
};
void __thiscall Cls4F38E0::Sub_004F38E0(int a, int b, int c, int d) {
    fn_4f3550(a, new Obj4F3(c, d, b));
}

// ----------------------------------------------------------------------------
// Address: 0x004F4070 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma intrinsic(memcmp)
int __cdecl Sub_004F4070(const void* a, const void* b) {
    return memcmp(a, b, 16) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004F4270 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004F4270(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x188);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
    }
    *reinterpret_cast<void**>((BYTE*)this_ptr + 0x188) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004F42A0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B9930(...);

struct Sub_004F42A0_Helper {
    void Sub_006B9930();
};

void __fastcall Sub_004F42A0(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x188);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
    }
    *reinterpret_cast<void**>((BYTE*)this_ptr + 0x188) = 0;
    reinterpret_cast<Sub_004F42A0_Helper*>(this_ptr)->Sub_006B9930();
}

// ----------------------------------------------------------------------------
// Address: 0x004F4330 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Outer { char pad[0x290]; unsigned char f290; };
struct Mgr { int __thiscall fn(void* s, int a, int b, int m1); };
extern "C" Mgr* __cdecl fn_ee32f0();
struct S {
    int __thiscall Target(int a, int b);
};
int __thiscall S::Target(int a, int b) {
    Outer* o = *(Outer**)0x1aaa844;
    if (o && (o->f290 & 4) && !*(int*)0x19f2890) {
        Mgr* m = fn_ee32f0();
        if (m) {
            return m->fn(this, a, b, -1) == 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004F4490 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004F4490(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4c);
    value &= 4;
    value |= 2;
    value += value;
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) != 0) {
        value |= 0x10000;
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x004F44E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009eef50(...);
extern int __cdecl Sub_009eda20(...);
int __cdecl Sub_004F44E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009eef50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eda20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F4570 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004f4510(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004F4570(void* this_ptr, void* _edx, int a1)
{
    Sub_004f4510(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004F4600 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004f45a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004F4600(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_004f45a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004F4880 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a93f80;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004F4880()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a93f80, a);
}

// ----------------------------------------------------------------------------
// Address: 0x004F48E0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_004F48E0 { virtual void v0(); virtual void v1(); virtual void v2(int, void*, int, float, int); };
struct S_004F48E0 { char pad[0xd4]; V_004F48E0* mD4; };
void __cdecl Sub_004F48E0(int a, S_004F48E0* b, int c, float d, int e) {
    b->mD4->v2(a, b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x004F4910 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct SubD0 { void* vftable[8]; };
struct ObjD0 {
    unsigned char pad[0xd0];
    SubD0* md0;
    SubD0* md4;
};
void __cdecl fn_4f4910(int a, int b, int c, ObjD0* d, float e, int f) {
    typedef void (__thiscall *FnV)(SubD0*, int, int, ObjD0*, float, int);
    ((FnV)(*(void***)d->md0)[0x14 / 4])(d->md0, a, c, d, e, f);
    ((FnV)(*(void***)d->md4)[0x10 / 4])(d->md4, a, b, d, e, f);
}

// ----------------------------------------------------------------------------
// Address: 0x004F4EB0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Alloc4F4EB0 {
    unsigned int cur;
    unsigned int end;
    void __thiscall grow(unsigned int);
};
unsigned int __cdecl fn_004F4EB0(unsigned int count, Alloc4F4EB0* a, unsigned int sz, unsigned int align) {
    unsigned int total = count * sz;
    unsigned int mask = ~(align - 1);
    unsigned int p = (a->cur + align - 1) & mask;
    if (p + total <= a->end) {
        a->cur = p + total;
        return p;
    }
    a->grow(align + total);
    unsigned int p2 = (a->cur + align - 1) & mask;
    a->cur = p2 + total;
    return p2;
}

// ----------------------------------------------------------------------------
// Address: 0x004F50F0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004F50F0(int a0, int a1, int a2) { return 2147500033; }

// ----------------------------------------------------------------------------
// Address: 0x004F5100 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004F5100(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) { return 2147500037; }

// ----------------------------------------------------------------------------
// Address: 0x004F5610 | Size: 138 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern double dbl_01653fe8;
void* __fastcall Sub_004F5610(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    __m128d v = _mm_load_sd(&dbl_01653fe8);
    _mm_store_sd(reinterpret_cast<double*>(s), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x8), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x10), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x18), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x20), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x28), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x30), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x38), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x40), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x48), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x50), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x58), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x60), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x68), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x70), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x78), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x80), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x88), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x90), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0x98), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0xa0), v);
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 0xa8), v);
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x004F5890 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float* __fastcall Sub_004F5890(float* self, void* _edx, const float* src) {
    self[0] = src[0];
    self[1] = src[1];
    self[2] = src[2];
    self[3] = src[3];
    self[4] = src[4];
    self[5] = src[5];
    self[6] = src[6];
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x004F5A00 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_004F5A00(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004F5DF0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_004F5DF0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004F5E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d6720(...);
extern int __cdecl Sub_007822d0(...);
int __cdecl Sub_004F5E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007d6720(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007822d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F5E30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F5E30();

struct FVec { float X, Y, Z; inline FVec() : X(0), Y(0), Z(0) {} }; struct Sub_004F5E30 { int m0,m4; FVec v1, v2; float m20; int m24,m28,m2c,m30,m34,m38,m3c,m40,m44,m48; Sub_004F5E30(float a, int b); }; Sub_004F5E30::Sub_004F5E30(float a, int b) : m0(b), m4(0), m20(a), m24(-1), m28(0), m2c(0), m30(0), m34(0), m38(0), m3c(0), m40(0), m44(-1), m48(0) {}

// ----------------------------------------------------------------------------
// Address: 0x004F6140 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_004F6140 { int val; void Sub_004F6140(); }; void T_004F6140::Sub_004F6140() { val = 23510824; }

// ----------------------------------------------------------------------------
// Address: 0x004F61C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_004F61C0 {
    unsigned char pad[80];
    int val;
    void Sub_004F61C0(int, int v);
};
void Target_004F61C0::Sub_004F61C0(int, int v) { val = v; }

// ----------------------------------------------------------------------------
// Address: 0x004F6200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
int __cdecl Sub_004F6200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00647ea0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006377b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F62C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_004F62C0 { int val; void Sub_004F62C0(); }; void T_004F62C0::Sub_004F62C0() { val = 23511660; }

// ----------------------------------------------------------------------------
// Address: 0x004F62D0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct VTable_0166C26C {
    void (__thiscall *Delete)(void* this_ptr);
};

struct Allocator_019F29A4 {
    void (__thiscall **vtbl)(void* this_ptr, void* ptr);
};

int __fastcall Sub_004F62D0(void* this_ptr, void* _edx, unsigned char flags) {
    *reinterpret_cast<void**>(this_ptr) = reinterpret_cast<void*>(0x166C26C);

    if ((flags & 1) != 0) {
        void* allocator = g_GlobalObj_19f29a4;
        if (!allocator) {
            Init_004050f0();
            allocator = g_GlobalObj_19f29a4;
        }

        void** vtbl = *reinterpret_cast<void***>(allocator);
        typedef void (__thiscall *FreeFunc)(void* this_ptr, void* ptr);
        FreeFunc free_func = reinterpret_cast<FreeFunc>(vtbl[0xc / 4]);
        free_func(allocator, this_ptr);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004F6310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d98b0(...);
extern int __cdecl Sub_006dd190(...);
int __cdecl Sub_004F6310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fea0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d98b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dd190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00772230(...);
extern int __cdecl Sub_00756a60(...);
int __cdecl Sub_004F6340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5ea0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00772230(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00756a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0076cdf0(...);
extern int __cdecl Sub_00756ac0(...);
int __cdecl Sub_004F6370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5ea4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0076cdf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00756ac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6400 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004f63a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004F6400(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_004f63a0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004F6490 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004f6430(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004F6490(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_004f6430(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x48);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004F6670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096acd0(...);
extern int __cdecl Sub_00944540(...);
int __cdecl Sub_004F6670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad3e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0096acd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00944540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c0120(...);
extern int __cdecl Sub_0089e860(...);
int __cdecl Sub_004F6750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacba0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c0120(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089e860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a5bbd0(...);
extern int __cdecl Sub_00a1afe0(...);
int __cdecl Sub_004F6780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadc98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a5bbd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a1afe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004F6BD0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f6a50();

struct _H004F6BD0 { float Sub_004f6a50(); };
int __fastcall Sub_004F6BD0(BYTE* self, void* _edx, float f) { return (reinterpret_cast<_H004F6BD0*>(self)->Sub_004f6a50() >= f) ? 1 : 0; }

// ----------------------------------------------------------------------------
// Address: 0x004F6C00 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f6b00();

struct _H004F6C00 { float Sub_004f6b00(); };
int __fastcall Sub_004F6C00(BYTE* self, void* _edx, float f) { return (reinterpret_cast<_H004F6C00*>(self)->Sub_004f6b00() >= f) ? 1 : 0; }

// ----------------------------------------------------------------------------
// Address: 0x004F7030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a9fea0;
extern int g_01a93f48;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d98b0(...);
extern int __cdecl Sub_006dd190(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004F7030(void) {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730((const wchar_t*)0x1653c4c);
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a9fea0 == 0) {
        g_01a9fea0 = Sub_006d98b0((const wchar_t*)0x1653c58);
        Sub_006dd190();
    }
    Sub_00453830(g_01a9fea0, g_01a93f48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x004F7140 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a93f54;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004F7140()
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
    Sub_00453830(b, g_Dword_01a93f54, a);
}

// ----------------------------------------------------------------------------
// Address: 0x004F71A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004F71A0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1a93f74);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004F72D0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { void* f0; void* f4; };
int __fastcall Sub_004F72D0(void* this_ptr, void* _edx) {
    _S* s = reinterpret_cast<_S*>(this_ptr);
    if (s->f0 && s->f4) {
        int r = (*reinterpret_cast<int(__thiscall***)(void*, void*)>(s->f0))[0x19c / 4](s->f0, s->f4);
        if (r) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004F7390 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H00d32eb0 { void __thiscall Fn_00d32eb0(void* arg); };
struct Self_004F7390 { void* f0; void* f4; };
void __fastcall Sub_004F7390(void* this_ptr, void* _edx) {
    Self_004F7390* s = reinterpret_cast<Self_004F7390*>(this_ptr);
    if (s->f0 == 0) return;
    if (s->f4 == 0) return;
    void** vtbl = *reinterpret_cast<void***>(s->f0);
    if (reinterpret_cast<int (__thiscall *)(void*, void*)>(vtbl[0x19c / 4])(s->f0, s->f4) != 0) {
        reinterpret_cast<H00d32eb0*>(s->f0)->Fn_00d32eb0(s->f4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F7420 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004F7420(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x166bb70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F8580 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_004F8580 { virtual void v0(); virtual void v1(unsigned int, unsigned int); };
void __cdecl Sub_004F8580(V_004F8580* a, unsigned int* b, unsigned int align) {
    unsigned int cur = *b;
    unsigned int pad = ((cur + align - 1) & ~(align - 1)) - cur;
    a->v1(cur, pad);
    *b += pad;
}

// ----------------------------------------------------------------------------
// Address: 0x004F8EE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_4f5000(...);

struct Dispatcher_004F8EE0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_004F8EE0 {
    void Sub_4f5000();
    void* Sub_004F8EE0(unsigned char flags);
};
void* Target_004F8EE0::Sub_004F8EE0(unsigned char flags) {
    Sub_4f5000();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_004F8EE0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004F8FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a999f8;
extern unsigned int g_01a93ffc;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_00647ea0(const wchar_t*);
extern void __cdecl Fn_006377b0();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_004F8FD0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a999f8 == 0) {
        g_01a999f8 = Fn_00647ea0(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_006377b0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a999f8), reinterpret_cast<void*>(g_01a93ffc), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x004F9800 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cc8b0();
extern int __cdecl Sub_00a1afe0();
extern int __cdecl Sub_00a5bbd0();

int __cdecl Sub_00a5bbd0(int);
int __cdecl Sub_00a1afe0();
int __cdecl Sub_004cc8b0(int, int, int, int, int, int, int);
int __cdecl Sub_004F9800(int a0, int a1, int a2, int a3, int a4) {
    if (!*reinterpret_cast<int*>(0x1aadc98)) {
        *reinterpret_cast<int*>(0x1aadc98) = Sub_00a5bbd0(0x1653c58);
        Sub_00a1afe0();
    }
    return Sub_004cc8b0(*reinterpret_cast<int*>(0x1aadc98), a0, a1, a2, a3, a4, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x004F9970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F9970(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c128;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F9990 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F9990(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c290;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F99B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F99B0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c3d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F99D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F99D0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c520;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F99F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F99F0(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c668;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004F9A10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_004F9A10(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166c7b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00501250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
int __cdecl Sub_00501250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_004f71a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00501420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501420()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a93f74) == 0)
    {
        int eax = Sub_004fa030(L"Engine");
        *reinterpret_cast<int*>(0x01a93f74) = eax;
        Sub_004f71a0();
    }

    int eax = *reinterpret_cast<int*>(0x01a93f50);
    int ecx = *reinterpret_cast<int*>(0x01a93f74);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00501480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501480()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a93f74) == 0)
    {
        int eax = Sub_004fa030(L"Engine");
        *reinterpret_cast<int*>(0x01a93f74) = eax;
        Sub_004f71a0();
    }

    int eax = *reinterpret_cast<int*>(0x01a93f58);
    int ecx = *reinterpret_cast<int*>(0x01a93f74);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005014E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f74;
extern unsigned int g_01a93f5c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005014E0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_004f71a0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f74), reinterpret_cast<void*>(g_01a93f5c), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00501540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a93f74;
extern int g_01a93f60;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501540()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(L"Engine");
        Sub_004f71a0();
    }
    Sub_00453830(g_01a93f74, g_01a93f60, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x005015A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f74;
extern unsigned int g_01a93f64;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005015A0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_004f71a0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f74), reinterpret_cast<void*>(g_01a93f64), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00501600 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f74;
extern unsigned int g_01a93f68;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501600() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_004f71a0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f74), reinterpret_cast<void*>(g_01a93f68), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00501660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f74;
extern unsigned int g_01a93f6c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501660() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_004f71a0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f74), reinterpret_cast<void*>(g_01a93f6c), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x005016C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f74;
extern unsigned int g_01a93f70;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005016C0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f74 == 0) {
        g_01a93f74 = Sub_004fa030(L"Engine");
        Sub_004f71a0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f70), reinterpret_cast<void*>(g_01a93f74), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00501720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00501720()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a93f74) == 0)
    {
        int eax = Sub_004fa030(L"Engine");
        *reinterpret_cast<int*>(0x01a93f74) = eax;
        Sub_004f71a0();
    }

    int eax = *reinterpret_cast<int*>(0x01a93f78);
    int ecx = *reinterpret_cast<int*>(0x01a93f74);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00501780 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
int __fastcall Sub_00501780(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1a93f74) == 0) {
        int res = Sub_004fa030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a93f74) = res;
        Sub_004f71a0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1a93f74);
}

// ----------------------------------------------------------------------------
// Address: 0x005017C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_004fa030(...);
extern int __cdecl Sub_004f71a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005017C0()
{
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a93f74) == 0)
    {
        int eax = Sub_004fa030(L"Engine");
        *reinterpret_cast<int*>(0x1a93f74) = eax;
        Sub_004f71a0();
    }

    int eax = *reinterpret_cast<int*>(0x1a93f7c);
    int ecx = *reinterpret_cast<int*>(0x1a93f74);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005021C0 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00502000();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[6]; };
void __cdecl Sub_00502000(_El*, float);
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
void __cdecl Sub_005021c0(_Arr* arr, float f) {
    int n = arr->Num;
    for (int i = 0; i < n; ++i) {
        Sub_00502000(&(*arr)(i), f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00502420 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00502230(...);
int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[6]; };
void __cdecl Sub_00502230(_El*, float);
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
void __cdecl Sub_00502420(_Arr* arr, float f) {
    int n = arr->Num;
    for (int i = 0; i < n; ++i) {
        Sub_00502230(&(*arr)(i), f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005026B0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005021C0();
extern int __cdecl Sub_00502420();

void __cdecl Sub_00502420(int a6, float f);
void __cdecl Sub_005021C0(int a5, float f);
void __stdcall Target(int a1, int a2, int a3, int a4, int a5, int a6) {
    Sub_00502420(a6, *(float*)0x166cf78);
    Sub_005021C0(a5, *(float*)0x165b498);
}

// ----------------------------------------------------------------------------
// Address: 0x00502ED0 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Str502 {
    void __thiscall fn_407f10(const wchar_t* s);
};
Str502* __cdecl Sub_00502ED0(Str502* out, int mode) {
    volatile int z = 0;
    switch (mode) {
        case 0:
            out->fn_407f10((const wchar_t*)0x0166D048);
            return out;
        case 1:
            out->fn_407f10((const wchar_t*)0x0166D070);
            return out;
        case 2:
            out->fn_407f10((const wchar_t*)0x0166D098);
            return out;
        default:
            out->fn_407f10((const wchar_t*)0x01658BD0);
            return out;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00503FE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);

struct _S00503FE0 { void __thiscall Sub_00407f10(void*); };

int __stdcall Sub_00503FE0(void* a1) {
    volatile int f = 0;
    reinterpret_cast<_S00503FE0*>(a1)->Sub_00407f10(reinterpret_cast<void*>(0x166d158));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005045E0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005045E0(DWORD* self, void* _edx, DWORD n) {
    self[1] = 0;
    if (self[2] != n) {
        DWORD old_ptr = self[0];
        self[2] = n;
        if (old_ptr || n) {
            if (!g_GlobalObj_19f29a4) Init_004050f0();
            self[0] = (*reinterpret_cast<DWORD(__thiscall***)(void*, DWORD, DWORD, int)>(g_GlobalObj_19f29a4))[2](g_GlobalObj_19f29a4, old_ptr, n << 6, 0x10);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00504630 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_004ffc80();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[16]; };
struct _Arr {
    _El* Data; int Num; int Max;
    int __thiscall Sub_004ffc80(int);
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
    int __thiscall Sub_00504630(int n);
};
int __thiscall _Arr::Sub_00504630(int n) {
    int i = Sub_004ffc80(n);
    memset(&(*this)(i), 0, n * 64);
    return i;
}

// ----------------------------------------------------------------------------
// Address: 0x005046A0 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_004ffd20();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[20]; };
struct _Arr {
    _El* Data; int Num; int Max;
    int __thiscall Sub_004ffd20(int);
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
    int __thiscall Sub_005046a0(int n);
};
int __thiscall _Arr::Sub_005046a0(int n) {
    int i = Sub_004ffd20(n);
    memset(&(*this)(i), 0, n * 80);
    return i;
}

// ----------------------------------------------------------------------------
// Address: 0x00504B80 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, int a4, int a5, double f5);
FString __cdecl Target(int a2, int a3, int a4, int a5, float f5) {
    return Sub_00489360(a2, a3, a4, a5, (double)f5);
}

// ----------------------------------------------------------------------------
// Address: 0x00504BC0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, int a4, int a5, double d);
FString __cdecl Target(int a2, int a3, int a4, int a5, double d) {
    return Sub_00489360(a2, a3, a4, a5, d);
}

// ----------------------------------------------------------------------------
// Address: 0x00504C00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00504C00(...);
struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00504C00(int fmt, double v) {
    return Sub_00504C00(fmt, (double)v);
}

// ----------------------------------------------------------------------------
// Address: 0x00504D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9bb0(...);
extern int __cdecl Sub_00501480(...);
int __cdecl Sub_00504D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9bb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00504DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9a30(...);
extern int __cdecl Sub_00501420(...);
int __cdecl Sub_00504DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f9a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00501420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00504E70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00504de0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00504E70(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00504de0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00504EA0 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, double, double);
FStr __cdecl Target(void* fmt, float a, float b) {
    FStr s;
    fn_489360(&s, fmt, (double)a, (double)b);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00505070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00505070(DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x166d828);
}

// ----------------------------------------------------------------------------
// Address: 0x00505090 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00504fe0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00505090(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    
    Sub_00504fe0(esi);
    
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }
    
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00505120 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_005050c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00505120(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;

    Sub_005050c0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x58);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005051B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00505150(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005051B0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00505150(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00505240 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005051e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00505240(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_005051e0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005052D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00505270(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005052D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00505270(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00505360 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00505300(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00505360(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00505300(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x6c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005096F0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f9a30(...);
extern int __cdecl Sub_00501420(...);
extern int __cdecl Sub_004b7500(...);
int __cdecl Sub_005096F0(int a1, int a2, int a3) {
    if (!*reinterpret_cast<int*>(0x1a93f50)) {
        *reinterpret_cast<int*>(0x1a93f50) = Sub_004f9a30("Engine");
        Sub_00501420();
    }
    return Sub_004b7500(*reinterpret_cast<int*>(0x1a93f50), a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00530D20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00530D20(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166d598;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005317B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_005317B0 {
    void Sub_004ac0c0();
};

void __cdecl Sub_005317B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_005317B0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0166D6E0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005317D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005317D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x166D880;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005317F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005317F0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166d9c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00531810 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00531810(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166db10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00531830 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00531830(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166dc58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00531850 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00531850(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166dda0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00531940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00531870(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00531940(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00531870(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 188);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00532670 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00532670(void* this_ptr, void* _edx) {
    (*reinterpret_cast<void(__thiscall***)(void*)>(this_ptr))[1](this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00537D30 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual int v118(int); int __thiscall Sub_00537d30(int a, int b); }; int __thiscall _H::Sub_00537d30(int a, int b) { return v118(a); }

// ----------------------------------------------------------------------------
// Address: 0x00537D70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00537D70(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x160);
    return static_cast<int>((value >> 0x11) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x00537D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00537c10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00537D90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00537c10(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00537FA0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_0054b540(void* this_ptr, void* _edx);

int __fastcall Sub_00537FA0(void* this_ptr, void* _edx) {
    int result = Sub_0054b540(this_ptr, _edx);
    if (result != 0) {
        if ((*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0xb8) & 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005381F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00537DC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_005381F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00537DC0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 392);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00538300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00538220(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00538300(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00538220(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1a0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005383D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00538360(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005383D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00538360(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1A0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00538530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005384d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00538530(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_005384d0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x210);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00538600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

void __cdecl Sub_00538600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x166e478;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00538620 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00538620()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a93f80) == 0)
    {
        int eax = Sub_00531970(L"Engine");
        *reinterpret_cast<int*>(0x01a93f80) = eax;
        Sub_004f4880();
    }

    int eax = *reinterpret_cast<int*>(0x01a93f84);
    int ecx = *reinterpret_cast<int*>(0x01a93f80);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00538680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00538680()
{
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a93f80) == 0)
    {
        int eax = Sub_00531970(L"Engine");
        *reinterpret_cast<int*>(0x1a93f80) = eax;
        Sub_004f4880();
    }

    int eax = *reinterpret_cast<int*>(0x1a93f88);
    int ecx = *reinterpret_cast<int*>(0x1a93f80);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005386E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a93f80;
extern int g_01a93f8c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005386E0(void) {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730((const wchar_t*)0x1653c4c);
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a93f80 == 0) {
        g_01a93f80 = Sub_00531970((const wchar_t*)0x1653c58);
        Sub_004f4880();
    }
    Sub_00453830(g_01a93f80, g_01a93f8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00538740 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a93f80;
extern int g_01a93f90;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00538740(void) {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730((const wchar_t*)0x1653c4c);
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a93f80 == 0) {
        g_01a93f80 = Sub_00531970((const wchar_t*)0x1653c58);
        Sub_004f4880();
    }
    Sub_00453830(g_01a93f80, g_01a93f90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00539130 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern void __fastcall Sub_00d3af30(void* this_ptr);
void __fastcall Sub_00539130(void* this_ptr, void* _edx, DWORD a1, DWORD a2, DWORD a3) {
    void* esi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xb8);
    if (esi) {
        Sub_00d3af30(esi);
        void* ecx = *reinterpret_cast<void**>(0x19f29a4);
        if (!ecx) {
            Init_004050f0();
            ecx = *reinterpret_cast<void**>(0x19f29a4);
        }
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xb8) = nullptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00539180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00539180()
{
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a93f80) == 0)
    {
        int eax = Sub_00531970(L"Engine");
        *reinterpret_cast<int*>(0x1a93f80) = eax;
        Sub_004f4880();
    }

    int eax = *reinterpret_cast<int*>(0x1a93f98);
    int ecx = *reinterpret_cast<int*>(0x1a93f80);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005391E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f80;
extern unsigned int g_01a93f9c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005391E0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01a93f80 == 0) {
        g_01a93f80 = Sub_00531970(L"Engine");
        Sub_004f4880();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f9c), reinterpret_cast<void*>(g_01a93f80), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00539280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00539280()
{
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a93f80) == 0)
    {
        int eax = Sub_00531970(L"Engine");
        *reinterpret_cast<int*>(0x1a93f80) = eax;
        Sub_004f4880();
    }

    int eax = *reinterpret_cast<int*>(0x1a93fa0);
    int ecx = *reinterpret_cast<int*>(0x1a93f80);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005392E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f80;
extern unsigned int g_01a93fa4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00531970(...);
extern int __cdecl Sub_004f4880(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005392E0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f80 == 0) {
        g_01a93f80 = Sub_00531970(L"Engine");
        Sub_004f4880();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93fa4), reinterpret_cast<void*>(g_01a93f80), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x0053AE50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00ac9010(void* this_ptr);
}

struct Struct_0053AE50 {
    void* vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};

void __cdecl Sub_0053AE50(Struct_0053AE50* a1) {
    if (a1) {
        Sub_00ac9010(a1);
        a1->vtbl = (void*)0x166fe50;
        a1->f_3c = 0x166fe18;
        a1->f_40 = 0x166fe10;
        a1->f_44 = 0x166fdec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0053AE80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00ac9010(void* ecx_ptr);

struct Struct_0053AE80 {
    unsigned int vtbl;
    unsigned char pad_04[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};

void __cdecl Sub_0053AE80(Struct_0053AE80* a1) {
    if (a1) {
        Sub_00ac9010(a1);
        a1->vtbl = 0x016702f0;
        a1->f_3c = 0x016702b8;
        a1->f_40 = 0x016702b0;
        a1->f_44 = 0x0167028c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0053AEB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0053AEB0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1670730;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0053B140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00531af0(...);
extern int __cdecl Sub_00538680(...);
int __cdecl Sub_0053B140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00531af0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00538680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0053B170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00532370(...);
extern int __cdecl Sub_005391e0(...);
int __cdecl Sub_0053B170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00532370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005391e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0053B200 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f9c;
extern unsigned int g_01a93f94;

extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_00532370(const wchar_t*);
extern void __cdecl Fn_005391e0();
extern void __cdecl Fn_00453830(void*, void*, void*);

void __cdecl Sub_0053B200()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(L"Core");
        Fn_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a93f9c == 0) {
        g_01a93f9c = Fn_00532370(L"Engine");
        Fn_005391e0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a93f9c), reinterpret_cast<void*>(g_01a93f94), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x0053B260 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00532370(...);
extern int __cdecl Sub_005391e0(...);
int __fastcall Sub_0053B260(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a93f9c) == 0) {
        int res = Sub_00532370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a93f9c) = res;
        Sub_005391e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a93f9c);
}

// ----------------------------------------------------------------------------
// Address: 0x0053CA60 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_005375d0(void*, BYTE*);
extern void __cdecl Sub_0053a920(void*, BYTE*);
void* __cdecl Sub_0053CA60(void* a, BYTE* b) {
    Sub_005375d0(a, b);
    Sub_0053a920(a, b + (128));
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x0053CCA0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0053ACF0(...);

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
    void Sub_0053ACF0();
    UBOOL Sub_0053CCA0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_0053CCA0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_0053ACF0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x0053CE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0053af00(...);
extern int __cdecl Sub_004f7030(...);
int __cdecl Sub_0053CE60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0053af00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_004f7030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0053CE90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a93f48;
extern unsigned int g_01a93f4c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0053af00(...);
extern int __cdecl Sub_004f7030(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0053CE90() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a93f48 == 0) {
        g_01a93f48 = Sub_0053af00(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_004f7030();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a93f4c), reinterpret_cast<void*>(g_01a93f48), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x0053CEF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0053af00(...);
extern int __cdecl Sub_004f7030(...);
int __fastcall Sub_0053CEF0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a93f48) == 0) {
        int res = Sub_0053af00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a93f48) = res;
        Sub_004f7030();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a93f48);
}

// ----------------------------------------------------------------------------
// Address: 0x00542CA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00542c30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00542CA0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00542c30(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x4C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00543010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3850(...);
extern int __cdecl Sub_00ce40d0(...);
int __cdecl Sub_00543010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3850(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce40d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00543040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005cff00(...);
extern int __cdecl Sub_005b71f0(...);
int __cdecl Sub_00543040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005cff00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b71f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00543120 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00543120() { return 23532276; }

// ----------------------------------------------------------------------------
// Address: 0x005431A0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_007aa010(void* ecx, void* edx);

void __fastcall Sub_005431A0(void* this_ptr, void* _edx) {
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    extern unsigned int g_1a9bbfc;
    extern void* g_1aaa844;

    if (Sub_007aa010(g_1aaa844, _edx) != 0) {
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x198) = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x1a4);
        return;
    }

    unsigned int v1 = g_1a9bbfc;
    if (v1 == 1) {
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x198) = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x19c);
    } else if (v1 == 2) {
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x198) = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(esi) + 0x1a0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00543240 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00543240() { return 23532372; }

// ----------------------------------------------------------------------------
// Address: 0x00543290 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D2FB90();

struct Sub_00543290 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    void __thiscall Sub_00D2FB90(int a, int b, int c, int d);
    void __thiscall f(int a, int b, int c, int d);
};
void __thiscall Sub_00543290::f(int a, int b, int c, int d) {
    Sub_00D2FB90(a, b, c, d);
    v86();
}

// ----------------------------------------------------------------------------
// Address: 0x00543370 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00d21a70(BYTE*);
void __stdcall Sub_00543370(BYTE* p) {
    Sub_00d21a70(p);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(p) + 0xbc) |= 1;
}

// ----------------------------------------------------------------------------
// Address: 0x005433F0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005433F0(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x200);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
        *reinterpret_cast<void**>((BYTE*)this_ptr + 0x200) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00543490 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006601f0(...);
extern DWORD g_var_1a9a4d4;

int __cdecl Sub_00543490() {
    return Sub_006601f0(g_var_1a9a4d4);
}

// ----------------------------------------------------------------------------
// Address: 0x005434B0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00669a10();

struct _H1005434B0 { void Sub_00669a10(DWORD, void*, DWORD); };
struct _H2005434B0 { void Sub_00669a10(DWORD, void*, DWORD); };
void __fastcall Sub_005434B0(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H1005434B0*>(self)->Sub_00669a10(a, reinterpret_cast<void*>(0x16714e8), 1);
    reinterpret_cast<_H2005434B0*>(reinterpret_cast<BYTE*>(self) + 4)->Sub_00669a10(a, reinterpret_cast<void*>(0x16714c8), 1);
}

// ----------------------------------------------------------------------------
// Address: 0x005434E0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00661be0(void*, BYTE*);
extern void __cdecl Sub_00661be0(void*, BYTE*);
void* __cdecl Sub_005434E0(void* a, BYTE* b) {
    Sub_00661be0(a, b);
    Sub_00661be0(a, b + (4));
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x00543550 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cbf10(...);

struct H_004cbf10 { void __thiscall Sub_004cbf10(); };
void __fastcall Sub_00543550(void* this_ptr, void* _edx) {
    reinterpret_cast<H_004cbf10*>(this_ptr)->Sub_004cbf10();
    int* q = *reinterpret_cast<int**>(reinterpret_cast<char*>(this_ptr) + 0x18);
    if (q && *reinterpret_cast<int*>(reinterpret_cast<char*>(q) + 0x574) < 0x327) {
        *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0xdc) = 0;
        if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0xd8) & 1) != 0) {
            *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0xdc) = 1;
            *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0xdd) = 2;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00543590 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00543590(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00543740 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a94274;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00543740()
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
    Sub_00453830(b, g_Dword_01a94274, a);
}

// ----------------------------------------------------------------------------
// Address: 0x005437A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a94278;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005437A0()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a94278, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00543870 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00543870(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x118);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00543880 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00543880(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x118);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00543890 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00543890(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x118);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00543AC0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00543AC0(void* this_ptr, void* _edx, void* a1) {
    *reinterpret_cast<void**>(this_ptr) = a1;
    *reinterpret_cast<int*>(0x1a94298) = 1;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00543CD0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00543CD0() { return 23533176; }

// ----------------------------------------------------------------------------
// Address: 0x00543E20 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual int v60(); }; int __cdecl Sub_00543e20(int u, _S* s) { return s->v60() != 2; }

// ----------------------------------------------------------------------------
// Address: 0x00543E80 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00543E80 { int val; void Sub_00543E80(); }; void T_00543E80::Sub_00543E80() { val = 23533440; }

// ----------------------------------------------------------------------------
// Address: 0x00543E90 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00543E90(void* this_ptr, void* _edx, unsigned char flags) {
    void* esi = this_ptr;
    *reinterpret_cast<void**>(esi) = reinterpret_cast<void*>(0x1671780);

    if ((flags & 1) != 0) {
        void* ecx = g_GlobalObj_19f29a4;
        if (!ecx) {
            Init_004050f0();
            ecx = g_GlobalObj_19f29a4;
        }
        
        void** vtbl = *reinterpret_cast<void***>(ecx);
        typedef void (__thiscall *FreeFunc)(void* this_ptr, void* ptr);
        FreeFunc free_func = reinterpret_cast<FreeFunc>(vtbl[0xc / 4]);
        free_func(ecx, esi);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00543EE0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00543EE0(void* this_ptr, void* _edx) {
    DWORD* inner_ptr = *reinterpret_cast<DWORD**>(this_ptr);
    if (inner_ptr) {
        DWORD* vtbl = *reinterpret_cast<DWORD**>(inner_ptr);
        reinterpret_cast<void(__thiscall*)(DWORD, DWORD)>(vtbl[0])(*reinterpret_cast<DWORD*>(&inner_ptr), 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00543F50 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00543F50 { int val; void Sub_00543F50(); }; void T_00543F50::Sub_00543F50() { val = 23533764; }

// ----------------------------------------------------------------------------
// Address: 0x00543F60 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Blk00543F60 { DWORD d[16]; };
void __fastcall Sub_00543F60(BYTE* self, void* _edx, const _Blk00543F60* src) {
    *reinterpret_cast<_Blk00543F60*>(reinterpret_cast<BYTE*>(self) + 0x10) = *src;
}

// ----------------------------------------------------------------------------
// Address: 0x00543F80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00543F80(BYTE* self, void* _edx, float* a1) {
    float* d = reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x50);
    d[0] = a1[0];
    d[1] = a1[1];
    d[2] = a1[2];
}

// ----------------------------------------------------------------------------
// Address: 0x00543FA0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00543FA0(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x5c) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x60) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00544320 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00544320(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x88) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x8c) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00544340 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00544340(void* this_ptr, void* _edx, unsigned char flags) {
    *reinterpret_cast<void**>(this_ptr) = reinterpret_cast<void*>(0x16718c4);

    if ((flags & 1) != 0) {
        void* allocator = g_GlobalObj_19f29a4;
        if (!allocator) {
            Init_004050f0();
            allocator = g_GlobalObj_19f29a4;
        }

        void** vtbl = *reinterpret_cast<void***>(allocator);
        typedef void (__thiscall *FreeFunc)(void* this_ptr, void* ptr);
        FreeFunc free_func = reinterpret_cast<FreeFunc>(vtbl[0xc / 4]);
        free_func(allocator, this_ptr);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00544380 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00544380(...);
extern "C" void __fastcall Sub_00544380(void* this_ptr, void* _edx)
{
    void* eax = *reinterpret_cast<void**>(this_ptr);
    if (eax != nullptr)
    {
        Sub_00544380();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00544490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005eb7a0(...);
extern int __cdecl Sub_005e5c20(...);
int __cdecl Sub_00544490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005eb7a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e5c20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544520 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_544 { float x, y, z; };
struct Box_544 { Vec3_544 min, max; unsigned char valid; };
Box_544 __stdcall Sub_00544520() {
    float b = *(const float*)0x1671050;
    Vec3_544 mx = { b, b, b };
    float a = *(const float*)0x1671054;
    Vec3_544 mn = { a, a, a };
    Box_544 r;
    r.min = mn;
    r.max = mx;
    r.valid = 1;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00544580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005444c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00544580(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_005444c0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 368);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00544740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00544740(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc0) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc4) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x005447A0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_544 {
    unsigned char p0[0xBD];
    unsigned char fBD;
    __declspec(noinline) float __thiscall Sub_005447A0(int u0);
};
__declspec(noinline) float __thiscall Obj_544::Sub_005447A0(int u0) {
    unsigned char b = fBD;
    return (b & 2) ? *(const float*)0x165707c : ((b & 4) ? 1.0f : 0.0f);
}

// ----------------------------------------------------------------------------
// Address: 0x005447F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_006317b0(void*);
void* __stdcall Sub_005447F0(void* a) { Sub_006317b0(a); return a; }

// ----------------------------------------------------------------------------
// Address: 0x00544870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a650(...);
extern int __cdecl Sub_0064a710(...);
int __cdecl Sub_00544870()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99a14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0064a650(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0064a710();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
int __cdecl Sub_00544930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d7f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544D60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ad4b0(...);
extern int __cdecl Sub_007a9210(...);
int __cdecl Sub_00544D60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007ad4b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007a9210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00544d90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00544DF0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00544d90(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00544E80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8ef0(...);
extern int __cdecl Sub_006eb340(...);
int __cdecl Sub_00544E80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d8ef0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb340();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544EB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d92b0(...);
extern int __cdecl Sub_006eb400(...);
int __cdecl Sub_00544EB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d92b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544EE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d0db0(...);
extern int __cdecl Sub_005b5750(...);
int __cdecl Sub_00544EE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d0db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b5750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00544F10 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00544F10 { int val; void Sub_00544F10(); }; void T_00544F10::Sub_00544F10() { val = 23535072; }

// ----------------------------------------------------------------------------
// Address: 0x00544F20 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00544F20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00544F20 { void* vtbl; void* Sub_00544F20(unsigned char flags); };
void* Target_00544F20::Sub_00544F20(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1671de0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00544F20*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00544FC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00544f60(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00544FC0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00544f60(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00545050 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00544ff0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00545050(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00544ff0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x68);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005450E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00545080(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005450E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00545080(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xe4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00545170 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00545170(void* this_ptr, void* _edx)
{
    void* a1 = *(void**)((BYTE*)this_ptr + 0x144);
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this_ptr))[0x144 / 4](this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00545180 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00545180(void* this_ptr, void* _edx)
{
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x148 / 4])(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005451C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
int __cdecl Sub_005451C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9febc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006f05b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005451F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7ff0(...);
extern int __cdecl Sub_006dcd10(...);
int __cdecl Sub_005451F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fdd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d7ff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcd10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005452B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0063da20(...);
extern int __cdecl Sub_00636c70(...);
int __cdecl Sub_005452B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0063da20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00636c70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005452E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00663800(...);
extern int __cdecl Sub_00661d30(...);
int __cdecl Sub_005452E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9a4e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00663800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00661d30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00663b90(...);
extern int __cdecl Sub_00660360(...);
int __cdecl Sub_00545310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9a568);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00663b90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00660360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd540(...);
extern int __cdecl Sub_005e6f90(...);
int __cdecl Sub_00545340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005fd540(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e6f90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008b8e80(...);
extern int __cdecl Sub_0089eba0(...);
int __cdecl Sub_00545370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacba4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008b8e80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089eba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005453A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007a9eb0(...);
extern int __cdecl Sub_007d6400(...);
int __cdecl Sub_005453A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaa8e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_007a9eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007d6400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005453D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089b2f0(...);
extern int __cdecl Sub_00894890(...);
int __cdecl Sub_005453D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac98c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0089b2f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00894890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a5bb10(...);
extern int __cdecl Sub_00a1c180(...);
int __cdecl Sub_00545400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadc90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a5bb10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a1c180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545430 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_00545430 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_00545430();
};
Sub_00545430::~Sub_00545430() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x005454C0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062f990();

struct _H { int __thiscall Sub_0062f990(); float __thiscall Sub_005454c0(); }; float __thiscall _H::Sub_005454c0() { return (float)Sub_0062f990(); }

// ----------------------------------------------------------------------------
// Address: 0x00545510 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00545510 { unsigned char pad[64]; float val; float Sub_00545510(); }; float T_00545510::Sub_00545510() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00545550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00604340(...);
extern int __cdecl Sub_005e7660(...);
int __cdecl Sub_00545550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a98a10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00604340(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e7660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006289e0(...);
extern int __cdecl Sub_00611400(...);
int __cdecl Sub_00545580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006289e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00611400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005455B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab7d60(...);
extern int __cdecl Sub_00a8cbb0(...);
int __cdecl Sub_005455B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadefc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ab7d60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8cbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005455E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00637810(...);
extern int __cdecl Sub_0064cde0(...);
int __cdecl Sub_005455E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99a00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00637810(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0064cde0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b1e0(...);
extern int __cdecl Sub_00d0cbe0(...);
int __cdecl Sub_00545610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b1e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0cbe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b120(...);
extern int __cdecl Sub_00d0bc70(...);
int __cdecl Sub_00545640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b120(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0bc70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545670 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489470(...);
void __cdecl Sub_00545670(void* a1, void* a2, void* a3)
{
    Sub_00489470(a1, a2);
    Sub_00489470(a1, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x005456A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d24220(...);
extern int __cdecl Sub_00d0ce20(...);
int __cdecl Sub_005456A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d24220(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0ce20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c820d0(...);
extern int __cdecl Sub_00c5d7d0(...);
int __cdecl Sub_00545700()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c820d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5d7d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00545860 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr {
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
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void AddRef(void* p);
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void Release(void* p);
};
struct S {
    void* ptr;
    S* __thiscall Target(void* p);
};
S* __thiscall S::Target(void* p) {
    void* old = ptr;
    if (p) (*(Mgr**)0x1a942b0)->AddRef(p);
    ptr = p;
    if (old) (*(Mgr**)0x1a942b0)->Release(old);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005458B0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr {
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
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void AddRef(void* p);
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual void w10();
    virtual void w11();
    virtual void w12();
    virtual void w13();
    virtual void w14();
    virtual void w15();
    virtual void w16();
    virtual void w17();
    virtual void w18();
    virtual void w19();
    virtual void w20();
    virtual void Release(void* p);
};
struct S {
    void* ptr;
    S* __thiscall Target(void* p);
};
S* __thiscall S::Target(void* p) {
    void* old = ptr;
    if (p) (*(Mgr**)0x1a942b0)->AddRef(p);
    ptr = p;
    if (old) (*(Mgr**)0x1a942b0)->Release(old);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00545900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj14 { void* vftable[8]; };
struct Cls545900 {
    int m0;
    int m4;
    int m8;
    void __thiscall fn_545900(Obj14* o);
};
void __thiscall Cls545900::fn_545900(Obj14* o) {
    typedef void (__thiscall *Fn14)(Obj14*, int, int);
    ((Fn14)(*(void***)o)[0x14 / 4])(o, m4 * 68, m8 * 68);
}

// ----------------------------------------------------------------------------
// Address: 0x00545A50 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00545A50(...);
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
UObject_00942060* __cdecl Sub_00545A50(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00545AD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a99a00;
extern unsigned int g_01a94220;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_00637810(const wchar_t*);
extern void __cdecl Fn_0064cde0();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_00545AD0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a99a00 == 0) {
        g_01a99a00 = Fn_00637810(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_0064cde0();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a99a00), reinterpret_cast<void*>(g_01a94220), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00545B30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a9febc;
extern unsigned int g_01a94224;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006f05b0(...);
extern int __cdecl Sub_006eb640(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00545B30()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a9febc == 0) {
        g_01a9febc = Sub_006f05b0(L"Engine");
        Sub_006eb640();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a94224), reinterpret_cast<void*>(g_01a9febc), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00545BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a9fdd4;
extern unsigned int g_01a94234;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00545BF0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a9fdd4 == 0) {
        g_01a9fdd4 = Sub_006d7f30(L"Engine");
        Sub_006a6a90();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a94234), reinterpret_cast<void*>(g_01a9fdd4), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00545C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a999f8;
extern int g_01a94240;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00545C50()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01a999f8 == 0) {
        g_01a999f8 = Sub_00647ea0(L"Engine");
        Sub_006377b0();
    }
    Sub_00453830(g_01a999f8, g_01a94240, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x005464A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a9fdd4;
extern int g_01a94248;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005464A0(void) {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730((const wchar_t*)0x1653c4c);
        Sub_004abaf0();
    }
    int core = g_01a82ba0;
    if (g_01a9fdd4 == 0) {
        g_01a9fdd4 = Sub_006d7f30((const wchar_t*)0x1653c58);
        Sub_006a6a90();
    }
    Sub_00453830(g_01a9fdd4, g_01a94248, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00546500 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a98a10;
extern unsigned int g_01a9424c;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_00604340(const wchar_t*);
extern void __cdecl Fn_005e7660();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_00546500() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a98a10 == 0) {
        g_01a98a10 = Fn_00604340(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_005e7660();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a98a10), reinterpret_cast<void*>(g_01a9424c), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00547E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d2b120(...);
extern int __cdecl Sub_00d0bc70(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00547E20()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01abefb8) == 0)
    {
        int eax = Sub_00d2b120(L"Engine");
        *reinterpret_cast<int*>(0x01abefb8) = eax;
        Sub_00d0bc70();
    }

    int eax = *reinterpret_cast<int*>(0x01a94254);
    int ecx = *reinterpret_cast<int*>(0x01abefb8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005486B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01abefd4;
extern int g_01a9425c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d24220(...);
extern int __cdecl Sub_00d0ce20(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005486B0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01abefd4 == 0) {
        g_01abefd4 = Sub_00d24220(L"Engine");
        Sub_00d0ce20();
    }
    Sub_00453830(g_01abefd4, g_01a9425c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00548B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a9426c;
extern int g_01aaa840;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad4b0(...);
extern int __cdecl Sub_007a9210(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00548B40()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01aaa840 == 0) {
        g_01aaa840 = Sub_007ad4b0("Engine");
        Sub_007a9210();
    }
    Sub_00453830(g_01aaa840, g_01a9426c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00548BA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ad4b0(...);
extern int __cdecl Sub_007a9210(...);
int __fastcall Sub_00548BA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1aaa840) == 0) {
        int res = Sub_007ad4b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aaa840) = res;
        Sub_007a9210();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1aaa840);
}

// ----------------------------------------------------------------------------
// Address: 0x00548BE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a94270;
extern int g_01aad4a8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00548BE0()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01aad4a8 == 0) {
        g_01aad4a8 = Sub_009774a0("Engine");
        Sub_0096ba40();
    }
    Sub_00453830(g_01aad4a8, g_01a94270, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00549E80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00549E80()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a999f8) == 0)
    {
        int eax = Sub_00647ea0(L"Engine");
        *reinterpret_cast<int*>(0x01a999f8) = eax;
        Sub_006377b0();
    }

    int eax = *reinterpret_cast<int*>(0x01a94284);
    int ecx = *reinterpret_cast<int*>(0x01a999f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00549FA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a99a14;
extern unsigned int g_01a94288;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0064a650(...);
extern int __cdecl Sub_0064a710(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00549FA0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a99a14 == 0) {
        g_01a99a14 = Sub_0064a650(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0064a710();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a99a14), reinterpret_cast<void*>(g_01a94288), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x0054A070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a99a14;
extern unsigned int g_01a9428c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0064a650(...);
extern int __cdecl Sub_0064a710(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0054A070() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a99a14 == 0) {
        g_01a99a14 = Sub_0064a650(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0064a710();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a99a14), reinterpret_cast<void*>(g_01a9428c), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x0054A0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a989f8;
extern unsigned int g_01a94290;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_005fd540(const wchar_t*);
extern void __cdecl Fn_005e6f90();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_0054A0D0() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01a989f8 == 0) {
        g_01a989f8 = Fn_005fd540(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_005e6f90();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01a989f8), reinterpret_cast<void*>(g_01a94290), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x0054A130 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_005fd540(...);
extern int __cdecl Sub_005e6f90(...);
int __fastcall Sub_0054A130(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a989f8) == 0) {
        int res = Sub_005fd540(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a989f8) = res;
        Sub_005e6f90();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a989f8);
}

// ----------------------------------------------------------------------------
// Address: 0x0054B1B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cbf10(...);
int __fastcall Sub_0054B1B0(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_004cbf10();
    
    int eax = *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x88);
    
    if (eax > 4)
    {
        eax = 4;
    }
    
    *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x54) |= 8;
    *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x88) = eax;
    
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0054B200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006adf30(...);

extern int g_Dword_01a94298;
extern int g_Dword_019f28b0;
struct _C { void __thiscall Sub_006adf30(); };
struct _H {
    char pad[0x54];
    unsigned char f54;
    char pad2[0x5c - 0x55];
    unsigned char f5c;
};
void __fastcall Sub_0054B200(void* this_ptr, void* _edx, void* a) {
    _H* h = reinterpret_cast<_H*>(this_ptr);
    if ((h->f5c & 1) && (h->f54 & 1) && !g_Dword_01a94298 && !g_Dword_019f28b0) {
        reinterpret_cast<_C*>(this_ptr)->Sub_006adf30();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0054B670 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_54b560(...);

struct Dispatcher_0054B670 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0054B670 {
    void Sub_54b560();
    void* Sub_0054B670(unsigned char flags);
};
void* Target_0054B670::Sub_0054B670(unsigned char flags) {
    Sub_54b560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0054B670*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0054C370 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a942b0;
void __cdecl Sub_0054C370(int a1, WORD* a2, int a3, int a4) {
    int off = a4 << 4;
    int len = static_cast<int>(a2[1]) - off;
    if (len >= 0x10) {
        len = 0x10;
    } else if (len <= 0) {
        return;
    }
    void* obj = reinterpret_cast<void*>(g_Dword_01a942b0);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, int, int, int, int, int, int)>(vtbl[0x1ac / 4])(obj, a1, 0, static_cast<int>(a2[0]) + off, len, a3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x0054C3C0 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_54C3C0 { unsigned short a; unsigned short b; };
struct Obj_54C3C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96(); virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104();
    virtual void vf(void* a1, int a2, int a3, int a4, void* a5, int a6);
};
void __cdecl Sub_0054C3C0(void* p1, Pair_54C3C0* p, void* p3, int p4) {
    int offset = p4 << 4;
    int n = (int)p->b - offset;
    if (n >= 0x10) n = 0x10;
    if (n <= 0) return;
    reinterpret_cast<Obj_54C3C0*>(*reinterpret_cast<void**>(0x1a942b0))->vf(p1, 0, (int)p->a + offset, n, p3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x0054C410 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006289e0(...);
extern int __cdecl Sub_00611400(...);
extern int g_Data_01a999c8;

int __cdecl Sub_0054C410(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a999c8 == 0) {
        g_Data_01a999c8 = Sub_006289e0(L"Engine");
        Sub_00611400();
        if (g_Data_01a999c8 == 0) {
            return param_1;
        }
    }
    int eax = *(int *)(param_1 + 0x34);
    while (1) {
        if (eax == 0) {
            break;
        }
        if (eax == g_Data_01a999c8) {
            return param_1;
        }
        eax = *(int *)(eax + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0054C470 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a942b0;

void __cdecl Sub_0054C470(int a1, WORD* a2, int a3, int a4) {
    int off = a4 << 4;
    int len = static_cast<int>(a2[1]) - off;
    if (len >= 0x10) {
        len = 0x10;
    } else if (len <= 0) {
        return;
    }
    void* obj = reinterpret_cast<void*>(g_Dword_01a942b0);
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, int, int, int, int, int, int)>(vtbl[0x1b4 / 4])(obj, a1, 0, static_cast<int>(a2[0]) + off, len, a3, -1);
}

// ----------------------------------------------------------------------------
// Address: 0x0054C6C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0054C6C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1671f58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0054C700 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0054C700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x166bf28;
        p[0 / 4] = 0x16723a0;
        p[0x48 / 4] = 0x1672368;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0054C820 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0054C820(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x60);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x60) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0054C860 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0054C860(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x50);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x50) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0054C8A0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0054C8A0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xc0);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xc0) = nullptr;
    }
}

