// Auto-exported verified 100% MSVC 2010 matches for Slice_60 (81 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00EFB750 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ef4ac0(...);
struct _O00EFB750 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual int __stdcall vf(void* a2, void* a3);
};
void __stdcall Sub_00EFB750(void* a1, void* a2, void* a3, void* a4) {
    void* base;
    if (a1 != 0) {
        base = reinterpret_cast<char*>(a1) - 0xc;
    } else {
        base = 0;
    }
    _O00EFB750* obj = *reinterpret_cast<_O00EFB750**>(reinterpret_cast<char*>(base) + 8);
    Sub_00ef4ac0(obj->vf(a2, a3), reinterpret_cast<const char*>(0x17d0608), reinterpret_cast<const char*>(0x17d0320), 0x254);
}

// ----------------------------------------------------------------------------
// Address: 0x00EFCDA0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EFBF20(...);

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
    void Sub_00EFBF20();
    UBOOL Sub_00EFCDA0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00EFCDA0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00EFBF20();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00EFD790 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ref_EF { int pad; int cnt; };
void __stdcall Sub_00EFD790(char* p) {
    Ref_EF* r = p ? (Ref_EF*)(p - 8) : 0;
    r->cnt++;
}

// ----------------------------------------------------------------------------
// Address: 0x00EFD840 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ref_EF8 { int pad; int cnt; int pad2; }; void __stdcall Sub_00EFD840(char* p) { Ref_EF8* r = p ? (Ref_EF8*)(p - 12) : 0; r->cnt++; }

// ----------------------------------------------------------------------------
// Address: 0x00EFE030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00EFE030(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00EFE030(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00EFE9E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00EFE9E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
int __stdcall Sub_00EFE9E0(int a, int b) {
    V_00EFE9E0* p = *(V_00EFE9E0**)0x019F29A4;
    if (!p) {
        Init_004050f0();
        p = *(V_00EFE9E0**)0x019F29A4;
    }
    p->v3(b);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F02370 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F02370()
{
    int ecx = *reinterpret_cast<int*>(0x1ACA1F0);
    int eax = *reinterpret_cast<int*>(0x1ACA1AC);
    ecx--;
    if (ecx < eax)
    {
        eax--;
        *reinterpret_cast<int*>(0x1ACA1AC) = eax;
    }
    if (eax < 0)
    {
        *reinterpret_cast<int*>(0x1ACA1AC) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F02B20 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00f02b20(unsigned char b) { if (*(int*)0x1aca1c4) *(unsigned char*)0x1aca1a6 = b; }

// ----------------------------------------------------------------------------
// Address: 0x00F02CA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd870(...);
extern int __cdecl Sub_00cc1ae0(...);
extern int DAT_01abe2f0;

int __cdecl Sub_00F02CA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe2f0 == 0) {
            DAT_01abe2f0 = Sub_00cdd870(L"Engine");
            Sub_00cc1ae0();
            if (DAT_01abe2f0 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01abe2f0) {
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
// Address: 0x00F0B1C0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F0B1C0(void* this_ptr, void* _edx)
{
    void** esi = reinterpret_cast<void**>(this_ptr);
    void* edi = esi[0];

    if (edi != nullptr)
    {
        void** gMalloc = *reinterpret_cast<void***>(0x19f29a4);
        if (gMalloc == nullptr)
        {
            Init_004050f0();
            gMalloc = *reinterpret_cast<void***>(0x19f29a4);
        }

        void** vtbl = *reinterpret_cast<void***>(gMalloc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0xc / 4])(gMalloc, edi);
    }

    esi[0] = nullptr;
    esi[1] = nullptr;
    esi[2] = nullptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00F19C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a95398;
extern void* g_Dword_1aca770;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_59cee0(...);
extern int __cdecl Sub_5837a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F19C20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a95398) {
        g_Dword_1a95398 = reinterpret_cast<void*>(Sub_59cee0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5837a0();
    }
    Sub_453830(g_Dword_1a95398, g_Dword_1aca770, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F19C80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0059cee0(...);
extern int __cdecl Sub_005837a0(...);
int __fastcall Sub_00F19C80(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A95398) == 0) {
        int res = Sub_0059cee0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A95398) = res;
        Sub_005837a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A95398);
}

// ----------------------------------------------------------------------------
// Address: 0x00F19D20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f19cc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F19D20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00f19cc0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F19D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5b28;
extern void* g_Dword_1aca778;
extern void* g_Dword_1a82ba0_init;
extern void* g_Dword_1aa5b28_init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0073dac0(...);
extern int __cdecl Sub_00733560(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F19D50() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1aa5b28 == nullptr) {
        g_Dword_1aa5b28 = reinterpret_cast<void*>(Sub_0073dac0(L"Engine"));
        Sub_00733560();
    }
    Sub_00453830(g_Dword_1aa5b28, g_Dword_1aca778, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F19DB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0073dac0(...);
extern int __cdecl Sub_00733560(...);
int __fastcall Sub_00F19DB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AA5B28) == 0) {
        int res = Sub_0073dac0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AA5B28) = res;
        Sub_00733560();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AA5B28);
}

