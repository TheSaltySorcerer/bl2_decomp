// Auto-exported verified 100% MSVC 2010 matches for Slice_35 (108 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00ACCC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00accbe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ACCC50(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00accbe0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 128);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD740 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ACC110(...);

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
    void Sub_00ACC110();
    UBOOL Sub_00ACD740(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00ACD740(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00ACC110();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD7E0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ACC2C0(...);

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
    void Sub_00ACC2C0();
    UBOOL Sub_00ACD7E0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00ACD7E0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00ACC2C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD880 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACD880(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x173fc90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD8A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACD8A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x173fde0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD8C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACD8C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x173ff30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD8E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACD8E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1740080;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACD900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACD900(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17401d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACDEE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00ACDEE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1740320;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACDFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae078;
extern void* g_Dword_1aae07c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_accc80(...);
extern int __cdecl Sub_abd8c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACDFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae078) {
        g_Dword_1aae078 = reinterpret_cast<void*>(Sub_accc80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_abd8c0();
    }
    Sub_453830(g_Dword_1aae078, g_Dword_1aae07c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ace030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00ACE470(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ace030(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2f4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE4A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae048;
extern void* g_Dword_1aae04c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_acdb20(...);
extern int __cdecl Sub_ab9d50(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACE4A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae048) {
        g_Dword_1aae048 = reinterpret_cast<void*>(Sub_acdb20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ab9d50();
    }
    Sub_453830(g_Dword_1aae048, g_Dword_1aae04c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE500 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae048;
extern void* g_Dword_1aae050;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_acdb20(...);
extern int __cdecl Sub_ab9d50(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACE500() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae048) {
        g_Dword_1aae048 = reinterpret_cast<void*>(Sub_acdb20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ab9d50();
    }
    Sub_453830(g_Dword_1aae048, g_Dword_1aae050, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE560 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae048;
extern void* g_Dword_1aae054;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_acdb20(...);
extern int __cdecl Sub_ab9d50(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACE560() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae048) {
        g_Dword_1aae048 = reinterpret_cast<void*>(Sub_acdb20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ab9d50();
    }
    Sub_453830(g_Dword_1aae048, g_Dword_1aae054, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE5C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00acdb20(...);
extern int __cdecl Sub_00ab9d50(...);
int __fastcall Sub_00ACE5C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE048) == 0) {
        int res = Sub_00acdb20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE048) = res;
        Sub_00ab9d50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE048);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE600 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae048;
extern void* g_Dword_1aae058;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_acdb20(...);
extern int __cdecl Sub_ab9d50(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACE600() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae048) {
        g_Dword_1aae048 = reinterpret_cast<void*>(Sub_acdb20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ab9d50();
    }
    Sub_453830(g_Dword_1aae048, g_Dword_1aae058, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae07c;
extern void* g_Dword_1aae084;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_accd40(...);
extern int __cdecl Sub_acdfd0(...);
extern int __cdecl Sub_453830(...);
void Sub_00ACE660() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae07c) {
        g_Dword_1aae07c = reinterpret_cast<void*>(Sub_accd40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_acdfd0();
    }
    Sub_453830(g_Dword_1aae07c, g_Dword_1aae084, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACE6C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00accd40(...);
extern int __cdecl Sub_00acdfd0(...);
int __fastcall Sub_00ACE6C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aae07c) == 0) {
        int res = Sub_00accd40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aae07c) = res;
        Sub_00acdfd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aae07c);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACFA60 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Assert_004867b0(int, int, int, int);
struct Arr { char pad[0x3c]; void** Data; int Num; };
struct S { char pad[0x50]; Arr* arr; };
typedef int (__thiscall *Fn)(void*);
int __fastcall Sub_00ACFA60(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    Arr* a = s->arr;
    if (a->Num <= 0 && a->Num != 0) {
        Assert_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    void* elem = a->Data[0];
    void** vtbl = *reinterpret_cast<void***>(elem);
    Fn fn = reinterpret_cast<Fn>(vtbl[0x184 / 4]);
    return fn(elem);
}

// ----------------------------------------------------------------------------
// Address: 0x00AD2160 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AD2160(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1D0);
    return static_cast<int>((value >> 3) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00AD4430 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AD43A0(...);
int __cdecl Sub_00AD4430()
{
    int result = Sub_00AD43A0();
    if (result)
    {
        if (g_GlobalObj_19f29a4 == 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ADD070 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AD6960();
extern int __cdecl Sub_00AD6A40();

struct Sub_00ADD070 {
    char pad[0x54];
    int m54;
    void __thiscall Sub_00AD6A40();
    void __thiscall Sub_00AD6960();
    void __thiscall f(int a);
};
void __thiscall Sub_00ADD070::f(int a) {
    if (a != m54) {
        if (m54) Sub_00AD6A40();
        m54 = a;
        if (a) Sub_00AD6960();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AE1970 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ACFF0();

struct S {
    char pad[0x18c];
    unsigned int f18c;
    int __thiscall Sub_006ACFF0(void*** a1);
    int __thiscall Target(void*** a1);
};
int __thiscall S::Target(void*** a1) {
    if (!(f18c & 4)) {
        typedef int (__thiscall *Fn)(void*);
        if (((Fn)((*a1)[0x388/4]))(a1))
            return 1;
    }
    return Sub_006ACFF0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE1CF0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00AE1CF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00AE1CF0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132();

    virtual void vf(unsigned int v);
    void Sub_00AE1CF0(FFrame_00AE1CF0& Stack, void* Result);
};
void Target_00AE1CF0::Sub_00AE1CF0(FFrame_00AE1CF0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2280 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj140 { void* vftable[0x60]; };
struct ClsAE2280 {
    void* vftable[0xa0];
    int __thiscall fn_ae2280(int a, int b);
};
int __thiscall ClsAE2280::fn_ae2280(int a, int b) {
    typedef Obj140* (__thiscall *Fn258)(ClsAE2280*, int, int);
    Obj140* o = ((Fn258)(*(void***)this)[0x258 / 4])(this, a, b);
    if (o) {
        typedef unsigned char (__thiscall *Fn140)(Obj140*);
        if (!((Fn140)(*(void***)o)[0x140 / 4])(o)) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2750 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00AE2750 {
    char pad[0x184];
    void* f184;
    int __thiscall Sub_00AE2750(void* _edx, void* _edx2);
};

int __thiscall S_00AE2750::Sub_00AE2750(void* _edx, void* _edx2) {
    void* p = f184;
    if (p) {
        return *reinterpret_cast<DWORD*>((BYTE*)p + 0x60);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2770 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00AE2770 {
    char pad[0x184];
    void* f184;
    int __thiscall Sub_00AE2770(void* _edx);
};

int __thiscall S_00AE2770::Sub_00AE2770(void* _edx) {
    void* p = f184;
    if (p) {
        return *reinterpret_cast<DWORD*>((BYTE*)p + 0x60);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2820 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00AE2820(void* self, void* _edx, BYTE a1) {
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x15a) = a1;
    (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0x274 / 4](self);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2840 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B18350();

struct Helper_00B18350 { void __thiscall Sub_00B18350(int a, int b); };
struct Sub_00AE2840 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157();
    char pad[0x178];
    Helper_00B18350 m17c;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00AE2840::f(int a, int b) {
    m17c.Sub_00B18350(a, b);
    v157();
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2870 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00AE2870(BYTE* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x17c) = a1;
    (*reinterpret_cast<void(__thiscall***)(void*)>(self))[0x274 / 4](self);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE2970 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00AE2970 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00AE2970 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void d127();
    virtual void d128();
    virtual void d129();
    virtual void d130();
    virtual void d131();
    virtual void d132();
    virtual void d133();
    virtual void d134();
    virtual void d135();
    virtual void d136();
    virtual void d137();
    virtual void d138();
    virtual void d139();
    virtual void d140();
    virtual void d141();
    virtual void d142();
    virtual void d143();
    virtual void d144();
    virtual void d145();
    virtual void d146();
    virtual void d147();
    virtual void d148();
    virtual void d149();
    virtual void d150();
    virtual void d151();
    virtual void d152();
    virtual void d153();
    virtual void d154();
    virtual void d155();
    virtual void d156();
    virtual void d157();
    virtual void vf();
    unsigned char pad[0x156];
    unsigned char field;
    void Sub_00AE2970(FFrame_00AE2970& Stack, void* Result);
};
void Target_00AE2970::Sub_00AE2970(FFrame_00AE2970& Stack, void* Result) {
    unsigned char v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    field = v;
    vf();
}

// ----------------------------------------------------------------------------
// Address: 0x00AE38F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AE38F0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x21c);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0xb0);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE3980 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ae3910(...);

struct FFrame_00AE3980 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00AE3980 {
    unsigned int Sub_00AE3980(FFrame_00AE3980& Stack, void* Result);
    unsigned int Sub_ae3910(unsigned int a, unsigned int b);
};
unsigned int Target_00AE3980::Sub_00AE3980(FFrame_00AE3980& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_ae3910(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE3F20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae078;
extern void* g_Dword_1aae458;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_accc80(...);
extern int __cdecl Sub_abd8c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AE3F20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae078) {
        g_Dword_1aae078 = reinterpret_cast<void*>(Sub_accc80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_abd8c0();
    }
    Sub_453830(g_Dword_1aae078, g_Dword_1aae458, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE4010 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae484;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AE4010()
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
    Sub_00453830(iVar1, g_Dword_01aae484, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE4080 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006C1680();

struct Sub_00AE4080 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(int);
    void __thiscall Sub_006C1680(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00AE4080::f(int a) {
    if (*(int*)0x019E7FE8) v126(1);
    Sub_006C1680(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE82F0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00AE82F0 { int val; void Sub_00AE82F0(); }; void T_00AE82F0::Sub_00AE82F0() { val = 26221744; }

// ----------------------------------------------------------------------------
// Address: 0x00AE8300 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AE8300(void* this_ptr, void* _edx)
{
    __m128 zero = _mm_setzero_ps();
    unsigned char* base = reinterpret_cast<unsigned char*>(this_ptr);

    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x8) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0xC) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x10) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x14) = 0;

    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x20), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x1C), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x18), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x2C), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x28), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x24), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x30), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x34), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x38), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x3C), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x40), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x44), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x48), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x4C), zero);
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0x50), zero);

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00ae8c20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AE8C80(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00ae8c20(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00ae8cb0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AE8D10(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00ae8cb0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00ae8d40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AE8DA0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00ae8d40(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x9c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00ae8dd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AE8E30(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00ae8dd0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ae8e60(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00AE8EC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00ae8e60(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x100);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8EF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae430;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AE8EF0()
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
    Sub_00453830(iVar1, g_Dword_01aae430, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae074;
extern void* g_Dword_1aae434;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_acdf00(...);
extern int __cdecl Sub_aba180(...);
extern int __cdecl Sub_453830(...);
void Sub_00AE8F50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae074) {
        g_Dword_1aae074 = reinterpret_cast<void*>(Sub_acdf00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_aba180();
    }
    Sub_453830(g_Dword_1aae074, g_Dword_1aae434, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8FB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdf00(...);
extern int __cdecl Sub_00aba180(...);
int __fastcall Sub_00AE8FB0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01AAE074) == 0) {
        int res = Sub_00acdf00(L"Engine");
        *reinterpret_cast<DWORD*>(0x01AAE074) = res;
        Sub_00aba180();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01AAE074);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE8FF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae438;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AE8FF0()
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
    Sub_00453830(iVar1, g_Dword_01aae438, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE9050 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae43c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AE9050()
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
    Sub_00453830(iVar1, g_Dword_01aae43c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AE9360 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00AE9360 { int __thiscall Sub_00AE9360(); };
int __thiscall _H00AE9360::Sub_00AE9360() {
    int eax = 0;
    if (*(DWORD*)((BYTE*)this + 0x60) != eax) {
        eax = 1;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00AE9370 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mid48 { union { __m128 v[3]; int i[12]; }; };
struct Big64 { union { __m128 v[4]; int i[16]; }; };
struct VObj { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void Target(void* out); };
struct Outer { char pad[0x60]; VObj* f60; };
extern void __cdecl Fn_00abd3d0(void*, void*);
void* __fastcall Sub_00AE9370(void* this_ptr, void* _edx, void* dest) {
    Outer* s = reinterpret_cast<Outer*>(this_ptr);
    Mid48 mid;
    s->f60->Target(&mid);
    Big64 result;
    Fn_00abd3d0(&result, &mid);
    *reinterpret_cast<Big64*>(dest) = result;
    return dest;
}

// ----------------------------------------------------------------------------
// Address: 0x00AECC20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1aae44c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AECC20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1aae44c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AECC80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1aae450;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AECC80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(L"Engine"));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1aae450, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AECCE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1aae454;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_00AECCE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1aae454, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AECE20 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AECE20(void* this_ptr, void* _edx) {
    int result = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x184);
    if (!result || *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0x60) == 0) {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEDF90 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AEDF90(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x50);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0xb8) & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEE360 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00accc80(...);
extern int __cdecl Sub_00abd8c0(...);
int __fastcall Sub_00AEE360(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE078) == 0) {
        int res = Sub_00accc80(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE078) = res;
        Sub_00abd8c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE078);
}

// ----------------------------------------------------------------------------
// Address: 0x00AEE3A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aae45c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00AEE3A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aae45c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AEE400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1aae488;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AEE400() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1aae488, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AEE910 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AEE910(...);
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
UObject_00942060* __cdecl Sub_00AEE910(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEED00 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00AEED00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00AEED00 { void* vtbl; void* Sub_00AEED00(unsigned char flags); };
void* Target_00AEED00::Sub_00AEED00(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1901cb0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00AEED00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEED50 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00AEED50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00AEED50 { void* vtbl; void* Sub_00AEED50(unsigned char flags); };
void* Target_00AEED50::Sub_00AEED50(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x190226c);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00AEED50*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF100 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00AEF100 { int val; void Sub_00AEF100(); }; void T_00AEF100::Sub_00AEF100() { val = 26216036; }

// ----------------------------------------------------------------------------
// Address: 0x00AEF1B0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00AEF1B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00AEF1B0 { void* vtbl; void* Sub_00AEF1B0(unsigned char flags); };
void* Target_00AEF1B0::Sub_00AEF1B0(unsigned char flags) {
    this->vtbl = reinterpret_cast<void*>(0x1900664);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00AEF1B0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF440 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00AEF440(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1741360;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1741328;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF470 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00AEF470(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1741518;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF490 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00AEF490(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1741660;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF4B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00AEF4B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17417a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF4D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00AEF4D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1741190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AEF4F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00AEF4F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17418f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AF5E10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00af58a0(void* this_ptr);
extern void __fastcall Sub_006e21e0(void* this_ptr, void* a1);

struct _HAF5E10 {
    void Sub_00af58a0();
    void Sub_006e21e0(void* a1);
};

void __fastcall Sub_00AF5E10(void* this_ptr, void* _edx, void* a1) {
    _HAF5E10* s = reinterpret_cast<_HAF5E10*>(this_ptr);
    s->Sub_00af58a0();
    s->Sub_006e21e0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00AF9F70 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct SubAF9F70 {
    unsigned char pad[0x94];
    int m94;
    int __thiscall fn_af88c0(int, int);
};
struct SAF9F70 {
    unsigned char pad[0x50];
    void** Data;
    int Num;
    void* __thiscall fn_00AF9F70(int a1, int a2, SubAF9F70* s);
};
void* __thiscall SAF9F70::fn_00AF9F70(int a1, int a2, SubAF9F70* s) {
    if (s && s->m94 == Num) {
        int i = s->fn_af88c0(a1, a2);
        if (i != -1) {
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
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AFDF70 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct SAFDF70 {
    unsigned char pad[0x650];
    unsigned char* Data;
    int Num;
    int __thiscall fn_00AFDF70(int i);
};
int __thiscall SAFDF70::fn_00AFDF70(int i) {
    if (i != -1 && i >= 0 && i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        return Data[i] != 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AFE9A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae468;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_af4f40(...);
extern int __cdecl Sub_ae3fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AFE9A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464) {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae3fb0();
    }
    Sub_453830(g_Dword_1aae464, g_Dword_1aae468, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEA00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae46c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_af4f40(...);
extern int __cdecl Sub_ae3fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AFEA00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464) {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae3fb0();
    }
    Sub_453830(g_Dword_1aae464, g_Dword_1aae46c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEA60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae470;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_af4f40(...);
extern int __cdecl Sub_ae3fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AFEA60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464) {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae3fb0();
    }
    Sub_453830(g_Dword_1aae464, g_Dword_1aae470, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEAC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae474;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00af4f40(...);
extern int __cdecl Sub_00ae3fb0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AFEAC0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464)
    {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_00af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00ae3fb0();
    }
    Sub_00453830(g_Dword_1aae464, g_Dword_1aae474, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEB20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae478;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00af4f40(...);
extern int __cdecl Sub_00ae3fb0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AFEB20()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464)
    {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_00af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00ae3fb0();
    }
    Sub_00453830(g_Dword_1aae464, g_Dword_1aae478, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEB80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae47c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_af4f40(...);
extern int __cdecl Sub_ae3fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AFEB80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464) {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae3fb0();
    }
    Sub_453830(g_Dword_1aae464, g_Dword_1aae47c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEBE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00af4f40(...);
extern int __cdecl Sub_00ae3fb0(...);
extern int __cdecl Sub_00acdf00(...);
extern int __cdecl Sub_00aba180(...);
extern int __cdecl Sub_006dd370(...);
extern int __cdecl Sub_006ab9c0(...);
int __fastcall Sub_00AFEBE0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAE464) == 0) {
        int res = Sub_00af4f40(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAE464) = res;
        Sub_00ae3fb0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAE464);
}

// ----------------------------------------------------------------------------
// Address: 0x00AFEC20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae464;
extern void* g_Dword_1aae480;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_af4f40(...);
extern int __cdecl Sub_ae3fb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AFEC20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae464) {
        g_Dword_1aae464 = reinterpret_cast<void*>(Sub_af4f40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae3fb0();
    }
    Sub_453830(g_Dword_1aae464, g_Dword_1aae480, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B02C10 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00b022d0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { void __thiscall Sub_00b022d0(int); };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hb02 {
    int pad[17];
    _Arr Arr;
    void __thiscall Sub_00b02c10(int a);
};
void __thiscall _Hb02::Sub_00b02c10(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        Arr(i)->Sub_00b022d0(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B05B10 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b022d0();

struct _T00B05B10 { void __thiscall Sub_00b022d0(int a); };
struct _H00B05B10 { void __thiscall Sub_00B05B10(int a); };
void __thiscall _H00B05B10::Sub_00B05B10(int a) {
    BYTE* p = *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(this) + 0x184);
    if (p) reinterpret_cast<_T00B05B10*>(p)->Sub_00b022d0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00B0B5F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B0B580(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B0B5F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B0B580(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1A4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B0B690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B0B630(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B0B690(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B0B630(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B0B730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B0B6D0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B0B730(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00B0B6D0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x230);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B0B810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b0b770(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B0B810(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b0b770(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xac);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B10250 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00AC9010(void* this_ptr);
}

void __cdecl Sub_00B10250(void* a1) {
    if (a1 != 0) {
        Sub_00AC9010(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B102A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00B102A0 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00B102A0(Target_00B102A0* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x1742258;
        a1->f_3c = 0x1742224;
        a1->f_40 = 0x174221c;
        a1->f_44 = 0x17421f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B10330 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00B10330(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1742cd0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1742c98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B111C0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall Sub_00B111C0(int a);
};
void __thiscall ClsT::Sub_00B111C0(int a) {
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
// Address: 0x00B13250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae45c;
extern void* g_Dword_1aae460;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b10f80(...);
extern int __cdecl Sub_aee3a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00B13250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae45c) {
        g_Dword_1aae45c = reinterpret_cast<void*>(Sub_b10f80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_aee3a0();
    }
    Sub_453830(g_Dword_1aae45c, g_Dword_1aae460, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00B13430 | Size: 107 bytes | Match: 100.0%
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
void __cdecl fn_b0ff20(SetObj*, SetObj*);
SetObj* __cdecl Sub_00B13430(SetObj* dst, SetObj* src) {
    fn_b0ff20(dst, src);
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
// Address: 0x00B17420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b17310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B17420(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b17310(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xcc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B17590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b17450(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B17590(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b17450(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B17650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00B17650(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1743060;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B17860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00b176e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00B17860(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00b176e0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00B17F50 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v23c(int a, int b, int c);
};
struct C74 { void __thiscall clear(); };
struct Obj {
    char pad[0x74];
    C74* f74;
    char pad2[0x80 - 0x78];
    int f80;
    Sub* __thiscall get_sub();
};
void __cdecl Target(Obj* o) {
    if (o->f80) {
        Sub* s = o->get_sub();
        if (s) s->v23c(1, 1, 0);
        o->f74->clear();
        o->f80 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00B18390 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" DWORD g_Dword_01aaae20;
extern "C" DWORD g_Dword_01aaae24;

struct _HFC6A00 {
    DWORD Sub_004b73a0(DWORD arg1, DWORD arg2, DWORD arg3, DWORD arg4, DWORD arg5);
};

int __fastcall Sub_00B18390(void* this_ptr, void* _edx)
{
    int f = 0;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    DWORD r = reinterpret_cast<_HFC6A00*>(this_ptr)->Sub_004b73a0(g_Dword_01aaae20, g_Dword_01aaae24, 0, reinterpret_cast<DWORD>(&f), 0);
    typedef void(__thiscall* FnType)(void*, DWORD);
    FnType func = reinterpret_cast<FnType>(vtbl[0x10c / 4]);
    func(this_ptr, r);
    return f;
}

// ----------------------------------------------------------------------------
// Address: 0x00B18550 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B184F0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B18550(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00B184F0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x3c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B185E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00B18580(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00B185E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00B18580(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x40);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B18AE0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00B18AE0()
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
    int ecx = *reinterpret_cast<int*>(0x1aae55c);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00B18D60 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00B18D60 { int val; void Sub_00B18D60(); }; void T_00B18D60::Sub_00B18D60() { val = 24394352; }

// ----------------------------------------------------------------------------
// Address: 0x00B18D70 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B18D70 {
    void* vtbl;
    Target_00B18D70* Sub_00B18D70(char flags);
};

Target_00B18D70* Target_00B18D70::Sub_00B18D70(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B18D70)(void*, void*);
        ((tFree_00B18D70)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B18DB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B18DB0() { return 24394368; }

// ----------------------------------------------------------------------------
// Address: 0x00B18DC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B18DC0() { return 24394408; }

// ----------------------------------------------------------------------------
// Address: 0x00B18DD0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B18DD0() { return 24394440; }

// ----------------------------------------------------------------------------
// Address: 0x00B18DE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B18DE0() { return 24394496; }

// ----------------------------------------------------------------------------
// Address: 0x00B18DF0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00B18DF0() { return 24394564; }

