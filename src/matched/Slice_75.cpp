// Auto-exported verified 100% MSVC 2010 matches for Slice_75 (174 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x011AF450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011af3e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011AF450(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011af3e0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x108);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B16D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00d09c40(void* a1);

void __cdecl Sub_011B16D0(void* a1) {
    if (a1 != nullptr) {
        Sub_00d09c40(a1);
        *reinterpret_cast<unsigned int*>(a1) = 0x01875988;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x70) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x74) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x78) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B23C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011b2360(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011B23C0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_011b2360(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B23F0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010(...);
int __fastcall Sub_011B23F0(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_00ac9010();
    p[0x188 / 4] = 0x179e440;
    p[0x1f0 / 4] = 0x1872314;
    p[0 / 4] = 0x1877758;
    p[0x3c / 4] = 0x1877720;
    p[0x40 / 4] = 0x1877718;
    p[0x44 / 4] = 0x18776f4;
    p[0x188 / 4] = 0x18776d0;
    p[0x1f0 / 4] = 0x18776c8;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B28E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011b2850(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011B28E0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011b2850(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1B0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B2910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2910(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1875c58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2930(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1875df0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2950(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1875f88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2970(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1876120;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2990 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2990(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18762b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B29B0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B29B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0xcc) = 0x17f0eb8;
        *(volatile DWORD*)a1 = 0x1876470;
        *(volatile DWORD*)((char*)a1 + 0xcc) = 0x1876448;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B29E0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B29E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0xcc) = 0x17f0eb8;
        *(volatile DWORD*)a1 = 0x1876628;
        *(volatile DWORD*)((char*)a1 + 0xcc) = 0x1876600;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2A10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2A10(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18767b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2A30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2A30(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1876948;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2A50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2A50(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1876ad8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2A70(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1876c68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2A90 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011B2A90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x33] = 0x17f0eb8;
        p[0x0] = 0x1876e20;
        p[0x33] = 0x1876df8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011B2AC0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011B2AC0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x18789c8;
    p[0x3C / 4] = 0x1878994;
    p[0x40 / 4] = 0x187898c;
    p[0x44 / 4] = 0x1878968;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B2BD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011b2b60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011B2BD0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011b2b60(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5D0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011B4E60 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00966eb0();

struct _S { int __thiscall Sub_00966eb0(void*); }; struct _H { int pad[16]; int m40; int __thiscall Sub_011b4e60(_S* s); }; int __thiscall _H::Sub_011b4e60(_S* s) { return s->Sub_00966eb0(&m40); }

// ----------------------------------------------------------------------------
// Address: 0x011B5D50 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_011B5D50(void* this_ptr, void* _edx)
{
    unsigned char* base = reinterpret_cast<unsigned char*>(this_ptr);
    int* p_count = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x354);
    int* p_data = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(base) + 0x350);
    int index = 0;

    if (*p_count > 0)
    {
        do
        {
            unsigned int* array_base = reinterpret_cast<unsigned int*>(*reinterpret_cast<void**>(p_data));
            unsigned int* obj = reinterpret_cast<unsigned int*>(array_base[index]);

            obj[0x10 / 4] = 0;

            if (obj[0x14 / 4] >= 0x10)
            {
                obj = reinterpret_cast<unsigned int*>(*obj);
            }

            *reinterpret_cast<unsigned char*>(obj) = 0;
            index++;
        } while (index < *p_count);
    }

    *p_count = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011BE540 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BE540(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1877090;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x1877078;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE570 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BE570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x18771f0;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x18771e4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE6C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BE6C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1877398;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1877364;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE6F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BE6F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x1877580;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1877574;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE720 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011B23F0(void* this_ptr);
}

void __cdecl Sub_011BE720(void* a1) {
    if (a1 != 0) {
        Sub_011B23F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE740 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_011BE740(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1877c48;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x1877c10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BE770 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BE770(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1877f18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BEDF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011be790(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011BEDF0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_011be790(esi, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x4A0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011BEE20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011BEE20(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1878060;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BEE40 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006cbe50(...);
struct _B011BEE40 { void __thiscall Sub_006cbe50(); };

void __cdecl Sub_011BEE40(void* a1) {
    if (a1) {
        reinterpret_cast<_B011BEE40*>(a1)->Sub_006cbe50();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x194 / 4] = 0x17eabfc;
        p[0 / 4] = 0x1878528;
        p[0x3c / 4] = 0x18784f0;
        p[0x40 / 4] = 0x18784e8;
        p[0x44 / 4] = 0x18784c4;
        p[0x194 / 4] = 0x18784a4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011BEE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bcec0(...);
extern int __cdecl Sub_01198b30(...);
int __cdecl Sub_011BEE90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bcec0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198b30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011BEEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd4c0(...);
extern int __cdecl Sub_01198df0(...);
int __cdecl Sub_011BEEC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd4c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198df0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011BEEF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011B2AC0(void* this_ptr);
}

void __cdecl Sub_011BEEF0(void* a1) {
    if (a1 != nullptr) {
        Sub_011B2AC0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C0F40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace87c;
extern void* g_Dword_1ace884;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11bcec0(...);
extern int __cdecl Sub_1198b30(...);
extern int __cdecl Sub_453830(...);
void Sub_011C0F40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace87c) {
        g_Dword_1ace87c = reinterpret_cast<void*>(Sub_11bcec0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1198b30();
    }
    Sub_453830(g_Dword_1ace87c, g_Dword_1ace884, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011C0FA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bcec0(...);
extern int __cdecl Sub_01198b30(...);
int __fastcall Sub_011C0FA0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace87c) == 0) {
        int res = Sub_011bcec0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace87c) = res;
        Sub_01198b30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace87c);
}

// ----------------------------------------------------------------------------
// Address: 0x011C0FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace89c;
extern void* g_Dword_1ace8a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11bd4c0(...);
extern int __cdecl Sub_1198df0(...);
extern int __cdecl Sub_453830(...);
void Sub_011C0FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace89c) {
        g_Dword_1ace89c = reinterpret_cast<void*>(Sub_11bd4c0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1198df0();
    }
    Sub_453830(g_Dword_1ace89c, g_Dword_1ace8a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011C1040 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd4c0(...);
extern int __cdecl Sub_01198df0(...);
int __fastcall Sub_011C1040(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace89c) == 0) {
        int res = Sub_011bd4c0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace89c) = res;
        Sub_01198df0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace89c);
}

// ----------------------------------------------------------------------------
// Address: 0x011C1650 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01043d20(...);
int __fastcall Sub_011C1650(void* this_ptr, void* _edx) {
    Sub_01043d20();
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr) = 0x1879d48;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x1879d10;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x1879d08;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x1879ce4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c8) = 0x1879cbc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1cc) = 0x1879cac;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x898) = 0x1879c8c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x89c) = 0x1879c84;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8a0) = 0x1879c70;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8a4) = 0x1879c64;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x011C20C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c1cb0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C20C0(void* this_ptr, void* _edx, int a1)
{
    Sub_011c1cb0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x338);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C20F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C20F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1879190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C2260 | Size: 169 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_011C2110(void* _this);

struct _H {
    void Sub_011C2110(void* _this);
};

int __fastcall Sub_011C2260(void* this_ptr, void* _edx) {
    Sub_011C2110(this_ptr);
    *reinterpret_cast<DWORD*>(this_ptr) = 0x187a618;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x187a5e4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x187a5dc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x187a5b8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1f4) = 0x187a5b0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1f8) = 0x187a5a8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1fc) = 0x187a5a0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x200) = 0x187a580;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x204) = 0x187a4d8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x208) = 0x187a4b8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x20c) = 0x187a490;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x210) = 0x187a488;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x214) = 0x187a464;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x218) = 0x187a450;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x21c) = 0x187a444;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x220) = 0x187a434;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x224) = 0x187a40c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C2940 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C1650(void* this_ptr);
}