// ----------------------------------------------------------------------------
// Address: 0x00F1A720 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__stdcall *g_fn_01617758)(void*);
class Info {
    int cbSize;
    unsigned char flags;
    unsigned char p1;
    unsigned char p2;
    unsigned char p3;
    int field8;
    int tail1;
    int tail2;
    friend int __cdecl Sub_00F1A720();
};
int __cdecl Sub_00F1A720() {
    Info info;
    info.cbSize = 0x14;
    if (!g_fn_01617758(&info)) return 0;
    if ((info.flags & 1) == 0 || info.field8 == 0) return 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F1ACC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Base { virtual void v0(); virtual void v1(); virtual void v2(); }; struct _H { int pad[291]; int m48c; void __thiscall Sub_00f1acc0(int a); }; void __thiscall _H::Sub_00f1acc0(int a) { m48c = a; ((_Base*)((unsigned char*)this - 4))->v2(); }

// ----------------------------------------------------------------------------
// Address: 0x00F1AF90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F1AF90 { unsigned char pad[1288]; float val; float Sub_00F1AF90(); }; float T_00F1AF90::Sub_00F1AF90() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00F1B0A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a9febc;
extern void* g_Dword_1aaa928;
extern void* g_Dword_1aca7c0;
extern int __cdecl Sub_6f05b0(...);
extern int __cdecl Sub_6eb640(...);
extern int __cdecl Sub_7af6f0(...);
extern int __cdecl Sub_7aa3a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F1B0A0() {
    if (!g_Dword_1a9febc) {
        g_Dword_1a9febc = reinterpret_cast<void*>(Sub_6f05b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb640();
    }
    void* core = g_Dword_1a9febc;
    if (!g_Dword_1aaa928) {
        g_Dword_1aaa928 = reinterpret_cast<void*>(Sub_7af6f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7aa3a0();
    }
    Sub_453830(g_Dword_1aaa928, g_Dword_1aca7c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F1B100 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007af6f0(...);
extern int __cdecl Sub_007aa3a0(...);
int __fastcall Sub_00F1B100(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAA928) == 0) {
        int res = Sub_007af6f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAA928) = res;
        Sub_007aa3a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAA928);
}

// ----------------------------------------------------------------------------
// Address: 0x00F1B2F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b43eb0(...);
extern int __cdecl Sub_00b43f70(...);
extern int DAT_01aae564;

int __cdecl Sub_00F1B2F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aae564 == 0) {
            DAT_01aae564 = Sub_00b43eb0(L"Engine");
            Sub_00b43f70();
            if (DAT_01aae564 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01aae564) {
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
// Address: 0x00F1B600 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F1A590();

struct Helper_00F1A590 { void __thiscall Sub_00F1A590(); };
struct Sub_00F1B600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90();
    void __thiscall f(char* p);
};
void __thiscall Sub_00F1B600::f(char* p) {
    v90();
    ((Helper_00F1A590*)(p ? p - 4 : 0))->Sub_00F1A590();
}

// ----------------------------------------------------------------------------
// Address: 0x00F1DD90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f1dcd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F1DD90(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f1dcd0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xEC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F1DDC0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f1d630();

struct _S { void __thiscall Sub_00f1d630(int); }; void __stdcall Sub_00f1ddc0(int a, _S* b, int c, int d, int e) { if (c == 0x64) b->Sub_00f1d630(d); }

// ----------------------------------------------------------------------------
// Address: 0x00F1E2E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f1d420(...);

struct Dispatcher_00F1E2E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00F1E2E0 {
    void Sub_f1d420();
    void* Sub_00F1E2E0(unsigned char flags);
};
void* Target_00F1E2E0::Sub_00F1E2E0(unsigned char flags) {
    Sub_f1d420();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00F1E2E0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F21250 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F1F540(...);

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
    void Sub_00F1F540();
    UBOOL Sub_00F21250(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00F21250(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00F1F540();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00F253C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00F238C0(void* this_ptr);
}

void __cdecl Sub_00F253C0(void* a1) {
    if (a1 != 0) {
        Sub_00F238C0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F254D0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f25410(...);
extern int __cdecl Sub_00f19d50(...);
extern int __cdecl Sub_00f1b6f0(...);
extern int __cdecl Sub_00f1b0a0(...);
extern int __cdecl Sub_00f1ef60(...);
extern int __cdecl Sub_00f19c20(...);
void __cdecl Sub_00F254D0()
{
    if (*(int*)0x1ACA778 == 0)
    {
        *(int*)0x1ACA778 = Sub_00f25410(L"WinDrv");
        Sub_00f19d50();
    }
    if (*(int*)0x1ACA7C0 == 0)
    {
        *(int*)0x1ACA7C0 = Sub_00f1b6f0(L"WinDrv");
        Sub_00f1b0a0();
    }
    if (*(int*)0x1ACA770 == 0)
    {
        *(int*)0x1ACA770 = Sub_00f1ef60(L"WinDrv");
        Sub_00f19c20();
        return;
    }
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x00F257B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F257B0 { int val; void Sub_00F257B0(); }; void T_00F257B0::Sub_00F257B0() { val = 24994128; }

// ----------------------------------------------------------------------------
// Address: 0x00F257C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00F257C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00F257C0 { void* vtbl; void* Sub_00F257C0(unsigned char flags); };
void* Target_00F257C0::Sub_00F257C0(unsigned char flags) {
    this->vtbl = reinterpret_cast<void*>(0x17d6150);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00F257C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F25870 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F25870 { int val; void Sub_00F25870(); }; void T_00F25870::Sub_00F25870() { val = 24994208; }

// ----------------------------------------------------------------------------
// Address: 0x00F25880 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00F25880 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00F25880 { void* vtbl; void* Sub_00F25880(unsigned char flags); };
void* Target_00F25880::Sub_00F25880(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17d61a0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00F25880*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F25AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5a1c;
extern void* g_Dword_1acacf0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_730210(...);
extern int __cdecl Sub_6f9cf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F25AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5a1c) {
        g_Dword_1aa5a1c = reinterpret_cast<void*>(Sub_730210(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6f9cf0();
    }
    Sub_453830(g_Dword_1aa5a1c, g_Dword_1acacf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F25B50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00730210(...);
extern int __cdecl Sub_006f9cf0(...);
int __fastcall Sub_00F25B50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AA5A1C) == 0) {
        int res = Sub_00730210(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AA5A1C) = res;
        Sub_006f9cf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AA5A1C);
}

// ----------------------------------------------------------------------------
// Address: 0x00F25F20 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F25F20(int a, int b) { return b; }

// ----------------------------------------------------------------------------
// Address: 0x00F25F90 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__stdcall *g_fn_f90)(char*) = 0;
void __stdcall Sub_00F25F90(char* p) {
    g_fn_f90(p + 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x00F25FB0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__stdcall *g_16172e8)(int* p);
struct Sub_00F25FB0_T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void v14(int x);
    char pad[0x18];
    int f1c;
};
int __stdcall Sub_00F25FB0(Sub_00F25FB0_T* p) {
    int r = g_16172e8(&p->f1c);
    if (!r && p) p->v14(1);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00F274A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f26330(...);

struct Dispatcher_00F274A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00F274A0 {
    void Sub_f26330();
    void* Sub_00F274A0(unsigned char flags);
};
void* Target_00F274A0::Sub_00F274A0(unsigned char flags) {
    Sub_f26330();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00F274A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F27E70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    S* __thiscall Target(int a1);
};
S* __thiscall S::Target(int a1) {
    f04 = 0; f08 = 0; f0c = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0;
    f00 = 0x17d6b54;
    f20 = a1;
    f24 = 0; f28 = 0; f2c = 0;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F29AA0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H00f298f0 { void __thiscall Fn_00f298f0(); };
struct H005434a0 { void __thiscall Fn_005434a0(); };
extern void __cdecl Fn_00486610(void*, const wchar_t*);
extern void* g_019b8008;
struct S_00F29AA0 { char pad[8]; unsigned long long flags; };
void __fastcall Sub_00F29AA0(void* this_ptr, void* _edx) {
    S_00F29AA0* s = reinterpret_cast<S_00F29AA0*>(this_ptr);
    if (!(s->flags & 0x200ULL)) {
        reinterpret_cast<H00f298f0*>(this_ptr)->Fn_00f298f0();
        void* p = g_019b8008;
        if (p) {
            Fn_00486610(p, reinterpret_cast<const wchar_t*>(0x17d7200));
        }
    }
    reinterpret_cast<H005434a0*>(this_ptr)->Fn_005434a0();
}

// ----------------------------------------------------------------------------
// Address: 0x00F2A370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f2a280(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F2A370(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00f2a280(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x360);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2AA20 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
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
    virtual int v5c();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual float v84(float f);
};
int __stdcall Target(Obj* o, float f) {
    if (o && o->v5c() == 3) {
        o->v84(f);
        return 0;
    }
    return 0x80004005;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2ACE0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(int); }; int __stdcall Sub_00f2ace0(int a, int b, _Item* it) { it->v0(b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00F2AD60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual int v10(); }; int __stdcall Sub_00f2ad60(_Item* it) { if (it) return it->v10(); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00F2AEC0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F2AEC0 { int val; void Sub_00F2AEC0(); }; void T_00F2AEC0::Sub_00F2AEC0() { val = 24999272; }

// ----------------------------------------------------------------------------
// Address: 0x00F2AED0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00F2AED0 { void __thiscall Sub_00F2AED0(DWORD a0, DWORD a1); };
void __thiscall _H00F2AED0::Sub_00F2AED0(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0xc) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x10) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2AF10 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2AF10(void* this_ptr, void* _edx, void* a1)
{
    unsigned char* base = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned char* src = reinterpret_cast<unsigned char*>(a1);
    unsigned char* eax = base + 4;

    *reinterpret_cast<void**>(eax) = *reinterpret_cast<void**>(src);
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 4) = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(src) + 4);

    void* vtable_ptr = *reinterpret_cast<void**>(this_ptr);
    void(__thiscall* vfunc)(void*, void*) = reinterpret_cast<void(__thiscall*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtable_ptr) + 0x4c));
    
    vfunc(this_ptr, eax);

}

// ----------------------------------------------------------------------------
// Address: 0x00F2AF40 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _P { int a, b; }; struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(_P*); int __thiscall Sub_00f2af40(int a, int b); }; int __thiscall _H::Sub_00f2af40(int a, int b) { _P p; p.a = a; p.b = b; return v7(&p); }

// ----------------------------------------------------------------------------
// Address: 0x00F2AF70 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2AF70(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x1c) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x20) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00F2AF90 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00F2AF90 {
    int __thiscall Sub_00F2AF90(void* a1, void* a2);
};

int __thiscall _H00F2AF90::Sub_00F2AF90(void* a1, void* a2) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x1c) = (DWORD)a1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x20) = (DWORD)a2;
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2AFC0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2AFC0(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x24) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x28) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00F2AFE0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00F2AFE0 { void __thiscall Sub_00F2AFE0(DWORD a0, DWORD a1); };
void __thiscall _H00F2AFE0::Sub_00F2AFE0(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x24) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x28) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B000 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00F2B000_Struct {
    unsigned char pad[0x14];
    int Field_0x14;
};

int __fastcall Sub_00F2B000(void* this_ptr, void* _edx, int a1) {
    reinterpret_cast<Sub_00F2B000_Struct*>(this_ptr)->Field_0x14 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B040 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00F2B040 {
    unsigned char pad[0x34];
    int Field_0x4C;
    int __thiscall Sub_00F2B040(void* self);
};

int Target_00F2B040::Sub_00F2B040(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B270 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F2B270(void* this_ptr, void* _edx) {
    DWORD* ptr1 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c);
    DWORD* ptr2 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)ptr2 + 0x20);
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B2F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2B2F0(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x38);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
        *reinterpret_cast<void**>((BYTE*)this_ptr + 0x38) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B310 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2B310(void* this_ptr, void* _edx) {
    void* inner = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x30);
    if (inner) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(inner, 1);
        *reinterpret_cast<void**>((BYTE*)this_ptr + 0x30) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B470 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c0(...);
int __fastcall Sub_00F2B470(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
    if (eax) {
        int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc);
        ecx *= *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8);
        ecx += ecx;
        ecx += ecx;
        int edx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x20);
        eax += 4;
        Sub_014b65c0(eax, edx, ecx);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B900 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00F2B900 { void __thiscall Sub_00F2B900(DWORD a0, DWORD a1); };
