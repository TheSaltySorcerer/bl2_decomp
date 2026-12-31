// Auto-exported verified 100% MSVC 2010 matches for Slice_27 (70 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x008C2F30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_008C2F30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1712fc8;
        *(volatile DWORD*)((BYTE*)a1 + 0x3c) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x40) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C3070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacce8;
extern void* g_Dword_1aaccec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8c1c30(...);
extern int __cdecl Sub_8c0ba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008C3070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacce8) {
        g_Dword_1aacce8 = reinterpret_cast<void*>(Sub_8c1c30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_8c0ba0();
    }
    Sub_453830(g_Dword_1aacce8, g_Dword_1aaccec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C30D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008c1c30(...);
extern int __cdecl Sub_008c0ba0(...);
int __fastcall Sub_008C30D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacce8) == 0) {
        int res = Sub_008c1c30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacce8) = res;
        Sub_008c0ba0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacce8);
}

// ----------------------------------------------------------------------------
// Address: 0x008C3C30 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00411e50();
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
void __cdecl Sub_00411e50(int, int);
struct _El { int m0, m4; };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H8c {
    int pad[17];
    _Arr Arr;
    void __thiscall Sub_008c3c30(int a);
};
void __thiscall _H8c::Sub_008c3c30(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        Sub_00411e50(a, Arr(i)->m4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C3CA0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_004b6bc0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4; };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _B {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(void*);
    int pad[25];
    int m68;
};
struct _H8c {
    int pad[17];
    _Arr Arr;
    void __thiscall Sub_004b6bc0(_B*);
    void __thiscall Sub_008c3ca0(_B* b);
};
void __thiscall _H8c::Sub_008c3ca0(_B* b) {
    Sub_004b6bc0(b);
    if (b->m68) {
        for (int i = 0; i < Arr.Num; ++i) {
            b->v7(&Arr(i)->m4);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C4E80 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[3]; unsigned short mc, me; int __thiscall Sub_008c4e80(unsigned short a); }; int __thiscall _H::Sub_008c4e80(unsigned short a) { if (mc == a || me == a) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x008C4F80 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_008C4F80 {
    char p1[0xc]; short mC; short mE;
    char p2[0x68]; short m78; short m7a;
    int __thiscall f(short a);
};
int __thiscall Sub_008C4F80::f(short a) {
    if (mC == a || mE == a || m78 == a || m7a == a) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008C6310 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr { void __thiscall fn_407f10(const wchar_t* s); };
struct Sub60 { void __thiscall fn_8f68c0(MyStr* out); };
struct Cls8C6310 {
    unsigned char pad[0x60];
    Sub60* m60;
    MyStr* __thiscall fn_8c6310(MyStr* out);
};
MyStr* __thiscall Cls8C6310::fn_8c6310(MyStr* out) {
    volatile int z = 0;
    if (!m60) {
        out->fn_407f10((const wchar_t*)0x171358c);
        return out;
    }
    m60->fn_8f68c0(out);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x008C7D60 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c4040();

void __stdcall Sub_008c4040(int, int); int __stdcall Sub_008c7d60(int a) { Sub_008c4040(a, 0); return a; }

// ----------------------------------------------------------------------------
// Address: 0x008C8280 | Size: 52 bytes | Match: 100.0%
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
        S* self = this;
        ((H2*)(p->Sub_00ACF920(0) + 0x308))->Sub_011F63B0(&self);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C84C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040cbb0(...);
struct _H008c84c0 {
    DWORD __thiscall Sub_008c84c0(DWORD a0);
};

DWORD __thiscall _H008c84c0::Sub_008c84c0(DWORD a0) {
    volatile int f = 0;
    Sub_0040cbb0(a0, "FNavMeshOneWayBackRefEdge (not valid for");
    return a0;
}

// ----------------------------------------------------------------------------
// Address: 0x008CD300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008cd270(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_008CD300(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_008cd270(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1c0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008CD3B0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_008CD3B0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x4);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x008CD4B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008cd420(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008CD4B0(void* this_ptr, void* _edx, int a1)
{
    Sub_008cd420(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 400);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008CE730 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_008CD040(void* this_ptr);
}

void __cdecl Sub_008CE730(void* a1) {
    if (a1 != 0) {
        Sub_008CD040(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008CE750 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9340();

struct _B008CE750 { void __thiscall Sub_005f9340(); };
void __cdecl Sub_008CE750(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B008CE750*>(a1)->Sub_005f9340();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[444 / 4] = 0x1712e38;
        p[0 / 4] = 0x1713e90;
        p[60 / 4] = 0x1713e5c;
        p[64 / 4] = 0x1713e54;
        p[68 / 4] = 0x1713e30;
        p[444 / 4] = 0x1713de8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008CE7A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_008CD330(void* this_ptr);
}

void __cdecl Sub_008CE7A0(void* a1) {
    if (a1 != 0) {
        Sub_008CD330(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008CF290 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008CE020(...);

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
    void Sub_008CE020();
    UBOOL Sub_008CF290(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_008CF290(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_008CE020();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x008D1C40 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008d1820(...);
void __cdecl Sub_008d1c40() {
    DWORD result = Sub_008d1820();
    if (result) {
        *(DWORD*)((BYTE*)result + 0x88) += 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008D7030 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a6e40(...);
struct _H { void Sub_006a6e40(void*); };
int __fastcall Sub_008D7030(void* this_ptr, void* _edx, void* a1) {
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(this_ptr) + 0x68)->Sub_006a6e40(a1);
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x008D7050 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_008D7050(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x40) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008D7060 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008e1600();

struct _Sub { void __thiscall Sub_008e1600(int*, int); }; struct _H { int pad[16]; _Sub* m40; int* __thiscall Sub_008d7060(int* out); }; int* __thiscall _H::Sub_008d7060(int* out) { m40->Sub_008e1600(out, 1); return out; }

// ----------------------------------------------------------------------------
// Address: 0x008D7120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008d7080(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008D7120(void* this_ptr, void* _edx, int a1)
{
    Sub_008d7080(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x180);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008D7510 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008d1c50(...);

extern int __cdecl Sub_008d1820(...);
void __cdecl Sub_008D7510() {
    int iVar1 = Sub_008d1820();
    if (iVar1 != 0) {
        if (0 < *(int *)(iVar1 + 0x88)) {
            *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + -1;
        }
        if (*(int *)(iVar1 + 0x88) == 0) {
            Sub_008d1c50();
            return;
        }
    }
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x008D9B00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008d4cc0();

struct _V { float x, y, z; }; int __cdecl Sub_008d4cc0(_V); int __stdcall Sub_008d9b00(_V v) { return Sub_008d4cc0(v); }

// ----------------------------------------------------------------------------
// Address: 0x008DB240 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_008D6F90(void* this_ptr);
}

void __cdecl Sub_008DB240(void* a1) {
    if (a1 != 0) {
        Sub_008D6F90(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008DDB90 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_0093f020(void*, void*);
extern int __cdecl Sub_0093f020(...);

int __fastcall Sub_008DDB90(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x29c) & 1)
    {
        return 0;
    }
    else
    {
        return Sub_0093f020(this_ptr, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008DDBB0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct B_008DDBB0 { char pad[0xba]; unsigned char mBA; };
struct A_008DDBB0 { int m0; B_008DDBB0* m4; };
int __stdcall Sub_008DDBB0(A_008DDBB0* a) {
    B_008DDBB0* b = a->m4;
    if (!b || (b->mBA & 1)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008DDC60 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00960960(...);
int __fastcall Sub_008DDC60(void* this_ptr, void* _edx)
{
    int result = Sub_00960960();
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x274) = 0;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x008DDCA0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_8DD { unsigned char p0[0x188]; unsigned int flags; };
float __cdecl Sub_008DDCA0(Obj_8DD* o) {
    if (o->flags & 1) return 1.0f;
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x008DDE30 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad; short m4; }; struct _H { short pad[57]; short m72; void __thiscall Sub_008dde30(_S* s); }; void __thiscall _H::Sub_008dde30(_S* s) { m72 = s->m4; }

// ----------------------------------------------------------------------------
// Address: 0x008DDE70 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_008DDE70(int a0, int a1) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x008DDEA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_008DDEA0(BYTE* self, void* _edx, BYTE* a1, int a2, int a3, DWORD* a4) {
    *a4 = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x60) = reinterpret_cast<DWORD>(self);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x008DE7B0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_008DE7B0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) { return 3; }

// ----------------------------------------------------------------------------
// Address: 0x008DE7C0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_008DE7C0(int a0, int a1, int a2, int a3, int a4, int a5, int a6) { return 3; }

// ----------------------------------------------------------------------------
// Address: 0x008DE880 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B36008DE880 { DWORD d[9]; };
void* __fastcall Sub_008DE880(BYTE* self, void* _edx, const _B36008DE880* src) {
    *reinterpret_cast<_B36008DE880*>(self) = *src;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x24) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x28) = 0;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x008DED20 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_008DED20 {
    unsigned char pad[0xc];
    int Field_0x4C;
    int __thiscall Sub_008DED20(void* self);
};

int Target_008DED20::Sub_008DED20(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x008DED90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe7c;
extern void* g_Dword_1aace34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9370(...);
extern int __cdecl Sub_6dcf50(...);
extern int __cdecl Sub_453830(...);
void Sub_008DED90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe7c) {
        g_Dword_1a9fe7c = reinterpret_cast<void*>(Sub_6d9370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcf50();
    }
    Sub_453830(g_Dword_1a9fe7c, g_Dword_1aace34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008DEDF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9370(...);
extern int __cdecl Sub_006dcf50(...);
extern int __cdecl Sub_008a95b0(...);
extern int __cdecl Sub_0089cc60(...);
int __fastcall Sub_008DEDF0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe7c) == 0) {
        int res = Sub_006d9370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fe7c) = res;
        Sub_006dcf50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe7c);
}

// ----------------------------------------------------------------------------
// Address: 0x008DEE30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aace38;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_008DEE30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1aace38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008DF340 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00411e50(...);
void __fastcall Sub_008DF340(void* this_ptr, void* _edx, void* a1)
{
    void* ptr1 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x248);
    if (ptr1)
    {
        Sub_00411e50(a1, ptr1);
    }

    void* ptr2 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x24C);
    if (ptr2)
    {
        Sub_00411e50(a1, ptr2);
    }

    void* ptr3 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x250);
    if (ptr3)
    {
        Sub_00411e50(a1, ptr3);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008E0A40 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();
extern int __cdecl Sub_006ABB80();
extern int __cdecl Sub_008DFF70();

void __cdecl Sub_006ABB80(void* a1, void* p);
struct H { void __thiscall Sub_00401410(void* p, int n); };
struct S {
    char pad0[0xb8];
    char fb8[0x14];
    char fcc[4];
    void __thiscall Sub_008DFF70(H* a1);
    H* __thiscall Target(H* a1);
};
H* __thiscall S::Target(H* a1) {
    Sub_008DFF70(a1);
    Sub_006ABB80(a1, fb8);
    a1->Sub_00401410(fcc, 4);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x008E26F0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008de7e0();

struct _H008E26F0 { void Sub_008de7e0(); };
void* __fastcall Sub_008E26F0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1715090;
    reinterpret_cast<_H008E26F0*>(self)->Sub_008de7e0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x008E2730 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008de830();

struct _H008E2730 { void Sub_008de830(); };
void* __fastcall Sub_008E2730(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1715098;
    reinterpret_cast<_H008E2730*>(self)->Sub_008de830();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x008E2810 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d42350(...);
extern int __cdecl Sub_00d33060(...);
extern int g_GlobalObj_01ac3e2c;

int __cdecl Sub_008E2810(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01ac3e2c == 0) {
            g_GlobalObj_01ac3e2c = Sub_00d42350(L"Engine");
            Sub_00d33060();
            if (g_GlobalObj_01ac3e2c == 0) {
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
            if (local_8 == g_GlobalObj_01ac3e2c) {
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
// Address: 0x008E69A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008E63F0();
extern int __cdecl Sub_008E6480();

struct Sub_008E69A0 {
    int __thiscall Sub_008E63F0();
    int __thiscall Sub_008E6480();
    int __thiscall f(int a);
};
int __thiscall Sub_008E69A0::f(int a) {
    if (a == Sub_008E63F0()) return Sub_008E6480();
    return Sub_008E63F0();
}

// ----------------------------------------------------------------------------
// Address: 0x008E7170 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008E7060();

struct S {
    char pad[0x2f4];
    unsigned int f2f4;
    int __thiscall Sub_008E7060(int a4, int a5);
    int __thiscall Target(int a1, int a2, int a3, int a4, int a5, int* a6);
};
int __thiscall S::Target(int a1, int a2, int a3, int a4, int a5, int* a6) {
    if (f2f4 & 1) return 0;
    if (!Sub_008E7060(a4, a5))
        *a6 = 0x989680;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x008E7F70 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_008E7F70(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x18c0);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x18c0) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008E8180 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_008E8180(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x40);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x40) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008EC600 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_008EC600(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x171522C));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008EFC30 | Size: 105 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S8EFC30 {
    int m00;
    unsigned int m04;
    int m08;
    unsigned short* Data;
    int Num;
};
unsigned int __cdecl fn_008EFC30(S8EFC30* s) {
    unsigned int h = 0x1505;
    for (int i = 0; i < s->Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&s->Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
            }
        }
        h = h * 33 + s->Data[i];
    }
    return h * 33 + s->m04;
}

// ----------------------------------------------------------------------------
// Address: 0x008F20A0 | Size: 123 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S8F20A0 {
    int m00, m04;
    unsigned short* Data;
    int Num;
    unsigned short __thiscall fn_008F20A0(int a, int b);
};
unsigned short __thiscall S8F20A0::fn_008F20A0(int a, int b) {
    int i = (b > 0) ? ((a + b) % Num) : ((a + Num + b) % Num);
    if (i < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (i >= n && (i != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    return Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x008F3FE0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_008F3FE0(int a0, int a1, int a2, int a3) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x008F3FF0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a6e40();

struct _H { void Sub_006a6e40(void*); };
void* __fastcall Sub_008F3FF0(BYTE* self, void* _edx, void* a1) {
    reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0xd0)->Sub_006a6e40(a1);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x008FC1E0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_008FC1E0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1715670));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008FC510 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040BAB0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_0040BAB0(int fmt, float v);
struct S {
    char pad[0xb8];
    float fb8;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_0040BAB0(0x1715800, fb8);
}

// ----------------------------------------------------------------------------
// Address: 0x00900370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00900300(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00900370(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00900300(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x18c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00900600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00900560(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00900600(void* this_ptr, void* _edx, int a1)
{
    Sub_00900560(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 400);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00904650 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6caeb0(...);

struct Target_00904650 {
    void Sub_6caeb0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00904650(Target_00904650* a1) {
    if (a1) {
        a1->Sub_6caeb0();
        a1->vtbl = 0x17158b0;
        a1->f_3c = 0x171587c;
        a1->f_40 = 0x1715874;
        a1->f_44 = 0x1715850;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00904680 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_009003A0(void* this_ptr);
}

void __cdecl Sub_00904680(void* a1) {
    if (a1 != 0) {
        Sub_009003A0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00905100 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00902FF0(...);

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
    void Sub_00902FF0();
    UBOOL Sub_00905100(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00905100(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00902FF0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x009051A0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009031B0(...);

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
    void Sub_009031B0();
    UBOOL Sub_009051A0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_009051A0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_009031B0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00905450 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00903370(...);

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
    void Sub_00903370();
    UBOOL Sub_00905450(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00905450(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00903370();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x009054F0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00903520(...);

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
    void Sub_00903520();
    UBOOL Sub_009054F0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_009054F0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00903520();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00905590 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009036D0(...);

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
    void Sub_009036D0();
    UBOOL Sub_00905590(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00905590(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_009036D0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00905630 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00903890(...);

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
    void Sub_00903890();
    UBOOL Sub_00905630(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00905630(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00903890();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x009056D0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00903A40(...);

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
    void Sub_00903A40();
    UBOOL Sub_009056D0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_009056D0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00903A40();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00905770 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_43a650(int a);
    int __thiscall fn_905590(int a, int b);
    void __thiscall Sub_00905770(int a);
};
void __thiscall ClsT::Sub_00905770(int a) {
    fn_43a650(a);
    if (!fn_905590(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00906C80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00903BF0();
extern int __cdecl Sub_00C6E940();

struct H_00C6E940 { char d[0xc]; void __thiscall Sub_00C6E940(void* p); };
struct Sub_00906C80 {
    char p1[0xc];
    H_00C6E940 mC;
    float m18, m1c;
    void __thiscall Sub_00903BF0(Sub_00906C80* a);
    Sub_00906C80* __thiscall f(Sub_00906C80* a);
};
Sub_00906C80* __thiscall Sub_00906C80::f(Sub_00906C80* a) {
    Sub_00903BF0(a);
    mC.Sub_00C6E940(&a->mC);
    m18 = a->m18;
    m1c = a->m1c;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00907710 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_43b6a0(int a);
    int __thiscall fn_7cf340(int a, int b);
    void __thiscall Sub_00907710(int a);
};
void __thiscall ClsT::Sub_00907710(int a) {
    fn_43b6a0(a);
    if (!fn_7cf340(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