void __cdecl Sub_011C2940(void* a1) {
    if (a1 != nullptr) {
        Sub_011C1650(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C2F10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c29e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C2F10(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c29e0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x23c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C2F40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C2110(void* this_ptr);
}

void __cdecl Sub_011C2F40(void* a1) {
    if (a1 != nullptr) {
        Sub_011C2110(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C2F60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C2260(void* this_ptr);
}

void __cdecl Sub_011C2F60(void* a1) {
    if (a1 != nullptr) {
        Sub_011C2260(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C3D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c3be0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C3D10(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c3be0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x108);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C3E50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c3df0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C3E50(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c3df0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xe4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4160(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4200(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4160(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xd8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4310 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c4230(...);
int __fastcall Sub_011C4310(void* this_ptr, void* _edx) {
    Sub_011c4230();
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr) = 0x187c128;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x187c0f0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x187c0e8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x187c0c4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x188) = 0x187c0bc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c8) = 0x187c08c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1cc) = 0x187c06c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d0) = 0x187c048;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d4) = 0x187c030;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d8) = 0x187c01c;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x011C44C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4410(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C44C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4410(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x23c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C46C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4660(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C46C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4660(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xcc);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c46f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4750(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c46f0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C47E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4780(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C47E0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4780(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c48a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4900(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c48a0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4a60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4B00(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4a60(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 184);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4b30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4B90(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4b30(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 172);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4CF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4c50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4CF0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4c50(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 188);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4d20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4D80(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4d20(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4E10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4db0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4E10(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4db0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 180);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c4e40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4EA0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c4e40(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 180);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C4F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c4ed0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C4F30(void* this_ptr, void* _edx, int a1)
{
    Sub_011c4ed0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C52B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5210(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C52B0(void* this_ptr, void* _edx, int a1)
{
    Sub_011c5210(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5590(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5630(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c5590(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C56C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_011c5660(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C56C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_011c5660(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c56f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5750(void* this_ptr, void* _edx, int a1)
{
    Sub_011c56f0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C57E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5780(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5E30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c5780(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 140);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C59D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5970(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C59D0(void* this_ptr, void* _edx, int a1)
{
    Sub_011c5970(this_ptr);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5a90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5AF0(void* this_ptr, void* _edx, int a1)
{
    Sub_011c5a90(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5b20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5BF0(void* this_ptr, void* _edx, int a1)
{
    Sub_011c5b20(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xBC);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5dd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5E30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c5dd0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5e60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5EC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c5e60(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C5FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c5f80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C5FE0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c5f80(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xac);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c6010(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6070(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c6010(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c60a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6100(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c60a0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c61c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6220(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c61c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xa4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C62B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_011c6250(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C62B0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c6250(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x90);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_011c62e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6340(void* this_ptr, void* _edx, int a1)
{
    Sub_011c62e0(this_ptr, _edx);

    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 144);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C63D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c6370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C63D0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c6370(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c6400(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6460(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c6400(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C64F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c6490(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C64F0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c6490(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c6520(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6580(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_011c6520(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x8c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011c65b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6610(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011c65b0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c6a10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C6A70(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c6a10(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace704;
extern void* g_Dword_1ace708;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11c34c0(...);
extern int __cdecl Sub_11948a0(...);
extern int __cdecl Sub_453830(...);
void Sub_011C6BC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace704) {
        g_Dword_1ace704 = reinterpret_cast<void*>(Sub_11c34c0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11948a0();
    }
    Sub_453830(g_Dword_1ace704, g_Dword_1ace708, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6C20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c34c0(...);
extern int __cdecl Sub_011948a0(...);
int __fastcall Sub_011C6C20(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace704) == 0) {
        int res = Sub_011c34c0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace704) = res;
        Sub_011948a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace704);
}

// ----------------------------------------------------------------------------
// Address: 0x011C6C60 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_011C6C60 { void Sub_004ac0c0(); };
void __cdecl Sub_011C6C60(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_011C6C60*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0 / 4] = 0x187b100;
        p[0x180 / 4] = 0x187b0e8;
        p[0x184 / 4] = 0x187b0dc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6CD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6CD0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187b3d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6CF0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6CF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x187b5d8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x187b5bc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6D20 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6D20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x187b748;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x187b72c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6DC0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6DC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x17ffad8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17ffabc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6DF0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6DF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x187ba88;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x187ba70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6E70 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6E70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x187bd58;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x187bd40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6EA0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6EA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x187bec8;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x187beac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6ED0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C4230(void* this_ptr);
}

void __cdecl Sub_011C6ED0(void* a1) {
    if (a1 != nullptr) {
        Sub_011C4230(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6EF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C4310(void* this_ptr);
}

void __cdecl Sub_011C6EF0(void* a1) {
    if (a1 != 0) {
        Sub_011C4310(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6F20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6F20(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187c590;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6F40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6F40(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187c768;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6F60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6F60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187c948;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6F80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6F80(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187cb20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6FA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6FA0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187ccf8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C6FE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C6FE0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d0a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7000 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7000(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d280;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7020 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7020(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d458;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7040 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7040(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d630;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7060 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7060(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d808;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7080 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7080(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187d9e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C70A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C70A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187dbb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C70C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C70C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187dd90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C70E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C70E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187df68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7100(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187e140;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7120 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7120(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187e318;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7140(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187e510;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7160(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187e6e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7180(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187e8c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C71A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C71A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187ea90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C71C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C71C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187ec60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C71E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C71E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187ee38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7200 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7200(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f010;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7220 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7220(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f1e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7240 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7240(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f3c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7260 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7260(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f598;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7280 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7280(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f770;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C72A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C72A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187f948;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C72C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C72C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187fb28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C72E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C72E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187fd08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7300 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7300(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x187fee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7320 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7320(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18800b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7340 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7340(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880290;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7360(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880468;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C73A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C73A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880818;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C73C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C73C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18809f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C73E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C73E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880bc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7400(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880d98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7420 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7420(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1880f68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7440(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1881138;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C7460(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1881308;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C74A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C74A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18816a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C74C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_011C67B0(void* this_ptr);
}

void __cdecl Sub_011C74C0(void* a1) {
    if (a1 != 0) {
        Sub_011C67B0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7510 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_011C7510(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x011C75E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011C75E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1882180;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011C7660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c7600(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C7660(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c7600(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xd00);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011C76F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011c7690(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011C76F0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011c7690(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xd08);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011CCE90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011CCE20();

int __cdecl Sub_011CCE20(int p);
int __stdcall Target(unsigned char a1) {
    if (a1 < 4 && ((int*)0x1ace730)[a1])
        return Sub_011CCE20(0x1ace8f8 + a1 * 0x434);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011D0430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cffb0(...);
extern int __cdecl Sub_01199840(...);
int __cdecl Sub_011D0430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cffb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01199840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D05B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_011D0540(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_011D05B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011D0540(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x6C0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0680 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011d05e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011D0680(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_011d05e0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x011D06B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd780(...);
extern int __cdecl Sub_01197180(...);
int __cdecl Sub_011D06B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd780(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D0740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_011d06e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011D0740(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_011d06e0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x194);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0770 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011D0770(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x17a04d0;
        p[0 / 4] = 0x1882380;
        p[0x3c / 4] = 0x1882364;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011D07A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d02b0(...);
extern int __cdecl Sub_01199a70(...);
int __cdecl Sub_011D07A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d02b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01199a70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D0990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace6e0;
extern void* g_Dword_1ace6e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11c7840(...);
extern int __cdecl Sub_11942d0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D0990() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace6e0) {
        g_Dword_1ace6e0 = reinterpret_cast<void*>(Sub_11c7840(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11942d0();
    }
    Sub_453830(g_Dword_1ace6e0, g_Dword_1ace6e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D09F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7840(...);
extern int __cdecl Sub_011942d0(...);
int __fastcall Sub_011D09F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace6e0) == 0) {
        int res = Sub_011c7840(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace6e0) = res;
        Sub_011942d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace6e0);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0CD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace7a0;
extern void* g_Dword_1ace7a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_011cd780(...);
extern int __cdecl Sub_01197180(...);
extern int __cdecl Sub_00453830(...);
void Sub_011D0CD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace7a0) {
        g_Dword_1ace7a0 = reinterpret_cast<void*>(Sub_011cd780(L"WillowGame"));
        Sub_01197180();
    }
    Sub_00453830(g_Dword_1ace7a0, g_Dword_1ace7a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0D30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd780(...);
extern int __cdecl Sub_01197180(...);
int __fastcall Sub_011D0D30(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace7a0) == 0) {
        int res = Sub_011cd780(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace7a0) = res;
        Sub_01197180();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace7a0);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace7a0;
extern void* g_Dword_1ace7a8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cd780(...);
extern int __cdecl Sub_1197180(...);
extern int __cdecl Sub_453830(...);
void Sub_011D0D70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace7a0) {
        g_Dword_1ace7a0 = reinterpret_cast<void*>(Sub_11cd780(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1197180();
    }
    Sub_453830(g_Dword_1ace7a0, g_Dword_1ace7a8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0E90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1ace8ac;
extern void* g_Dword_1aadb14;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_011cfb20(...);
extern int __cdecl Sub_01199780(...);
extern int __cdecl Sub_00453830(...);
void Sub_011D0E90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_011cfb20(L"WillowGame"));
        Sub_01199780();
    }
    Sub_00453830(g_Dword_1ace8a8, g_Dword_1ace8ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0EF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfb20(...);
extern int __cdecl Sub_01199780(...);
int __fastcall Sub_011D0EF0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace8a8) == 0) {
        int res = Sub_011cfb20(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace8a8) = res;
        Sub_01199780();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace8a8);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1ace8b0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_011cfb20(...);
extern int __cdecl Sub_01199780(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011D0F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_011cfb20(L"WillowGame"));
        Sub_01199780();
    }
    Sub_00453830(g_Dword_1ace8a8, g_Dword_1ace8b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0F90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1ace8b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_011D0F90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1ace8b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D0FF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1ace8bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_011D0FF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1ace8bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D1050 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8c0;
extern void* g_Dword_1ace8c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cffb0(...);
extern int __cdecl Sub_1199840(...);
extern int __cdecl Sub_453830(...);
void Sub_011D1050() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8c0) {
        g_Dword_1ace8c0 = reinterpret_cast<void*>(Sub_11cffb0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199840();
    }
    Sub_453830(g_Dword_1ace8c0, g_Dword_1ace8c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D10B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cffb0(...);
extern int __cdecl Sub_01199840(...);
int __fastcall Sub_011D10B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace8c0) == 0) {
        int res = Sub_011cffb0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace8c0) = res;
        Sub_01199840();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace8c0);
}

// ----------------------------------------------------------------------------
// Address: 0x011D10F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8cc;
extern void* g_Dword_1ace8d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11d0130(...);
extern int __cdecl Sub_1199970(...);
extern int __cdecl Sub_453830(...);
void Sub_011D10F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8cc) {
        g_Dword_1ace8cc = reinterpret_cast<void*>(Sub_11d0130(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199970();
    }
    Sub_453830(g_Dword_1ace8cc, g_Dword_1ace8d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D1210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ace8cc;
extern void* g_Dword_01ace8dc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_011d0130(...);
extern int __cdecl Sub_01199970(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011D1210() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01ace8cc) {
        g_Dword_01ace8cc = reinterpret_cast<void*>(Sub_011d0130(L"WillowGame"));
        Sub_01199970();
    }
    Sub_00453830(g_Dword_01ace8cc, g_Dword_01ace8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D1270 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0130(...);
extern int __cdecl Sub_01199970(...);
int __fastcall Sub_011D1270(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace8cc) == 0) {
        int res = Sub_011d0130(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace8cc) = res;
        Sub_01199970();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace8cc);
}

// ----------------------------------------------------------------------------
// Address: 0x011D1380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfee0(...);
extern int __cdecl Sub_011d0ff0(...);
int __cdecl Sub_011D1380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfee0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D13B0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00a584a0(void* a1);

void __cdecl Sub_011D13B0(void* a1) {
    if (a1) {
        Sub_00a584a0(a1);
        *reinterpret_cast<unsigned int*>(a1) = 0x18837b0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x48) = 0x1883778;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x21c) = 0x188375c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011D13E0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_011D13E0;
struct Target_011D13E0 {
    void* vtbl;
    unsigned char pad[68];
    int f_0;
    unsigned char pad_1[464];
    int f_1;
    void BaseCtor_011D13E0();
};
void __cdecl Sub_011D13E0(Target_011D13E0* p) {
    if (p) {
        p->BaseCtor_011D13E0();
        p->vtbl = &g_vtbl_011D13E0;
        p->f_0 = 25705160;
        p->f_1 = 25705132;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011D1410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011D1410(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1883e00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011D1450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d1150(...);
extern int __cdecl Sub_01199a10(...);
int __cdecl Sub_011D1450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d1150(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01199a10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D1480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0dd0(...);
extern int __cdecl Sub_011996e0(...);
int __cdecl Sub_011D1480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d0dd0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011996e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011D14B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a4;
extern void* g_Dword_1ace6cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11d0dd0(...);
extern int __cdecl Sub_11996e0(...);
extern int __cdecl Sub_453830(...);
void Sub_011D14B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a4) {
        g_Dword_1ace8a4 = reinterpret_cast<void*>(Sub_11d0dd0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_11996e0();
    }
    Sub_453830(g_Dword_1ace8a4, g_Dword_1ace6cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x011D1510 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0dd0(...);
extern int __cdecl Sub_011996e0(...);
int __fastcall Sub_011D1510(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace8a4) == 0) {
        int res = Sub_011d0dd0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace8a4) = res;
        Sub_011996e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace8a4);
}

