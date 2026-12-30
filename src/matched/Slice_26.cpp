// Auto-exported verified 100% MSVC 2010 matches for Slice_26 (174 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00886000 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00884B70(...);
struct _H567490 { void Sub_00884B70(); };
void* __fastcall Sub_00886000(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00884B70();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0088C490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0088c3b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0088C490(void* this_ptr, void* _edx, int a1)
{
    Sub_0088c3b0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x240);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0088CC20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H0088CC20 { _W __thiscall Sub_0088CC20(int a0); };
_W __thiscall _H0088CC20::Sub_0088CC20(int a0) {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0xf8);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x0088CFF0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b809c0(...);

extern "C" {
    void __fastcall Sub_0088cf30(void* this_ptr, void* _edx);
    void __cdecl Sub_00b809c0(void* ptr);
}

int __fastcall Sub_0088CFF0(void* this_ptr, void* _edx, int flags) {
    Sub_0088cf30(this_ptr, _edx);
    if ((flags & 1) != 0) {
        Sub_00b809c0(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0088F730 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_0088F730 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_0088F730(Target_0088F730* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x170dbb0;
        a1->f_3c = 0x170db78;
        a1->f_40 = 0x170db70;
        a1->f_44 = 0x170db4c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0088F760 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_0088F760(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0] = 0x1681cd8;
        p[0x58 / 4] = 0;
        p[0x5c / 4] = 0;
        p[0x60 / 4] = 0;
        p[0x90 / 4] = 0;
        p[0xa4 / 4] = 0;
        p[0xa8 / 4] = 0;
        p[0] = 0x170e000;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0088F7A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088C330(...);

struct Sub_0088F7A0_Wrapper {
    void __thiscall Sub_0088C330();
};

void __cdecl Sub_0088F7A0(int a1) {
    if (a1 != 0) {
        reinterpret_cast<Sub_0088F7A0_Wrapper*>(a1)->Sub_0088C330();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00890460 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088F4C0(...);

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
    void Sub_0088F4C0();
    UBOOL Sub_00890460(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00890460(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_0088F4C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00893E70 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_88c580(int a);
    int __thiscall fn_cf3b40(int a, int b);
    void __thiscall Sub_00893E70(int a);
};
void __thiscall ClsT::Sub_00893E70(int a) {
    fn_88c580(a);
    if (!fn_cf3b40(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00894070 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_cf3b40(int a, int b);
};
void __cdecl fn_720740(SetObj*, SetObj*);
SetObj* __cdecl Sub_00894070(SetObj* dst, SetObj* src) {
    fn_720740(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_cf3b40(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x008940E0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_43c4e0(int a, int b);
};
void __cdecl fn_88ef60(SetObj*, SetObj*);
SetObj* __cdecl Sub_008940E0(SetObj* dst, SetObj* src) {
    fn_88ef60(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_43c4e0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00894890 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac978;
extern void* g_Dword_1aac98c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_008909e0(...);
extern int __cdecl Sub_00873a80(...);
extern int __cdecl Sub_00453830(...);
void Sub_00894890() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac978) {
        g_Dword_1aac978 = reinterpret_cast<void*>(Sub_008909e0(L"Engine"));
        Sub_00873a80();
    }
    Sub_00453830(g_Dword_1aac978, g_Dword_1aac98c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00895250 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_43c440(int a, int b);
};
void __cdecl fn_8944b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00895250(SetObj* dst, SetObj* src) {
    fn_8944b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_43c440(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x008952C0 | Size: 107 bytes | Match: 100.0%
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
    void __thiscall fn_43c440(int a, int b);
};
void __cdecl fn_8946a0(SetObj*, SetObj*);
SetObj* __cdecl Sub_008952C0(SetObj* dst, SetObj* src) {
    fn_8946a0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_43c440(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0089B2D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_89B2D0 {
    void Method_0089AFE0();
};

void __cdecl Sub_0089B2D0(struct s_89B2D0* a1) {
    if (a1 != 0) {
        a1->Method_0089AFE0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0089B3B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089b2f0(...);
extern int __cdecl Sub_00894890(...);
extern int g_GlobalObj_01aac98c;

int __cdecl Sub_0089B3B0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aac98c == 0) {
            g_GlobalObj_01aac98c = Sub_0089b2f0(L"Engine");
            Sub_00894890();
            if (g_GlobalObj_01aac98c == 0) {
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
            if (local_8 == g_GlobalObj_01aac98c) {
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
// Address: 0x0089BED0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0089BED0(int a1) {
    *reinterpret_cast<int*>(0x1AACB98) = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x0089BF40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0089BF40() { return 24178320; }

// ----------------------------------------------------------------------------
// Address: 0x0089C060 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0089C060(void* self, void* _edx, int a1, int a2, int a3) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int)>(self))[0x164 / 4](self, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C080 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0089C000(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_0089C080(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089C000(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x4c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C140 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacba8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089C140()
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
    Sub_00453830(iVar1, g_Dword_01aacba8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C1A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacbac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089C1A0()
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
    Sub_00453830(iVar1, g_Dword_01aacbac, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C200 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacbb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089C200()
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
    Sub_00453830(iVar1, g_Dword_01aacbb0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C260 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b0;
extern void* g_Dword_1aacbb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6f9490(...);
extern int __cdecl Sub_6f9550(...);
extern int __cdecl Sub_453830(...);
void Sub_0089C260() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b0) {
        g_Dword_1aa59b0 = reinterpret_cast<void*>(Sub_6f9490(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6f9550();
    }
    Sub_453830(g_Dword_1aa59b0, g_Dword_1aacbb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0089C2F0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0089C2F0 { unsigned char pad[88]; float val; float Sub_0089C2F0(); }; float T_0089C2F0::Sub_0089C2F0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x0089C300 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0089C300(BYTE* self, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x58) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x0089C320 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00A387E0();

struct H { int __thiscall Sub_00A387E0(int a1, int a2); };
struct S {
    char pad[0x3c];
    H* f3c;
    char pad1[0x4c - 0x40];
    int f4c, f50, f54;
    void __thiscall Target(int a1, int a2);
};
void __thiscall S::Target(int a1, int a2) {
    f50 = a1;
    f54 = a2;
    f4c = 0;
    if ((a1 || a2) && f3c)
        f4c = f3c->Sub_00A387E0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x0089CBA0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacbd8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089CBA0()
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
    Sub_00453830(iVar1, g_Dword_01aacbd8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089CC00 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacbf8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089CC00()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01aacbf8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089CC60 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacc14;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089CC60()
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
    Sub_00453830(iVar1, g_Dword_01aacc14, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089CE60 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_0089CE60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual int Method(int* a, int* b, int* c); }; struct Target_0089CE60 { unsigned char pad[0x3c]; Obj_0089CE60* field; int Sub_0089CE60(int* a, int* b, int* c); }; int Target_0089CE60::Sub_0089CE60(int* a, int* b, int* c) { if (field) return field->Method(a, b, c); if (b) *b = 0; if (c) *c = -1; return *a != 0; }

// ----------------------------------------------------------------------------
// Address: 0x0089CEA0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_0089CEA0(DWORD a, DWORD* out) {
    *out = a;
}

// ----------------------------------------------------------------------------
// Address: 0x0089CEF0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0089CEF0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x60) &= 0xfffffffb;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x68) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x6c) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0089CFF0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub8C {
    void __thiscall fn_8c0430(int x);
    void __thiscall fn_8c8890(int b, int e, int z, int c, int a, int m1, int m2);
};
struct Cls89CFF0 {
    unsigned char pad[0x60];
    unsigned int m60;
    int m64;
    int m68;
    int __thiscall fn_89cff0(int a, int b, int c, Sub8C* d, int e);
};
int __thiscall Cls89CFF0::fn_89cff0(int a, int b, int c, Sub8C* d, int e) {
    if (b == m68) {
        m60 |= 4;
        return 1;
    }
    if (!b) {
        d->fn_8c0430(2);
        return 0;
    }
    d->fn_8c8890(b, e, 0, c, a, -1, -1);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0089D140 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node_0089D140 { char pad[0x50]; int m50; };
struct Sub_0089D140 {
    char pad[0x50];
    Node_0089D140* m50;
    int __thiscall f(Node_0089D140* a, int b, int c);
};
int __thiscall Sub_0089D140::f(Node_0089D140* a, int b, int c) {
    if (a->m50 > 0 && (!m50 || a->m50 < m50->m50)) m50 = a;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0089D1E0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0089D1E0 { unsigned char pad[80]; int val; void Sub_0089D1E0(); }; void T_0089D1E0::Sub_0089D1E0() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x0089D1F0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
__declspec(dllimport) int __cdecl rand(void);
struct _H0089D1F0 { int __thiscall Sub_0089D1F0(BYTE* a, int b, int c); };
int __thiscall _H0089D1F0::Sub_0089D1F0(BYTE* a, int b, int c) {
    BYTE* self = reinterpret_cast<BYTE*>(this);
    if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a) + 0x4c) > *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x50)) {
        float r = static_cast<float>(rand()) * *reinterpret_cast<float*>(0x165aeac);
        if (r > *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x54)) {
            *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 0x58) = a;
            *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x54) = r;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0089D2B0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0089D2B0 { unsigned char pad[88]; int val; void Sub_0089D2B0(); }; void T_0089D2B0::Sub_0089D2B0() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x0089D340 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0090E600();

struct H_0090E600 { int __thiscall Sub_0090E600(int c, int z); };
struct V_0089D340 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int v19(); };
int __stdcall Sub_0089D340(V_0089D340* a, int b, int c, H_0090E600* d, int e, int f, int g, int h) {
    if (!a->v19()) return 1;
    return d->Sub_0090E600(c, 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0089D620 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_0089D620 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(int, int); };
struct Sub_0089D620 {
    int m0, m4, m8;
    void __thiscall f(V_0089D620* a);
};
void __thiscall Sub_0089D620::f(V_0089D620* a) {
    a->v5(m4 * 36, m8 * 36);
}

// ----------------------------------------------------------------------------
// Address: 0x0089D8D0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0089D8D0(int a0, int a1) { return 1; }

// ----------------------------------------------------------------------------
// Address: 0x0089D8E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089d870(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089D8E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089d870(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089D970 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089d910(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089D970(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089d910(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DA90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089da30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0089DA90(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089da30(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DB20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089dac0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089DB20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089dac0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x64);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DBB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089db50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089DBB0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089db50(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DCD0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089dc70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089DCD0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089dc70(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DE80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089de20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089DE80(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089de20(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089DFA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089df40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089DFA0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089df40(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x6c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E030 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089dfd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089E030(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089dfd0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E150 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089e0f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089E150(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089e0f0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x70);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E1E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089e180(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089E1E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089e180(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E300 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0089e2a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_0089E300(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0089e2a0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E3C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4a8;
extern void* g_Dword_1aacb9c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089E3C0() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1aad4a8 == 0) {
        g_Dword_1aad4a8 = reinterpret_cast<void*>(Sub_009774a0(L"Engine"));
        Sub_0096ba40();
    }
    Sub_00453830(g_Dword_1aad4a8, g_Dword_1aacb9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0089E860 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aacba0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0089E860()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01aacba0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0089EBA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1aacba4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0089EBA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1aacba4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0089EC00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0089EC00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170eec0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0089EC20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0089EC20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f040;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0089EDC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006f9490(...);
extern int __cdecl Sub_006f9550(...);
int __fastcall Sub_0089EDC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa59b0) == 0) {
        int res = Sub_006f9490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa59b0) = res;
        Sub_006f9550();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa59b0);
}

// ----------------------------------------------------------------------------
// Address: 0x0089F6C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad4a8;
extern void* g_Dword_1aacbd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9774a0(...);
extern int __cdecl Sub_96ba40(...);
extern int __cdecl Sub_453830(...);
void Sub_0089F6C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad4a8) {
        g_Dword_1aad4a8 = reinterpret_cast<void*>(Sub_9774a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96ba40();
    }
    Sub_453830(g_Dword_1aad4a8, g_Dword_1aacbd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0089F720 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009774a0(...);
extern int __cdecl Sub_0096ba40(...);
int __fastcall Sub_0089F720(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad4a8) == 0) {
        int res = Sub_009774a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad4a8) = res;
        Sub_0096ba40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad4a8);
}

// ----------------------------------------------------------------------------
// Address: 0x0089F760 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9426c;
extern void* g_Dword_1aacbd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_54e6f0(...);
extern int __cdecl Sub_548b40(...);
extern int __cdecl Sub_453830(...);
void Sub_0089F760() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9426c) {
        g_Dword_1a9426c = reinterpret_cast<void*>(Sub_54e6f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_548b40();
    }
    Sub_453830(g_Dword_1a9426c, g_Dword_1aacbd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0089F7C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0054e6f0(...);
extern int __cdecl Sub_00548b40(...);
int __fastcall Sub_0089F7C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9426c) == 0) {
        int res = Sub_0054e6f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9426c) = res;
        Sub_00548b40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9426c);
}

// ----------------------------------------------------------------------------
// Address: 0x008A03C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc8a0(...);
extern int __cdecl Sub_009b61f0(...);
extern int g_GlobalObj_01aad840;

int __cdecl Sub_008A03C0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad840 == 0) {
            g_GlobalObj_01aad840 = Sub_009dc8a0(L"Engine");
            Sub_009b61f0();
            if (g_GlobalObj_01aad840 == 0) {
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
            if (local_8 == g_GlobalObj_01aad840) {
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
// Address: 0x008A0420 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0420(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b27a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0440(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f2f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0460(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f448;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0480 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0480(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f5a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A04A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A04A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f6f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A04C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A04C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f840;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A04E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A04E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170f990;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0500(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170fae0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0520 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0520(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170fc30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0540(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170fd80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0560 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0560(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x170fec8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0580(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710010;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A05A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A05A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710158;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A05C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A05C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17102a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A05E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A05E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17103e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710530;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0620(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710678;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0640(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17107c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0660(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A0680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A0680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710a88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A06A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A06A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710bf0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A06C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A06C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710d50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A06E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008A06E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1710eb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008A8670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb4;
extern void* g_Dword_1aacbb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_89ed00(...);
extern int __cdecl Sub_89c260(...);
extern int __cdecl Sub_453830(...);
void Sub_008A8670() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb4) {
        g_Dword_1aacbb4 = reinterpret_cast<void*>(Sub_89ed00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89c260();
    }
    Sub_453830(g_Dword_1aacbb4, g_Dword_1aacbb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008A86D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb4;
extern void* g_Dword_1aacbc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_89ed00(...);
extern int __cdecl Sub_89c260(...);
extern int __cdecl Sub_453830(...);
void Sub_008A86D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb4) {
        g_Dword_1aacbb4 = reinterpret_cast<void*>(Sub_89ed00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89c260();
    }
    Sub_453830(g_Dword_1aacbb4, g_Dword_1aacbc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008A8730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb4;
extern void* g_Dword_1aacbc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_89ed00(...);
extern int __cdecl Sub_89c260(...);
extern int __cdecl Sub_453830(...);
void Sub_008A8730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb4) {
        g_Dword_1aacbb4 = reinterpret_cast<void*>(Sub_89ed00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89c260();
    }
    Sub_453830(g_Dword_1aacbb4, g_Dword_1aacbc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008A8790 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0089ed00(...);
extern int __cdecl Sub_0089c260(...);
int __fastcall Sub_008A8790(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacbb4) == 0) {
        int res = Sub_0089ed00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacbb4) = res;
        Sub_0089c260();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacbb4);
}

// ----------------------------------------------------------------------------
// Address: 0x008A9EE0 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem8A9EE0 {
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
    virtual void v140(); virtual void v144();
    virtual int v148(int, int);
};
struct S8A9EE0 {
    unsigned char pad[0x50];
    Elem8A9EE0** Data;
    int Num;
    int __thiscall fn_008A9EE0(int a1, int a2);
};
int __thiscall S8A9EE0::fn_008A9EE0(int a1, int a2) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        if (!Data[i]->v148(a1, a2)) return 0;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x008A9F60 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _H008A9F60 { void Sub_004065c0(void*); };
void __stdcall Sub_008A9F60(_H008A9F60* p) { p->Sub_004065c0(reinterpret_cast<void*>(0x1711690)); }

// ----------------------------------------------------------------------------
// Address: 0x008A9F80 | Size: 106 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem8A9F80 { int a, b, c, d, e, f; };
struct Arg8A9F80 {
    unsigned char pad[0x6c];
    Elem8A9F80* Data;
    int Num;
};
struct S8A9F80 {
    unsigned char pad[0x50];
    int m50;
    int __thiscall fn_008A9F80(int, int, int, Arg8A9F80* s, int, int, int, int);
};
int __thiscall S8A9F80::fn_008A9F80(int, int, int, Arg8A9F80* s, int, int, int, int) {
    for (int i = 0; i < s->Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&s->Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        if (s->Data[i].a == m50) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008ACE10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008ACE10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1aacbdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008ACE70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbe0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_008a8bf0(...);
extern int __cdecl Sub_0089cba0(...);
extern int __cdecl Sub_00453830(...);
void Sub_008ACE70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_008a8bf0(L"Engine"));
        Sub_0089cba0();
    }
    Sub_00453830(g_Dword_1aacbd8, g_Dword_1aacbe0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008ACED0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008a8bf0(...);
extern int __cdecl Sub_0089cba0(...);
int __fastcall Sub_008ACED0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacbd8) == 0) {
        int res = Sub_008a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacbd8) = res;
        Sub_0089cba0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacbd8);
}

// ----------------------------------------------------------------------------
// Address: 0x008ACF10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbe4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008ACF10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1aacbe4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008ACF70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbe8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008ACF70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1aacbe8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008ACFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008ACFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1aacbec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbf0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a8bf0(...);
extern int __cdecl Sub_89cba0(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_8a8bf0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cba0();
    }
    Sub_453830(g_Dword_1aacbd8, g_Dword_1aacbf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd8;
extern void* g_Dword_1aacbf4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_008a8bf0(...);
extern int __cdecl Sub_0089cba0(...);
extern int __cdecl Sub_00453830(...);
void Sub_008AD090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd8) {
        g_Dword_1aacbd8 = reinterpret_cast<void*>(Sub_008a8bf0(L"Engine"));
        Sub_0089cba0();
    }
    Sub_00453830(g_Dword_1aacbd8, g_Dword_1aacbf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD0F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacbfc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD0F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacbfc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacc00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD1B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc04;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_008a91f0(...);
extern int __cdecl Sub_0089cc00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_008AD1B0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8)
    {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_008a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_0089cc00();
    }
    Sub_00453830(g_Dword_1aacbf8, g_Dword_1aacc04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacc08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD270 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008a91f0(...);
extern int __cdecl Sub_0089cc00(...);
int __fastcall Sub_008AD270(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacbf8) == 0) {
        int res = Sub_008a91f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacbf8) = res;
        Sub_0089cc00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacbf8);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD2B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc0c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD2B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacc0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacc10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbf8;
extern void* g_Dword_1aacc18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a91f0(...);
extern int __cdecl Sub_89cc00(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbf8) {
        g_Dword_1aacbf8 = reinterpret_cast<void*>(Sub_8a91f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc00();
    }
    Sub_453830(g_Dword_1aacbf8, g_Dword_1aacc18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD3D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacc14;
extern void* g_Dword_1aacc1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a95b0(...);
extern int __cdecl Sub_89cc60(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD3D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacc14) {
        g_Dword_1aacc14 = reinterpret_cast<void*>(Sub_8a95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc60();
    }
    Sub_453830(g_Dword_1aacc14, g_Dword_1aacc1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacc14;
extern void* g_Dword_1aacc20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a95b0(...);
extern int __cdecl Sub_89cc60(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD670() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacc14) {
        g_Dword_1aacc14 = reinterpret_cast<void*>(Sub_8a95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc60();
    }
    Sub_453830(g_Dword_1aacc14, g_Dword_1aacc20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacc14;
extern void* g_Dword_1aacc24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a95b0(...);
extern int __cdecl Sub_89cc60(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD6D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacc14) {
        g_Dword_1aacc14 = reinterpret_cast<void*>(Sub_8a95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc60();
    }
    Sub_453830(g_Dword_1aacc14, g_Dword_1aacc24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacc14;
extern void* g_Dword_1aacc28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a95b0(...);
extern int __cdecl Sub_89cc60(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacc14) {
        g_Dword_1aacc14 = reinterpret_cast<void*>(Sub_8a95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc60();
    }
    Sub_453830(g_Dword_1aacc14, g_Dword_1aacc28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacc14;
extern void* g_Dword_1aacc2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8a95b0(...);
extern int __cdecl Sub_89cc60(...);
extern int __cdecl Sub_453830(...);
void Sub_008AD790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacc14) {
        g_Dword_1aacc14 = reinterpret_cast<void*>(Sub_8a95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_89cc60();
    }
    Sub_453830(g_Dword_1aacc14, g_Dword_1aacc2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008AD7F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008a95b0(...);
extern int __cdecl Sub_0089cc60(...);
int __fastcall Sub_008AD7F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacc14) == 0) {
        int res = Sub_008a95b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacc14) = res;
        Sub_0089cc60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacc14);
}

// ----------------------------------------------------------------------------
// Address: 0x008ADBF0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, double d1, double f2);
FString __cdecl Target(int a2, double d1, float f2) {
    return Sub_00489360(a2, d1, (double)f2);
}

// ----------------------------------------------------------------------------
// Address: 0x008B0D70 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_008B0D70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(void*); };
struct Sub_008B0D70 {
    char pad[0x14];
    int m14, m18;
    void __thiscall f(V_008B0D70* a);
};
void __thiscall Sub_008B0D70::f(V_008B0D70* a) {
    a->v7(&m14);
    a->v7(&m18);
}

// ----------------------------------------------------------------------------
// Address: 0x008B1180 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_008B1180(void* this_ptr, void* _edx) {
    (void)_edx;
    int value = *reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0xEC);
    value *= 0xB;
    value += *reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return value * 4 + 0x110;
}

// ----------------------------------------------------------------------------
// Address: 0x008B1320 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _S { int __thiscall Sub_00db8ea0(void**); }; struct _H { int __thiscall Sub_008b1320(_S* s); }; int __thiscall _H::Sub_008b1320(_S* s) { void* self = this; return s->Sub_00db8ea0(&self); }

// ----------------------------------------------------------------------------
// Address: 0x008B3A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8cb0(...);
extern int __cdecl Sub_008ace10(...);
extern int g_GlobalObj_01aacbdc;

int __cdecl Sub_008B3A80(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aacbdc == 0) {
            g_GlobalObj_01aacbdc = Sub_008a8cb0(L"Engine");
            Sub_008ace10();
            if (g_GlobalObj_01aacbdc == 0) {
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
            if (local_8 == g_GlobalObj_01aacbdc) {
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
// Address: 0x008B3AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008B3AE0(...);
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
UObject_00942060* __cdecl Sub_008B3AE0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008B4580 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_008B4580(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17119ec));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008B5D50 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b809c0(...);

extern "C" {
    void __fastcall Sub_008b11a0(void* this_ptr, void* _edx);
    void __cdecl Sub_00b809c0(void* ptr);
}

struct _H_8B11A0 {
    void Sub_008b11a0();
};

int __fastcall Sub_008b5d50(void* this_ptr, void* _edx, int flags) {
    reinterpret_cast<_H_8B11A0*>(this_ptr)->Sub_008b11a0();
    if ((flags & 1) != 0) {
        Sub_00b809c0(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008B5EA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_008b3250(void* this_ptr);
extern void __fastcall Sub_004ab9e0(void* this_ptr, void* a1);

struct _H8B5EA0 {
    void Sub_008b3250();
    void Sub_004ab9e0(void* a1);
};

void __fastcall Sub_008B5EA0(void* this_ptr, void* _edx, void* a1) {
    _H8B5EA0* s = reinterpret_cast<_H8B5EA0*>(this_ptr);
    s->Sub_008b3250();
    s->Sub_004ab9e0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x008B6060 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_008B3250(void*);
int __fastcall Sub_008B6060(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x3c) = a1;
    return Sub_008B3250(self);
}

// ----------------------------------------------------------------------------
// Address: 0x008B6080 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl fn_8a8cb0(void* p);
void __cdecl fn_8ace10();
struct Sub8B {
    unsigned char pad[0x50];
    void* m50;
};
Sub8B* __cdecl fn_8b3a80(void* p);
struct Obj8B {
    void* __thiscall fn_8c02f0(void* cls);
    void __thiscall fn_8c0350(Sub8B* s);
};
int __cdecl fn_8b6080(Obj8B* a, void* b) {
    if (!a || !b) return 0;
    if (!*(void**)0x1aacbdc) {
        *(void**)0x1aacbdc = fn_8a8cb0((void*)0x1653c58);
        fn_8ace10();
    }
    Sub8B* s = fn_8b3a80(a->fn_8c02f0(*(void**)0x1aacbdc));
    if (!s) return 0;
    s->m50 = b;
    a->fn_8c0350(s);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x008B6DB0 | Size: 101 bytes | Match: 100.0%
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
    void __thiscall Sub_008B6DB0(int idx, int count);
};
void __thiscall Cls557CC0::Sub_008B6DB0(int idx, int count) {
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
// Address: 0x008B7080 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8b6c40(...);

struct Dispatcher_008B7080 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_008B7080 {
    void Sub_8b6c40();
    void* Sub_008B7080(unsigned char flags);
};
void* Target_008B7080::Sub_008B7080(unsigned char flags) {
    Sub_8b6c40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_008B7080*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x008B70C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008B70C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1711a08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008B7900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008B7900(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1711b88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008B7B70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008b7ad0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_008B7B70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_008b7ad0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x58);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008B7BA0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { int f0; int f4; };
struct Sub { int dummy; void __thiscall fn(int z); };
extern "C" void __cdecl fn_8b7710(Obj*, Sub*);
struct S {
    char pad[0x4c];
    Sub f4c;
    void __thiscall base_fn(Obj* o);
    void __thiscall Target(Obj* o);
};
void __thiscall S::Target(Obj* o) {
    base_fn(o);
    if (o->f4 >= 0x32e) {
        fn_8b7710(o, &f4c);
    }
    if (!*(int*)0x19e7fe8 || *(int*)0x19f2890) {
        f4c.fn(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008B8030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008b7f40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008B8030(void* this_ptr, void* _edx, int a1)
{
    Sub_008b7f40(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x240);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008B87D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008B87D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1711d18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008B88B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b6bc0(...);

struct _H_Sub_8b88b0 {
    void Sub_004b6bc0(void* a1);
};
extern int __cdecl Sub_008b7d80(...);
void __fastcall Sub_008B88B0(void* this_ptr, void* edx, void* a1) {
    reinterpret_cast<_H_Sub_8b88b0*>(this_ptr)->Sub_004b6bc0(a1);
    Sub_008b7d80(a1, reinterpret_cast<char*>(this_ptr) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x008B8E00 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645ed0(...);

struct _Sub_00645ed0_Helper {
    void __thiscall Sub_00645ed0();
};

void __cdecl Sub_008B8E00(void* a1) {
    if (!a1) {
        return;
    }
    reinterpret_cast<_Sub_00645ed0_Helper*>(a1)->Sub_00645ed0();
    *reinterpret_cast<uint32_t*>(a1) = 0x01711EE0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x48) = 0x01711EA8;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x21C) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x220) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x224) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x228) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x22C) = 0;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a1) + 0x230) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008B8E50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_008B8E50(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x17121b0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x40) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x44) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008B9EE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_008B9E70(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_008B9EE0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_008B9E70(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008BA060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008b9fc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008BA060(void* this_ptr, void* _edx, int a1)
{
    Sub_008b9fc0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x94);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008BA120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008ba090(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008BA120(void* this_ptr, void* _edx, int a1)
{
    Sub_008ba090(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8C);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008BB390 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008BB390(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1712338;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008BB3B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008BB3B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17124b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008BB3D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008BB3D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1712638;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008BB3F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008BB3F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17127b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008BC7E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb8;
extern void* g_Dword_1aacbbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8bb410(...);
extern int __cdecl Sub_8a8670(...);
extern int __cdecl Sub_453830(...);
void Sub_008BC7E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb8) {
        g_Dword_1aacbb8 = reinterpret_cast<void*>(Sub_8bb410(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_8a8670();
    }
    Sub_453830(g_Dword_1aacbb8, g_Dword_1aacbbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008BC840 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008bb410(...);
extern int __cdecl Sub_008a8670(...);
int __fastcall Sub_008BC840(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacbb8) == 0) {
        int res = Sub_008bb410(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacbb8) = res;
        Sub_008a8670();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacbb8);
}

// ----------------------------------------------------------------------------
// Address: 0x008BC880 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb8;
extern void* g_Dword_1aacbc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8bb410(...);
extern int __cdecl Sub_8a8670(...);
extern int __cdecl Sub_453830(...);
void Sub_008BC880() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb8) {
        g_Dword_1aacbb8 = reinterpret_cast<void*>(Sub_8bb410(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_8a8670();
    }
    Sub_453830(g_Dword_1aacbb8, g_Dword_1aacbc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008BC8E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbb8;
extern void* g_Dword_1aacbcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8bb410(...);
extern int __cdecl Sub_8a8670(...);
extern int __cdecl Sub_453830(...);
void Sub_008BC8E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbb8) {
        g_Dword_1aacbb8 = reinterpret_cast<void*>(Sub_8bb410(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_8a8670();
    }
    Sub_453830(g_Dword_1aacbb8, g_Dword_1aacbcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0100 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_008BCC20(void* this_ptr);
}

void __cdecl Sub_008C0100(void* a1) {
    if (a1 != 0) {
        Sub_008BCC20(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C02F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acf920();

struct _HG008C02F0 { void** Sub_00acf920(DWORD); };
DWORD __fastcall Sub_008C02F0(BYTE* self, void* _edx, DWORD a) {
    void** obj = (*reinterpret_cast<_HG008C02F0**>(0x1aae044))->Sub_00acf920(0);
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD, void*)>(reinterpret_cast<void**>(*obj)[272])(obj, a, self);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0320 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acf920();

struct _HG008C0320 { void** Sub_00acf920(DWORD); };
DWORD __fastcall Sub_008C0320(BYTE* self, void* _edx, DWORD a) {
    void** obj = (*reinterpret_cast<_HG008C0320**>(0x1aae044))->Sub_00acf920(0);
    return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD, void*)>(reinterpret_cast<void**>(*obj)[273])(obj, a, self);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0350 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct N {
    char pad[0x3c];
    N* next;
};
struct S {
    char pad[0xa0];
    N* head;
    void __thiscall Target(N* n);
};
void __thiscall S::Target(N* n) {
    if (!head) {
        head = n;
        return;
    }
    N* p = head;
    while (p->next) p = p->next;
    p->next = n;
}

// ----------------------------------------------------------------------------
// Address: 0x008C0390 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct N { char pad[0x3c]; N* f3c; };
struct S {
    char pad[0xa4];
    N* fa4;
    void __thiscall Target(N* a1);
};
void __thiscall S::Target(N* a1) {
    a1->f3c = 0;
    if (!fa4) {
        fa4 = a1;
        return;
    }
    N* p = fa4;
    while (p->f3c)
        p = p->f3c;
    if (p != a1)
        p->f3c = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x008C03D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Node8C03D0 {
    unsigned char pad[0x1e0];
    Node8C03D0* next;
    Node8C03D0* prev;
};
void __cdecl fn_008C03D0(Node8C03D0* n, Node8C03D0** head) {
    if (n->prev) {
        n->prev->next = n->next;
    } else {
        *head = n->next;
    }
    if (n->next) {
        n->next->prev = n->prev;
        n->next = 0;
    }
    n->prev = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x008C0460 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_008C0460 { unsigned char pad[96]; int val; void Sub_008C0460(); }; void T_008C0460::Sub_008C0460() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x008C0920 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_008C0920 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_008C0920 { void* vtbl; void* Sub_008C0920(unsigned char flags); };
void* Target_008C0920::Sub_008C0920(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1712e18);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_008C0920*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x008C0960 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_008C0960 { int val; void Sub_008C0960(); }; void T_008C0960::Sub_008C0960() { val = 24194616; }

// ----------------------------------------------------------------------------
// Address: 0x008C09B0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_008C09B0(int a0, int a1, int a2, int a3, int a4, int a5) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x008C09C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_008C09C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_008C09C0 { void* vtbl; void* Sub_008C09C0(unsigned char flags); };
void* Target_008C09C0::Sub_008C09C0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1712e38);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_008C09C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x008C0A00 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008C0A00();

struct Vec3_8C0 { float x, y, z; };
struct Sub_008C0A00 {
    int a;
    Vec3_8C0 b, c, d;
    int e, f;
    __declspec(noinline) Sub_008C0A00(int _a, const Vec3_8C0& _b, const Vec3_8C0& _c, const Vec3_8C0& _d, int _e, int _f);
};
__declspec(noinline) Sub_008C0A00::Sub_008C0A00(int _a, const Vec3_8C0& _b, const Vec3_8C0& _c, const Vec3_8C0& _d, int _e, int _f)
    : a(_a), b(_b), c(_c), d(_d), e(_e), f(_f) {}

// ----------------------------------------------------------------------------
// Address: 0x008C0AB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_008C0A50(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}
int __fastcall Sub_008C0AB0(void* this_ptr, void* _edx, unsigned char a1) {
    void* esi = this_ptr;
    Sub_008C0A50(esi);
    if ((a1 & 1) != 0) {
        Sub_004AC1D0(esi, 0x3C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0AE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_008C0AE0() {
    if (*reinterpret_cast<int*>(0x1a9fdd4) == 0) {
        int eax = Sub_006d7f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fdd4) = eax;
        Sub_006a6a90();
    }

    int esi = *reinterpret_cast<int*>(0x1a9fdd4);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1aacce0);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aacce4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0B40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1aacce4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0BA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aacce8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0BA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1aacce8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1aaccf0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0C00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1aaccf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aaccf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0C60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aaccf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0CC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaccf8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0CC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaccf8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C0D20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1aaccfc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_008C0D20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1aaccfc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008C1400 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008E1510();

struct V3 { float x, y, z; };
struct H { void __thiscall Sub_008E1510(V3* out, int one); };
struct S {
    char pad[0x5c];
    H* f5c;
    V3* __thiscall Target(V3* out);
};
V3* __thiscall S::Target(V3* out) {
    if (f5c) {
        f5c->Sub_008E1510(out, 1);
        return out;
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x008C17F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da030(...);
extern int __cdecl Sub_006eb840(...);
extern int g_GlobalObj_01a9fedc;

int __cdecl Sub_008C17F0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fedc == 0) {
            g_GlobalObj_01a9fedc = Sub_006da030(L"Engine");
            Sub_006eb840();
            if (g_GlobalObj_01a9fedc == 0) {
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
            if (local_8 == g_GlobalObj_01a9fedc) {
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
// Address: 0x008C1850 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9d30(...);
extern int __cdecl Sub_006eb5e0(...);
extern int g_GlobalObj_01a9feb8;

int __cdecl Sub_008C1850(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9feb8 == 0) {
            g_GlobalObj_01a9feb8 = Sub_006d9d30(L"Engine");
            Sub_006eb5e0();
            if (g_GlobalObj_01a9feb8 == 0) {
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
            if (local_8 == g_GlobalObj_01a9feb8) {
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
// Address: 0x008C1B50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008C1B50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1712e80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008C2CF0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008C1760();

struct Sub_008C2CF0 {
    unsigned short* m0;
    void __thiscall Sub_008C1760(int i, int n);
    int __thiscall f(unsigned short* a, int i);
};
int __thiscall Sub_008C2CF0::f(unsigned short* a, int i) {
    Sub_008C1760(i, 1);
    unsigned short* p = &m0[i];
    if (p) *p = *a;
    return i;
}

