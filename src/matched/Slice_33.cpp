// Auto-exported verified 100% MSVC 2010 matches for Slice_33 (130 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00A3A530 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A32050 {
    void* __thiscall Call(void* a1, unsigned int a2);
};

void __fastcall Sub_00A3A530(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A32050*>(target_ecx)->Call(a1, 0x20);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A5B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct SubHelper_00A33DF0 {
    void* Call(void* arg1, int arg2);
};

struct SubContainer_00A3A5B0 {
    char pad_00[8];
    SubHelper_00A33DF0 helper;
    void* Function(void* a1);
};

void* SubContainer_00A3A5B0::Function(void* a1) {
    return helper.Call(a1, 0x28);
}

void __fastcall Sub_00A3A5B0(void* this_ptr, void* _edx, void* a1)
{
    reinterpret_cast<SubContainer_00A3A5B0*>(this_ptr)->Function(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A5D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A348B0 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00A3A5D0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A348B0*>(target_ecx)->Call(a1, 0x2c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A5F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A34CB0 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00A3A5F0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A34CB0*>(target_ecx)->Call(a1, 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A610 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A350E0 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00A3A610(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A350E0*>(target_ecx)->Call(a1, 0x24);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A630 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A35540 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00A3A630(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A35540*>(target_ecx)->Call(a1, 0x2c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A650 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A35A90 {
    void* __thiscall Call(void* a1, unsigned int a2);
};

void __fastcall Sub_00A3A650(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A35A90*>(target_ecx)->Call(a1, 0x34);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A690 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A36450 {
    void __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00A3A690(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A36450*>(target_ecx)->Call(a1, 0x2c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A6D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00A3A6D0 {
    void* __thiscall Call(void* a1, unsigned int a2);
};

void __fastcall Sub_00A3A6D0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00A3A6D0*>(target_ecx)->Call(a1, 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3A710 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A3A710(...);
struct _T00A2B980 { void __thiscall Sub_00A3A710(int a); };
struct _H00A2B980 { void __thiscall Sub_00A3A710(int a); };
void __thiscall _H00A2B980::Sub_00A3A710(int a) {
    reinterpret_cast<_T00A2B980*>(reinterpret_cast<BYTE*>(this) + 0x24)->Sub_00A3A710(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00A3C280 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0055AED0(...);
int __cdecl Sub_004867b0(int, int, int, int);
void __cdecl Init_004050f0();
struct _GM { virtual void v0(); virtual void v1(); virtual void* Realloc(void*, unsigned int, unsigned int); };
struct _El_00693970 {
    BYTE pad[0x34];
    void __thiscall Sub_0055AED0();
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
    void __thiscall Sub_00A3C280(int Slack);
};
void __thiscall _H00693970::Sub_00A3C280(int Slack) {
    int n = Num;
    for (int i = 0; i < n; ++i) {
        (*this)(i).Sub_0055AED0();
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
// Address: 0x00A3C460 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A37FE0(...);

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
    void Sub_00A37FE0();
    UBOOL Sub_00A3C460(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00A3C460(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00A37FE0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00A3C8C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00A383E0(void* this_ptr);
}

void __cdecl Sub_00A3C8C0(void* a1) {
    if (a1 != 0) {
        Sub_00A383E0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A3C8E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a383e0(...);

struct _HX_00A3C8E0 { void Sub_a383e0(); };
void __cdecl Sub_00A3C8E0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00A3C8E0*>(a1)->Sub_a383e0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1736ef8;
        p[0x3c / 4] = 0x1736ec0;
        p[0x40 / 4] = 0x1736eb8;
        p[0x44 / 4] = 0x1736e94;
        p[0x188 / 4] = 0x1736e80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A3C920 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a383e0(...);

struct _HX_00A3C920 { void Sub_a383e0(); };
void __cdecl Sub_00A3C920(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00A3C920*>(a1)->Sub_a383e0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17373b8;
        p[0x3c / 4] = 0x1737380;
        p[0x40 / 4] = 0x1737378;
        p[0x44 / 4] = 0x1737354;
        p[0x188 / 4] = 0x1737340;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A3C960 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a383e0(...);

struct _HX_00A3C960 { void Sub_a383e0(); };
void __cdecl Sub_00A3C960(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00A3C960*>(a1)->Sub_a383e0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1737878;
        p[0x3c / 4] = 0x1737840;
        p[0x40 / 4] = 0x1737838;
        p[0x44 / 4] = 0x1737814;
        p[0x188 / 4] = 0x1737800;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A49700 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A3BB20(...);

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
    void Sub_00A3BB20();
    UBOOL Sub_00A49700(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00A49700(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00A3BB20();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00A497A0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A3BC80(...);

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
    void Sub_00A3BC80();
    UBOOL Sub_00A497A0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00A497A0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00A3BC80();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00A4B180 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_a3c460(int a, int b);
};
void __cdecl fn_a37d30(SetObj*, SetObj*);
SetObj* __cdecl Sub_00A4B180(SetObj* dst, SetObj* src) {
    fn_a37d30(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_a3c460(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00A4B1F0 | Size: 107 bytes | Match: 100.0%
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
SetObj* __cdecl Sub_00A4B1F0(SetObj* dst, SetObj* src) {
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
// Address: 0x00A4D760 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00A435B0(void*);
int __fastcall Sub_00A4D760(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x328) = a1;
    return Sub_00A435B0(self);
}

// ----------------------------------------------------------------------------
// Address: 0x00A4D780 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00A4D780 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A4D780 {
    unsigned int Sub_00A4D780(FFrame_00A4D780& Stack, void* Result);
    unsigned int Sub_a4d590_(unsigned int a, unsigned int b);
};
unsigned int Target_00A4D780::Sub_00A4D780(FFrame_00A4D780& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_a4d590_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00A4D800 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a435b0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A4D800 {
    unsigned char pad[0x328]; unsigned int field;
    void Sub_00A4D800(FFrame& Stack, void* Result);
    void Sub_00a435b0();
};
void Target_00A4D800::Sub_00A4D800(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    field = v;
    Sub_00a435b0();
}

// ----------------------------------------------------------------------------
// Address: 0x00A4DBF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadca0;
extern void* g_Dword_1aadca4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a47df0(...);
extern int __cdecl Sub_a1d160(...);
extern int __cdecl Sub_453830(...);
void Sub_00A4DBF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadca0) {
        g_Dword_1aadca0 = reinterpret_cast<void*>(Sub_a47df0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1d160();
    }
    Sub_453830(g_Dword_1aadca0, g_Dword_1aadca4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A4DC50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00a47df0(...);
extern int __cdecl Sub_00a1d160(...);
int __fastcall Sub_00A4DC50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadca0) == 0) {
        int res = Sub_00a47df0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadca0) = res;
        Sub_00a1d160();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadca0);
}

// ----------------------------------------------------------------------------
// Address: 0x00A4DC90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadca0;
extern void* g_Dword_1aadcac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a47df0(...);
extern int __cdecl Sub_a1d160(...);
extern int __cdecl Sub_453830(...);
void Sub_00A4DC90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadca0) {
        g_Dword_1aadca0 = reinterpret_cast<void*>(Sub_a47df0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1d160();
    }
    Sub_453830(g_Dword_1aadca0, g_Dword_1aadcac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A4DCF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadca0;
extern void* g_Dword_1aadcb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a47df0(...);
extern int __cdecl Sub_a1d160(...);
extern int __cdecl Sub_453830(...);
void Sub_00A4DCF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadca0) {
        g_Dword_1aadca0 = reinterpret_cast<void*>(Sub_a47df0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1d160();
    }
    Sub_453830(g_Dword_1aadca0, g_Dword_1aadcb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A50FC0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_cf3be0(int a, int b);
};
void __cdecl fn_a3b850(SetObj*, SetObj*);
SetObj* __cdecl Sub_00A50FC0(SetObj* dst, SetObj* src) {
    fn_a3b850(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_cf3be0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00A543F0 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct Elem557 {
    void __thiscall fn_54c2a0();
};
struct Cls557CC0 {
    Elem557** Data;
    void __thiscall fn_9ba8f0(int idx, int count);
    void __thiscall Sub_00A543F0(int idx, int count);
};
void __thiscall Cls557CC0::Sub_00A543F0(int idx, int count) {
    int end = idx + count;
    for (int i = idx; i < end; i++) {
        Elem557* p = Data[i];
        if (p) {
            p->fn_54c2a0();
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            m->Free(p);
        }
    }
    fn_9ba8f0(idx, count);
}

// ----------------------------------------------------------------------------
// Address: 0x00A57EE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a54650(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct _H { void Sub_00a54650(unsigned int a); };
struct Target_00A57EE0 {
    unsigned char pad[0x228];
    void Sub_00A57EE0(FFrame& Stack, void* Result);
};
void Target_00A57EE0::Sub_00A57EE0(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    reinterpret_cast<_H*>(reinterpret_cast<unsigned char*>(this) + 0x228)->Sub_00a54650(v + 0x228);
}

// ----------------------------------------------------------------------------
// Address: 0x00A59F70 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00A59F70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A59F70 {
    unsigned int Sub_00A59F70(FFrame_00A59F70& Stack, void* Result);
    unsigned int Sub_a58e60_(unsigned int a, unsigned int b);
};
unsigned int Target_00A59F70::Sub_00A59F70(FFrame_00A59F70& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_a58e60_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5B130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00a5aa30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A5B130(void* this_ptr, void* _edx, uint32_t a1)
{
    void* esi = this_ptr;
    Sub_00a5aa30(esi, _edx);
    if ((static_cast<uint8_t>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x6b0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5B3A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a5b220(...);

struct Dispatcher_00A5B3A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A5B3A0 {
    void Sub_a5b220();
    void* Sub_00A5B3A0(unsigned char flags);
};
void* Target_00A5B3A0::Sub_00A5B3A0(unsigned char flags) {
    Sub_a5b220();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A5B3A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A5BAC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00A58720(void* this_ptr);
}

void __cdecl Sub_00A5BAC0(void* a1) {
    if (a1 != 0) {
        Sub_00A58720(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A5BAE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00a5b3e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00A5BAE0(void* this_ptr, void* _edx, int a1)
{
    Sub_00a5b3e0(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 948);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5CE70 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A5CB20(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A5CE70 {
    void Sub_00A5CE70(FFrame& Stack, void* Result);
    void Sub_00A5CB20(unsigned int v);
};
void Target_00A5CE70::Sub_00A5CE70(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (v) Sub_00A5CB20(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5CEC0 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00A5CEC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00A5CEC0 { int x; int y; };
struct Target_00A5CEC0 {
    void Sub_00A5CEC0(FFrame_00A5CEC0& Stack, void* Result);
    unsigned int Sub_a5ca80_(unsigned int a, int px, int py);
};
void Target_00A5CEC0::Sub_00A5CEC0(FFrame_00A5CEC0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    Pair_00A5CEC0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (a != 0) Sub_a5ca80_(a, p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5DA60 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl fn_64a530(void* p);
void __cdecl fn_64a5f0();
struct Sub190 { void __thiscall fn_a5cbf0(void* cls); };
struct Arr1B4 { void __thiscall fn_11f63b0(int* p); };
struct ClsA5DA60 {
    unsigned char pad[0x190];
    Sub190* m190;
    unsigned char pad2[0x20];
    Arr1B4 m1b4;
    void __thiscall fn_a5da60(int arg);
};
void __thiscall ClsA5DA60::fn_a5da60(int arg) {
    if (*(int*)0x19e7fe8 && !*(int*)0x19f28b0 && m190) {
        if (!*(void**)0x1a99a10) {
            *(void**)0x1a99a10 = fn_64a530((void*)0x1653c58);
            fn_64a5f0();
        }
        m190->fn_a5cbf0(*(void**)0x1a99a10);
    }
    m1b4.fn_11f63b0(&arg);
}

// ----------------------------------------------------------------------------
// Address: 0x00A5F120 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_415700(int a);
    int __thiscall fn_b5dcb0(int a, int b);
    void __thiscall Sub_00A5F120(int a);
};
void __thiscall ClsT::Sub_00A5F120(int a) {
    fn_415700(a);
    if (!fn_b5dcb0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A61320 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00A61320 { int val; void Sub_00A61320(); }; void T_00A61320::Sub_00A61320() { val = 23719244; }

// ----------------------------------------------------------------------------
// Address: 0x00A61360 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61360() { return 24348424; }

// ----------------------------------------------------------------------------
// Address: 0x00A61370 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61370() { return 24348504; }

// ----------------------------------------------------------------------------
// Address: 0x00A61380 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61380() { return 24348584; }

// ----------------------------------------------------------------------------
// Address: 0x00A61390 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61390() { return 24348672; }

// ----------------------------------------------------------------------------
// Address: 0x00A613A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A613A0(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xbc);
    if (val)
        return (int)(val + 0xbc);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A613C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A613C0() { return 24348872; }

// ----------------------------------------------------------------------------
// Address: 0x00A613D0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A613D0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void* vtable = *reinterpret_cast<void**>(newThis);
    void* funcPtr = *reinterpret_cast<void**>((BYTE*)vtable + 0x14);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(funcPtr)(newThis, field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00A613F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A613F0() { return 24348288; }

// ----------------------------------------------------------------------------
// Address: 0x00A61400 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61400() { return 24348352; }

// ----------------------------------------------------------------------------
// Address: 0x00A61410 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61410() { return 24348936; }

// ----------------------------------------------------------------------------
// Address: 0x00A61420 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61420() { return 24349008; }

// ----------------------------------------------------------------------------
// Address: 0x00A61430 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61430() { return 24349068; }

// ----------------------------------------------------------------------------
// Address: 0x00A61440 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A61440(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xbc);
    if (val)
        return (int)(val + 0x1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A614F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A614F0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0xA0) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A61550 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual int v49(int, int, int); }; int __stdcall Sub_00a61550(_Item* it, int b) { return it->v49(b, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00A615F0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00A615F0(void* this_ptr, void* _edx) {
    void** inner = reinterpret_cast<void**>(this_ptr);
    void* p = *inner;
    if (p) {
        void** vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(p, 1);
    }
    *inner = nullptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00A61700 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61700() { return 24349128; }

// ----------------------------------------------------------------------------
// Address: 0x00A61710 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A61710() { return 24349180; }

// ----------------------------------------------------------------------------
// Address: 0x00A61A20 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A61A20(void* this_ptr, void* _edx) {
    DWORD result = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x98);
    result *= 0x4c;
    result += (DWORD)this_ptr;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00A61AC0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S {
    void** data;
    int count;
    void* __thiscall Target(int i);
};
void* __thiscall S::Target(int i) {
    if (i < 0 || i >= count) {
        appFailAssert((const char*)0x1654124, (const char*)0x16540e4, 0x690, (const wchar_t*)0x1653dd8);
    }
    return data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00A61B10 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);

struct TArray {
    void** data;
    int count;
    int ArrayNum;
    void* operator[](int i);
};

void* __thiscall TArray::operator[](int i) {
    if (i < 0 || i >= count) {
        appFailAssert("i>=0 && i<this->ArrayNum", "<sandbox>", 0x68a, "<sandbox>");
    }
    return data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00A62340 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00A62340 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A62340 { void* vtbl; void* Sub_00A62340(unsigned char flags); };
void* Target_00A62340::Sub_00A62340(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x166bf28);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A62340*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A62600 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A62600() { return 27888148; }

// ----------------------------------------------------------------------------
// Address: 0x00A626B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A626B0() { return 27888208; }

// ----------------------------------------------------------------------------
// Address: 0x00A627E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A627E0() { return 27888268; }

// ----------------------------------------------------------------------------
// Address: 0x00A62910 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A62910() { return 27888328; }

// ----------------------------------------------------------------------------
// Address: 0x00A64F50 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054b560();

struct _H00A64F50 { void Sub_0054b560(); };
void* __fastcall Sub_00A64F50(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x270) = 0x16718c4;
    reinterpret_cast<_H00A64F50*>(self)->Sub_0054b560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00A64F90 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054b560();

struct _H00A64F90 { void Sub_0054b560(); };
void* __fastcall Sub_00A64F90(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x300) = 0x16718c4;
    reinterpret_cast<_H00A64F90*>(self)->Sub_0054b560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00A64FD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A64FD0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1738ce0));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A65000 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A65000(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1738D14));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A650E0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_00A650E0 { char pad[684]; };
struct Target_00A650E0 { unsigned char pad[0xb0]; Elem_00A650E0* Data; int Num; Elem_00A650E0* Sub_00A650E0(int i, unsigned int* Unused); };
Elem_00A650E0* Target_00A650E0::Sub_00A650E0(int i, unsigned int* Unused) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
    }
    return &Data[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00A65270 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemA65270 { int a; unsigned char pad[0x2ec]; };
struct SA65270 {
    unsigned char pad[0x29c];
    ElemA65270* Data;
    int Num;
    int __thiscall fn_00A65270(int val);
};
int __thiscall SA65270::fn_00A65270(int val) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        if (Data[i].a == val) return i;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00A65B20 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_665e80();
struct ElemA65B20 { int a, b, c, d, e, m14; };
struct SA65B20 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    ElemA65B20* Data;
    int Num;
    void __thiscall fn_00A65B20(int val, int i);
};
void __thiscall SA65B20::fn_00A65B20(int val, int i) {
    if (i < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (i >= n && (i != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    ElemA65B20* e = &Data[i];
    if (e->m14 != val && *(int*)0x1a9c000 == 0) {
        vc();
        fn_665e80();
        e->m14 = val;
        v8();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A65E10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A65E10(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1738D4C));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A65E40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00A65E40 {
    void __thiscall Sub_00407f10(const wchar_t*);
};

int __stdcall Sub_00A65E40(int a1) {
    volatile int f = 0;
    reinterpret_cast<_S00A65E40*>(a1)->Sub_00407f10(reinterpret_cast<const wchar_t*>(0x1738d88));
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00A6A540 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a61610(...);
extern int __cdecl Sub_00a61b60(...);

struct _A { void __thiscall Sub_00a61b60(void* src); };
struct _B { void __thiscall Sub_00a61610(void* src); };
struct Block { unsigned int data[0x20]; };
void* __fastcall Sub_00A6A540(void* this_ptr, void* _edx, void* a1) {
    unsigned char* src = reinterpret_cast<unsigned char*>(a1);
    unsigned char* dst = reinterpret_cast<unsigned char*>(this_ptr);
    *reinterpret_cast<unsigned int*>(dst) = *reinterpret_cast<unsigned int*>(src);
    unsigned char* srcBase = src + 0x10;
    unsigned char* dstBase = dst + 0x10;
    reinterpret_cast<_A*>(dstBase)->Sub_00a61b60(srcBase);
    *reinterpret_cast<unsigned int*>(dstBase) = 0x16d8898;
    *reinterpret_cast<Block*>(reinterpret_cast<BYTE*>(dstBase) + 0x1c4) = *reinterpret_cast<Block*>(reinterpret_cast<BYTE*>(srcBase) + 0x1c4);
    reinterpret_cast<_B*>(reinterpret_cast<BYTE*>(dstBase) + 0x250)->Sub_00a61610(srcBase + 0x250);
    *reinterpret_cast<unsigned int*>(dstBase) = 0x1673bb4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(dstBase) + 0x250) = 0x1673b90;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00A76230 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00A76230(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00A76230(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A7E9D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a7e8d0(...);

struct Dispatcher_00A7E9D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A7E9D0 {
    void Sub_a7e8d0();
    void* Sub_00A7E9D0(unsigned char flags);
};
void* Target_00A7E9D0::Sub_00A7E9D0(unsigned char flags) {
    Sub_a7e8d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A7E9D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A7F320 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a7f170(...);

struct Dispatcher_00A7F320 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A7F320 {
    void Sub_a7f170();
    void* Sub_00A7F320(unsigned char flags);
};
void* Target_00A7F320::Sub_00A7F320(unsigned char flags) {
    Sub_a7f170();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A7F320*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A7F4F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00A7F4F0_I {
    virtual void __thiscall dtor(int f);
    char pad[0x24];
    int f28;
};
struct Sub_00A7F4F0_T {
    char pad[0xbc];
    Sub_00A7F4F0_I* inner;
    void __thiscall notify(int f28, int a, int b);
    void __thiscall Sub_00A7F4F0(Sub_00A7F4F0_I* p);
};
void __thiscall Sub_00A7F4F0_T::Sub_00A7F4F0(Sub_00A7F4F0_I* p) {
    if (inner) inner->dtor(1);
    inner = p;
    notify(p->f28, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A7F700 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemA7F700 {
    unsigned char pad[0x2ac];
    void __thiscall fn_a75c60(int);
};
struct SA7F700 {
    unsigned char pad[0xb0];
    ElemA7F700* Data;
    int Num;
    void __thiscall fn_00A7F700(int arg);
};
void __thiscall SA7F700::fn_00A7F700(int arg) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Data[i].fn_a75c60(arg);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A80630 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a80560(...);

struct Dispatcher_00A80630 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A80630 {
    void Sub_a80560();
    void* Sub_00A80630(unsigned char flags);
};
void* Target_00A80630::Sub_00A80630(unsigned char flags) {
    Sub_a80560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A80630*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A80820 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A80820(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0xbc);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x28);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A80840 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A80840(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0xbc) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A80850 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemA80850 {
    unsigned char pad[0x264];
    unsigned char x[0x48];
};
struct SA80850 {
    unsigned char pad[0xb0];
    ElemA80850* Data;
    int Num;
    void* __thiscall fn_00A80850(int i);
};
void* __thiscall SA80850::fn_00A80850(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return &Data[i].x;
}

// ----------------------------------------------------------------------------
// Address: 0x00A80E50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a80670(...);

struct Dispatcher_00A80E50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A80E50 {
    void Sub_a80670();
    void* Sub_00A80E50(unsigned char flags);
};
void* Target_00A80E50::Sub_00A80E50(unsigned char flags) {
    Sub_a80670();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A80E50*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A81380 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00A81240(void* a1);

int __fastcall Sub_00A81380(void* this_ptr, void* _edx, void* a1)
{
    void* esi = this_ptr;
    Sub_00A81240(a1);
    *reinterpret_cast<unsigned int*>(esi) = 0x01738F50;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A813A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a80e90(...);

struct _Ha80e90 { void __thiscall Sub_00a80e90(DWORD); };

int __fastcall Sub_00A813A0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_Ha80e90*>(newThis)->Sub_00a80e90(field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A8B140() { return 24350964; }

// ----------------------------------------------------------------------------
// Address: 0x00A8B150 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { void Sub_00A8B150(void* this_ptr, void* _edx); };
int __fastcall Sub_00A8B150(void* this_ptr, void* _edx) {
    float f0 = *reinterpret_cast<float*>(0x1654394);
    float f1 = *reinterpret_cast<float*>(0x1678118);
    DWORD d = 1;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xe8) = d;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xec) = d;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xf0) = d;
    DWORD d0 = 0;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xf4) = d0;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xf8) = d0;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0xfc) = d0;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0x104) = d0;
    *reinterpret_cast<float*>(static_cast<char*>(this_ptr) + 0x54) = f0;
    *reinterpret_cast<float*>(static_cast<char*>(this_ptr) + 0x58) = f1;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0x120) = 0xffffffff;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0x5c) = d0;
    *reinterpret_cast<DWORD*>(static_cast<char*>(this_ptr) + 0x60) = d0;
    *reinterpret_cast<float*>(static_cast<char*>(this_ptr) + 0x108) = f0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B210 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00662f10(void* this_ptr, void* _edx);

int __fastcall Sub_00A8B210(void* this_ptr, void* _edx) {
    this_ptr = (BYTE*)this_ptr + 0x11c;
    int r = Sub_00662f10(this_ptr, _edx);
    return !r;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B230 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00A8B230(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B2B0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006E21E0();

struct V_00A8B2B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int, void*); };
struct Sub_00A8B2B0 {
    void __thiscall Sub_006E21E0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00A8B2B0::f(int a) {
    Sub_006E21E0(a);
    if (a) (*(V_00A8B2B0**)0x019DFFA8)->v5(0x49, this);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B410 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00A8B410 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00A8B410 { void Sub_00A8B410(FFrame_00A8B410& Stack, unsigned int* Result); };
void Target_00A8B410::Sub_00A8B410(FFrame_00A8B410& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2e0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B550 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual int v191(int, int); int __thiscall Sub_00a8b550(int a); }; int __thiscall _H::Sub_00a8b550(int a) { return v191(a, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00A8B570 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { unsigned char pad[0x244]; unsigned char m244, m245; void __thiscall Sub_006b7fb0(); void __thiscall Sub_00a8b570(unsigned char a, unsigned char b); }; void __thiscall _H::Sub_00a8b570(unsigned char a, unsigned char b) { m244 = a; m245 = b; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x00A8B670 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00A8B670(DWORD a0, DWORD a1) {
    return Sub_00486610(*(DWORD*)0x19dff90, (const wchar_t*)0x1739130);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8B6C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00A8B6C0() { return 24351132; }

// ----------------------------------------------------------------------------
// Address: 0x00A8B6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ec4;
extern void* g_Dword_1aadf10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4765b0(...);
extern int __cdecl Sub_4540c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8B6D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ec4) {
        g_Dword_19f7ec4 = reinterpret_cast<void*>(Sub_4765b0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4540c0();
    }
    Sub_453830(g_Dword_19f7ec4, g_Dword_1aadf10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8BD70 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00A8BD70 { unsigned char pad[1840]; unsigned int flags; void Base(int a0, int a1, int a2); void Sub_00A8BD70(int a0, int a1, int a2); };
void T_00A8BD70::Sub_00A8BD70(int a0, int a1, int a2) { Base(a0, a1, a2); flags |= 64; }

// ----------------------------------------------------------------------------
// Address: 0x00A8C080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b24;
extern void* g_Dword_1aadf18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_749430(...);
extern int __cdecl Sub_7332d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8C080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5b24) {
        g_Dword_1aa5b24 = reinterpret_cast<void*>(Sub_749430(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7332d0();
    }
    Sub_453830(g_Dword_1aa5b24, g_Dword_1aadf18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8C1F0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Target(float* arr, unsigned int n, float f) {
    float h = f * 0.5f;
    unsigned int mid = n >> 1;
    for (unsigned int i = 0; i < n; ++i) {
        if (i == mid || i == mid - 1) {
            arr[i] = h;
        } else {
            arr[i] = 0.0f;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A8C660 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00A8C660 { int val; void Sub_00A8C660(); }; void T_00A8C660::Sub_00A8C660() { val = 26226384; }

// ----------------------------------------------------------------------------
// Address: 0x00A8C670 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00A8C670 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A8C670 { void* vtbl; void* Sub_00A8C670(unsigned char flags); };
void* Target_00A8C670::Sub_00A8C670(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1902ed0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A8C670*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8C990 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A8C990(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 8);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x10);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8CA10 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00A8CA10 { int val; void Sub_00A8CA10(); }; void T_00A8CA10::Sub_00A8CA10() { val = 24351280; }

// ----------------------------------------------------------------------------
// Address: 0x00A8CA20 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00A8CA20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A8CA20 { void* vtbl; void* Sub_00A8CA20(unsigned char flags); };
void* Target_00A8CA20::Sub_00A8CA20(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1739230);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A8CA20*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8CAF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aadee0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8CAF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aadee0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8CB50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aadef8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8CB50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aadef8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8CBB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aadefc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00A8CBB0()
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
    Sub_00453830(iVar1, g_Dword_01aadefc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8CC10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aadf00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8CC10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aadf00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8D8D0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00A8D8D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(int*, int*);
    int __thiscall f();
};
int __thiscall Sub_00A8D8D0::f() {
    int a, b;
    v104(&a, &b);
    return a < b ? b : a;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8E1A0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b0ca50(...);

struct _Pad { char pad[0x48]; };
struct _H { unsigned char __thiscall Sub_00b0ca50(void* a1, void* a2, void* a3, void* a4); };
struct _B : _Pad, _H { };
int __fastcall Sub_00A8E1A0(void* this_ptr, void* _edx, void* a1, void* a2, void* a3) {
    int result = 2;
    void* v1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x21c);
    if (v1) {
        void* v2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(v1) + 0xb0);
        if (v2) {
            _B* b = reinterpret_cast<_B*>(v2);
            _H* h = static_cast<_H*>(b);
            result = h->Sub_00b0ca50(reinterpret_cast<char*>(this_ptr) + 0x90, a1, a2, a3);
        }
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8E730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fec4;
extern void* g_Dword_1aadf0c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dd370(...);
extern int __cdecl Sub_6ab9c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8E730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fec4) {
        g_Dword_1a9fec4 = reinterpret_cast<void*>(Sub_6dd370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6ab9c0();
    }
    Sub_453830(g_Dword_1a9fec4, g_Dword_1aadf0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8E790 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006dd370(...);
extern int __cdecl Sub_006ab9c0(...);
int __fastcall Sub_00A8E790(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fec4) == 0) {
        int res = Sub_006dd370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fec4) = res;
        Sub_006ab9c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fec4);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8E7D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1aadf14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_00A8E7D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1aadf14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00A8F5A0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec2_A8F { float x, y; };
struct Out_A8F {
    int type;
    int arg;
    Vec2_A8F a;
    Vec2_A8F b;
};
void __cdecl Sub_00A8F5A0(Out_A8F* out, int arg) {
    out->arg = arg;
    Vec2_A8F z1 = { 0.0f, 0.0f };
    Vec2_A8F z2 = { 0.0f, 0.0f };
    out->a = z1;
    out->type = 2;
    out->b = z2;
}

// ----------------------------------------------------------------------------
// Address: 0x00A8F5F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069a1d0(...);
extern int __cdecl Sub_0067d880(...);
extern int g_GlobalObj_01a9b3a4;

int __cdecl Sub_00A8F5F0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9b3a4 == 0) {
            g_GlobalObj_01a9b3a4 = Sub_0069a1d0(L"Engine");
            Sub_0067d880();
            if (g_GlobalObj_01a9b3a4 == 0) {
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
            if (local_8 == g_GlobalObj_01a9b3a4) {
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
// Address: 0x00A8F650 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a290(...);
extern int __cdecl Sub_0064e760(...);
extern int g_GlobalObj_01a99a04;

int __cdecl Sub_00A8F650(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a99a04 == 0) {
            g_GlobalObj_01a99a04 = Sub_0064a290(L"Engine");
            Sub_0064e760();
            if (g_GlobalObj_01a99a04 == 0) {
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
            if (local_8 == g_GlobalObj_01a99a04) {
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
// Address: 0x00A8FDC0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A8FDC0(void* this_ptr, void* _edx) {
    float f0 = *reinterpret_cast<float*>(this_ptr);
    float f1 = *reinterpret_cast<float*>(reinterpret_cast<char*>(this_ptr) + 4);
    if (f0 < 0.0f) {
        return 1;
    } else if (f1 < 0.0f) {
        return 2;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A900C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00A900C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x16d7ec8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16d7e90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A900F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00A900F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1739240;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00A91E90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054C310();

struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109(); virtual void f110(); virtual void f111();
    virtual void f112(); virtual void f113(); virtual void f114(); virtual void f115();
    virtual void f116(); virtual void f117(); virtual void f118(); virtual void f119();
    virtual void f120(); virtual void f121(); virtual void f122(); virtual void f123();
    virtual void f124(); virtual void f125(); virtual void f126(); virtual void f127();
    virtual void f128(); virtual void f129(); virtual void f130(); virtual void f131();
    virtual void f132(); virtual void f133(); virtual void f134(); virtual void f135();
    virtual void f136(); virtual void f137(); virtual void f138(); virtual void f139();
    virtual void f140(); virtual void f141(); virtual void f142(); virtual void f143();
    virtual void f144(); virtual void f145(); virtual void f146(); virtual void f147();
    virtual void f148(); virtual void f149(); virtual void f150(); virtual void f151();
    virtual void f152(); virtual void f153(); virtual void f154(); virtual void f155();
    virtual void f156(); virtual void f157(); virtual void f158(); virtual void f159();
    virtual void f160(); virtual void f161(); virtual void f162(); virtual void f163();
    virtual void f164(); virtual void f165(); virtual void f166(); virtual void f167();
    virtual void f168(); virtual void f169(); virtual void f170(); virtual void f171();
    virtual void f172(); virtual void f173(); virtual void f174(); virtual void f175();
    virtual void f176(); virtual void f177(); virtual void f178(); virtual void f179();
    virtual void f180(); virtual void f181(); virtual void f182(); virtual void f183();
    virtual int __thiscall vf2e0();
};
int __cdecl Sub_0054C310(V* a1);
int __stdcall Target(V* a1) {
    if (Sub_0054C310(a1) && a1->vf2e0())
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A92120 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A92120(...);
struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109(); virtual void f110(); virtual void f111();
    virtual void f112(); virtual void f113(); virtual void f114(); virtual void f115();
    virtual void f116(); virtual void f117(); virtual void f118(); virtual void f119();
    virtual void f120(); virtual void f121(); virtual void f122(); virtual void f123();
    virtual void f124(); virtual void f125(); virtual void f126(); virtual void f127();
    virtual void f128(); virtual void f129(); virtual void f130(); virtual void f131();
    virtual void f132(); virtual void f133(); virtual void f134(); virtual void f135();
    virtual void f136(); virtual void f137(); virtual void f138(); virtual void f139();
    virtual void f140(); virtual void f141(); virtual void f142(); virtual void f143();
    virtual void f144(); virtual void f145(); virtual void f146(); virtual void f147();
    virtual void f148(); virtual void f149(); virtual void f150(); virtual void f151();
    virtual void f152(); virtual void f153(); virtual void f154(); virtual void f155();
    virtual void f156(); virtual void f157(); virtual void f158(); virtual void f159();
    virtual void f160(); virtual void f161(); virtual void f162(); virtual void f163();
    virtual void f164(); virtual void f165(); virtual void f166(); virtual void f167();
    virtual void f168(); virtual void f169(); virtual void f170(); virtual void f171();
    virtual void f172(); virtual void f173(); virtual void f174(); virtual void f175();
    virtual void f176(); virtual void f177(); virtual void f178(); virtual void f179();
    virtual void f180(); virtual void f181(); virtual void f182(); virtual void f183();
    virtual int __thiscall vf2e0();
};
int __cdecl Sub_00A92120(V* a1);
int __stdcall Target(V* a1) {
    if (Sub_00A92120(a1) && a1->vf2e0())
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A92B00 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_00A92B00(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x00A93DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004054d0(...);

struct _H { int __thiscall Sub_004054d0(void* a); };
struct _O { char pad[0x10]; int f10; };
int __fastcall Sub_00A93DE0(void* this_ptr, void* _edx) {
    _O* o = reinterpret_cast<_O*>(this_ptr);
    if (reinterpret_cast<_H*>(this_ptr)->Sub_004054d0(reinterpret_cast<void*>(0x1aadf44))) {
        int v = o->f10;
        if (v != 0 && v - 1 != 0) return 0;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00A955D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a90110(...);

struct Dispatcher_00A955D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A955D0 {
    void Sub_a90110();
    void* Sub_00A955D0(unsigned char flags);
};
void* Target_00A955D0::Sub_00A955D0(unsigned char flags) {
    Sub_a90110();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A955D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A95610 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a902a0(...);

struct Dispatcher_00A95610 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A95610 {
    void Sub_a902a0();
    void* Sub_00A95610(unsigned char flags);
};
void* Target_00A95610::Sub_00A95610(unsigned char flags) {
    Sub_a902a0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A95610*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A95720 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a90400(...);

struct Dispatcher_00A95720 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A95720 {
    void Sub_a90400();
    void* Sub_00A95720(unsigned char flags);
};
void* Target_00A95720::Sub_00A95720(unsigned char flags) {
    Sub_a90400();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A95720*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A95760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a90490(...);

struct Dispatcher_00A95760 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A95760 {
    void Sub_a90490();
    void* Sub_00A95760(unsigned char flags);
};
void* Target_00A95760::Sub_00A95760(unsigned char flags) {
    Sub_a90490();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A95760*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

