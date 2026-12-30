// Auto-exported verified 100% MSVC 2010 matches for Slice_69 (197 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x01071E20 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01071E20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x1817f08;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1817ef8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01071E50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01071E50(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1818050;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01071E70 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01071E70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x18181b8;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x181819c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072010 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01071f70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01072010(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01071f70(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01072050 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0106C910(void* this_ptr);
}

void __cdecl Sub_01072050(void* a1) {
    if (a1 != 0) {
        Sub_0106C910(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072070(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18187d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072090 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00106CBB0(void* this_ptr);
}

void __cdecl Sub_01072090(void* a1) {
    if (a1 != 0) {
        Sub_00106CBB0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010720B0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_010720B0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1818e68;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x1818e34;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010720E0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9340();

struct _B010720E0 { void __thiscall Sub_005f9340(); };
void __cdecl Sub_010720E0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B010720E0*>(a1)->Sub_005f9340();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[444 / 4] = 0x1739230;
        p[0 / 4] = 0x18191a8;
        p[60 / 4] = 0x1819170;
        p[64 / 4] = 0x1819168;
        p[68 / 4] = 0x1819144;
        p[444 / 4] = 0x1819134;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072130 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_850620(...);

struct Target_01072130 {
    void Sub_850620();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_01072130(Target_01072130* a1) {
    if (a1) {
        a1->Sub_850620();
        a1->vtbl = 0x1819658;
        a1->f_3c = 0x1819620;
        a1->f_40 = 0x1819618;
        a1->f_44 = 0x18195f4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010721C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01072160(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010721C0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01072160(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 152);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010722D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010721f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010722D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_010721f0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xac);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010725E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01072300(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010725E0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01072300(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 380);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01072840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072840(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1817860;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01072860(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01072960(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01072860(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 264);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01072A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01072990(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01072A60(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01072990(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 232);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01072A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072A90(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fa1a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072AB0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1819A98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072AD0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01072AD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1819be8;
        *(volatile DWORD*)((BYTE*)a1 + 0xac) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0xb0) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072B00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072B00(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1819d38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072B20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072B20(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1819e80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072B40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Target {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072B40(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Target*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1819fc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072B60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072B60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181A110;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072B80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072B80(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181a260;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072BA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_01072BA0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072BA0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_01072BA0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181a3a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072BC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072BC0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18179b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072BE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_01072BE0;
struct Target_01072BE0 {
    void* vtbl;
    unsigned char pad[116];
    int f_0;
    int f_1;
    void BaseCtor_01072BE0();
};
void __cdecl Sub_01072BE0(Target_01072BE0* p) {
    if (p) {
        p->BaseCtor_01072BE0();
        p->vtbl = &g_vtbl_01072BE0;
        p->f_0 = 0;
        p->f_1 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01072C10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01072C80(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01072C10(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01072CB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072CB0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17e4470;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072CD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072CD0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181a648;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072CF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072CF0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181a790;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072D10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072D10(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181a8e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072D30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072D30(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181aa30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01072D50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01072D50(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17e45b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01074E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074dc0(...);
extern int __cdecl Sub_01059560(...);
int __cdecl Sub_01074E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd2ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01074dc0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01059560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01074EC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01074EC0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181af40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01074EE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01074EE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x181B088;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01074F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010730b0(...);
extern int __cdecl Sub_010542b0(...);
int __cdecl Sub_01074F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd0f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010730b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010542b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01074F30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073170(...);
extern int __cdecl Sub_010547e0(...);
int __cdecl Sub_01074F30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd118);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073170(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010547e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01074F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010733b0(...);
extern int __cdecl Sub_01054900(...);
int __cdecl Sub_01074F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd124);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010733b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01074F90 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01043d20(...);
int __fastcall Sub_01074F90(void* this_ptr, void* _edx) {
    Sub_01043d20();
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr) = 0x181c390;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x181c35c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x181c354;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x181c330;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c8) = 0x181c308;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1cc) = 0x181c2f8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x898) = 0x181c2d8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x89c) = 0x181c2d0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8a0) = 0x181c2bc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8a4) = 0x181c2b0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x010752A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01075090(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010752A0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01075090(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa1c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010752D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010752D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181b1d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010752F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010752F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0181B368;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01075310 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01075310(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181b4b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01075340 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01075340(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181b5f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01075360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073c10(...);
extern int __cdecl Sub_01055a60(...);
int __cdecl Sub_01075360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073c10(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010753A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010753A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181b758;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010753C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010753C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181b8c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010754C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073cd0(...);
extern int __cdecl Sub_01055ac0(...);
int __cdecl Sub_010754C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073cd0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055ac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010754F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073b50(...);
extern int __cdecl Sub_01055a00(...);
int __cdecl Sub_010754F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073b50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01075520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073a90(...);
extern int __cdecl Sub_010559a0(...);
int __cdecl Sub_01075520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073a90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010559a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01075550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073d90(...);
extern int __cdecl Sub_01055b80(...);
int __cdecl Sub_01075550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073d90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055b80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01075580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01075580(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181ba08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01075610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010755a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01075610(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_010755a0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 148);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010757C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd16c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_010757C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acd16c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075820 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010736D0(...);
extern int __cdecl Sub_010555A0(...);
int __fastcall Sub_01075820(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD164) == 0) {
        int res = Sub_010736D0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD164) = res;
        Sub_010555A0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD164);
}

// ----------------------------------------------------------------------------
// Address: 0x01075860 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd188;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01075860() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acd188, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010758C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd1b0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010736d0(...);
extern int __cdecl Sub_010555a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_010758C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_010736d0(L"WillowGame"));
        Sub_010555a0();
    }
    Sub_00453830(g_Dword_1acd164, g_Dword_1acd1b0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010759E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1c8;
extern void* g_Dword_1acd1cc;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1073c10(...);
extern int __cdecl Sub_1055a60(...);
extern int __cdecl Sub_453830(...);
void Sub_010759E0() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1c8) {
        g_Dword_1acd1c8 = reinterpret_cast<void*>(Sub_1073c10(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055a60();
    }
    Sub_453830(g_Dword_1acd1c8, g_Dword_1acd1cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075A40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01073c10(...);
extern int __cdecl Sub_01055a60(...);
int __fastcall Sub_01075A40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD1C8) == 0) {
        int res = Sub_01073c10(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD1C8) = res;
        Sub_01055a60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD1C8);
}

// ----------------------------------------------------------------------------
// Address: 0x01075C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1e4;
extern void* g_Dword_1acd1e8;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1073d90(...);
extern int __cdecl Sub_1055b80(...);
extern int __cdecl Sub_453830(...);
void Sub_01075C00() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1e4) {
        g_Dword_1acd1e4 = reinterpret_cast<void*>(Sub_1073d90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055b80();
    }
    Sub_453830(g_Dword_1acd1e4, g_Dword_1acd1e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075C60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01073d90(...);
extern int __cdecl Sub_01055b80(...);
int __fastcall Sub_01075C60(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD1E4) == 0) {
        int res = Sub_01073d90(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD1E4) = res;
        Sub_01055b80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD1E4);
}

// ----------------------------------------------------------------------------
// Address: 0x01075CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1f8;
extern void* g_Dword_1acd1fc;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1073f10(...);
extern int __cdecl Sub_1055be0(...);
extern int __cdecl Sub_453830(...);
void Sub_01075CA0() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1f8) {
        g_Dword_1acd1f8 = reinterpret_cast<void*>(Sub_1073f10(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055be0();
    }
    Sub_453830(g_Dword_1acd1f8, g_Dword_1acd1fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_01073f10(...);
extern int __cdecl Sub_01055be0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01075DC0() {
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

    int eax = *reinterpret_cast<int*>(0x1acd210);
    int ecx = *reinterpret_cast<int*>(0x1acd1f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01075E20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01073f10(...);
extern int __cdecl Sub_01055be0(...);
int __fastcall Sub_01075E20(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD1F8) == 0) {
        int res = Sub_01073f10(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD1F8) = res;
        Sub_01055be0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD1F8);
}

// ----------------------------------------------------------------------------
// Address: 0x01075E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd218;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01075E60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acd218, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075F80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd22c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010736d0(...);
extern int __cdecl Sub_010555a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01075F80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_010736d0(L"WillowGame"));
        Sub_010555a0();
    }
    Sub_00453830(g_Dword_1acd164, g_Dword_1acd22c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01075FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd230;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01075FE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acd230, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010764B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1f8;
extern void* g_Dword_1acd254;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1073f10(...);
extern int __cdecl Sub_1055be0(...);
extern int __cdecl Sub_453830(...);
void Sub_010764B0() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1f8) {
        g_Dword_1acd1f8 = reinterpret_cast<void*>(Sub_1073f10(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055be0();
    }
    Sub_453830(g_Dword_1acd1f8, g_Dword_1acd254, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010767B0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_106df20(int a);
    int __thiscall fn_ff1110(int a, int b);
    void __thiscall Sub_010767B0(int a);
};
void __thiscall ClsT::Sub_010767B0(int a) {
    fn_106df20(a);
    if (!fn_ff1110(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01076810 | Size: 89 bytes | Match: 100.0%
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
    int __thiscall fn_9056d0(int a, int b);
    void __thiscall Sub_01076810(int a);
};
void __thiscall ClsT::Sub_01076810(int a) {
    fn_43a650(a);
    if (!fn_9056d0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010769C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073170(...);
extern int __cdecl Sub_010547e0(...);
extern int DAT_01acd118;

int __cdecl Sub_010769C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd118 == 0) {
            DAT_01acd118 = Sub_01073170(L"WillowGame");
            Sub_010547e0();
            if (DAT_01acd118 == 0) {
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
            if (local_8 == DAT_01acd118) {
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
// Address: 0x01076A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010733b0(...);
extern int __cdecl Sub_01054900(...);
extern int DAT_01acd124;

int __cdecl Sub_01076A20(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd124 == 0) {
            DAT_01acd124 = Sub_010733b0(L"WillowGame");
            Sub_01054900();
            if (DAT_01acd124 == 0) {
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
            if (local_8 == DAT_01acd124) {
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
// Address: 0x01076A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010736d0(...);
extern int __cdecl Sub_010555a0(...);
extern int DAT_01acd164;

int __cdecl Sub_01076A80(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd164 == 0) {
            DAT_01acd164 = Sub_010736d0(L"WillowGame");
            Sub_010555a0();
            if (DAT_01acd164 == 0) {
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
            if (local_8 == DAT_01acd164) {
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
// Address: 0x01076AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073a90(...);
extern int __cdecl Sub_010559a0(...);
extern int DAT_01acd1c0;

int __cdecl Sub_01076AE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd1c0 == 0) {
            DAT_01acd1c0 = Sub_01073a90(L"WillowGame");
            Sub_010559a0();
            if (DAT_01acd1c0 == 0) {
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
            if (local_8 == DAT_01acd1c0) {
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
// Address: 0x01076D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073cd0(...);
extern int __cdecl Sub_01055ac0(...);
extern int DAT_01acd1d0;

int __cdecl Sub_01076D80(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd1d0 == 0) {
            DAT_01acd1d0 = Sub_01073cd0(L"WillowGame");
            Sub_01055ac0();
            if (DAT_01acd1d0 == 0) {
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
            if (local_8 == DAT_01acd1d0) {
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
// Address: 0x01076DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074dc0(...);
extern int __cdecl Sub_01059560(...);
extern int DAT_01acd2ac;

int __cdecl Sub_01076DE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd2ac == 0) {
            DAT_01acd2ac = Sub_01074dc0(L"WillowGame");
            Sub_01059560();
            if (DAT_01acd2ac == 0) {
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
            if (local_8 == DAT_01acd2ac) {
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
// Address: 0x01076F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01076e40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01076F00(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01076e40(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010770D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01077030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010770D0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01077030(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5C);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01077100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010765d0(...);
extern int __cdecl Sub_010591f0(...);
int __cdecl Sub_01077100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd290);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010765d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010591f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010773F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01077130(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010773F0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01077130(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1e0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01077540 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_01074F90(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01077560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075a80(...);
extern int __cdecl Sub_01055b20(...);
int __cdecl Sub_01077560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01075a80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01077790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_010776a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01077790(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_010776a0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010777C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010777C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181c868;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010777E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010777E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181c9b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01077FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd16c;
extern void* g_Dword_1acd1d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1073790(...);
extern int __cdecl Sub_10757c0(...);
extern int __cdecl Sub_453830(...);
void Sub_01077FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd16c) {
        g_Dword_1acd16c = reinterpret_cast<void*>(Sub_1073790(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10757c0();
    }
    Sub_453830(g_Dword_1acd16c, g_Dword_1acd1d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01078030 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01073790(...);
extern int __cdecl Sub_010757c0(...);
int __fastcall Sub_01078030(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD16C) == 0) {
        int res = Sub_01073790(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD16C) = res;
        Sub_010757c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD16C);
}

// ----------------------------------------------------------------------------
// Address: 0x01078070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1dc;
extern void* g_Dword_1acd1e0;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1075a80(...);
extern int __cdecl Sub_1055b20(...);
extern int __cdecl Sub_453830(...);
void Sub_01078070() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1dc) {
        g_Dword_1acd1dc = reinterpret_cast<void*>(Sub_1075a80(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055b20();
    }
    Sub_453830(g_Dword_1acd1dc, g_Dword_1acd1e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010780D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01075a80(...);
extern int __cdecl Sub_01055b20(...);
int __fastcall Sub_010780D0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD1DC) == 0) {
        int res = Sub_01075a80(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD1DC) = res;
        Sub_01055b20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD1DC);
}

// ----------------------------------------------------------------------------
// Address: 0x01078110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_01075a80(...);
extern int __cdecl Sub_01055b20(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01078110() {
    if (*reinterpret_cast<int*>(0x1ac6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x1ac6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x1ac6470);

    if (*reinterpret_cast<int*>(0x1acd1dc) == 0) {
        int eax = Sub_01075a80(L"WillowGame");
        *reinterpret_cast<int*>(0x1acd1dc) = eax;
        Sub_01055b20();
    }

    int eax = *reinterpret_cast<int*>(0x1acd200);
    int ecx = *reinterpret_cast<int*>(0x1acd1dc);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010782F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_01075a80(...);
extern int __cdecl Sub_01055b20(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_010782F0() {
    if (*reinterpret_cast<int*>(0x1ac6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x1ac6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x1ac6470);

    if (*reinterpret_cast<int*>(0x1acd1dc) == 0) {
        int eax = Sub_01075a80(L"WillowGame");
        *reinterpret_cast<int*>(0x1acd1dc) = eax;
        Sub_01055b20();
    }

    int eax = *reinterpret_cast<int*>(0x1acd228);
    int ecx = *reinterpret_cast<int*>(0x1acd1dc);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01078350 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df19c0(...);
extern int __cdecl Sub_01076a80(...);
void __fastcall Sub_01078350(void* this_ptr, void* _edx) {
    Sub_00df19c0();
    DWORD result = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e8);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x264) = Sub_01076a80(result);
}

// ----------------------------------------------------------------------------
// Address: 0x01078940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1ac6470;
extern void* g_Dword_1acd1dc;
extern void* g_Dword_1acd250;
extern int __cdecl Sub_e9e5a0(...);
extern int __cdecl Sub_e6b1e0(...);
extern int __cdecl Sub_1075a80(...);
extern int __cdecl Sub_1055b20(...);
extern int __cdecl Sub_453830(...);
void Sub_01078940() {
    if (!g_Dword_1ac6470) {
        g_Dword_1ac6470 = reinterpret_cast<void*>(Sub_e9e5a0(reinterpret_cast<const wchar_t*>(0x16ffb00)));
        Sub_e6b1e0();
    }
    void* core = g_Dword_1ac6470;
    if (!g_Dword_1acd1dc) {
        g_Dword_1acd1dc = reinterpret_cast<void*>(Sub_1075a80(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1055b20();
    }
    Sub_453830(g_Dword_1acd1dc, g_Dword_1acd250, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01078CA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010765d0(...);
extern int __cdecl Sub_010591f0(...);
extern int DAT_01acd290;

int __cdecl Sub_01078CA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd290 == 0) {
            DAT_01acd290 = Sub_010765d0(L"WillowGame");
            Sub_010591f0();
            if (DAT_01acd290 == 0) {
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
            if (local_8 == DAT_01acd290) {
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
// Address: 0x010792B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010792B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181ced8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010792D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010792D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181d028;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010793F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01079310(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010793F0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01079310(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x274);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01079420(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079550(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01079420(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x198);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01079580(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181d170;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01079700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01079630(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079700(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01079630(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x9c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01079790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01079730(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079790(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01079730(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x8c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079850 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01079850(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181d3b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01079960 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01079900(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079960(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    
    Sub_01079900(esi);
    
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }
    
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01079c80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079E30(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_01079c80(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x40c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01079e60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079EC0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01079e60(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01079F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_01079EF0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_01079F50(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01079EF0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xB0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01079FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01079f80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01079FE0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01079f80(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc4);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0107A010 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107A010(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x181D508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107A030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010763f0(...);
extern int __cdecl Sub_01078940(...);
int __cdecl Sub_0107A030()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd250);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010763f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01078940();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0107A060 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107A060(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x181D698;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107A080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01075b40(...);
extern int __cdecl Sub_01078070(...);
int __cdecl Sub_0107A080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01075b40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01078070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0107A0B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107A0B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181d7f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107A2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0107A0D0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0107A2F0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0107A0D0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x2A8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0107E720 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _HX_0107E720 { void Sub_004ac0c0(); };
void __cdecl Sub_0107E720(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_0107E720*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x180 / 4] = 0x17a04d0;
        p[0x184 / 4] = 0x1671774;
        p[0 / 4] = 0x181dbb0;
        p[0x180 / 4] = 0x181db98;
        p[0x184 / 4] = 0x181db8c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E770 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0107E770(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181dd10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107ce30(...);
extern int __cdecl Sub_01058e90(...);
int __cdecl Sub_0107E790()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd270);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107ce30(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01058e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0107E7C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E7C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181de58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E7E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_0107E7E0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E7E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_0107E7E0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181DFD8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E800(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181e158;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0107E820(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181e2f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107a320(...);
extern int __cdecl Sub_01054110(...);
int __cdecl Sub_0107E840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd0ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107a320(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0107E870 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E870(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181e478;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E890(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181e600;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E8B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01079990(void* this_ptr);
}

void __cdecl Sub_0107E8B0(void* a1) {
    if (a1 != 0) {
        Sub_01079990(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E8D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E8D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181efa8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E8F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E8F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181f180;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E910(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181f358;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107E9C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107bb50(...);
extern int __cdecl Sub_01075e60(...);
int __cdecl Sub_0107E9C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd218);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107bb50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01075e60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0107E9F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107E9F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18057e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107EA10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0107EA10(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181F540;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0107F400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0107a450(void* this_ptr);
extern void __fastcall Sub_009c4ba0(void* this_ptr, void* a1);

struct _H107F400 {
    void Sub_0107a450();
    void Sub_009c4ba0(void* a1);
};

void __fastcall Sub_0107F400(void* this_ptr, void* _edx, void* a1) {
    _H107F400* s = reinterpret_cast<_H107F400*>(this_ptr);
    s->Sub_0107a450();
    s->Sub_009c4ba0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x01082030 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01059420();
extern int __cdecl Sub_0107D5C0();

struct A { char pad[0x34]; int f34; };
struct S {
    int __thiscall Sub_01059420(int x);
    int __thiscall Sub_0107D5C0(A* a1, int r, int a2);
    int __thiscall Target(A* a1, int a2);
};
int __thiscall S::Target(A* a1, int a2) {
    if (!a1) return -1;
    int r = Sub_01059420(a1->f34);
    if (r == -1) return -1;
    return Sub_0107D5C0(a1, r, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x01082260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107a320(...);
extern int __cdecl Sub_01054110(...);
extern int DAT_01acd0ec;

int __cdecl Sub_01082260(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd0ec == 0) {
            DAT_01acd0ec = Sub_0107a320(L"WillowGame");
            Sub_01054110();
            if (DAT_01acd0ec == 0) {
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
            if (local_8 == DAT_01acd0ec) {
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
// Address: 0x010822C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010822C0(...);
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
UObject_00942060* __cdecl Sub_010822C0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01082320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01081ab0(...);
extern int __cdecl Sub_01058f30(...);
int __cdecl Sub_01082320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD274);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01081ab0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01058f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01082350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010820c0(...);
extern int __cdecl Sub_01059500(...);
int __cdecl Sub_01082350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd2a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010820c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01059500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01082380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107eff0(...);
extern int __cdecl Sub_010545e0(...);
int __cdecl Sub_01082380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd114);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107eff0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010545e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01082480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107eb70(...);
extern int __cdecl Sub_010541b0(...);
int __cdecl Sub_01082480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd0f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107eb70(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010541b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01082A90 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0107E930(void* this_ptr);
}

void __cdecl Sub_01082A90(void* a1) {
    if (a1 != 0) {
        Sub_0107E930(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01082AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01082600(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01082AB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01082600(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 544);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01082BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01082ae0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01082BC0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01082ae0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 712);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01083580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01082cc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01083580(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01082cc0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 1984);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01083690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010835b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_01083690(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_010835b0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x2D4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01083760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010836c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01083760(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_010836c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2c0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01083830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01083790(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01083830(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01083790(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x278);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01083C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01083b30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01083C60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01083b30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3f0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01084430 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01084430(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181fb98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01084450 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01084450(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x181fcf0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01086100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d8;
extern void* g_Dword_1acd184;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10818c0(...);
extern int __cdecl Sub_1077fd0(...);
extern int __cdecl Sub_453830(...);
void Sub_01086100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d8) {
        g_Dword_1acd1d8 = reinterpret_cast<void*>(Sub_10818c0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1077fd0();
    }
    Sub_453830(g_Dword_1acd1d8, g_Dword_1acd184, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01086160 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010818c0(...);
extern int __cdecl Sub_01077fd0(...);
int __fastcall Sub_01086160(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD1D8) == 0) {
        int res = Sub_010818c0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD1D8) = res;
        Sub_01077fd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD1D8);
}

// ----------------------------------------------------------------------------
// Address: 0x01086CA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107eff0(...);
extern int __cdecl Sub_010545e0(...);
extern int DAT_01acd114;

int __cdecl Sub_01086CA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd114 == 0) {
            DAT_01acd114 = Sub_0107eff0(L"WillowGame");
            Sub_010545e0();
            if (DAT_01acd114 == 0) {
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
            if (local_8 == DAT_01acd114) {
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
// Address: 0x01086D00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107eb70(...);
extern int __cdecl Sub_010541b0(...);
extern int DAT_01acd0f0;

int __cdecl Sub_01086D00(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd0f0 == 0) {
            DAT_01acd0f0 = Sub_0107eb70(L"WillowGame");
            Sub_010541b0();
            if (DAT_01acd0f0 == 0) {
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
            if (local_8 == DAT_01acd0f0) {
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
// Address: 0x01086D60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010818c0(...);
extern int __cdecl Sub_01077fd0(...);
extern int DAT_01acd1d8;

int __cdecl Sub_01086D60(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd1d8 == 0) {
            DAT_01acd1d8 = Sub_010818c0(L"WillowGame");
            Sub_01077fd0();
            if (DAT_01acd1d8 == 0) {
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
            if (local_8 == DAT_01acd1d8) {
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
// Address: 0x01086DC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01081ab0(...);
extern int __cdecl Sub_01058f30(...);
extern int DAT_01acd274;

int __cdecl Sub_01086DC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd274 == 0) {
            DAT_01acd274 = Sub_01081ab0(L"WillowGame");
            Sub_01058f30();
            if (DAT_01acd274 == 0) {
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
            if (local_8 == DAT_01acd274) {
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
// Address: 0x01086E20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010820c0(...);
extern int __cdecl Sub_01059500(...);
extern int DAT_01acd2a8;

int __cdecl Sub_01086E20(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd2a8 == 0) {
            DAT_01acd2a8 = Sub_010820c0(L"WillowGame");
            Sub_01059500();
            if (DAT_01acd2a8 == 0) {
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
            if (local_8 == DAT_01acd2a8) {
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
// Address: 0x01086F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010861a0(...);
extern int __cdecl Sub_010557e0(...);
int __cdecl Sub_01086F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010861a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010557e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01086FB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E9B900(...);

struct FHelper_01086FB0 {
    void __thiscall Sub_00E9B900();
};

void __cdecl Sub_01086FB0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FHelper_01086FB0*>(a1)->Sub_00E9B900();
        *reinterpret_cast<unsigned long*>(a1) = 0x018205C0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01086FD0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00F7D8E0(void* this_ptr);
}

void __cdecl Sub_01086FD0(void* a1) {
    if (a1 != 0) {
        Sub_00F7D8E0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01086FF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00F7DA20(void* this_ptr);
}

void __cdecl Sub_01086FF0(void* a1) {
    if (a1 != 0) {
        Sub_00F7DA20(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087010 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_001002BD0(void* this_ptr);
}

void __cdecl Sub_01087010(void* a1) {
    if (a1 != 0) {
        Sub_001002BD0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087030 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01082BF0(void* this_ptr);
}

void __cdecl Sub_01087030(void* a1) {
    if (a1 != 0) {
        Sub_01082BF0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087050 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9b900(...);
struct FHelper_01087050 {
    void __thiscall Sub_00e9b900_Thunk();
};

void __cdecl Sub_01087050(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FHelper_01087050*>(a1)->Sub_00e9b900_Thunk();
        *reinterpret_cast<unsigned long*>(a1) = 0x018209C8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00E9B900(void* this_ptr);

void __cdecl Sub_01087070(void* a1) {
    if (a1 != 0) {
        Sub_00E9B900(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1820B90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087090 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00e9b900(void* this_ptr);
}

void __cdecl Sub_01087090(void* a1) {
    if (a1 != 0) {
        Sub_00e9b900(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1820d60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010870B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00E9B900(void* this_ptr);
void __cdecl Sub_010870B0(void* a1) {
    if (a1 != 0) {
        Sub_00E9B900(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1820f18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087100 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01083AA0(void* this_ptr);
}

void __cdecl Sub_01087100(void* a1) {
    if (a1 != 0) {
        Sub_01083AA0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087120 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01083C90(void* this_ptr);
}

void __cdecl Sub_01087120(void* a1) {
    if (a1 != 0) {
        Sub_01083C90(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087140 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01083E30(void* this_ptr);
}

void __cdecl Sub_01087140(void* a1) {
    if (a1 != 0) {
        Sub_01083E30(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E9B900(...);

struct FSubHelper_00E9B900 {
    void __thiscall Sub_00E9B900();
};

void __cdecl Sub_01087160(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FSubHelper_00E9B900*>(a1)->Sub_00E9B900();
        *reinterpret_cast<unsigned long*>(a1) = 0x1821990;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01087270 | Size: 78 bytes | Match: 100.0%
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
    virtual void v144(void* o, int a, int b, int c);
};
struct C84 { char pad[0x40]; int f40; };
struct Obj { char pad[0x84]; C84* f84; };
extern "C" Obj* __cdecl fn_67fa50();
extern "C" Sub* __cdecl fn_1086ca0(int);
void __cdecl Target(void* o, int a, int b, int c) {
    if (o) {
        Obj* x = fn_67fa50();
        Sub* s = fn_1086ca0((x && x->f84) ? x->f84->f40 : 0);
        if (s) s->v144(o, a, b, c);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01088E70 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00CEDAF0();
extern int __cdecl Sub_01088CE0();

float __cdecl Sub_00CEDAF0(char* p, int a1, int z);
struct S {
    char* __thiscall Sub_01088CE0();
    float __thiscall Target(int a1);
};
float __thiscall S::Target(int a1) {
    float r = *(float*)0x1654394;
    char* p = Sub_01088CE0();
    if (p) return Sub_00CEDAF0(p + 0x2b4, a1, 0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01088EB0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01088ce0();

extern float g_Dword_01654394;
struct _H1088EB0 { BYTE* Sub_01088ce0(); };
extern float __cdecl Sub_00cedaf0(BYTE*, BYTE*, int);
float __fastcall Sub_01088EB0(BYTE* self) {
    float def = *reinterpret_cast<float*>(&g_Dword_01654394);
    BYTE* p = reinterpret_cast<_H1088EB0*>(self)->Sub_01088ce0();
    if (p) {
        return Sub_00cedaf0(p + 0x2c4, self, 0);
    }
    return def;
}

// ----------------------------------------------------------------------------
// Address: 0x0108A950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_0108a7d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0108A950(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_0108a7d0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2F4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0108F940 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0108ed70(...);

struct _H { void __thiscall Sub_0108ed70(void* a, void* b); };
void __fastcall Sub_0108F940(void* this_ptr, void* _edx, void* a1, void* a2, void* a3) {
    void* fac = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0xac);
    void* fb0 = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0xb0);
    if (fac && fb0) {
        reinterpret_cast<_H*>(fac)->Sub_0108ed70(a1, a3);
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(this_ptr))[0x14c / 4](this_ptr, a2);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01091890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00e9b900(void* this_ptr);
}

void __cdecl Sub_01091890(void* a1) {
    if (a1 != 0) {
        Sub_00e9b900(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1821fc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010919B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acd168;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_01087b90(...);
extern int __cdecl Sub_0108bc10(...);
extern int __cdecl Sub_00453830(...);
void Sub_010919B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_01087b90(L"WillowGame"));
        Sub_0108bc10();
    }
    Sub_00453830(g_Dword_1acd160, g_Dword_1acd168, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01091A10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acd194;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087b90(...);
extern int __cdecl Sub_108bc10(...);
extern int __cdecl Sub_453830(...);
void Sub_01091A10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_1087b90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_108bc10();
    }
    Sub_453830(g_Dword_1acd160, g_Dword_1acd194, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01091A70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acd21c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087b90(...);
extern int __cdecl Sub_108bc10(...);
extern int __cdecl Sub_453830(...);
void Sub_01091A70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_1087b90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_108bc10();
    }
    Sub_453830(g_Dword_1acd160, g_Dword_1acd21c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01093740 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087e90(...);
extern int __cdecl Sub_0108bcd0(...);
extern int DAT_01acd198;

int __cdecl Sub_01093740(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd198 == 0) {
            DAT_01acd198 = Sub_01087e90(L"WillowGame");
            Sub_0108bcd0();
            if (DAT_01acd198 == 0) {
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
            if (local_8 == DAT_01acd198) {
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
// Address: 0x01093B70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010605A0(...);
extern int __cdecl Sub_01091CF0(...);
extern int __cdecl Sub_01060650(...);
DWORD __cdecl Sub_01093B70(DWORD a1, DWORD a2) {
    DWORD result = Sub_010605A0(a1, a2);
    if (result == 0) {
        result = Sub_01091CF0(a1, a2);
        if (result == 0) {
            result = Sub_01060650(a1, a2);
        }
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01093FB0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010937a0();

void __cdecl Sub_010937a0(int); int __cdecl Sub_01093fb0(int a, int b) { if (!a) return 1; Sub_010937a0(b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x01094270 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01094270(...);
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
UObject_00942060* __cdecl Sub_01094270(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010942D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d4;
extern void* g_Dword_1acd1a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10880d0(...);
extern int __cdecl Sub_1093aa0(...);
extern int __cdecl Sub_453830(...);
void Sub_010942D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d4) {
        g_Dword_1acd1d4 = reinterpret_cast<void*>(Sub_10880d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1093aa0();
    }
    Sub_453830(g_Dword_1acd1d4, g_Dword_1acd1a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01094330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d4;
extern void* g_Dword_1acd1f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10880d0(...);
extern int __cdecl Sub_1093aa0(...);
extern int __cdecl Sub_453830(...);
void Sub_01094330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d4) {
        g_Dword_1acd1d4 = reinterpret_cast<void*>(Sub_10880d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1093aa0();
    }
    Sub_453830(g_Dword_1acd1d4, g_Dword_1acd1f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01094390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd1d4;
extern void* g_Dword_1acd1f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10880d0(...);
extern int __cdecl Sub_1093aa0(...);
extern int __cdecl Sub_453830(...);
void Sub_01094390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd1d4) {
        g_Dword_1acd1d4 = reinterpret_cast<void*>(Sub_10880d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1093aa0();
    }
    Sub_453830(g_Dword_1acd1d4, g_Dword_1acd1f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010943F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010880d0(...);
extern int __cdecl Sub_01093aa0(...);
int __fastcall Sub_010943F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD1D4) == 0) {
        int res = Sub_010880d0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACD1D4) = res;
        Sub_01093aa0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD1D4);
}

// ----------------------------------------------------------------------------
// Address: 0x01095DE0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01095DE0(int a1, int a2) {
    int result;

    // Call Sub_01095570
    extern int Sub_01095570(int, int);
    result = Sub_01095570(a1, a2);

    // Check if the result is -1
    if (result == -1) {
        // Call Sub_010956c0
        extern int Sub_010956c0(int, int);
        result = Sub_010956c0(a1, a2);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01095E10 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01095E10(int a1, int a2) {
    int result;

    // Call Sub_01095570
extern int __cdecl Sub_01095570(...);
    result = Sub_01095570(a1, a2);

    // Check if the result is -1
    if (result == -1) {
        // Call Sub_010958B0
extern int __cdecl Sub_010958B0(...);
        result = Sub_010958B0(a1, a2);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01095E40 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01095E40(int a1, int a2) {
    int result;

    // Call Sub_01095570
extern int __cdecl Sub_01095570(...);
    result = Sub_01095570(a1, a2);

    // Check if the result is -1
    if (result == -1) {
        // Call Sub_01095970
extern int __cdecl Sub_01095970(...);
        result = Sub_01095970(a1, a2);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01095E80 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01095E80(int a1, int a2) {
    int result;

    // Call Sub_01095E80
extern int __cdecl Sub_01095E80(...);
    result = Sub_01095E80(a1, a2);

    // Check if the result is -1
    if (result == -1) {
        // Call Sub_01095E80
extern int __cdecl Sub_01095E80(...);
        result = Sub_01095E80(a1, a2);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01096030 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_01096030(void* this_ptr, void* _edx, float a1)
{
    return (*reinterpret_cast<float*>((BYTE*)this_ptr + 0x1fc)) * a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01096040 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_01096040 { char pad[0x48]; float m48; float m4c; };
struct Sub_01096040 {
    char p1[0x1e0];
    S_01096040* m1e0;
    char p2[0x18];
    float m1fc;
    float __thiscall f(float a);
};
float __thiscall Sub_01096040::f(float a) {
    return (m1e0->m4c / m1e0->m48) * (m1fc * a * *(float*)0x01822EF8);
}

// ----------------------------------------------------------------------------
// Address: 0x01096070 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_01096070(void* this_ptr, void* _edx, float a1)
{
    return (*reinterpret_cast<float*>((BYTE*)this_ptr + 0x200)) * a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01096100 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01096100(void* this_ptr, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x324) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01096140 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mgr { float __thiscall get_time(); };
struct S {
    char pad[0x37c];
    float f37c;
    float f380;
    float f384;
    float f388;
    int f38c;
    void __thiscall Target(float a, float b, int c);
};
void __thiscall S::Target(float a, float b, int c) {
    f384 = f388;
    f388 = a;
    f380 = b;
    f37c = (*(Mgr**)0x1aae044)->get_time();
    f38c = c;
}