void __thiscall _H00F2B900::Sub_00F2B900(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x3c) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x40) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B920 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2B920(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x3c) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x40) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B9A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00F2B9A0 { void __thiscall Sub_00F2B9A0(DWORD a); };
void __thiscall _H00F2B9A0::Sub_00F2B9A0(DWORD a) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x48) = (a != 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B9C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00F2B9C0 {
    unsigned char pad[0x48];
    int Field_0x4C;
    int __thiscall Sub_00F2B9C0(void* self);
};

int Target_00F2B9C0::Sub_00F2B9C0(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2B9D0 | Size: 122 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f2b860(...);

struct _BaseF2B860 {
    void Sub_00f2b860();
};

int __fastcall Sub_00F2B9D0(void* this_ptr, void* _edx) {
    BYTE* esi = reinterpret_cast<BYTE*>(this_ptr);
    reinterpret_cast<_BaseF2B860*>(esi)->Sub_00f2b860();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x58) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x64) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x70) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x7c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x8c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x98) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0xa4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x5c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x60) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x68) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x6c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x74) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x78) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x80) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x84) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x88) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x90) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x94) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0x9c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0xa0) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0xa8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(esi) + 0xac) = 0;
    *reinterpret_cast<DWORD*>(esi) = 0x17d7728;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2BF50 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(int, int); int m4, m8, mc, m10; int __thiscall Sub_00f2bf50(int a, int b); }; int __thiscall _H::Sub_00f2bf50(int a, int b) { mc = a; m10 = b; return v3(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00F2BF70 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2BF70(BYTE* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x70) = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x2c) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2BF90 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2BF90(BYTE* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x70) = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x38) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2BFB0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F2BFB0(BYTE* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x70) = 1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x34) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2C1E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void (__stdcall *g_161701c)(void* h);
