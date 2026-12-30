// Auto-exported verified 100% MSVC 2010 matches for Slice_56 (145 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00E57540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5f4c;
extern void* g_Dword_1ac5f54;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00e53f50(...);
extern int __cdecl Sub_00e3f9e0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00E57540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5f4c) {
        g_Dword_1ac5f4c = reinterpret_cast<void*>(Sub_00e53f50(L"IpDrv"));
        Sub_00e3f9e0();
    }
    Sub_00453830(g_Dword_1ac5f4c, g_Dword_1ac5f54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E58520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E58520(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x17bb1d8;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x18) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x38) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x3c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x40) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E585E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E56460(void* this_ptr);
}

void __cdecl Sub_00E585E0(void* a1) {
    if (a1 != 0) {
        Sub_00E56460(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E58600 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E567D0(void* this_ptr);
}

void __cdecl Sub_00E58600(void* a1) {
    if (a1 != 0) {
        Sub_00E567D0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E58AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E58960(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E58AD0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E58960(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xCC);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E59540 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00E58C20(void* this_ptr);
extern void __fastcall Sub_00D0A040(void* this_ptr);
void __fastcall Sub_00E59540(void* this_ptr, void* _edx) {
    void* esi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xad4);
    if (esi) {
        Sub_00E58C20(esi);
        void* ecx = *reinterpret_cast<void**>(0x19f29a4);
        if (!ecx) {
            Init_004050f0();
            ecx = *reinterpret_cast<void**>(0x19f29a4);
        }
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xad4) = nullptr;
    Sub_00D0A040(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5B810 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E58260(...);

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
    void Sub_00E58260();
    UBOOL Sub_00E5B810(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00E5B810(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00E58260();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5B8B0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E583C0(...);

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
    void Sub_00E583C0();
    UBOOL Sub_00E5B8B0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00E5B8B0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00E583C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5BB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);
typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E5BA90(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E5BB40(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00E5BA90(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xd0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5BDF0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E5BDF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x7c / 4] = 0x174c894;
        p[0x80 / 4] = 0x1683820;
        p[0 / 4] = 0x17bb210;
        p[0x7c / 4] = 0x17bb1f0;
        p[0x80 / 4] = 0x17bb1dc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E5BE30 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E5BE30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x84) = 0x174c894;
        *(volatile DWORD*)a1 = 0x17bb3b8;
        *(volatile DWORD*)((char*)a1 + 0x84) = 0x17bb394;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E5BFA0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E59330(void* this_ptr);
}

void __cdecl Sub_00E5BFA0(void* a1) {
    if (a1 != 0) {
        Sub_00E59330(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E5C730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5f00;
extern void* g_Dword_1ac5f10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e59590(...);
extern int __cdecl Sub_e3d8d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00E5C730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5f00) {
        g_Dword_1ac5f00 = reinterpret_cast<void*>(Sub_e59590(reinterpret_cast<const wchar_t*>(0x17b8f9c)));
        Sub_e3d8d0();
    }
    Sub_453830(g_Dword_1ac5f00, g_Dword_1ac5f10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5C790 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e59590(...);
extern int __cdecl Sub_00e3d8d0(...);
int __fastcall Sub_00E5C790(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5F00) == 0) {
        int res = Sub_00e59590(reinterpret_cast<const wchar_t*>(0x17B8F9C));
        *reinterpret_cast<DWORD*>(0x1AC5F00) = res;
        Sub_00e3d8d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5F00);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5DED0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_e58050(int a);
    int __thiscall fn_e5b8b0(int a, int b);
    void __thiscall Sub_00E5DED0(int a);
};
void __thiscall ClsT::Sub_00E5DED0(int a) {
    fn_e58050(a);
    if (!fn_e5b8b0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e59af0(...);
extern int __cdecl Sub_00e5c730(...);
int __cdecl Sub_00E5E260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5f10);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00e59af0(reinterpret_cast<const wchar_t*>(0x17b8f9c));
    *g_ptr = val;
    Sub_00e5c730();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E2A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg1);

int __fastcall Sub_00E5E2A0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x17BBD30));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E3D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00e5e300(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00E5E3D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00e5e300(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 104);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E4F0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" int __cdecl fn_4809e0(const wchar_t*);
extern "C" int __cdecl fn_f34350(int);
extern "C" void __cdecl fn_eb5510(void*, const wchar_t*, int);
struct FString { const wchar_t* Data; int Num; };
void* __stdcall fn_00E5E4F0(void* out, FString* s) {
    volatile int z = 0;
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    int r = fn_f34350(fn_4809e0(p));
    fn_eb5510(out, (const wchar_t*)0x17bc020, r);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E5E560(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E5E660(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00E5E560(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x90);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E608D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e59af0(...);
extern int __cdecl Sub_00e5c730(...);
extern int DAT_01ac5f10;

int __cdecl Sub_00E608D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5f10 == 0) {
            DAT_01ac5f10 = Sub_00e59af0(L"IpDrv");
            Sub_00e5c730();
            if (DAT_01ac5f10 == 0) {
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
            if (local_8 == DAT_01ac5f10) {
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
// Address: 0x00E60930 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e5cbf0(...);
extern int __cdecl Sub_00e3f7e0(...);
extern int DAT_01ac5f40;

int __cdecl Sub_00E60930(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5f40 == 0) {
            DAT_01ac5f40 = Sub_00e5cbf0(L"IpDrv");
            Sub_00e3f7e0();
            if (DAT_01ac5f40 == 0) {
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
            if (local_8 == DAT_01ac5f40) {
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
// Address: 0x00E64340 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E5DED0(...);

struct FFrame_00E64340 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Cls_00E5DED0 {
    void Sub_00E5DED0(int a);
};

void __fastcall Sub_00E64340(void* self, void* _edx, FFrame_00E64340* Stack, void* Result)
{
    Stack->Code++;
    if (*Stack->Code == 0x41) Stack->Step(Stack->Object, 0);
    reinterpret_cast<Cls_00E5DED0*>(reinterpret_cast<BYTE*>(self) + 0x48)->Sub_00E5DED0(0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E657B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E655E0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E657B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E655E0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xF8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E65A10 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E65A10(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x1E8) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E65AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00E65A30(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E65AA0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00E65A30(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x1EC);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E66170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e644c0(...);
extern int __cdecl Sub_00e3e270(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E66170() {
    if (*reinterpret_cast<int*>(0x001AC5F0C) == 0) {
        int eax = Sub_00e644c0(L"IpDrv");
        *reinterpret_cast<int*>(0x001AC5F0C) = eax;
        Sub_00e3e270();
    }

    int esi = *reinterpret_cast<int*>(0x001AC5F0C);

    if (*reinterpret_cast<int*>(0x001A82BA0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x001A82BA0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x001AC5F08);
    int ecx = *reinterpret_cast<int*>(0x001A82BA0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E67900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e644c0(...);
extern int __cdecl Sub_00e3e270(...);
extern int DAT_01ac5f0c;

int __cdecl Sub_00E67900(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5f0c == 0) {
            DAT_01ac5f0c = Sub_00e644c0(L"IpDrv");
            Sub_00e3e270();
            if (DAT_01ac5f0c == 0) {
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
            if (local_8 == DAT_01ac5f0c) {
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
// Address: 0x00E67B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00E67A40(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00E67B90(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00E67A40(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 224);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00E67BC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00E65520(void* this_ptr);
}

void __cdecl Sub_00E67BC0(void* a1) {
    if (a1 != 0) {
        Sub_00E65520(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67D90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d28ee0(...);

struct _H00D28EE0 {
    void __thiscall Sub_00d28ee0();
};
void __cdecl Sub_00E67D90(char* a1) {
    if (a1 != 0) {
        reinterpret_cast<_H00D28EE0*>(a1)->Sub_00d28ee0();
        *reinterpret_cast<int*>(a1) = 0x17bc780;
        *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0x17c83d8;
        __m128i z = _mm_setzero_si128();
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(a1) + 0x5050), z);
        _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<BYTE*>(a1) + 0x5058), z);
        *reinterpret_cast<short*>(reinterpret_cast<BYTE*>(a1) + 0x5050) = 2;
        *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a1) + 0x5060) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67EA0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E67EA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(int); };
void __cdecl Sub_00e67ea0(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E67EA0**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E67EA0**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v90(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67F20 | Size: 66 bytes | Match: 100.0%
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
    virtual void v170(int a, int b, int c, int d);
};
struct Obj { char pad[0xf4]; Sub* ff4; };
extern "C" int __cdecl fn_81de40();
extern "C" Obj* __cdecl fn_e67900(int);
void __cdecl Target(int a, int b, int c, int d) {
    Obj* o = fn_e67900(fn_81de40());
    if (o && o->ff4) {
        o->ff4->v170(a, b, c, d);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67F70 | Size: 74 bytes | Match: 100.0%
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
    virtual void v174(int a, int b, int c, int d, int e, int f);
};
struct Obj { char pad[0xf4]; Sub* ff4; };
extern "C" int __cdecl fn_81de40();
extern "C" Obj* __cdecl fn_e67900(int);
void __cdecl Target(int a, int b, int c, int d, int e, int f) {
    Obj* o = fn_e67900(fn_81de40());
    if (o && o->ff4) {
        o->ff4->v174(a, b, c, d, e, f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67FC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E67FC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(int); };
void __cdecl Sub_00e67fc0(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E67FC0**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E67FC0**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v94(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E68040 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E68040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(int); };
void __cdecl Sub_00e68040(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E68040**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E68040**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v96(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E68080 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E68080 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(int); };
void __cdecl Sub_00e68080(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E68080**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E68080**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v97(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E68B90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e680c0(...);
extern int __cdecl Sub_00e3e560(...);
extern int DAT_01ac5f14;

int __cdecl Sub_00E68B90(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac5f14 == 0) {
            DAT_01ac5f14 = Sub_00e680c0(L"IpDrv");
            Sub_00e3e560();
            if (DAT_01ac5f14 == 0) {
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
            if (local_8 == DAT_01ac5f14) {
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
// Address: 0x00E69740 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069ab90(...);
extern int __cdecl Sub_0068db60(...);
extern int __cdecl Sub_004bba30(...);
void __cdecl Sub_00E69740(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6) {
    if (*(unsigned int*)0x1a9b3c8 == 0) {
        *(unsigned int*)0x1a9b3c8 = Sub_0069ab90(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0068db60();
    }
    unsigned int g = *(unsigned int*)0x1a9b3c8;
    unsigned int g2 = *(unsigned int*)0x19dff90;
    Sub_004bba30(g, a2, a3, a4, a5, a6, 0, g2, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E697A0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00E697A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E697A0 { void* vtbl; void* Sub_00E697A0(unsigned char flags); };
void* Target_00E697A0::Sub_00E697A0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17ab284);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E697A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E697E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E697E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E697E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86();

    virtual unsigned int vf(unsigned int v);
    void Sub_00E697E0(FFrame_00E697E0& Stack, unsigned int* Result);
};
void Target_00E697E0::Sub_00E697E0(FFrame_00E697E0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E69840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00E69840 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00E69840 {
    void Sub_00E69840(FFrame_00E69840& Stack, void* Result);
};

void Target_00E69840::Sub_00E69840(FFrame_00E69840& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x168 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00E698B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9cb0(...);
extern int __cdecl Sub_00dd6620(...);
int __cdecl Sub_00E698B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5228);
    if (*g_ptr)
        return *g_ptr;
    *g_ptr = Sub_00dd9cb0(reinterpret_cast<const wchar_t*>(0x16ffb00));
    Sub_00dd6620();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E69E00 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_00E69E00 {
    unsigned char pad[0x3c];
    void Sub_00E69E00(FFrame& Stack, void* Result);
};
void Target_00E69E00::Sub_00E69E00(FFrame& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x3c))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x3c);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6A700 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00E6A700 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E6A700 { void* vtbl; void* Sub_00E6A700(unsigned char flags); };
void* Target_00E6A700::Sub_00E6A700(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17bece4);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E6A700*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6A760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00E6A760(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00E6A760(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6A7C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A7C0 { int val; void Sub_00E6A7C0(); }; void T_00E6A7C0::Sub_00E6A7C0() { val = 24898808; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A7D0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A7D0 { int val; void Sub_00E6A7D0(); }; void T_00E6A7D0::Sub_00E6A7D0() { val = 24898856; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A800 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A800 { int val; void Sub_00E6A800(); }; void T_00E6A800::Sub_00E6A800() { val = 24898884; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A930 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac6434;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E6A930()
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
    Sub_00453830(iVar1, g_Dword_01ac6434, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6A9B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac6440;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E6A9B0()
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
    Sub_00453830(iVar1, g_Dword_01ac6440, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AA10 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_004ac9c0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6AA10(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 0x48) -= 1;
    if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 0x48) == 0)
    {
        Sub_004ac9c0(esi, _edx);
        if (esi == *reinterpret_cast<void**>(0x1ac643c))
        {
            *reinterpret_cast<void**>(0x1ac643c) = nullptr;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AAE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6AAE0() { return 24898936; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACA0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACA0() { return 24899060; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACE0() { return 24899132; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACF0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACF0() { return 24899004; }

// ----------------------------------------------------------------------------
// Address: 0x00E6AD00 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6AD00() { return 24899204; }

// ----------------------------------------------------------------------------
// Address: 0x00E6AD10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct S {
    int f0, f4;
    char* buf;
    int size;
    int pos;
    int __thiscall Target(const void* src, int len);
};
int __thiscall S::Target(const void* src, int len) {
    if (len < 0 || !src) return -1;
    if (pos + len > size) len = size - pos;
    memcpy(buf + pos, src, len);
    pos += len;
    return len;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AD60 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct S {
    int f0, f4;
    char* buf;
    int size;
    int pos;
    int __thiscall Target(void* dst, int len);
};
int __thiscall S::Target(void* dst, int len) {
    if (len < 0) return -1;
    if (pos + len > size) len = size - pos;
    memcpy(dst, buf + pos, len);
    pos += len;
    return len;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6ADB0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct TArrayHelper {
    int __thiscall Sub_00E6ADB0(int a1);
};

int __thiscall TArrayHelper::Sub_00E6ADB0(int a1) {
    if (a1 < 0) {
        return -1;
    }

    int* base = reinterpret_cast<int*>(this);
    int capacity = base[3];
    int current_offset = base[4];

    if (current_offset + a1 > capacity) {
        a1 = capacity - current_offset;
    }

    base[4] = current_offset + a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AE80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac644c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6AE80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac644c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AEE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac6450;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6AEE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac6450, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AF40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac6454;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6AF40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac6454, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AFA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac6458;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6AFA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac6458, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B000 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac645c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6B000() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac645c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac6460;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6B060() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac6460, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B0C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae570;
extern void* g_Dword_1ac6468;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_b32b10(...);
extern int __cdecl Sub_b1c720(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6B0C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae570) {
        g_Dword_1aae570 = reinterpret_cast<void*>(Sub_b32b10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_b1c720();
    }
    Sub_453830(g_Dword_1aae570, g_Dword_1ac6468, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1ac646c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_00E6B120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1ac646c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B180 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b8bd0(...);
extern int __fastcall Sub_00662e00(void*);

int __cdecl Sub_00E6B180() {
    Sub_004b8bd0();
    void* p = *reinterpret_cast<void**>(0x1ac6438);
    if (p) {
        return Sub_00662e00(reinterpret_cast<char*>(p) + 8);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B1D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004c1390(...);

int __fastcall Sub_004c1390(void* a, void* b);

int __fastcall Sub_00E6B1D0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xd4) = 0;
    return Sub_004c1390(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B1E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac6470;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E6B1E0()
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
    Sub_00453830(iVar1, g_Dword_01ac6470, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B240 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac6478;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E6B240()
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
    Sub_00453830(iVar1, g_Dword_01ac6478, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B2A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac647c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E6B2A0()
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
    Sub_00453830(iVar1, g_Dword_01ac647c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B3A0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { int pad[18]; int m48; }; struct _H { int pad[15]; _Sub* m3c; void __thiscall Sub_00e6b3a0(int a); }; void __thiscall _H::Sub_00e6b3a0(int a) { if (m3c) m3c->m48 = (a == 0); }

// ----------------------------------------------------------------------------
// Address: 0x00E6B4D0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00e6b4d0() {
    int* ptr = *reinterpret_cast<int**>(0x1ac6438);
    if (ptr != nullptr) {
        return *reinterpret_cast<int*>(ptr + 0x2a4 / 4);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BD80 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E6BD80(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    *reinterpret_cast<DWORD*>(target) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BD90 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6BD90() { return 24899292; }

// ----------------------------------------------------------------------------
// Address: 0x00E6BDA0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00E6BDA0(int* a, int* b) {
    if (*b == 1) {
        a[1] = 1;
        a[2] = 1;
        a[0] = 0x1e;
    } else {
        a[0] = 0x1e;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BEC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
unsigned char __stdcall Target(int* out) {
    out[0] = 0x1004;
    out[2] = 0x36b;
    out[1] = 3;
    if (*(int*)0x1a9a878) {
        out[1] = 0x1b;
        out[0] = 0x1304;
    }
    out[0] |= 0xc02020;
    out[3] = 1 << *(int*)0x19bae28;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BF10 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mat4 { int d[16]; };
struct Sub_00E6BF10 {
    char p1[0x144];
    Mat4 m144;
    char p2[0x80];
    int m204;
    void __thiscall f(const Mat4* m);
};
void __thiscall Sub_00E6BF10::f(const Mat4* m) {
    m144 = *m;
    m204 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BF40 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mat4 { int d[16]; };
struct Sub_00E6BF40 {
    char p1[0x104];
    Mat4 m104;
    char p2[0xc0];
    int m204;
    void __thiscall f(const Mat4* m);
};
void __thiscall Sub_00E6BF40::f(const Mat4* m) {
    m104 = *m;
    m204 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BFB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6BFB0() { return 24899336; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C040 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C040() { return 24899372; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C050() { return 24899404; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C060 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C060() { return 24899476; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C120 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C120() { return 24899540; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C130 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C130() { return 24899600; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C140() { return 24899684; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C150 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C150() { return 24899756; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C160 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C160() { return 24899804; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C170() { return 24899872; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C180 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C180() { return 24899916; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C190 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C190() { return 24899956; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1A0() { return 24900004; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1B0() { return 24900060; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1F0() { return 24900108; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C420 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float flt_016db118;
struct S_00E6C420 { char pad[4]; float f4; float f8; unsigned int fc; };
int __stdcall Sub_00E6C420(S_00E6C420* a) {
    int result = 1;
    if (a->fc > 1u) {
        result = 3;
    } else {
        __m128 v = _mm_mul_ss(_mm_load_ss(&a->f8), *reinterpret_cast<const __m128*>(&a->f4));
        if (_mm_comigt_ss(v, *reinterpret_cast<const __m128*>(&flt_016db118))) result = 3;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C450 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C450() { return 24900152; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C460 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C460() { return 24900192; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C470 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C470() { return 24900260; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C480 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C480() { return 24900320; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C490 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C490() { return 24900376; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C730 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C730() { return 24900440; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C740 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ad4b48;
void __cdecl Sub_00E6C740(DWORD a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD, int)>(g_Dword_01ad4b48))[0x28 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), a1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C780 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a4cb0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6C780(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013a4cb0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7B0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a0ca0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6C7B0(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013a0ca0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013a0c80(...);
void __fastcall Sub_00E6C7C0(void* this_ptr, void* _edx)
{
    Sub_013a0c80();
    DWORD* v1 = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    if (*v1)
    {
        *reinterpret_cast<BYTE*>(*v1 + 0x18) = 0;
        void** v2 = *reinterpret_cast<void***>(this_ptr);
        void(__thiscall* v3)(void*, DWORD) = reinterpret_cast<void(__thiscall*)(void*, DWORD)>(v2[0]);
        v3(this_ptr, 0);
        *v1 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013A0CD0(void* ecx, void* edx);

void __fastcall Sub_00E6C7F0(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013A0CD0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D020 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df1680(...);
extern int __cdecl Sub_00dd6680(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00E6D020(int a1, int a2, int a3) {
    if (!*reinterpret_cast<int*>(0x1ac522c)) {
        *reinterpret_cast<int*>(0x1ac522c) = Sub_00df1680(L"GFxUI");
        Sub_00dd6680();
    }
    int* ptr = reinterpret_cast<int*>(0x1ac522c);
    Sub_004b7500(*ptr, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D0D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6D0D0() { return 24901036; }

// ----------------------------------------------------------------------------
// Address: 0x00E6D0E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6D0E0() { return 24901112; }

// ----------------------------------------------------------------------------
// Address: 0x00E6D1F0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
extern unsigned int g_Dword_01aaa844;
void __stdcall Sub_00E6D1F0(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = g_Dword_01aaa844 ? *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(g_Dword_01aaa844) + 0x498) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D230 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Obj_00E6D230 { char pad[0x54]; unsigned int value; };
struct Target_00E6D230 { unsigned char pad[0x3c]; Obj_00E6D230* field; void Sub_00E6D230(FFrame& Stack, void* Result); };
void Target_00E6D230::Sub_00E6D230(FFrame& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (field) field->value = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D290 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
extern unsigned int g_Dword_01ac6438;
void __stdcall Sub_00E6D290(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = g_Dword_01ac6438 ? *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(g_Dword_01ac6438) + 0x2a4) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00E6D900(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17be6f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E6D920();

extern void* g_vtbl_00E6D920;
struct Target_00E6D920 {
    void* vtbl;
    void BaseCtor_00E6D920();
};
void __cdecl Sub_00E6D920(Target_00E6D920* p) {
    if (p) {
        p->BaseCtor_00E6D920();
        p->vtbl = &g_vtbl_00E6D920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D940 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E6D940(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x17be6d0;
        p[0 / 4] = 0x17be9b0;
        p[0x3c / 4] = 0x17be988;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D980 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D980 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D980 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D980::f(unsigned char flags) {
    vtbl = 0x017BECF8;
    if (flags & 1) (*(V_00E6D980**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D9B0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D9B0 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D9B0 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D9B0::f(unsigned char flags) {
    vtbl = 0x017BED28;
    if (flags & 1) (*(V_00E6D9B0**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D9E0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D9E0 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D9E0 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D9E0::f(unsigned char flags) {
    vtbl = 0x017BED44;
    if (flags & 1) (*(V_00E6D9E0**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6DCB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00E6DCB0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E6DCB0 { void* vtbl; void* Sub_00E6DCB0(unsigned char flags); };
void* Target_00E6DCB0::Sub_00E6DCB0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x17bed60);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E6DCB0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6DCF0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0, m4, m8, mc, m10; unsigned char m14; }; void __stdcall Sub_00e6dcf0(_S* s) { s->m0 = 1; s->m4 = 1; s->m8 = 0x10000; s->m14 = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E6DF20 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item_00E6DF20 { int m0, m4, m8; };
struct Sub_00E6DF20 {
    char pad[0x54];
    Item_00E6DF20 m54[4];
    int __thiscall f(int a);
};
int __thiscall Sub_00E6DF20::f(int a) {
    for (int i = a + 1; i < 4; i++) {
        if (m54[i].m0) return i;
    }
    return 4;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6E370 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(int, int);
extern void __cdecl Sub_00486610(int, int, unsigned int);
extern int __cdecl Sub_00486610();

void __cdecl Sub_00E6E370(int a) {
    Sub_00486610(a, 0x017BF734);
    Sub_00486610(a, 0x017BF708, (*(unsigned int*)0x019C71EC) >> 10);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6E640 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Big { int data[16]; };
struct UObj { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void Target(void* p); };
struct T { char pad[0x34]; UObj* f34; };
struct S { char pad[0x3c]; T* f3c; };
void __fastcall Sub_00E6E640(void* this_ptr, void* _edx, void* a1) {
    S* s = reinterpret_cast<S*>(this_ptr);
    T* p = s->f3c;
    if (p != 0) {
        Big local = *reinterpret_cast<Big*>(a1);
        _ReadWriteBarrier();
        reinterpret_cast<UObj*>(p->f34)->Target(&local);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6FB40 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E6FB40(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0xff0000;
}

// ----------------------------------------------------------------------------
// Address: 0x00E70840 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E70840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(int, int, int); };
struct C_00E70840 { char pad[0x58]; int m58; };
struct B_00E70840 { char pad[0x50]; C_00E70840* m50; };
struct Sub_00E70840 {
    char pad[0xc];
    B_00E70840* mC;
    bool __thiscall f(int a, int b, int c, int d);
};
bool __thiscall Sub_00E70840::f(int a, int b, int c, int d) {
    if (b >= 1) (*(V_00E70840**)0x01A942B0)->v31(mC->m50->m58, a, 0);
    return true;
}

// ----------------------------------------------------------------------------
// Address: 0x00E71FC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e6e690(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00E71FC0 { void Sub_e6e690(unsigned long); };
void __fastcall Sub_00E71FC0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00E71FC0*>(self)->Sub_e6e690(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E72010 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e6e170(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _H2 { void Sub_00e6e170(void* a); };
void __fastcall Sub_00E72010(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    void* g = *reinterpret_cast<void**>(0x1ac6438);
    if (g) {
        void* p = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(self) + 0x3c);
        if (p) reinterpret_cast<_H2*>(g)->Sub_00e6e170(p);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E72230 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e6e9e0(...);

struct FFrame_00E72230 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00E72230 {
    void Sub_00E72230(FFrame_00E72230& Stack, unsigned int* Result);
    unsigned int Sub_e6e9e0(unsigned long v);
};
void Target_00E72230::Sub_00E72230(FFrame_00E72230& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_e6e9e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E72900 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H0139b650 { void __thiscall Fn_0139b650(void* a, unsigned int b); };
void __fastcall Sub_00E72900(void* this_ptr, void* _edx, double a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    if (((unsigned char)(*reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 4) >> 6) & 1) != 0) {
        reinterpret_cast<H0139b650*>(*reinterpret_cast<void**>(s))->Fn_0139b650(s, *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 8));
        *reinterpret_cast<unsigned int*>(s) = 0;
    }
    __m128d v = _mm_load_sd(&a1);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 4) = 3;
    _mm_store_sd(reinterpret_cast<double*>(reinterpret_cast<BYTE*>(s) + 8), v);
}

// ----------------------------------------------------------------------------
// Address: 0x00E72990 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90();

struct V_00E72990 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void*); };
struct Sub_00E72990 {
    int vtbl;
    void __thiscall Sub_013A0C90();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E72990::f(unsigned char flags) {
    vtbl = 0x017BFB7C;
    Sub_013A0C90();
    if (flags & 1) (*(V_00E72990**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e6f3e0();

struct _HE72A60 { void Sub_00e6f3e0(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E72A60(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_00e6f3e0();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72A90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_e70870(...);

struct Dispatcher_00E72A90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00E72A90 {
    void Sub_e70870();
    void* Sub_00E72A90(unsigned char flags);
};
void* Target_00E72A90::Sub_00E72A90(unsigned char flags) {
    Sub_e70870();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00E72A90*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72AD0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E72AD0(void* this_ptr, void* _edx) {
    if (!*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x10)) {
        if (!*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x14)) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E73100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac6478;
extern void* g_Dword_1ac6464;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_e6e3a0(...);
extern int __cdecl Sub_e6b240(...);
extern int __cdecl Sub_453830(...);
void Sub_00E73100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac6478) {
        g_Dword_1ac6478 = reinterpret_cast<void*>(Sub_e6e3a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b240();
    }
    Sub_453830(g_Dword_1ac6478, g_Dword_1ac6464, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00E73160 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e6e3a0(...);
extern int __cdecl Sub_00e6b240(...);
int __fastcall Sub_00E73160(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC6478) == 0) {
        int res = Sub_00e6e3a0(L"GFxUI");
        *reinterpret_cast<DWORD*>(0x1AC6478) = res;
        Sub_00e6b240();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC6478);
}

// ----------------------------------------------------------------------------
// Address: 0x00E74460 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e743e0(...);
DWORD __cdecl Sub_00e74460() {
    DWORD result = Sub_00e743e0();
    if (result == 0) {
        return 0;
    }
    return *(DWORD*)(result + 0x40);
}

// ----------------------------------------------------------------------------
// Address: 0x00E744D0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E743E0();

struct S_00E744D0 { char pad[0x64]; int m64; };
struct Sub_00E744D0 {
    char pad[0xc8];
    unsigned int mC8;
    S_00E744D0* __thiscall Sub_00E743E0();
    int __thiscall f(int a);
};
int __thiscall Sub_00E744D0::f(int a) {
    if (!(mC8 & 0x40000)) return 1;
    S_00E744D0* s = Sub_00E743E0();
    if (s && s->m64 == a) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E76390 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e71960();

int __cdecl Sub_00e71960(int, void*); struct _H { int pad[39]; int m9c; int __thiscall Sub_00e76390(int a); }; int __thiscall _H::Sub_00e76390(int a) { return Sub_00e71960(a, &m9c); }

// ----------------------------------------------------------------------------
// Address: 0x00E763B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e75c40();

struct _Sub { int __thiscall Sub_00e75c40(void*); }; struct _S { int m0; _Sub* m4; }; struct _H { int pad[210]; int m348; int __thiscall Sub_00e763b0(_S* s, int u); }; int __thiscall _H::Sub_00e763b0(_S* s, int u) { return s->m4->Sub_00e75c40(&m348); }

// ----------------------------------------------------------------------------
// Address: 0x00E76640 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e703e0(...);
struct _H00e703e0 {
    void Sub_00e703e0();
};

int __fastcall Sub_00E76640(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00e703e0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00e703e0();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00E766C0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005B9420();
extern int __cdecl Sub_00E731A0();

int __cdecl Sub_005B9420(int a1);
struct H { void __thiscall Sub_00E731A0(int a1, int c); };
struct S {
    int f0, f4, f8, fc, f10;
    unsigned char __thiscall Target(int a1, int a2);
};
unsigned char __thiscall S::Target(int a1, int a2) {
    typedef void (__thiscall *Fn)(void*);
    ((Fn)(*(void***)this)[0x40/4])(this);
    f0c_fix:;
    fc = a1;
    f10 = Sub_005B9420(a1);
    (*(H**)0x1ac643c)->Sub_00E731A0(a1, 0x12c9);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E76980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90(...);
struct _HE72A60 { void Sub_013A0C90(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E76980(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_013A0C90();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E77460 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void* appMalloc_00E77460(INT Size, INT Align) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return ((void*(__thiscall*)(void*, INT, INT))g_GlobalObj_19f29a4->vtbl[1])(g_GlobalObj_19f29a4, Size, Align);
}
inline void* operator new(UINT Size, INT Align) { return appMalloc_00E77460(Size, Align); }
inline void operator delete(void*, INT) {}
struct Obj_00E77460 {
    unsigned char pad[132];
    Obj_00E77460(void* Arg);
};
void* __cdecl Sub_00E77460(void* Arg) {
    return new(4) Obj_00E77460(Arg);
}

