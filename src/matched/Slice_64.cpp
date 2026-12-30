// Auto-exported verified 100% MSVC 2010 matches for Slice_64 (263 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00FA7060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fa6fe0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA7060(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00fa6fe0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1B0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA7390 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fa72d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA7390(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fa72d0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA7880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_00fa75d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA7880(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fa75d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1C8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA7AF0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _HFA7AF0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1cd0;
extern DWORD g_Dword_01ad1cd4;
void __fastcall Sub_00FA7AF0(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3c;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_HFA7AF0*>(obj)->Sub_004b73a0(g_Dword_01ad1cd0, g_Dword_01ad1cd4, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA7E10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fa7db0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA7E10(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fa7db0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA7EB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fa7e50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA7EB0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fa7e50(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA8220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fa7ee0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA8220(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fa7ee0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x170);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA8590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fa8250(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA8590(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fa8250(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x154);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA89C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fa85c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA89C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00fa85c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x184);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FA8C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fa8bd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FA8C30(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00fa8bd0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x12c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB710 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB710(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ecac0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB730 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB730(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ec658;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB750 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006cbe50();

struct _B00FAB750 { void __thiscall Sub_006cbe50(); };
void __cdecl Sub_00FAB750(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00FAB750*>(a1)->Sub_006cbe50();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[404 / 4] = 0x17eabfc;
        p[0 / 4] = 0x17ecc90;
        p[60 / 4] = 0x17ecc58;
        p[64 / 4] = 0x17ecc50;
        p[68 / 4] = 0x17ecc2c;
        p[404 / 4] = 0x17ecc0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB7A0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006cbe50();

struct _B00FAB7A0 { void __thiscall Sub_006cbe50(); };
void __cdecl Sub_00FAB7A0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00FAB7A0*>(a1)->Sub_006cbe50();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[404 / 4] = 0x17eabfc;
        p[0 / 4] = 0x17ed158;
        p[60 / 4] = 0x17ed120;
        p[64 / 4] = 0x17ed118;
        p[68 / 4] = 0x17ed0f4;
        p[404 / 4] = 0x17ed0d4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB7F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB7F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ed5a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB830 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FAB830(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ed848;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB850 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB850(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ed990;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB870 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FAB870(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x166c26c;
        *(volatile DWORD*)a1 = 0x17edb00;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17edad8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB8A0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00FAB8A0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x17f0eb8;
        p[0x40 / 4] = 0x17a04d0;
        p[0x44 / 4] = 0x1671774;
        p[0] = 0x17edc98;
        p[0x3c / 4] = 0x17edc6c;
        p[0x40 / 4] = 0x17edc54;
        p[0x44 / 4] = 0x17edc48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB8F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB8F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17edde0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB910(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ec8e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB930(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17edf28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB950(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ee078;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB970 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FAB970(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17ab284;
        *(volatile DWORD*)a1 = 0x17ee1e8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17ee1c4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAB9A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FAB9A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ee330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FABA80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FABA80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ee498;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FABAD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FABAD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ee8e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FABB10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FABB10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17eebc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FABB30 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FA89F0(void* this_ptr);
}

void __cdecl Sub_00FABB30(void* a1) {
    if (a1 != 0) {
        Sub_00FA89F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FABB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FABB50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17eee98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAD370 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FAB070(...);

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
    void Sub_00FAB070();
    UBOOL Sub_00FAD370(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00FAD370(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00FAB070();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00FAD410 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FAB360(...);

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
    void Sub_00FAB360();
    UBOOL Sub_00FAD410(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00FAD410(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00FAB360();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FAF280() {
    if (*reinterpret_cast<int*>(0x1acc698) == 0) {
        int eax = Sub_00fac890(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc698) = eax;
        Sub_00f8cbb0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc698);

    if (*reinterpret_cast<int*>(0x1aaa8e8) == 0) {
        int eax = Sub_007ad730(L"Engine");
        *reinterpret_cast<int*>(0x1aaa8e8) = eax;
        Sub_00781a00();
    }

    int eax = *reinterpret_cast<int*>(0x1acc69c);
    int ecx = *reinterpret_cast<int*>(0x1aaa8e8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF2E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FAF2E0() {
    if (*reinterpret_cast<int*>(0x1acc698) == 0) {
        int eax = Sub_00fac890(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc698) = eax;
        Sub_00f8cbb0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc698);

    if (*reinterpret_cast<int*>(0x1aaa8e8) == 0) {
        int eax = Sub_007ad730(L"Engine");
        *reinterpret_cast<int*>(0x1aaa8e8) = eax;
        Sub_00781a00();
    }

    int eax = *reinterpret_cast<int*>(0x1acc6a0);
    int ecx = *reinterpret_cast<int*>(0x1aaa8e8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF340 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc6d8;
extern void* g_Dword_1acc6dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_facf80(...);
extern int __cdecl Sub_f8e770(...);
extern int __cdecl Sub_453830(...);
void Sub_00FAF340() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc6d8) {
        g_Dword_1acc6d8 = reinterpret_cast<void*>(Sub_facf80(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_f8e770();
    }
    Sub_453830(g_Dword_1acc6d8, g_Dword_1acc6dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF3A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc6d8;
extern void* g_Dword_1acc6e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_facf80(...);
extern int __cdecl Sub_f8e770(...);
extern int __cdecl Sub_453830(...);
void Sub_00FAF3A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc6d8) {
        g_Dword_1acc6d8 = reinterpret_cast<void*>(Sub_facf80(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_f8e770();
    }
    Sub_453830(g_Dword_1acc6d8, g_Dword_1acc6e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF400 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00facf80(...);
extern int __cdecl Sub_00f8e770(...);
int __fastcall Sub_00FAF400(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc6d8) == 0) {
        int res = Sub_00facf80(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc6d8) = res;
        Sub_00f8e770();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc6d8);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF440 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc6e4;
extern void* g_Dword_1acc6e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_fad040(...);
extern int __cdecl Sub_f8e7d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FAF440() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc6e4) {
        g_Dword_1acc6e4 = reinterpret_cast<void*>(Sub_fad040(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_f8e7d0();
    }
    Sub_453830(g_Dword_1acc6e4, g_Dword_1acc6e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF4A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fad040(...);
extern int __cdecl Sub_00f8e7d0(...);
int __fastcall Sub_00FAF4A0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc6e4) == 0) {
        int res = Sub_00fad040(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc6e4) = res;
        Sub_00f8e7d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc6e4);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAF4E0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_faafc0(int a);
    int __thiscall fn_fad370(int a, int b);
    void __thiscall Sub_00FAF4E0(int a);
};
void __thiscall ClsT::Sub_00FAF4E0(int a) {
    fn_faafc0(a);
    if (!fn_fad370(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FAFA10 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac190(...);
extern int __cdecl Sub_00f8bfd0(...);
extern int DAT_01acc628;

int __cdecl Sub_00FAFA10(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc628 == 0) {
            DAT_01acc628 = Sub_00fac190(L"WillowGame");
            Sub_00f8bfd0();
            if (DAT_01acc628 == 0) {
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
            if (local_8 == DAT_01acc628) {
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
// Address: 0x00FAFB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac950(...);
extern int __cdecl Sub_00faf2e0(...);
int __cdecl Sub_00FAFB20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fac950(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00faf2e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FAFB50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
extern int __cdecl Sub_00fac950(...);
extern int __cdecl Sub_00faf2e0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FAFB50() {
    if (*reinterpret_cast<int*>(0x1acc698) == 0) {
        int eax = Sub_00fac890(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc698) = eax;
        Sub_00f8cbb0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc698);

    if (*reinterpret_cast<int*>(0x1acc6a0) == 0) {
        int eax = Sub_00fac950(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc6a0) = eax;
        Sub_00faf2e0();
    }

    int eax = *reinterpret_cast<int*>(0x1acc6a4);
    int ecx = *reinterpret_cast<int*>(0x1acc6a0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAFBB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fac950(...);
extern int __cdecl Sub_00faf2e0(...);
int __fastcall Sub_00FAFBB0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc6a0) == 0) {
        int res = Sub_00fac950(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc6a0) = res;
        Sub_00faf2e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc6a0);
}

// ----------------------------------------------------------------------------
// Address: 0x00FAFBF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
extern int __cdecl Sub_00fac950(...);
extern int __cdecl Sub_00faf2e0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FAFBF0() {
    if (*reinterpret_cast<int*>(0x1acc698) == 0) {
        int eax = Sub_00fac890(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc698) = eax;
        Sub_00f8cbb0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc698);

    if (*reinterpret_cast<int*>(0x1acc6a0) == 0) {
        int eax = Sub_00fac950(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc6a0) = eax;
        Sub_00faf2e0();
    }

    int eax = *reinterpret_cast<int*>(0x1acc6a8);
    int ecx = *reinterpret_cast<int*>(0x1acc6a0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FB08C0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F46280();
extern int __cdecl Sub_00F95820();
extern int __cdecl Sub_01029150();

struct P { char pad0[0x14]; void* f14; char f18[4]; };
struct A1 { char pad[0x28]; int f28; };
struct H { void __thiscall Sub_01029150(void* p); };
int __cdecl Sub_00F46280(int x);
struct S {
    P* __thiscall Sub_00F95820(int x);
    void __thiscall Target(A1* a1, H* a2);
};
void __thiscall S::Target(A1* a1, H* a2) {
    if (a1) {
        P* p = Sub_00F95820(Sub_00F46280(a1->f28));
        if (p && p->f14 == a1)
            a2->Sub_01029150(p->f18);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB0E50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FB0E50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ef5a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB0EE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fb0e70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FB0EE0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fb0e70(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FB0F10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00faca10(...);
extern int __cdecl Sub_00fafb50(...);
int __cdecl Sub_00FB0F10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00faca10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fafb50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FB0F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00facad0(...);
extern int __cdecl Sub_00fafbf0(...);
int __cdecl Sub_00FB0F40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00facad0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fafbf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FB3340 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00facad0(...);
extern int __cdecl Sub_00fafbf0(...);
extern int DAT_01acc6a8;

int __cdecl Sub_00FB3340(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc6a8 == 0) {
            DAT_01acc6a8 = Sub_00facad0(L"WillowGame");
            Sub_00fafbf0();
            if (DAT_01acc6a8 == 0) {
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
            if (local_8 == DAT_01acc6a8) {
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
// Address: 0x00FB33A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FB33A0(...);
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
UObject_00942060* __cdecl Sub_00FB33A0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00FB3710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fb1b50(...);
extern int __cdecl Sub_00faf0b0(...);
int __cdecl Sub_00FB3710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc63c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fb1b50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00faf0b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FB3740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FB3740(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ef850;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB8090 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FB8090(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17efb50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB80B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FB80B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17efa08;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17ef9f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB8460 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FB3760(void* this_ptr);
}

void __cdecl Sub_00FB8460(void* a1) {
    if (a1 != 0) {
        Sub_00FB3760(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FB8480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fb8100(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FB8480(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fb8100(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x538);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FB89B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fb88a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FB89B0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fb88a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 992);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FBB840 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00FBB840_F {
    void __thiscall fn1(int a);
};
struct Sub_00FBB840_T {
    char pad[0x1ec];
    Sub_00FBB840_F field;
    void __thiscall fn2(int a);
    void __thiscall Sub_00FBB840(int a);
};
void __cdecl fn_fb7b60();
void __thiscall Sub_00FBB840_T::Sub_00FBB840(int a) {
    field.fn1(a);
    fn2(a);
    fn_fb7b60();
}

// ----------------------------------------------------------------------------
// Address: 0x00FBD070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbaa10(...);
extern int __cdecl Sub_00f8cd80(...);
int __cdecl Sub_00FBD070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbaa10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8cd80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FBD0A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FB84B0(void* this_ptr);
}

void __cdecl Sub_00FBD0A0(void* a1) {
    if (a1 != 0) {
        Sub_00FB84B0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FBD0C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FB8810(void* this_ptr);
}

void __cdecl Sub_00FBD0C0(void* a1) {
    if (a1 != 0) {
        Sub_00FB8810(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FBE3F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbaa10(...);
extern int __cdecl Sub_00f8cd80(...);
extern int DAT_01acc6b0;

int __cdecl Sub_00FBE3F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc6b0 == 0) {
            DAT_01acc6b0 = Sub_00fbaa10(L"WillowGame");
            Sub_00f8cd80();
            if (DAT_01acc6b0 == 0) {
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
            if (local_8 == DAT_01acc6b0) {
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
// Address: 0x00FBE510 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F3E110();
extern int __cdecl Sub_00F3E140();
extern int __cdecl Sub_00FBD970();

int __cdecl Sub_00F3E110();
int __cdecl Sub_00F3E140();
void __cdecl Sub_00FBD970(int a1, int a2, int a3, int r, int a4, int a5, int a6);
void __cdecl Target(int a1, int a2, int a3, int a4, int a5, int a6) {
    int r = Sub_00F3E110() + Sub_00F3E140();
    Sub_00FBD970(a1, a2, a3, r, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3330 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[269]; int m434; }; int __stdcall Sub_00fc3330(_S* s) { if (!s) return 0; return s->m434; }

// ----------------------------------------------------------------------------
// Address: 0x00FC33B0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00FC33B0 { unsigned char pad[32]; float val; float Sub_00FC33B0(); }; float T_00FC33B0::Sub_00FC33B0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00FC33D0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC33D0(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x14);
    if (val)
        return (int)(val + 0x220);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3440 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual int v87(int, int); }; struct _H { int pad[22]; int m58; _Item* m5c; int __thiscall Sub_00fc3440(int a, int b); }; int __thiscall _H::Sub_00fc3440(int a, int b) { if (m5c) return m5c->v87(a, b); return m58; }

// ----------------------------------------------------------------------------
// Address: 0x00FC3460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(int, int); int __thiscall Sub_00fc3460(int a, int b); }; int __thiscall _H::Sub_00fc3460(int a, int b) { v93(a, b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00FC35B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00FC35B0 {
    char pad[0x58];
    void* f58;
    int __thiscall Sub_00FC35B0(void* _edx, void* _edx2);
};

int __thiscall S_00FC35B0::Sub_00FC35B0(void* _edx, void* _edx2) {
    void* p = f58;
    if (p) {
        return *reinterpret_cast<DWORD*>((BYTE*)p + 0x4fc);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC35F0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd74d0(...);
int __fastcall Sub_00FC35F0(void* this_ptr, void* _edx) {
    Sub_00dd74d0();
    int eax = *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x278);
    *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x274) = eax;
    *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x27c) = 0.0f;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3620 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00FC3620 {
    char p1[0x250];
    int m250;
    char p2[0x20];
    int m274;
    int m278;
    void __thiscall f(int* a, int* b);
};
void __thiscall Sub_00FC3620::f(int* a, int* b) {
    *a = m250 - m274;
    *b = m278;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3650 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H {
    char pad[0x4c];
    unsigned char f4c;
    char pad1[3];
    unsigned char f50;
};
struct S {
    char pad0[0x194];
    unsigned int f194;
    char pad1[0x214 - 0x198];
    H* f214;
    void __thiscall Target(unsigned char* a1, unsigned char* a2);
};
void __thiscall S::Target(unsigned char* a1, unsigned char* a2) {
    *a1 = 0;
    *a2 = 0;
    if (f214) {
        if (!(f194 & 2))
            *a1 = f214->f4c;
        *a2 = f214->f50 & 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3750 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC3750(void* this_ptr, void* _edx) {
    int edx_val = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x250);
    int result = 1;
    if (edx_val == 0) {
        result = 0;
    } else {
        int field_274 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x274);
        if (field_274 < edx_val) {
            result = 0;
        }
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC37F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_00FC37F0 { int m0, m4; unsigned char m8, m9; short pad; float mC; };
struct Sub_00FC37F0 {
    char p1[0x270]; unsigned char m270;
    char p2[3]; int m274;
    unsigned char m278; char p3[3]; float m27c;
    void __thiscall f(Arg_00FC37F0* a);
};
void __thiscall Sub_00FC37F0::f(Arg_00FC37F0* a) {
    a->m8 = m270;
    a->m4 = m274;
    a->m9 = m278;
    a->mC = m27c;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3860 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00FC3860 { void __thiscall Sub_00FC3860(DWORD a0, DWORD a1); };
void __thiscall _H00FC3860::Sub_00FC3860(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x20c) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x210) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC38E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c827a0(...);

void __fastcall Sub_00FC38E0(void* this_ptr, void* _edx) {
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    Sub_00c827a0();
    int* field_ptr = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this_ptr) - 0x188);
    void* vtable_func = reinterpret_cast<void*>(field_ptr[0x4d4 / 4]);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtable_func)(reinterpret_cast<BYTE*>(this_ptr) - 0x188, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3B60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00FC3B60 { int __thiscall Sub_00FC3B60(DWORD a); };
int __thiscall _H00FC3B60::Sub_00FC3B60(DWORD a) {
    return a == *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x40);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3B80 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_FC3 {
    unsigned char p0[0x44];
    unsigned char flags;
    __declspec(noinline) int __thiscall Sub_00FC3B80(int x);
};
__declspec(noinline) int __thiscall Obj_FC3::Sub_00FC3B80(int x) {
    int ret = 0;
    if (!(flags & 8) || x > 0) ret = 1;
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3C70 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC3C70(void* this_ptr, void* _edx) {
    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x238);
    if (eax == 0) {
        eax = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x234);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3CC0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_00FC3CC0(void* this_ptr, void* _edx) {
    float result = 0.0f;

    // Load value from memory
    result = *reinterpret_cast<float*>((BYTE*)this_ptr + 0x1e0);

    // Perform calculation
    result *= *reinterpret_cast<float*>(0x16550f0);

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3D10 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00FC3D10()
{
    int result = (*reinterpret_cast<int*>(0x1ACC8FC) == 0);
    *reinterpret_cast<int*>(0x1ACC8FC) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3D80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc91c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC3D80()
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
    Sub_00453830(iVar1, g_Dword_01acc91c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3E10 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b6ca0(...);
struct SubCaller_008860a0 {
    void __thiscall Call_008860a0(void* arg1, int arg2);
};

void __fastcall Sub_00FC3E10(void* this_ptr, void* _edx)
{
    Sub_006b6ca0();

    int* dat_019e7fe8 = reinterpret_cast<int*>(0x019E7FE8);
    int* dat_019f28ac = reinterpret_cast<int*>(0x019F28AC);

    if (*dat_019e7fe8 != 0 && *dat_019f28ac == 0)
    {
        void* field_3bc = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x3BC);
        if (field_3bc != 0)
        {
            void** edx_val = *reinterpret_cast<void***>(0x01AAE044);
            reinterpret_cast<SubCaller_008860a0*>(edx_val)->Call_008860a0(field_3bc, 0);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3E50 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109e610(...);
void __fastcall Sub_00FC3E50(void* this_ptr, void* _edx) {
    Sub_0109e610();
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc0) &= 0xffffff7f;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3E70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC3E70(void* this_ptr, void* _edx) {
    if (!(*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x3d8) & 0x20)) {
        if (*reinterpret_cast<DWORD*>(0x1acc7e0) == 0) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3E90 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_1acc7e0;

int __stdcall Sub_00FC3E90(int a1) {
    g_1acc7e0 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC3EE0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00FC3EE0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x194) |= 1;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xb8) |= 0x80000;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4010 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC4010(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x194);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4220 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FC4220(void* this_ptr, void* _edx)
{
    void* field_0x14 = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x14);
    *reinterpret_cast<WORD*>(reinterpret_cast<BYTE*>(field_0x14) + 0x30) = 0x3f1;
    return (int)field_0x14;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC48F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104df80(...);
extern int __cdecl Sub_0100ff30(...);
int __cdecl Sub_00FC48F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce54);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104df80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ff30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4920 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);

extern void* g_Dword_01ad2a4c;
extern void* g_Dword_01ad2a50;
struct _H { void* __thiscall Sub_004b73a0(void* a1, void* a2, void* a3, void* a4, void* a5); };
struct Out { unsigned int a, b; };
void __fastcall Sub_00FC4920(void* this_ptr, void* _edx, void* a1) {
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    Out tmp;
    tmp.a = 0;
    tmp.b = 0;
    Out local = tmp;
    void* r = reinterpret_cast<_H*>(this_ptr)->Sub_004b73a0(g_Dword_01ad2a4c, g_Dword_01ad2a50, 0, &local, 0);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtbl[0x10c / 4])(this_ptr, r);
    *reinterpret_cast<Out*>(a1) = local;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC49E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fc4980(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FC49E0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fc4980(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73740(...);
extern int __cdecl Sub_00f437e0(...);
int __cdecl Sub_00FC4A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc344);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73740(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f437e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f672b0(...);
extern int __cdecl Sub_00f6f3b0(...);
int __cdecl Sub_00FC4A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc358);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f672b0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f6f3b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f67370(...);
extern int __cdecl Sub_00f6f450(...);
int __cdecl Sub_00FC4A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc35c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f67370(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f6f450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4AA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00FC4AA0 { int val; void Sub_00FC4AA0(); }; void T_00FC4AA0::Sub_00FC4AA0() { val = 25104056; }

// ----------------------------------------------------------------------------
// Address: 0x00FC4AB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Init_004050f0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Init_004050f0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B80AE0)(void*, void*);
        ((tFree_00B80AE0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4AF0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00FC4AF0 { int val; void Sub_00FC4AF0(); }; void T_00FC4AF0::Sub_00FC4AF0() { val = 23607328; }

// ----------------------------------------------------------------------------
// Address: 0x00FC4B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128de40(...);
extern int __cdecl Sub_01286700(...);
int __cdecl Sub_00FC4B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0af4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128de40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286700();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4B30 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00FC4B30 { int val; void Sub_00FC4B30(); }; void T_00FC4B30::Sub_00FC4B30() { val = 25104148; }

// ----------------------------------------------------------------------------
// Address: 0x00FC4B40 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Init_004050f0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Init_004050f0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B80AE0)(void*, void*);
        ((tFree_00B80AE0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128ef80(...);
extern int __cdecl Sub_01287860(...);
int __cdecl Sub_00FC4B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0bac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128ef80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4BB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00FC4BB0 { int val; void Sub_00FC4BB0(); }; void T_00FC4BB0::Sub_00FC4BB0() { val = 25104172; }

// ----------------------------------------------------------------------------
// Address: 0x00FC4BC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Init_004050f0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Init_004050f0(char flags) {
    this->vtbl = &g_GMalloc;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00B80AE0)(void*, void*);
        ((tFree_00B80AE0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104e040(...);
extern int __cdecl Sub_0100ff90(...);
int __cdecl Sub_00FC4C00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104e040(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ff90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC4C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c45e0(...);
extern int __cdecl Sub_01099b50(...);
int __cdecl Sub_00FC4C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c45e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01099b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffaf0(...);
extern int __cdecl Sub_010d36c0(...);
int __cdecl Sub_00FC6890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ffaf0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d36c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6A00 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" DWORD g_Dword_01ad1670;
extern "C" DWORD g_Dword_01ad1674;

struct _HFC6A00 {
    DWORD Sub_004b73a0(DWORD arg1, DWORD arg2, DWORD arg3, DWORD arg4, DWORD arg5);
};

int __fastcall Sub_00FC6A00(void* this_ptr, void* _edx)
{
    int f = 0;
    void** vtbl = *reinterpret_cast<void***>(this_ptr);
    DWORD r = reinterpret_cast<_HFC6A00*>(this_ptr)->Sub_004b73a0(g_Dword_01ad1670, g_Dword_01ad1674, 0, reinterpret_cast<DWORD>(&f), 0);
    typedef void(__thiscall* FnType)(void*, DWORD);
    FnType func = reinterpret_cast<FnType>(vtbl[0x10c / 4]);
    func(this_ptr, r);
    return f;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6B60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fc6ae0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FC6B60(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00fc6ae0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7780(...);
extern int __cdecl Sub_01193ee0(...);
int __cdecl Sub_00FC6B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c7780(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01193ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfb20(...);
extern int __cdecl Sub_01199780(...);
int __cdecl Sub_00FC6BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfb20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01199780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104ce90(...);
extern int __cdecl Sub_01009e70(...);
int __cdecl Sub_00FC6BF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104ce90(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01009e70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01043120(...);
extern int __cdecl Sub_0100f4d0(...);
int __cdecl Sub_00FC6C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accde4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01043120(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f4d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6e20(...);
extern int __cdecl Sub_010cb410(...);
int __cdecl Sub_00FC6D30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6e20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010cb410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6D60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf130(...);
extern int __cdecl Sub_01193f80(...);
int __cdecl Sub_00FC6D60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf130(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01193f80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204950(...);
extern int __cdecl Sub_011d7950(...);
int __cdecl Sub_00FC6D90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfab4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01204950(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204a10(...);
extern int __cdecl Sub_01205430(...);
int __cdecl Sub_00FC6DC0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01acfac8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_01204a10(reinterpret_cast<const wchar_t*>(0x01662d48));
        *g_ptr = eax;
        Sub_01205430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d190(...);
extern int __cdecl Sub_0100cf20(...);
int __cdecl Sub_00FC6DF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accce4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d190(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100cf20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC6E20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ced40(...);
extern int __cdecl Sub_01197c20(...);
int __cdecl Sub_00FC6E20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace814);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ced40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197c20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC72A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fc7240(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FC72A0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00fc7240(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x40);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC72D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47950(...);
extern int __cdecl Sub_00f4e860(...);
int __cdecl Sub_00FC72D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc248);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f47950(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47b70(...);
extern int __cdecl Sub_00f4e920(...);
int __cdecl Sub_00FC7300()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc250);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f47b70(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47a10(...);
extern int __cdecl Sub_00f4e8c0(...);
int __cdecl Sub_00FC7330()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc24c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f47a10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e8c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47890(...);
extern int __cdecl Sub_00f4e7c0(...);
int __cdecl Sub_00FC7360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc244);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f47890(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e7c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d850(...);
extern int __cdecl Sub_0100f2a0(...);
int __cdecl Sub_00FC7420()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d850(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112f80(...);
extern int __cdecl Sub_010d3780(...);
int __cdecl Sub_00FC7450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112f80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073f10(...);
extern int __cdecl Sub_01055be0(...);
int __cdecl Sub_00FC7480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073f10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055be0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC74B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010880d0(...);
extern int __cdecl Sub_01093aa0(...);
int __cdecl Sub_00FC74B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010880d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01093aa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC75A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010818c0(...);
extern int __cdecl Sub_01077fd0(...);
int __cdecl Sub_00FC75A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010818c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01077fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC75E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc7e4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC75E0()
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
    Sub_00453830(iVar1, g_Dword_01acc7e4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC76C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc7f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC76C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc7f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1acc7f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC7720() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1acc7f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1acc7fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC7780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1acc7fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC77E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acc800;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC77E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acc800, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7C20 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H00FC7C20 { _W __thiscall Sub_00FC7C20(); };
_W __thiscall _H00FC7C20::Sub_00FC7C20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x58);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1accc70;
extern void* g_Dword_1acc80c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_104ce90(...);
extern int __cdecl Sub_1009e70(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC7D70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1accc70) {
        g_Dword_1accc70 = reinterpret_cast<void*>(Sub_104ce90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1009e70();
    }
    Sub_453830(g_Dword_1accc70, g_Dword_1acc80c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7DD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acc810;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC7DD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acc810, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC7E30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc814;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC7E30()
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
    Sub_00453830(iVar1, g_Dword_01acc814, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC83E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c24f0(...);
extern int __cdecl Sub_01285b00(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC83E0() {
    if (*reinterpret_cast<int*>(0x1AD0A7C) == 0) {
        int eax = Sub_012c24f0(L"WillowGame");
        *reinterpret_cast<int*>(0x1AD0A7C) = eax;
        Sub_01285b00();
    }

    int esi = *reinterpret_cast<int*>(0x1AD0A7C);

    if (*reinterpret_cast<int*>(0x1A82BA0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1A82BA0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1ACC818);
    int ecx = *reinterpret_cast<int*>(0x1A82BA0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8440 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc824;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC8440() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1acc824, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC84A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
int __fastcall Sub_00FC84A0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f7ecc) == 0) {
        int res = Sub_00476730(L"Core");
        *reinterpret_cast<DWORD*>(0x19f7ecc) = res;
        Sub_00454180();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f7ecc);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC84E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01188c20(...);
extern int __cdecl Sub_011609f0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
void __cdecl Sub_00FC84E0() {
    if (*reinterpret_cast<int*>(0x1ace480) == 0) {
        int eax = Sub_01188c20(L"WillowGame");
        *reinterpret_cast<int*>(0x1ace480) = eax;
        Sub_011609f0();
    }

    int esi = *reinterpret_cast<int*>(0x1ace480);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1acc828);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_004abaf0(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc82c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC8540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1acc82c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC85A0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern const char g_17f2bc4[];
struct Sub_00FC85A0_S {
    int a; int b;
    Sub_00FC85A0_S(const char* s, int x, int y);
};
void __stdcall Sub_00FC85A0(int* p) {
    if (*p != 0) {
        Sub_00FC85A0_S s(g_17f2bc4, 1, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FC86D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc830;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC86D0()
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
    Sub_00453830(iVar1, g_Dword_01acc830, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc834;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC8730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc834, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5288;
extern void* g_Dword_1acc838;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3e50(...);
extern int __cdecl Sub_dd6ec0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5288) {
        g_Dword_1ac5288 = reinterpret_cast<void*>(Sub_df3e50(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6ec0();
    }
    Sub_453830(g_Dword_1ac5288, g_Dword_1acc838, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5288;
extern void* g_Dword_1acc844;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df3e50(...);
extern int __cdecl Sub_dd6ec0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8850() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5288) {
        g_Dword_1ac5288 = reinterpret_cast<void*>(Sub_df3e50(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd6ec0();
    }
    Sub_453830(g_Dword_1ac5288, g_Dword_1acc844, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC88B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc84c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC88B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc84c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8910 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac529c;
extern void* g_Dword_1acc850;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df4dc0(...);
extern int __cdecl Sub_dd7250(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8910() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac529c) {
        g_Dword_1ac529c = reinterpret_cast<void*>(Sub_df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7250();
    }
    Sub_453830(g_Dword_1ac529c, g_Dword_1acc850, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1acc858;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc7e0(...);
extern int __cdecl Sub_009e2450(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC8970() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_009dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_009e2450();
    }
    Sub_00453830(g_Dword_1aad830, g_Dword_1acc858, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8D50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acc85c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8D50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acc85c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8DB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acc860;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8DB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acc860, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8E10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8bc;
extern void* g_Dword_1acc864;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf2fb0(...);
extern int __cdecl Sub_ce0bb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8E10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8bc) {
        g_Dword_1abe8bc = reinterpret_cast<void*>(Sub_cf2fb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0bb0();
    }
    Sub_453830(g_Dword_1abe8bc, g_Dword_1acc864, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8E70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cf2fb0(...);
extern int __cdecl Sub_00ce0bb0(...);
int __fastcall Sub_00FC8E70(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe8bc) == 0) {
        int res = Sub_00cf2fb0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1abe8bc) = res;
        Sub_00ce0bb0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe8bc);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1acc868;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8EB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1acc868, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC8F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb10;
extern void* g_Dword_1acc86c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10d50(...);
extern int __cdecl Sub_a11af0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC8F10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb10) {
        g_Dword_1aadb10 = reinterpret_cast<void*>(Sub_a10d50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a11af0();
    }
    Sub_453830(g_Dword_1aadb10, g_Dword_1acc86c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9050 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc870;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9050() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc870, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC90B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc878;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC90B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc878, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1acc87c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9110() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1acc87c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1acc880;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1acc880, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC91D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1acc884;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC91D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1acc884, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc888;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc888, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc88c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9290() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc88c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC92F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc890;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC92F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc890, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc894;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC9350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc894, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC93B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc898;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC93B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_00ccb8d0(L"Engine"));
        Sub_00cc21d0();
    }
    Sub_00453830(g_Dword_1abe32c, g_Dword_1acc898, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc89c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc89c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1accc68;
extern void* g_Dword_1acc8a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0104cd10(...);
extern int __cdecl Sub_01009d70(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FC9470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1accc68) {
        g_Dword_1accc68 = reinterpret_cast<void*>(Sub_0104cd10(L"WillowGame"));
        Sub_01009d70();
    }
    Sub_00453830(g_Dword_1accc68, g_Dword_1acc8a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC94D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc8a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC94D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc8a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc8ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc8ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9590 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc8b0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9590() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc8b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC95F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc8b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC95F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc8b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc8b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc8b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC96B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
int __fastcall Sub_00FC96B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe32c) == 0) {
        int res = Sub_00ccb8d0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1abe32c) = res;
        Sub_00cc21d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe32c);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC96F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1acc8bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC96F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1acc8bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc8c0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9750() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc8c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC97B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H00FC97B0 { _W __thiscall Sub_00FC97B0(); };
_W __thiscall _H00FC97B0::Sub_00FC97B0() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x84);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9830 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H00FC9830 { _W __thiscall Sub_00FC9830(); };
_W __thiscall _H00FC9830::Sub_00FC9830() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x38);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8f8;
extern void* g_Dword_1acc8c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf3550(...);
extern int __cdecl Sub_ce3c50(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8f8) {
        g_Dword_1abe8f8 = reinterpret_cast<void*>(Sub_cf3550(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3c50();
    }
    Sub_453830(g_Dword_1abe8f8, g_Dword_1acc8c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9BB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cf3550(...);
extern int __cdecl Sub_00ce3c50(...);
int __fastcall Sub_00FC9BB0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe8f8) == 0) {
        int res = Sub_00cf3550(L"Engine");
        *reinterpret_cast<DWORD*>(0x1abe8f8) = res;
        Sub_00ce3c50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe8f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe7c;
extern void* g_Dword_1acc8c8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9370(...);
extern int __cdecl Sub_6dcf50(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9BF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe7c) {
        g_Dword_1a9fe7c = reinterpret_cast<void*>(Sub_6d9370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcf50();
    }
    Sub_453830(g_Dword_1a9fe7c, g_Dword_1acc8c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc8d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00FC9C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc8d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FC9CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_00e89250(...);
extern int __cdecl Sub_00ea2360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FC9CB0() {
    if (*reinterpret_cast<int*>(0x1ac6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x1ac6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x1ac6470);

    if (*reinterpret_cast<int*>(0x1ac6474) == 0) {
        int eax = Sub_00e89250(L"GFxUI");
        *reinterpret_cast<int*>(0x1ac6474) = eax;
        Sub_00ea2360();
    }

    int eax = *reinterpret_cast<int*>(0x1acc8d4);
    int ecx = *reinterpret_cast<int*>(0x1ac6474);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA0C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5078;
extern void* g_Dword_1acc8d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dc3740(...);
extern int __cdecl Sub_00dc7330(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FCA0C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5078) {
        g_Dword_1ac5078 = reinterpret_cast<void*>(Sub_00dc3740(L"GearboxFramework"));
        Sub_00dc7330();
    }
    Sub_00453830(g_Dword_1ac5078, g_Dword_1acc8d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5078;
extern void* g_Dword_1acc8dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3740(...);
extern int __cdecl Sub_dc7330(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA120() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5078) {
        g_Dword_1ac5078 = reinterpret_cast<void*>(Sub_dc3740(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7330();
    }
    Sub_453830(g_Dword_1ac5078, g_Dword_1acc8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5078;
extern void* g_Dword_1acc8e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3740(...);
extern int __cdecl Sub_dc7330(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5078) {
        g_Dword_1ac5078 = reinterpret_cast<void*>(Sub_dc3740(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7330();
    }
    Sub_453830(g_Dword_1ac5078, g_Dword_1acc8e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA1E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5078;
extern void* g_Dword_1acc8e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3740(...);
extern int __cdecl Sub_dc7330(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA1E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5078) {
        g_Dword_1ac5078 = reinterpret_cast<void*>(Sub_dc3740(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7330();
    }
    Sub_453830(g_Dword_1ac5078, g_Dword_1acc8e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA240 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dc3740(...);
extern int __cdecl Sub_00dc7330(...);
int __fastcall Sub_00FCA240(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5078) == 0) {
        int res = Sub_00dc3740(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac5078) = res;
        Sub_00dc7330();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5078);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1acc8e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA280() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1acc8e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA2E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1acc8ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA2E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1acc8ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA340 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1acc8f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA340() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1acc8f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA3A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac507c;
extern void* g_Dword_1acc8f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc3800(...);
extern int __cdecl Sub_dc7390(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA3A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac507c) {
        g_Dword_1ac507c = reinterpret_cast<void*>(Sub_dc3800(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc7390();
    }
    Sub_453830(g_Dword_1ac507c, g_Dword_1acc8f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc8f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA850() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc8f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA8B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d4;
extern void* g_Dword_1acc900;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10880d0(...);
extern int __cdecl Sub_1093aa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA8B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d4) {
        g_Dword_1acd1d4 = reinterpret_cast<void*>(Sub_10880d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1093aa0();
    }
    Sub_453830(g_Dword_1acd1d4, g_Dword_1acc900, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA910 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d8;
extern void* g_Dword_1acc904;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10818c0(...);
extern int __cdecl Sub_1077fd0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA910() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d8) {
        g_Dword_1acd1d8 = reinterpret_cast<void*>(Sub_10818c0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1077fd0();
    }
    Sub_453830(g_Dword_1acd1d8, g_Dword_1acc904, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_01073f10(...);
extern int __cdecl Sub_01055be0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FCA970() {
    if (*reinterpret_cast<int*>(0x1ac6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x1ac6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x1ac6470);

    if (*reinterpret_cast<int*>(0x1acd1f8) == 0) {
        int eax = Sub_01073f10(L"WillowGame");
        *reinterpret_cast<int*>(0x1acd1f8) = eax;
        Sub_01055be0();
    }

    int eax = *reinterpret_cast<int*>(0x1acc908);
    int ecx = *reinterpret_cast<int*>(0x1acd1f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCA9F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd8fc;
extern void* g_Dword_1acc90c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c6ca0(...);
extern int __cdecl Sub_109b0d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCA9F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd8fc) {
        g_Dword_1acd8fc = reinterpret_cast<void*>(Sub_10c6ca0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109b0d0();
    }
    Sub_453830(g_Dword_1acd8fc, g_Dword_1acc90c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAA50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc920;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FCAA50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc920, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAAB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acc92c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAAB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acc92c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAB10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc930;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAB10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc930, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAD00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe58;
extern void* g_Dword_1acc934;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8d70(...);
extern int __cdecl Sub_6eb2e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAD00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe58) {
        g_Dword_1a9fe58 = reinterpret_cast<void*>(Sub_6d8d70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb2e0();
    }
    Sub_453830(g_Dword_1a9fe58, g_Dword_1acc934, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAD60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc938;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAD60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc938, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCADC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc93c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCADC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc93c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAE20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1acc940;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAE20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1acc940, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAE80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc944;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FCAE80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc944, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAEE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd8f4;
extern void* g_Dword_1acc948;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c1b20(...);
extern int __cdecl Sub_109b070(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAEE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd8f4) {
        g_Dword_1acd8f4 = reinterpret_cast<void*>(Sub_10c1b20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109b070();
    }
    Sub_453830(g_Dword_1acd8f4, g_Dword_1acc948, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAF40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010c1b20(...);
extern int __cdecl Sub_0109b070(...);
int __fastcall Sub_00FCAF40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acd8f4) == 0) {
        int res = Sub_010c1b20(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acd8f4) = res;
        Sub_0109b070();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acd8f4);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAF80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd8fc;
extern void* g_Dword_1acc94c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c6ca0(...);
extern int __cdecl Sub_109b0d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAF80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd8fc) {
        g_Dword_1acd8fc = reinterpret_cast<void*>(Sub_10c6ca0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109b0d0();
    }
    Sub_453830(g_Dword_1acd8fc, g_Dword_1acc94c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCAFE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd8fc;
extern void* g_Dword_1acc950;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c6ca0(...);
extern int __cdecl Sub_109b0d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCAFE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd8fc) {
        g_Dword_1acd8fc = reinterpret_cast<void*>(Sub_10c6ca0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109b0d0();
    }
    Sub_453830(g_Dword_1acd8fc, g_Dword_1acc950, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB040 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acc954;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_01087b90(...);
extern int __cdecl Sub_0108bc10(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FCB040() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_01087b90(L"WillowGame"));
        Sub_0108bc10();
    }
    Sub_00453830(g_Dword_1acd160, g_Dword_1acc954, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB0A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acc958;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB0A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acc958, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1ac6474;
extern void* g_Dword_1acc95c;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_e89250(...);
extern int __cdecl Sub_ea2360(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB100() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1ac6474) {
        g_Dword_1ac6474 = reinterpret_cast<void*>(Sub_e89250(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_ea2360();
    }
    Sub_453830(g_Dword_1ac6474, g_Dword_1acc95c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB160 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub2_FCB { unsigned char p0[0x334]; float f334; };
struct Sub1_FCB { unsigned char p0[0xE0]; Sub2_FCB* fE0; };
struct Sub0_FCB { unsigned char p0[0x118]; float f118; };
struct Obj_FCB {
    unsigned char p0[0x260];
    Sub1_FCB* f260;
    unsigned char p264[0x144];
    Sub0_FCB* f3A8;
    unsigned char p3AC[0xC4];
    float f470;
    __declspec(noinline) float __thiscall Sub_00FCB160();
};
__declspec(noinline) float __thiscall Obj_FCB::Sub_00FCB160() {
    float r = 0.0f;
    if (f3A8 && f260 && f260->fE0) {
        float v = (f260->fE0->f334 - f470) / f3A8->f118;
        r = v;
        if (0.0f > v) {
            r = 0.0f;
        } else if (1.0f > v) {
        } else {
            r = 1.0f;
        }
    }
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB4B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acc960;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087b90(...);
extern int __cdecl Sub_108bc10(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB4B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_1087b90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_108bc10();
    }
    Sub_453830(g_Dword_1acd160, g_Dword_1acc960, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB510 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01087b90(...);
extern int __cdecl Sub_0108bc10(...);
int __fastcall Sub_00FCB510(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acd160) == 0) {
        int res = Sub_01087b90(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acd160) = res;
        Sub_0108bc10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acd160);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acc964;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB550() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acc964, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB5B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fc4;
extern void* g_Dword_1acc968;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc6490(...);
extern int __cdecl Sub_dc9040(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB5B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fc4) {
        g_Dword_1ac4fc4 = reinterpret_cast<void*>(Sub_dc6490(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dc9040();
    }
    Sub_453830(g_Dword_1ac4fc4, g_Dword_1acc968, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB610 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe2c;
extern void* g_Dword_1acc96c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b4d80(...);
extern int __cdecl Sub_006b9570(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FCB610() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe2c) {
        g_Dword_1a9fe2c = reinterpret_cast<void*>(Sub_006b4d80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_006b9570();
    }
    Sub_00453830(g_Dword_1a9fe2c, g_Dword_1acc96c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1accdcc;
extern void* g_Dword_1acc988;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_104d850(...);
extern int __cdecl Sub_100f2a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB670() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1accdcc) {
        g_Dword_1accdcc = reinterpret_cast<void*>(Sub_104d850(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_100f2a0();
    }
    Sub_453830(g_Dword_1accdcc, g_Dword_1acc988, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB6D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0104d850(...);
extern int __cdecl Sub_0100f2a0(...);
int __fastcall Sub_00FCB6D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1accdcc) == 0) {
        int res = Sub_0104d850(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1accdcc) = res;
        Sub_0100f2a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1accdcc);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01accc68;
extern void* g_Dword_01acc990;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0104cd10(...);
extern int __cdecl Sub_01009d70(...);
extern int __cdecl Sub_00453830(...);
void Sub_00FCB950() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01accc68) {
        g_Dword_01accc68 = reinterpret_cast<void*>(Sub_0104cd10(L"WillowGame"));
        Sub_01009d70();
    }
    Sub_00453830(g_Dword_01accc68, g_Dword_01acc990, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB9B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0104cd10(...);
extern int __cdecl Sub_01009d70(...);
int __fastcall Sub_00FCB9B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1accc68) == 0) {
        int res = Sub_0104cd10(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1accc68) = res;
        Sub_01009d70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1accc68);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCB9F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadb00;
extern void* g_Dword_1acc994;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a10a50(...);
extern int __cdecl Sub_9ee4a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCB9F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadb00) {
        g_Dword_1aadb00 = reinterpret_cast<void*>(Sub_a10a50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9ee4a0();
    }
    Sub_453830(g_Dword_1aadb00, g_Dword_1acc994, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCA40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac502c;
extern void* g_Dword_1acc998;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dcd770(...);
extern int __cdecl Sub_da9900(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCCA40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac502c) {
        g_Dword_1ac502c = reinterpret_cast<void*>(Sub_dcd770(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da9900();
    }
    Sub_453830(g_Dword_1ac502c, g_Dword_1acc998, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCAA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dcd770(...);
extern int __cdecl Sub_00da9900(...);
int __fastcall Sub_00FCCAA0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac502c) == 0) {
        int res = Sub_00dcd770(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac502c) = res;
        Sub_00da9900();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac502c);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCAE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac5054;
extern void* g_Dword_1acc99c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dc9870(...);
extern int __cdecl Sub_da9d10(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCCAE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac5054) {
        g_Dword_1ac5054 = reinterpret_cast<void*>(Sub_dc9870(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da9d10();
    }
    Sub_453830(g_Dword_1ac5054, g_Dword_1acc99c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCB40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dc9870(...);
extern int __cdecl Sub_00da9d10(...);
int __fastcall Sub_00FCCB40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac5054) == 0) {
        int res = Sub_00dc9870(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac5054) = res;
        Sub_00da9d10();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac5054);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCB80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acc9a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FCCB80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acc9a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FCCBE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01113230(...);
extern int __cdecl Sub_010d40e0(...);
extern int DAT_01acdcbc;

int __cdecl Sub_00FCCBE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acdcbc == 0) {
            DAT_01acdcbc = Sub_01113230(L"WillowGame");
            Sub_010d40e0();
            if (DAT_01acdcbc == 0) {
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
            if (local_8 == DAT_01acdcbc) {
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
// Address: 0x00FCCC40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204a10(...);
extern int __cdecl Sub_01205430(...);
extern int DAT_01acfac8;

int __cdecl Sub_00FCCC40(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acfac8 == 0) {
            DAT_01acfac8 = Sub_01204a10(L"WillowGame");
            Sub_01205430();
            if (DAT_01acfac8 == 0) {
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
            if (local_8 == DAT_01acfac8) {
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
// Address: 0x00FCCCA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6e20(...);
extern int __cdecl Sub_010cb410(...);
extern int DAT_01acd904;

int __cdecl Sub_00FCCCA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acd904 == 0) {
            DAT_01acd904 = Sub_010c6e20(L"WillowGame");
            Sub_010cb410();
            if (DAT_01acd904 == 0) {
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
            if (local_8 == DAT_01acd904) {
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
// Address: 0x00FCCD00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df50e0(...);
extern int __cdecl Sub_00df7e00(...);
extern int DAT_01ac52bc;

int __cdecl Sub_00FCCD00(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac52bc == 0) {
            DAT_01ac52bc = Sub_00df50e0(L"GearboxFramework");
            Sub_00df7e00();
            if (DAT_01ac52bc == 0) {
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
            if (local_8 == DAT_01ac52bc) {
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
// Address: 0x00FCCD60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf130(...);
extern int __cdecl Sub_01193f80(...);
extern int DAT_01ace6d8;

int __cdecl Sub_00FCCD60(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace6d8 == 0) {
            DAT_01ace6d8 = Sub_011bf130(L"WillowGame");
            Sub_01193f80();
            if (DAT_01ace6d8 == 0) {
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
            if (local_8 == DAT_01ace6d8) {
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
// Address: 0x00FCCDC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d190(...);
extern int __cdecl Sub_0100cf20(...);
extern int DAT_01accce4;

int __cdecl Sub_00FCCDC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01accce4 == 0) {
            DAT_01accce4 = Sub_0104d190(L"WillowGame");
            Sub_0100cf20();
            if (DAT_01accce4 == 0) {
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
            if (local_8 == DAT_01accce4) {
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
// Address: 0x00FCCE20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104df80(...);
extern int __cdecl Sub_0100ff30(...);
extern int DAT_01acce54;

int __cdecl Sub_00FCCE20(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acce54 == 0) {
            DAT_01acce54 = Sub_0104df80(L"WillowGame");
            Sub_0100ff30();
            if (DAT_01acce54 == 0) {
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
            if (local_8 == DAT_01acce54) {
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
// Address: 0x00FCCE80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01043120(...);
extern int __cdecl Sub_0100f4d0(...);
extern int DAT_01accde4;

int __cdecl Sub_00FCCE80(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01accde4 == 0) {
            DAT_01accde4 = Sub_01043120(L"WillowGame");
            Sub_0100f4d0();
            if (DAT_01accde4 == 0) {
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
            if (local_8 == DAT_01accde4) {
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
// Address: 0x00FCCEE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d8bf0(...);
extern int __cdecl Sub_006dcd70(...);
extern int DAT_01a9fe18;

int __cdecl Sub_00FCCEE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01a9fe18 == 0) {
            DAT_01a9fe18 = Sub_006d8bf0(L"Engine");
            Sub_006dcd70();
            if (DAT_01a9fe18 == 0) {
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
            if (local_8 == DAT_01a9fe18) {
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
// Address: 0x00FCCF40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c45e0(...);
extern int __cdecl Sub_01099b50(...);
extern int DAT_01acd8c4;

int __cdecl Sub_00FCCF40(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd8c4 == 0) {
            DAT_01acd8c4 = Sub_010c45e0(L"WillowGame");
            Sub_01099b50();
            if (DAT_01acd8c4 == 0) {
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
            if (local_8 == DAT_01acd8c4) {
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
// Address: 0x00FCCFA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112f80(...);
extern int __cdecl Sub_010d3780(...);
extern int DAT_01acdc80;

int __cdecl Sub_00FCCFA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acdc80 == 0) {
            DAT_01acdc80 = Sub_01112f80(L"WillowGame");
            Sub_010d3780();
            if (DAT_01acdc80 == 0) {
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
            if (local_8 == DAT_01acdc80) {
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
// Address: 0x00FCD000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204950(...);
extern int __cdecl Sub_011d7950(...);
extern int DAT_01acfab4;

int __cdecl Sub_00FCD000(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfab4 == 0) {
            DAT_01acfab4 = Sub_01204950(L"WillowGame");
            Sub_011d7950();
            if (DAT_01acfab4 == 0) {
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
            if (local_8 == DAT_01acfab4) {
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
// Address: 0x00FCD060 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7780(...);
extern int __cdecl Sub_01193ee0(...);
extern int DAT_01ace6d4;

int __cdecl Sub_00FCD060(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace6d4 == 0) {
            DAT_01ace6d4 = Sub_011c7780(L"WillowGame");
            Sub_01193ee0();
            if (DAT_01ace6d4 == 0) {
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
            if (local_8 == DAT_01ace6d4) {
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
// Address: 0x00FCD0C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f477d0(...);
extern int __cdecl Sub_00f41530(...);
extern int DAT_01acc240;

int __cdecl Sub_00FCD0C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc240 == 0) {
            DAT_01acc240 = Sub_00f477d0(L"WillowGame");
            Sub_00f41530();
            if (DAT_01acc240 == 0) {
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
            if (local_8 == DAT_01acc240) {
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
// Address: 0x00FCD120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD120(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f0d70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD140(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f0f60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD160(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f10a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD180(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f1228;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD1A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD1A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f1370;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD1C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FCD1C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f14b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD1E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD1E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f1ae0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD200 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FCD200(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f1c30;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f1c24;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD230 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00FCD230(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x17f1d78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD260 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD260(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f1ee8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD280 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD280(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2060;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD2A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD2A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f21d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD2C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00403040();
extern int __cdecl Sub_004ac0c0();

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct _M61_00FCD2C0 { void __thiscall Sub_00403040(); _M61_00FCD2C0() { Sub_00403040(); } ~_M61_00FCD2C0(); };
struct __declspec(novtable) _B61_00FCD2C0 {
    virtual void v0();
    BYTE pad[0x3c];
    void __thiscall Sub_004ac0c0();
    _B61_00FCD2C0() { Sub_004ac0c0(); }
    ~_B61_00FCD2C0();
};
struct _H00FCD2C0 : _B61_00FCD2C0 {
    _M61_00FCD2C0 m;
    _H00FCD2C0() {}
    virtual void v0();
};
void __cdecl Sub_00FCD2C0(void* p) {
    new (p) _H00FCD2C0();
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD320 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD320(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2498;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD340 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD340(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2610;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD360(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2788;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD380 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD380(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2900;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FCD3A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FCD3A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f2a78;
    }
}