extern void* (__stdcall *g_1617020)(int a);
struct Sub_00F2C1E0_T {
    char pad0[0x58];
    void* f58;
    char pad1[0x64 - 0x5c];
    int f64;
    void __thiscall Sub_00F2C1E0(int a);
};
void __thiscall Sub_00F2C1E0_T::Sub_00F2C1E0(int a) {
    if (f58) {
        g_161701c(f58);
        f58 = 0;
    }
    f58 = g_1617020(a);
    f64 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2C3B0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[24]; int m60; int pad2[6]; int m7c; void __thiscall Sub_00f2c3b0(int a); }; void __thiscall _H::Sub_00f2c3b0(int a) { m60 = (m60 & ~m7c) | a; m7c = a; }

// ----------------------------------------------------------------------------
// Address: 0x00F2C410 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_F2C {
    unsigned char pad0[0x23C];
    int f23C;
    int f240;
    int f244;
    unsigned char pad1[0xC8];
    int f310;
    __declspec(noinline) void __thiscall Sub_00F2C410(int mode);
};
__declspec(noinline) void __thiscall Obj_F2C::Sub_00F2C410(int mode) {
    switch (mode) {
        case 0: f310 = f244; break;
        case 1: f310 = f23C; break;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F2C440 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v18(int b, int c);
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
    virtual int v5c();
    char pad[0x58 - 4];
    int f58;
    int f5c;
    int f60;
};
int __stdcall Target(Obj* o, int a, int b, int c) {
    if (o && o->v5c() == 3) {
        o->f58 = a;
        o->f5c = c;
        o->f60 = b;
        o->v18(b, c);
        return 0;
    }
    return 0x80004005;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2C520 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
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
    virtual int v5c();
    char pad[0x7c - 4];
    int f7c;
    int f80;
    int f84;
};
int __stdcall Target(Obj* o, int a, int b, int c) {
    if (o && o->v5c() == 3) {
        o->f7c = a;
        o->f80 = c;
        o->f84 = b;
        return 0;
    }
    return 0x80004005;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2C570 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[15]; int m3c; }; unsigned int __stdcall Sub_00f2c570(_S* a, int b) { if (b && a) { a->m3c = b; return 0; } return 0x80004005u; }

// ----------------------------------------------------------------------------
// Address: 0x00F2C5F0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[20]; int m50; }; unsigned int __stdcall Sub_00f2c5f0(_S* s, int b) { if (s) { s->m50 = b; return 0; } return 0x80004005u; }

// ----------------------------------------------------------------------------
// Address: 0x00F2CF90 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F2CF90(void* this_ptr, void* _edx) {
    int result1 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x310);
    int result2 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x244);

    if (result1 == result2) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x2b8);
    } else {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x2bc);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F2D030 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067c810();

void __cdecl Sub_0067c810(void*); struct _H { int vptr; _H* __thiscall Sub_00f2d030(unsigned char flags); }; _H* __thiscall _H::Sub_00f2d030(unsigned char flags) { vptr = 0x17d7568; if (flags & 1) Sub_0067c810(this); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00F2E490 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_0067c810(void*);
struct S { char pad[0x3c]; void* f3c; void* f40; void* f44; };
int __fastcall Sub_00F2E490(void* this_ptr, void* _edx, unsigned char a1) {
    S* s = reinterpret_cast<S*>(this_ptr);
    *reinterpret_cast<unsigned int*>(this_ptr) = 0x17d7970;
    _ReadWriteBarrier();
    if (s->f3c != 0) Fn_0067c810(s->f3c);
    s->f3c = 0;
    s->f40 = 0;
    s->f44 = 0;
    *reinterpret_cast<unsigned int*>(this_ptr) = 0x17d7568;
    if ((a1 & 1) != 0) Fn_0067c810(this_ptr);
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2E680 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_0067c810(void*);
int __fastcall Sub_00F2E680(void* this_ptr, void* _edx, int flags) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x5c) = 0x17d7568;
    *reinterpret_cast<volatile unsigned int*>(s) = 0x17d7970;
    void* p = *reinterpret_cast<void* volatile*>(reinterpret_cast<BYTE*>(s) + 0x3c);
    if (p != 0) Fn_0067c810(p);
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x3c) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x40) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x44) = 0;
    *reinterpret_cast<volatile unsigned int*>(s) = 0x17d7568;
    if ((flags & 1) != 0) Fn_0067c810(this_ptr);
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2E910 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067c810(...);

extern "C" {
    void __fastcall Sub_00f2e3f0(void* this_ptr, void* _edx);
    void __cdecl Sub_0067c810(void* ptr);
}

int __fastcall Sub_00F2E910(void* this_ptr, void* _edx, unsigned int flags) {
    Sub_00f2e3f0(this_ptr, _edx);
    if ((flags & 1) != 0) {
        Sub_0067c810(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F2E940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f2e360(...);
extern int __cdecl Sub_0067c810(...);
void __fastcall Sub_00F2E940(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_00f2e360();
    int eax = *reinterpret_cast<int*>(esi);
    Sub_0067c810(eax);
    *reinterpret_cast<int*>(esi) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F2ED20 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F2E6E0(...);
struct _H5E5030 { void Sub_00F2E6E0(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_00F2ED20(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00F2E6E0();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

