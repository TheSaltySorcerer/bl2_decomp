// Auto-exported verified 100% MSVC 2010 matches for Slice_66 (305 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00FF5300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0010(...);
extern int __cdecl Sub_00ff33f0(...);
int __cdecl Sub_00FF5300()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0010(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff33f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF5330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0780(...);
extern int __cdecl Sub_00ff3530(...);
int __cdecl Sub_00FF5330()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0780(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff3530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF5360 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF2100(void* this_ptr);
}

void __cdecl Sub_00FF5360(void* a1) {
    if (a1 != 0) {
        Sub_00FF2100(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF5420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff5380(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF5420(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff5380(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF5700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff5450(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF5700(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff5450(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x2b0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF8150 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H00FF8150 { _W __thiscall Sub_00FF8150(); };
_W __thiscall _H00FF8150::Sub_00FF8150() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x8a0);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF8670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff7460(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF8670(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff7460(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1070);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF8990 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00FF8990(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17FC890;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF8DE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff8d70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF8DE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00ff8d70(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x50);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF8F00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00ff8e20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF8F00(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00ff8e20(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x68);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF9160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff8f50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF9160(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff8f50(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x130);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF9260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff9190(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF9260(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff9190(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF9290 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FF9290(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1683820;
        p[0 / 4] = 0x17fda68;
        p[0x3c / 4] = 0x17fda50;
        p[0xc0 / 4] = 0xffffffff;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF92D0 | Size: 289 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00ff89b0(void* this_ptr, void* _edx);

int __fastcall Sub_00FF92D0(void* this_ptr, void* _edx) {
    Sub_00ff89b0(this_ptr, _edx);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x0) = 0x17ff638;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x17ff604;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x17ff5fc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x17ff5d8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x188) = 0x17ff5d0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x18c) = 0x17ff5c4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x190) = 0x17ff5bc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x194) = 0x17ff59c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x198) = 0x17ff568;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x19c) = 0x17ff4c0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a0) = 0x17ff48c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a4) = 0x17ff464;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a8) = 0x17ff454;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1ac) = 0x17ff448;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b0) = 0x17ff434;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b4) = 0x17ff414;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b8) = 0x17ff3ec;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1bc) = 0x17ff3c8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c0) = 0x17ff3bc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c4) = 0x17ff3a8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c8) = 0x17ff3a0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1cc) = 0x17ff378;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d0) = 0x17ff364;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d4) = 0x17ff340;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d8) = 0x17ff32c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1dc) = 0x17ff304;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e0) = 0x17ff2ec;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e4) = 0x17ff2c0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e8) = 0x17ff2a8;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF9730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff95c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF9730(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff95c0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3bc);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF9A20 | Size: 299 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00ff8c30(void* this_ptr, void* _edx);

int __fastcall Sub_00FF9A20(void* this_ptr, void* _edx) {
    Sub_00ff8c30(this_ptr, _edx);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x0) = 0x1800428;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3c) = 0x18003f4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) = 0x18003ec;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) = 0x18003c8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x188) = 0x18003c0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x18c) = 0x18003b4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x190) = 0x18003ac;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x194) = 0x180038c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x198) = 0x1800358;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x19c) = 0x18002b0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a0) = 0x1800280;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a4) = 0x1800258;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1a8) = 0x1800248;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1ac) = 0x180023c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b0) = 0x1800228;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b4) = 0x1800208;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1b8) = 0x18001e0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1bc) = 0x18001bc;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c0) = 0x18001b0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c4) = 0x180019c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1c8) = 0x1800194;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1cc) = 0x180016c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d0) = 0x1800158;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d4) = 0x1800134;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1d8) = 0x1800120;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1dc) = 0x18000f8;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e0) = 0x18000e0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e4) = 0x18000b4;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1e8) = 0x180009c;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x3b4) = 0x180007c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFB450 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FFB450(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x1078) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00FFBC10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffba40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00FFBC10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffba40(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1380);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFBCB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffbc40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00FFBCB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffbc40(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x128);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFBD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffbce0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_00FFBD40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffbce0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x130);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFBEE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ffbd70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFBEE0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00ffbd70(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x180);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFBF70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffbf10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFBF70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffbf10(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x194);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFC000 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ffbfa0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFC000(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00ffbfa0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1E8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFC090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffc030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFC090(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffc030(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x214);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFC2D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ffc150(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFC2D0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00ffc150(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x164);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFC360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffc300(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFC360(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffc300(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x198);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFC460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff57f0(...);
extern int __cdecl Sub_00ff2950(...);
int __cdecl Sub_00FFC460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff57f0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00ff2950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FFCAC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffc880(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFCAC0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffc880(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1350);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFCAF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FFCAF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fdbb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFCB80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FFCB80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fde80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFCC60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00ffcba0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFCC60(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_00ffcba0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x158);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFCCF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ffcc90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FFCCF0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ffcc90(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x158);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFD880 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff7040();

struct _Sub2 { int pad[15]; int m3c; }; struct _S { int m0; _Sub2* m4; }; struct _Sub { int __thiscall Sub_00ff7040(void*, _S*); }; struct _H { int pad[15]; _Sub m3c; int __thiscall Sub_00ffd880(_S* s); }; int __thiscall _H::Sub_00ffd880(_S* s) { return m3c.Sub_00ff7040(&s->m4->m3c, s); }

// ----------------------------------------------------------------------------
// Address: 0x00FFE820 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc88c;
extern void* g_Dword_1acc8a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ff6590(...);
extern int __cdecl Sub_fc9290(...);
extern int __cdecl Sub_453830(...);
void Sub_00FFE820() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc88c) {
        g_Dword_1acc88c = reinterpret_cast<void*>(Sub_ff6590(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fc9290();
    }
    Sub_453830(g_Dword_1acc88c, g_Dword_1acc8a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFE880 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ff6590(...);
extern int __cdecl Sub_00fc9290(...);
int __fastcall Sub_00FFE880(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc88c) == 0) {
        int res = Sub_00ff6590(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc88c) = res;
        Sub_00fc9290();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc88c);
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFDF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF8C30(void* this_ptr);
}

void __cdecl Sub_00FFFDF0(void* a1) {
    if (a1 != 0) {
        Sub_00FF8C30(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFE10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FFFE10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fecc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFE30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FFFE30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17fee18;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17fee0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFE60 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FFFE60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1671774;
        p[0x40 / 4] = 0x17a04d0;
        p[0x0 / 4] = 0x17fef80;
        p[0x3c / 4] = 0x17fef74;
        p[0x40 / 4] = 0x17fef5c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFEA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FFFEA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ff0d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFEC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF92D0(void* this_ptr);
}

void __cdecl Sub_00FFFEC0(void* a1) {
    if (a1 != 0) {
        Sub_00FF92D0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFEE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FFFEE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x17ffc48;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17ffc2c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFF10 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FFFF10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x17fff28;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17fff0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFF40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF9A20(void* this_ptr);
}

void __cdecl Sub_00FFFF40(void* a1) {
    if (a1 != 0) {
        Sub_00FF9A20(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFF60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00FF9ED0(void* this_ptr);
}

void __cdecl Sub_00FFFF60(void* a1) {
    if (a1 != 0) {
        Sub_00FF9ED0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFF80 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FFA3E0(void* this_ptr);
}

void __cdecl Sub_00FFFF80(void* a1) {
    if (a1 != 0) {
        Sub_00FFA3E0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFFA0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FFA890(void* this_ptr);
}

void __cdecl Sub_00FFFFA0(void* a1) {
    if (a1 != 0) {
        Sub_00FFA890(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FFFFC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FFB650(void* this_ptr);
}

void __cdecl Sub_00FFFFC0(void* a1) {
    if (a1 != 0) {
        Sub_00FFB650(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01000120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01000070(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01000120(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_01000070(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01000260 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FFBE10(void* this_ptr);
}

void __cdecl Sub_01000260(void* a1) {
    if (a1 != 0) {
        Sub_00FFBE10(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01000280 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00ffbe10(void* ecx_ptr);

void __cdecl Sub_01000280(void* a1) {
    if (a1) {
        Sub_00ffbe10(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1803f80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010002C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FFBE10(...);

struct FHelper_00FFBE10 {
    void Sub_00FFBE10();
};

void __cdecl Sub_010002C0(void* a1) {
    if (a1) {
        reinterpret_cast<FHelper_00FFBE10*>(a1)->Sub_00FFBE10();
        *reinterpret_cast<unsigned long*>(a1) = 0x18042e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010002E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FFBE10(...);

struct FBaseHelper_00FFBE10 {
    void Sub_00FFBE10();
};

void __cdecl Sub_010002E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_00FFBE10*>(a1)->Sub_00FFBE10();
        *reinterpret_cast<unsigned long*>(a1) = 0x1804490;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01000300 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0ffc1f0(...);

struct Helper_0ffc1f0 {
    void Sub_0ffc1f0();
};

void __cdecl Sub_01000300(void* a1) {
    if (a1) {
        reinterpret_cast<Helper_0ffc1f0*>(a1)->Sub_0ffc1f0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18047f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010003B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00FFC490(void* a1);
void __cdecl Sub_010003B0(void* a1) {
    if (a1 != 0) {
        Sub_00FFC490(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010003D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010003D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1805930;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01000BE0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F7A4D0(...);
struct _Sub2 { int pad[15]; int m3c; }; struct _S { int m0; _Sub2* m4; }; struct _Sub { int __thiscall Sub_00F7A4D0(void*, _S*); }; struct _H { int pad[15]; _Sub m3c; int __thiscall Sub_01000BE0(_S* s); }; int __thiscall _H::Sub_01000BE0(_S* s) { return m3c.Sub_00F7A4D0(&s->m4->m3c, s); }

// ----------------------------------------------------------------------------
// Address: 0x01002710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000930(...);
extern int __cdecl Sub_00fc83e0(...);
int __cdecl Sub_01002710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc818);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000930(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc83e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01002930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010004b0(...);
extern int __cdecl Sub_00fc7780(...);
int __cdecl Sub_01002930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010004b0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01002960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002650(...);
extern int __cdecl Sub_00fcb950(...);
int __cdecl Sub_01002960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc990);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01002650(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcb950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01002990 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00FFFFE0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x010029B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01001f90(...);
extern int __cdecl Sub_00fcb5b0(...);
int __cdecl Sub_010029B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc968);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01001f90(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcb5b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010029E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000c00(...);
extern int __cdecl Sub_00fc8970(...);
int __cdecl Sub_010029E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000c00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01002BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01002af0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01002BA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_01002af0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x470);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01002FF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01002d90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01002FF0(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;

    Sub_01002d90(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x480);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01003270 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_010030b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01003270(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_010030b0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3f0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01003680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc7fc;
extern void* g_Dword_1acc804;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10004b0(...);
extern int __cdecl Sub_fc7780(...);
extern int __cdecl Sub_453830(...);
void Sub_01003680() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc7fc) {
        g_Dword_1acc7fc = reinterpret_cast<void*>(Sub_10004b0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fc7780();
    }
    Sub_453830(g_Dword_1acc7fc, g_Dword_1acc804, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010036E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ff0600(...);
extern int __cdecl Sub_00fcaa50(...);
extern int __cdecl Sub_010004b0(...);
extern int __cdecl Sub_00fc7780(...);
int __fastcall Sub_010036E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc7fc) == 0) {
        int res = Sub_010004b0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc7fc) = res;
        Sub_00fc7780();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc7fc);
}

// ----------------------------------------------------------------------------
// Address: 0x01003720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000930(...);
extern int __cdecl Sub_00fc83e0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01003720() {
    if (*reinterpret_cast<int*>(0x1acc818) == 0) {
        int eax = Sub_01000930(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc818) = eax;
        Sub_00fc83e0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc818);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1acc81c);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01003FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc90c;
extern void* g_Dword_1acc910;
extern void* g_Dword_1a999f8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010011a0(...);
extern int __cdecl Sub_00fca9f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01003FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc90c) {
        g_Dword_1acc90c = reinterpret_cast<void*>(Sub_010011a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_00fca9f0();
    }
    Sub_00453830(g_Dword_1acc90c, g_Dword_1acc910, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01004030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc90c;
extern void* g_Dword_1acc914;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10011a0(...);
extern int __cdecl Sub_fca9f0(...);
extern int __cdecl Sub_453830(...);
void Sub_01004030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc90c) {
        g_Dword_1acc90c = reinterpret_cast<void*>(Sub_10011a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fca9f0();
    }
    Sub_453830(g_Dword_1acc90c, g_Dword_1acc914, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01004090 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010011A0(...);
extern int __cdecl Sub_00FCA9F0(...);
int __fastcall Sub_01004090(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc90c) == 0) {
        int res = Sub_010011A0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc90c) = res;
        Sub_00FCA9F0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc90c);
}

// ----------------------------------------------------------------------------
// Address: 0x010040D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc90c;
extern void* g_Dword_1acc918;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10011a0(...);
extern int __cdecl Sub_fca9f0(...);
extern int __cdecl Sub_453830(...);
void Sub_010040D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc90c) {
        g_Dword_1acc90c = reinterpret_cast<void*>(Sub_10011a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fca9f0();
    }
    Sub_453830(g_Dword_1acc90c, g_Dword_1acc918, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01004130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc968;
extern void* g_Dword_1acc978;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_01001f90(...);
extern int __cdecl Sub_00fcb5b0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01004130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc968) {
        g_Dword_1acc968 = reinterpret_cast<void*>(Sub_01001f90(L"WillowGame"));
        Sub_00fcb5b0();
    }
    Sub_00453830(g_Dword_1acc968, g_Dword_1acc978, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01004190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc968;
extern void* g_Dword_1acc98c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1001f90(...);
extern int __cdecl Sub_fcb5b0(...);
extern int __cdecl Sub_453830(...);
void Sub_01004190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc968) {
        g_Dword_1acc968 = reinterpret_cast<void*>(Sub_1001f90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fcb5b0();
    }
    Sub_453830(g_Dword_1acc968, g_Dword_1acc98c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010042A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010042A0(...);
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
UObject_00942060* __cdecl Sub_010042A0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01004300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcf550(...);
extern int __cdecl Sub_01003720(...);
int __cdecl Sub_01004300()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc81c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fcf550(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01003720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01004330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010013e0(...);
extern int __cdecl Sub_010040d0(...);
int __cdecl Sub_01004330()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010013e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010040d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01004360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010021d0(...);
extern int __cdecl Sub_01004130(...);
int __cdecl Sub_01004360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc978);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010021d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01004130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01004400 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01002C60(void* this_ptr);
}

void __cdecl Sub_01004400(void* a1) {
    if (a1 != 0) {
        Sub_01002C60(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01004420 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01003020(void* this_ptr);
}

void __cdecl Sub_01004420(void* a1) {
    if (a1 != 0) {
        Sub_01003020(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01004440 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_010032A0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01004460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000930(...);
extern int __cdecl Sub_00fc83e0(...);
extern int __cdecl Sub_00fcf550(...);
extern int __cdecl Sub_01003720(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01004460() {
    if (*reinterpret_cast<int*>(0x1acc818) == 0) {
        int eax = Sub_01000930(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc818) = eax;
        Sub_00fc83e0();
    }

    int esi = *reinterpret_cast<int*>(0x1acc818);

    if (*reinterpret_cast<int*>(0x1acc81c) == 0) {
        int eax = Sub_00fcf550(L"WillowGame");
        *reinterpret_cast<int*>(0x1acc81c) = eax;
        Sub_01003720();
    }

    int eax = *reinterpret_cast<int*>(0x1acc820);
    int ecx = *reinterpret_cast<int*>(0x1acc81c);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010044C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fcf550(...);
extern int __cdecl Sub_01003720(...);
int __fastcall Sub_010044C0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc81c) == 0) {
        int res = Sub_00fcf550(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc81c) = res;
        Sub_01003720();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc81c);
}

// ----------------------------------------------------------------------------
// Address: 0x01005990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc978;
extern void* g_Dword_1acc980;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10021d0(...);
extern int __cdecl Sub_1004130(...);
extern int __cdecl Sub_453830(...);
void Sub_01005990() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc978) {
        g_Dword_1acc978 = reinterpret_cast<void*>(Sub_10021d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1004130();
    }
    Sub_453830(g_Dword_1acc978, g_Dword_1acc980, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010059F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010021d0(...);
extern int __cdecl Sub_01004130(...);
int __fastcall Sub_010059F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc978) == 0) {
        int res = Sub_010021d0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc978) = res;
        Sub_01004130();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc978);
}

// ----------------------------------------------------------------------------
// Address: 0x01005CC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01004B50(...);
struct H2 { void __thiscall Sub_01004B50(int a1, void* self, int one); };
struct V {
    void* pad[0x5cc / 4];
};
struct S {
    char pad[0x1084];
    void*** f1084;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (f1084) {
        typedef H2* (__thiscall *Fn)(void*);
        H2* p = ((Fn)((*f1084)[0x5cc / 4]))(f1084);
        if (p) p->Sub_01004B50(a1, this, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01005D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc980;
extern void* g_Dword_1acc97c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_01002350(...);
extern int __cdecl Sub_01005990(...);
extern int __cdecl Sub_00453830(...);
void Sub_01005D00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc980) {
        g_Dword_1acc980 = reinterpret_cast<void*>(Sub_01002350(L"WillowGame"));
        Sub_01005990();
    }
    Sub_00453830(g_Dword_1acc980, g_Dword_1acc97c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01005D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc980;
extern void* g_Dword_1acc984;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1002350(...);
extern int __cdecl Sub_1005990(...);
extern int __cdecl Sub_453830(...);
void Sub_01005D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc980) {
        g_Dword_1acc980 = reinterpret_cast<void*>(Sub_1002350(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1005990();
    }
    Sub_453830(g_Dword_1acc980, g_Dword_1acc984, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01005DC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01002350(...);
extern int __cdecl Sub_01005990(...);
int __fastcall Sub_01005DC0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc980) == 0) {
        int res = Sub_01002350(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc980) = res;
        Sub_01005990();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc980);
}

// ----------------------------------------------------------------------------
// Address: 0x01005E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002290(...);
extern int __cdecl Sub_01005d00(...);
int __cdecl Sub_01005E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc97c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01002290(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01005d00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01005E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002410(...);
extern int __cdecl Sub_01005d60(...);
int __cdecl Sub_01005E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc984);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01002410(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01005d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01005E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc97c;
extern void* g_Dword_1acc970;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1002290(...);
extern int __cdecl Sub_1005d00(...);
extern int __cdecl Sub_453830(...);
void Sub_01005E60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc97c) {
        g_Dword_1acc97c = reinterpret_cast<void*>(Sub_1002290(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1005d00();
    }
    Sub_453830(g_Dword_1acc97c, g_Dword_1acc970, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01005EC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fcf550(...);
extern int __cdecl Sub_01003720(...);
extern int __cdecl Sub_01002290(...);
extern int __cdecl Sub_01005d00(...);
int __fastcall Sub_01005EC0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc97c) == 0) {
        int res = Sub_01002290(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc97c) = res;
        Sub_01005d00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc97c);
}

// ----------------------------------------------------------------------------
// Address: 0x01005F00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002050(...);
extern int __cdecl Sub_01005e60(...);
int __cdecl Sub_01005F00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc970);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01002050(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01005e60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01005F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc970;
extern void* g_Dword_1acc974;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1002050(...);
extern int __cdecl Sub_1005e60(...);
extern int __cdecl Sub_453830(...);
void Sub_01005F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc970) {
        g_Dword_1acc970 = reinterpret_cast<void*>(Sub_1002050(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1005e60();
    }
    Sub_453830(g_Dword_1acc970, g_Dword_1acc974, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01005F90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fcf550(...);
extern int __cdecl Sub_01003720(...);
extern int __cdecl Sub_01002050(...);
extern int __cdecl Sub_01005e60(...);
int __fastcall Sub_01005F90(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc970) == 0) {
        int res = Sub_01002050(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc970) = res;
        Sub_01005e60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc970);
}

// ----------------------------------------------------------------------------
// Address: 0x01006240 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01148ab0(...);
int __fastcall Sub_01006240(void* this_ptr, void* _edx) {
    Sub_01148ab0();
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x11a4);
    *reinterpret_cast<DWORD*>(0x1accc60) = val;
    return (int)val;
}

// ----------------------------------------------------------------------------
// Address: 0x01006350 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_1006350 { unsigned char pad[0x980]; int field; };
int __fastcall Sub_01006350(void* this_ptr, void* _edx, int a1) {
    reinterpret_cast<S_1006350*>(this_ptr)->field = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01006480 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01006480()
{
    int result = (*reinterpret_cast<int*>(0x1ACCC84) == 0);
    *reinterpret_cast<int*>(0x1ACCC84) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x010064B0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_010064B0()
{
    int result = (*reinterpret_cast<int*>(0x1ACCC88) == 0);
    *reinterpret_cast<int*>(0x1ACCC88) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x010066E0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010066E0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1008);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x4c) & 0x80) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01006B60 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_01006B60 {
    char pad[0x976];
    unsigned char m976[4];
    int __thiscall f(int a, int b, unsigned char c);
};
int __thiscall Sub_01006B60::f(int a, int b, unsigned char c) {
    if (m976[c] && !(*(unsigned int*)((char*)this - 0x584) & 0x20000000)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01006B90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_1006B {
    unsigned char p0[0x978];
    unsigned char f978[2];
    unsigned char f97A[0x1D6];
    int fB50[16];
    __declspec(noinline) int __thiscall Sub_01006B90(int u0, unsigned char idx, unsigned char* outB, int* outI);
};
__declspec(noinline) int __thiscall Obj_1006B::Sub_01006B90(int u0, unsigned char idx, unsigned char* outB, int* outI) {
    int ret = 0;
    if (f978[idx]) {
        *outB = f97A[idx];
        *outI = fB50[idx];
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x01006C20 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[1189]; int arr[256]; void __thiscall Sub_01006c20(int val, unsigned char i); }; void __thiscall _H::Sub_01006c20(int val, unsigned char i) { arr[i] = val; }

// ----------------------------------------------------------------------------
// Address: 0x01006CB0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011491a0(...);
int __cdecl Sub_01006CB0() {
    int result = Sub_011491a0();
    if (result) {
        return static_cast<unsigned char>(*(reinterpret_cast<char*>(result) + 0x40));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01006DA0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00fb58f0(void* this_ptr);

int __fastcall Sub_01006DA0(void* this_ptr, void* _edx)
{
    int* ptr = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x140);
    if (*ptr != 0)
    {
        int result = Sub_00fb58f0(reinterpret_cast<void*>(*ptr));
        if (result != 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01007000 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Res { char pad[0x21c]; unsigned char f21c; };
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
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void v269();
    virtual void v270();
    virtual void v271();
    virtual void v272();
    virtual void v273();
    virtual void v274();
    virtual void v275();
    virtual void v276();
    virtual void v277();
    virtual void v278();
    virtual void v279();
    virtual void v280();
    virtual void v281();
    virtual void v282();
    virtual void v283();
    virtual void v284();
    virtual void v285();
    virtual void v286();
    virtual void v287();
    virtual void v288();
    virtual void v289();
    virtual void v290();
    virtual void v291();
    virtual void v292();
    virtual void v293();
    virtual void v294();
    virtual void v295();
    virtual void v296();
    virtual void v297();
    virtual void v298();
    virtual void v299();
    virtual void v300();
    virtual void v301();
    virtual void v302();
    virtual void v303();
    virtual void v304();
    virtual void v305();
    virtual void v306();
    virtual void v307();
    virtual void v308();
    virtual void v309();
    virtual void v310();
    virtual void v311();
    virtual void v312();
    virtual void v313();
    virtual void v314();
    virtual void v315();
    virtual void v316();
    virtual void v317();
    virtual void v318();
    virtual void v319();
    virtual void v320();
    virtual void v321();
    virtual void v322();
    virtual void v323();
    virtual void v324();
    virtual void v325();
    virtual void v326();
    virtual void v327();
    virtual void v328();
    virtual void v329();
    virtual void v330();
    virtual void v331();
    virtual void v332();
    virtual void v333();
    virtual void v334();
    virtual void v335();
    virtual void v336();
    virtual void v337();
    virtual void v338();
    virtual void v339();
    virtual void v340();
    virtual void v341();
    virtual void v342();
    virtual void v343();
    virtual void v344();
    virtual void v345();
    virtual void v346();
    virtual void v347();
    virtual void v348();
    virtual void v349();
    virtual void v350();
    virtual void v351();
    virtual void v352();
    virtual void v353();
    virtual void v354();
    virtual void v355();
    virtual void v356();
    virtual void v357();
    virtual void v358();
    virtual void v359();
    virtual void v360();
    virtual void v361();
    virtual void v362();
    virtual void v363();
    virtual void v364();
    virtual void v365();
    virtual void v366();
    virtual void v367();
    virtual void v368();
    virtual void v369();
    virtual void v370();
    virtual Res* v5cc();
};
struct S {
    char pad[0xef4];
    Sub* fef4;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    if (fef4) {
        Res* r = fef4->v5cc();
        if (r && (r->f21c & 0x20)) return 0;
    }
    return base_fn(a);
}

// ----------------------------------------------------------------------------
// Address: 0x010070B0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010070B0(void* this_ptr, void* _edx) {
    DWORD* ptr = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x92c);
    DWORD value = *ptr;
    if (value == 0) return 0;
    DWORD* current = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x164);
    while (*current != 0) {
        value = *current;
        current = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x164);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x010070E0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_010070E0 { unsigned char pad[4876]; float val; float Sub_010070E0(); }; float T_010070E0::Sub_010070E0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x010070F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_010070F0(void* this_ptr, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x130c) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x010071B0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_010071B0 { unsigned char pad[4324]; int f; void Base(int a0); void Sub_010071B0(int a0); };
void T_010071B0::Sub_010071B0(int a0) { Base(a0); f = 0; }

// ----------------------------------------------------------------------------
// Address: 0x010072C0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010072C0(void* this_ptr, void* _edx)
{
    unsigned char val = *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x108);
    if (val == 0 || val == 1)
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010073C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_010073C0 {
    char pad[0xd0];
    float mD0;
    void __thiscall f(int a, int b, float c);
};
void __thiscall Sub_010073C0::f(int a, int b, float c) {
    mD0 = (c - *(float*)0x01654B7C) * *(float*)0x0168913C;
}

// ----------------------------------------------------------------------------
// Address: 0x01007520 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_01007520(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x01007860 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01007860()
{
    int result = (*reinterpret_cast<int*>(0x1ACCD08) == 0);
    *reinterpret_cast<int*>(0x1ACCD08) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01007A10 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006FFB90();
extern int __cdecl Sub_01018200();

struct S {
    char pad[0xf8];
    unsigned int ff8;
    void __thiscall Sub_01018200(float a, float b);
    void __thiscall Sub_006FFB90(float a, float b);
    void __thiscall Target(float a, float b);
};
void __thiscall S::Target(float a, float b) {
    if (ff8 & 1) Sub_01018200(a, b);
    else Sub_006FFB90(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x01007BB0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01007bb0(unsigned char idx, float f) { if (idx < 2) ((float*)0x1accd8c)[idx] = f; }

// ----------------------------------------------------------------------------
// Address: 0x01007BD0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __cdecl Sub_01007BD0(unsigned char a) {
    float r = 0.0f;
    if (a < 2) r = ((float*)0x01ACCD8C)[a];
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01007C00 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_01007C00 {
    char pad[0x3c];
    unsigned char m3c;
    float __thiscall f(int a, int b);
};
float __thiscall Sub_01007C00::f(int a, int b) {
    float r = 0.0f;
    if (m3c < 2) r = ((float*)0x01ACCD8C)[m3c];
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01007C30 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d81c20();

int __cdecl Sub_00d81c20(int, int); struct _H { int pad[15]; int m3c; int __thiscall Sub_01007c30(int a, int b); }; int __thiscall _H::Sub_01007c30(int a, int b) { if (m3c) return Sub_00d81c20(m3c, b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x01007C60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D81C70(...);
int __cdecl Sub_00D81C70(int, int); struct _H { int pad[15]; int m3c; int __thiscall Sub_01007C60(int a, int b); }; int __thiscall _H::Sub_01007C60(int a, int b) { if (m3c) return Sub_00D81C70(m3c, b); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x01007CF0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d794a0(int, int, int);
extern int __cdecl Sub_00d794a0();

struct Sub_01007CF0 {
    char pad[0x3c];
    int m3c;
    int __thiscall f(int a, int b, int c);
};
int __thiscall Sub_01007CF0::f(int a, int b, int c) {
    if (m3c) return Sub_00d794a0(m3c, b, c);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01008100 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01008100()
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
    int ecx = *reinterpret_cast<int*>(0x1accdd8);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01008160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accddc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01008160() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1accddc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01008330 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01008330(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1c8);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01008350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accde8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01008350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1accde8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010083B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accdec;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_010083B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1accdec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01008410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accdf0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_01008410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1accdf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01008470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accdf8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_01008470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1accdf8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010084D0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B0 { DWORD flag : 1; };
struct _H010084D0 { void __thiscall Sub_010084D0(DWORD v); };
void __thiscall _H010084D0::Sub_010084D0(DWORD v) {
    reinterpret_cast<_B0*>(reinterpret_cast<BYTE*>(this) + 0x178)->flag = v;
}

// ----------------------------------------------------------------------------
// Address: 0x010084F0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H010084F0 { void __thiscall Sub_010084F0(BYTE v); };
void __thiscall _H010084F0::Sub_010084F0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0x17c) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x010086A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010086A0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<unsigned char*>(static_cast<unsigned char*>(this_ptr) + 0x98) == 6) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010086C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_010086C0 { unsigned char pad[160]; float val; float Sub_010086C0(); }; float T_010086C0::Sub_010086C0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x010087A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct O_100 { unsigned char pad[0x14]; unsigned char f14; __declspec(noinline) void __thiscall Sub_010087A0(unsigned char v); }; __declspec(noinline) void __thiscall O_100::Sub_010087A0(unsigned char v) { f14 |= v; }

// ----------------------------------------------------------------------------
// Address: 0x010087B0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[5]; unsigned char m14; void __thiscall Sub_010087b0(unsigned char b); }; void __thiscall _H::Sub_010087b0(unsigned char b) { if (!b) m14 = 0; else m14 &= ~b; }

// ----------------------------------------------------------------------------
// Address: 0x010087F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_1acce6c;

int __stdcall Sub_010087F0(int a1) {
    g_1acce6c = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01008800 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01008800()
{
    int result = (*reinterpret_cast<int*>(0x1ACCE64) == 0);
    *reinterpret_cast<int*>(0x1ACCE64) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01008880 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_01008880 {
    int a, b;
    int __thiscall f(const Sub_01008880* o);
};
int __thiscall Sub_01008880::f(const Sub_01008880* o) {
    return a == o->a && b == o->b;
}

// ----------------------------------------------------------------------------
// Address: 0x010088B0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_010088B0(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01008C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074ce0(...);
extern int __cdecl Sub_01059030(...);
int __cdecl Sub_01008C70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd27c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01074ce0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01059030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01008D30 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01008D30(...);
struct _H8747D0 { DWORD Sub_01008D30(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_01008D30(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_01008D30(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01008D80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1d60(...);
extern int __cdecl Sub_010c6430(...);
int __cdecl Sub_01008D80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c1d60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c6430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01008DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7230(...);
extern int __cdecl Sub_010ca040(...);
int __cdecl Sub_01008DB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd93c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c7230(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010ca040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01008DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba160(...);
extern int __cdecl Sub_010bf0e0(...);
int __cdecl Sub_01008DE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd940);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba160(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010bf0e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01008F90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01008f30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01008F90(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01008f30(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01008FC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128dcc0(...);
extern int __cdecl Sub_01286640(...);
int __cdecl Sub_01008FC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0aec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128dcc0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01008FF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e080(...);
extern int __cdecl Sub_01286b20(...);
int __cdecl Sub_01008FF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128e080(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011645a0(...);
extern int __cdecl Sub_01160b90(...);
int __cdecl Sub_01009020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace48c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011645a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01160b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01164660(...);
extern int __cdecl Sub_01160bf0(...);
int __cdecl Sub_01009050()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace490);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01164660(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01160bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009560 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01009500(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01009560(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01009500(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01009590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff00d0(...);
extern int __cdecl Sub_00fc9c50(...);
int __cdecl Sub_01009590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff00d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009620 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual int v81(int, float); int __thiscall Sub_01009620(int a, float f); }; int __thiscall _H::Sub_01009620(int a, float f) { return v81(a, f); }

// ----------------------------------------------------------------------------
// Address: 0x01009640 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010095c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01009640(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_010095c0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01009670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010003f0(...);
extern int __cdecl Sub_00fc7720(...);
int __cdecl Sub_01009670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010003f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010096A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfbe0(...);
extern int __cdecl Sub_011d0e90(...);
int __cdecl Sub_010096A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfbe0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b91d0(...);
extern int __cdecl Sub_01286460(...);
int __cdecl Sub_01009720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ad4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b91d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9560(...);
extern int __cdecl Sub_0109afd0(...);
int __cdecl Sub_01009750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd8e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010b9560(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109afd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7840(...);
extern int __cdecl Sub_011942d0(...);
int __cdecl Sub_01009780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c7840(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011942d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009950 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01009950(void* self, void* _edx, int a1, int a2, int a3) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int)>(self))[0x144 / 4](self, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x01009970 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01009970(void* self, void* _edx, int a1, int a2, int a3) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int)>(self))[0x148 / 4](self, a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x01009CA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01009c40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01009CA0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01009c40(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01009CD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011132f0(...);
extern int __cdecl Sub_011133b0(...);
int __cdecl Sub_01009CD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011132f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011133b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01009D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0a78;
extern void* g_Dword_1accc64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_12c13a0(...);
extern int __cdecl Sub_1285a60(...);
extern int __cdecl Sub_453830(...);
void Sub_01009D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0a78) {
        g_Dword_1ad0a78 = reinterpret_cast<void*>(Sub_12c13a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1285a60();
    }
    Sub_453830(g_Dword_1ad0a78, g_Dword_1accc64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace304;
extern void* g_Dword_1accc68;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0115b570(...);
extern int __cdecl Sub_01149e00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01009D70()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace304)
    {
        g_Dword_1ace304 = reinterpret_cast<void*>(Sub_0115b570(L"WillowGame"));
        Sub_01149e00();
    }
    Sub_00453830(g_Dword_1ace304, g_Dword_1accc68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009DD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0115b570(...);
extern int __cdecl Sub_01149e00(...);
int __fastcall Sub_01009DD0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ace304) == 0) {
        int res = Sub_0115b570(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ace304) = res;
        Sub_01149e00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ace304);
}

// ----------------------------------------------------------------------------
// Address: 0x01009E10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1accc6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_01009E10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1accc6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009E70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1accc70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_01009E70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1accc70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009ED0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1accc7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01009ED0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1accc7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1accc80;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_01009F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1accc80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01009F90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
int __fastcall Sub_01009F90(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01abe30c) == 0) {
        int res = Sub_00ccb450(L"Engine");
        *reinterpret_cast<DWORD*>(0x01abe30c) = res;
        Sub_00cc2070();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01abe30c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100A020 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[1062]; int m1098; void __thiscall Sub_0100a020(int a); }; void __thiscall _H::Sub_0100a020(int a) { m1098 = (a > 1) ? a : 1; }

// ----------------------------------------------------------------------------
// Address: 0x0100BAE0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01009b00(...);
extern int __cdecl Sub_011539b0(...);

struct _H1 { void __thiscall Sub_011539b0(void* a, void* b); };
struct _H2 { void __thiscall Sub_01009b00(void* a, void* b); };
void __fastcall Sub_0100BAE0(void* this_ptr, void* _edx, void* a1, void* a2) {
    reinterpret_cast<_H1*>(this_ptr)->Sub_011539b0(a1, a2);
    void* p = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x10c8);
    if (p && (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(p) + 0x2b0) & 0x8000)) {
        reinterpret_cast<_H2*>(p)->Sub_01009b00(reinterpret_cast<char*>(this_ptr) + 0xe08, a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0100BEC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3e18;
extern void* g_Dword_1accc8c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d44050(...);
extern int __cdecl Sub_00d326c0(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100BEC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3e18) {
        g_Dword_1ac3e18 = reinterpret_cast<void*>(Sub_00d44050(L"Engine"));
        Sub_00d326c0();
    }
    Sub_00453830(g_Dword_1ac3e18, g_Dword_1accc8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100BF20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d44050(...);
extern int __cdecl Sub_00d326c0(...);
int __fastcall Sub_0100BF20(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac3e18) == 0) {
        int res = Sub_00d44050(L"Engine");
        *reinterpret_cast<DWORD*>(0x1ac3e18) = res;
        Sub_00d326c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac3e18);
}

// ----------------------------------------------------------------------------
// Address: 0x0100BFA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59bc;
extern void* g_Dword_1accc90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721490(...);
extern int __cdecl Sub_724940(...);
extern int __cdecl Sub_453830(...);
void Sub_0100BFA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59bc) {
        g_Dword_1aa59bc = reinterpret_cast<void*>(Sub_721490(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724940();
    }
    Sub_453830(g_Dword_1aa59bc, g_Dword_1accc90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C000 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00721490(...);
extern int __cdecl Sub_00724940(...);
int __fastcall Sub_0100C000(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa59bc) == 0) {
        int res = Sub_00721490(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa59bc) = res;
        Sub_00724940();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa59bc);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accc94;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accc94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C160 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007216d0(...);
extern int __cdecl Sub_00724a00(...);
int __fastcall Sub_0100C160(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa59cc) == 0) {
        int res = Sub_007216d0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa59cc) = res;
        Sub_00724a00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa59cc);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C1A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accc98;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C1A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accc98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C200 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b8;
extern void* g_Dword_1accc9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7213d0(...);
extern int __cdecl Sub_723990(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C200() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b8) {
        g_Dword_1aa59b8 = reinterpret_cast<void*>(Sub_7213d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_723990();
    }
    Sub_453830(g_Dword_1aa59b8, g_Dword_1accc9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b8;
extern void* g_Dword_1accca0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7213d0(...);
extern int __cdecl Sub_723990(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b8) {
        g_Dword_1aa59b8 = reinterpret_cast<void*>(Sub_7213d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_723990();
    }
    Sub_453830(g_Dword_1aa59b8, g_Dword_1accca0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accca4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accca4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C3D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accca8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C3D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accca8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1acccac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1acccac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b8;
extern void* g_Dword_1acccb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007213d0(...);
extern int __cdecl Sub_00723990(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100C490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b8) {
        g_Dword_1aa59b8 = reinterpret_cast<void*>(Sub_007213d0(L"Engine"));
        Sub_00723990();
    }
    Sub_00453830(g_Dword_1aa59b8, g_Dword_1acccb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C4F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59bc;
extern void* g_Dword_1acccb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721490(...);
extern int __cdecl Sub_724940(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C4F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59bc) {
        g_Dword_1aa59bc = reinterpret_cast<void*>(Sub_721490(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724940();
    }
    Sub_453830(g_Dword_1aa59bc, g_Dword_1acccb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa0010;
extern void* g_Dword_1acccb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dc510(...);
extern int __cdecl Sub_6a90f0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C680() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa0010) {
        g_Dword_1aa0010 = reinterpret_cast<void*>(Sub_6dc510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a90f0();
    }
    Sub_453830(g_Dword_1aa0010, g_Dword_1acccb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C6E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006dc510(...);
extern int __cdecl Sub_006a90f0(...);
int __fastcall Sub_0100C6E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa0010) == 0) {
        int res = Sub_006dc510(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa0010) = res;
        Sub_006a90f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa0010);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1acccbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C720() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1acccbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1acccc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1acccc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C7E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b8;
extern void* g_Dword_1acccc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7213d0(...);
extern int __cdecl Sub_723990(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C7E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b8) {
        g_Dword_1aa59b8 = reinterpret_cast<void*>(Sub_7213d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_723990();
    }
    Sub_453830(g_Dword_1aa59b8, g_Dword_1acccc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa0010;
extern void* g_Dword_1acccc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dc510(...);
extern int __cdecl Sub_6a90f0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa0010) {
        g_Dword_1aa0010 = reinterpret_cast<void*>(Sub_6dc510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a90f0();
    }
    Sub_453830(g_Dword_1aa0010, g_Dword_1acccc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C8A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accccc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007216d0(...);
extern int __cdecl Sub_00724a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100C8A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_007216d0(L"Engine"));
        Sub_00724a00();
    }
    Sub_00453830(g_Dword_1aa59cc, g_Dword_1accccc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52d0;
extern void* g_Dword_1acccd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfa9f0(...);
extern int __cdecl Sub_dd82f0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C900() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52d0) {
        g_Dword_1ac52d0 = reinterpret_cast<void*>(Sub_dfa9f0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd82f0();
    }
    Sub_453830(g_Dword_1ac52d0, g_Dword_1acccd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C960 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dfa9f0(...);
extern int __cdecl Sub_00dd82f0(...);
int __fastcall Sub_0100C960(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac52d0) == 0) {
        int res = Sub_00dfa9f0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1ac52d0) = res;
        Sub_00dd82f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac52d0);
}

// ----------------------------------------------------------------------------
// Address: 0x0100C9A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59fc;
extern void* g_Dword_1acccd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721d90(...);
extern int __cdecl Sub_725b40(...);
extern int __cdecl Sub_453830(...);
void Sub_0100C9A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59fc) {
        g_Dword_1aa59fc = reinterpret_cast<void*>(Sub_721d90(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_725b40();
    }
    Sub_453830(g_Dword_1aa59fc, g_Dword_1acccd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CA00 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00721d90(...);
extern int __cdecl Sub_00725b40(...);
int __fastcall Sub_0100CA00(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa59fc) == 0) {
        int res = Sub_00721d90(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa59fc) = res;
        Sub_00725b40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa59fc);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CA40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b8;
extern void* g_Dword_1acccdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7213d0(...);
extern int __cdecl Sub_723990(...);
extern int __cdecl Sub_453830(...);
void Sub_0100CA40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b8) {
        g_Dword_1aa59b8 = reinterpret_cast<void*>(Sub_7213d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_723990();
    }
    Sub_453830(g_Dword_1aa59b8, g_Dword_1acccdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CC50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accce0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100CC50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accce0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CF20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5a08;
extern void* g_Dword_1accce4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00725c40(...);
extern int __cdecl Sub_00724d40(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100CF20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5a08) {
        g_Dword_1aa5a08 = reinterpret_cast<void*>(Sub_00725c40(L"Engine"));
        Sub_00724d40();
    }
    Sub_00453830(g_Dword_1aa5a08, g_Dword_1accce4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CF80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00725c40(...);
extern int __cdecl Sub_00724d40(...);
int __fastcall Sub_0100CF80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AA5A08) == 0) {
        int res = Sub_00725c40(L"Engine");
        *reinterpret_cast<DWORD*>(0x1AA5A08) = res;
        Sub_00724d40();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AA5A08);
}

// ----------------------------------------------------------------------------
// Address: 0x0100CFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1accce8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100CFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1accce8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1acccec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7216d0(...);
extern int __cdecl Sub_724a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_7216d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724a00();
    }
    Sub_453830(g_Dword_1aa59cc, g_Dword_1acccec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59cc;
extern void* g_Dword_1acccf0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007216d0(...);
extern int __cdecl Sub_00724a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100D090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59cc) {
        g_Dword_1aa59cc = reinterpret_cast<void*>(Sub_007216d0(L"Engine"));
        Sub_00724a00();
    }
    Sub_00453830(g_Dword_1aa59cc, g_Dword_1acccf0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D0F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acccf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D0F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acccf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59f0;
extern void* g_Dword_1acccf8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7259c0(...);
extern int __cdecl Sub_724b80(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59f0) {
        g_Dword_1aa59f0 = reinterpret_cast<void*>(Sub_7259c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724b80();
    }
    Sub_453830(g_Dword_1aa59f0, g_Dword_1acccf8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D1B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007259c0(...);
extern int __cdecl Sub_00724b80(...);
int __fastcall Sub_0100D1B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa59f0) == 0) {
        int res = Sub_007259c0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa59f0) = res;
        Sub_00724b80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa59f0);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D1F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5a04;
extern void* g_Dword_1acccfc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721f10(...);
extern int __cdecl Sub_724ce0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D1F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5a04) {
        g_Dword_1aa5a04 = reinterpret_cast<void*>(Sub_721f10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724ce0();
    }
    Sub_453830(g_Dword_1aa5a04, g_Dword_1acccfc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59bc;
extern void* g_Dword_1accd00;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721490(...);
extern int __cdecl Sub_724940(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59bc) {
        g_Dword_1aa59bc = reinterpret_cast<void*>(Sub_721490(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_724940();
    }
    Sub_453830(g_Dword_1aa59bc, g_Dword_1accd00, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D2B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1accd04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D2B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1accd04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accd0c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100D430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* iVar1 = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1accd0c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa5a0c;
extern void* g_Dword_1accd10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721fd0(...);
extern int __cdecl Sub_725d00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa5a0c) {
        g_Dword_1aa5a0c = reinterpret_cast<void*>(Sub_721fd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_725d00();
    }
    Sub_453830(g_Dword_1aa5a0c, g_Dword_1accd10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D4F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00721fd0(...);
extern int __cdecl Sub_00725d00(...);
int __fastcall Sub_0100D4F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa5a0c) == 0) {
        int res = Sub_00721fd0(L"Engine");
        *reinterpret_cast<DWORD*>(0x1aa5a0c) = res;
        Sub_00725d00();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa5a0c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f2d1c;
extern void* g_Dword_1accd14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_43c8e0(...);
extern int __cdecl Sub_42e040(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f2d1c) {
        g_Dword_19f2d1c = reinterpret_cast<void*>(Sub_43c8e0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_42e040();
    }
    Sub_453830(g_Dword_19f2d1c, g_Dword_1accd14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D590 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0043c8e0(...);
extern int __cdecl Sub_0042e040(...);
int __fastcall Sub_0100D590(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f2d1c) == 0) {
        int res = Sub_0043c8e0(L"Core");
        *reinterpret_cast<DWORD*>(0x19f2d1c) = res;
        Sub_0042e040();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f2d1c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D5D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd938;
extern void* g_Dword_1accd18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c1d60(...);
extern int __cdecl Sub_10c6430(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D5D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd938) {
        g_Dword_1acd938 = reinterpret_cast<void*>(Sub_10c1d60(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c6430();
    }
    Sub_453830(g_Dword_1acd938, g_Dword_1accd18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd93c;
extern void* g_Dword_1accd1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c7230(...);
extern int __cdecl Sub_10ca040(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D630() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd93c) {
        g_Dword_1acd93c = reinterpret_cast<void*>(Sub_10c7230(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10ca040();
    }
    Sub_453830(g_Dword_1acd93c, g_Dword_1accd1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D690 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010c7230(...);
extern int __cdecl Sub_010ca040(...);
int __fastcall Sub_0100D690(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acd93c) == 0) {
        int res = Sub_010c7230(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acd93c) = res;
        Sub_010ca040();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acd93c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd940;
extern void* g_Dword_1accd20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10ba160(...);
extern int __cdecl Sub_10bf0e0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D6D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd940) {
        g_Dword_1acd940 = reinterpret_cast<void*>(Sub_10ba160(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10bf0e0();
    }
    Sub_453830(g_Dword_1acd940, g_Dword_1accd20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1accd24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1accd24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1accd28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1accd28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D7F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01abe82c;
extern void* g_Dword_01accd2c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100D7F0() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01abe82c) {
        g_Dword_01abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_01abe82c, g_Dword_01accd2c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D850() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D8B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D8B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D910 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D910() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd3c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100D970() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_1abe82c, g_Dword_1accd3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100D9D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100D9D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DA30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DA30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DA90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DA90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DAF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DAF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DB50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd50;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DB50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd50, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DBB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DBB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DC10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd58;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DC10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DC70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd5c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DC70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DCD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd60;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DCD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd60, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DD30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DD30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DD90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1accd68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d6e400(...);
extern int __cdecl Sub_d61930(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DD90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270) {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d61930();
    }
    Sub_453830(g_Dword_1ac4270, g_Dword_1accd68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DDF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd6c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100DDF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_1abe82c, g_Dword_1accd6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DE50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4270;
extern void* g_Dword_1accd70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d6e400(...);
extern int __cdecl Sub_d61930(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DE50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4270) {
        g_Dword_1ac4270 = reinterpret_cast<void*>(Sub_d6e400(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d61930();
    }
    Sub_453830(g_Dword_1ac4270, g_Dword_1accd70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DEB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01abe82c;
extern void* g_Dword_01accd74;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100DEB0() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01abe82c) {
        g_Dword_01abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_01abe82c, g_Dword_01accd74, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DF10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01abe82c;
extern void* g_Dword_01accd78;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100DF10() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01abe82c) {
        g_Dword_01abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_01abe82c, g_Dword_01accd78, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DF70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100DF70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100DFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd80;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100DFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_00ce4820(L"Engine"));
        Sub_00ce0270();
    }
    Sub_00453830(g_Dword_1abe82c, g_Dword_1accd80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100E030 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ce4820(...);
extern int __cdecl Sub_00ce0270(...);
int __fastcall Sub_0100E030(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe82c) == 0) {
        int res = Sub_00ce4820(L"Engine");
        *reinterpret_cast<DWORD*>(0x1abe82c) = res;
        Sub_00ce0270();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe82c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100E070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe82c;
extern void* g_Dword_1accd84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce4820(...);
extern int __cdecl Sub_ce0270(...);
extern int __cdecl Sub_453830(...);
void Sub_0100E070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe82c) {
        g_Dword_1abe82c = reinterpret_cast<void*>(Sub_ce4820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce0270();
    }
    Sub_453830(g_Dword_1abe82c, g_Dword_1accd84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100E1D0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0xc74]; int fc74[8]; };
extern "C" Obj* __cdecl fn_eadab0(int);
struct S {
    char pad[0x40];
    int f40;
    float __thiscall Target(int a, int b);
};
float __thiscall S::Target(int a, int b) {
    float r = 0.0f;
    Obj* o = fn_eadab0(a);
    if (o && f40 >= 0 && f40 < 8) {
        r = (float)o->fc74[f40];
    }
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x0100E320 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1accd94;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100E320() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1accd94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100E380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01188c20(...);
extern int __cdecl Sub_011609f0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100E380() {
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

    int eax = *reinterpret_cast<int*>(0x1accd98);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0100E3E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1accd9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100E3E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1accd9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100EC70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1accda0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_0100EC70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1accda0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100ECD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1accda4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100ECD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1accda4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100EEC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acfb74;
extern void* g_Dword_1accdac;
extern void* g_Dword_1662d48;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0120ade0(...);
extern int __cdecl Sub_011dc470(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100EEC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acfb74) {
        g_Dword_1acfb74 = reinterpret_cast<void*>(Sub_0120ade0(L"WillowGame"));
        Sub_011dc470();
    }
    Sub_00453830(g_Dword_1acfb74, g_Dword_1accdac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100EF20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1accdb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_0100EF20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1accdb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd938;
extern void* g_Dword_1accdb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c1d60(...);
extern int __cdecl Sub_10c6430(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd938) {
        g_Dword_1acd938 = reinterpret_cast<void*>(Sub_10c1d60(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10c6430();
    }
    Sub_453830(g_Dword_1acd938, g_Dword_1accdb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F0E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd93c;
extern void* g_Dword_1accdb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10c7230(...);
extern int __cdecl Sub_10ca040(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F0E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd93c) {
        g_Dword_1acd93c = reinterpret_cast<void*>(Sub_10c7230(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10ca040();
    }
    Sub_453830(g_Dword_1acd93c, g_Dword_1accdb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F140 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd940;
extern void* g_Dword_1accdbc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010ba160(...);
extern int __cdecl Sub_010bf0e0(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100F140() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd940) {
        g_Dword_1acd940 = reinterpret_cast<void*>(Sub_010ba160(L"WillowGame"));
        Sub_010bf0e0();
    }
    Sub_00453830(g_Dword_1acd940, g_Dword_1accdbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F1A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc3fc;
extern void* g_Dword_1accdc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_f7c9f0(...);
extern int __cdecl Sub_f7edd0(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F1A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc3fc) {
        g_Dword_1acc3fc = reinterpret_cast<void*>(Sub_f7c9f0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_f7edd0();
    }
    Sub_453830(g_Dword_1acc3fc, g_Dword_1accdc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F200 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00f7c9f0(...);
extern int __cdecl Sub_00f7edd0(...);
int __fastcall Sub_0100F200(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc3fc) == 0) {
        int res = Sub_00f7c9f0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc3fc) = res;
        Sub_00f7edd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc3fc);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ace8a8;
extern void* g_Dword_1accdc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_11cfb20(...);
extern int __cdecl Sub_1199780(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ace8a8) {
        g_Dword_1ace8a8 = reinterpret_cast<void*>(Sub_11cfb20(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_1199780();
    }
    Sub_453830(g_Dword_1ace8a8, g_Dword_1accdc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F2A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc968;
extern void* g_Dword_1accdcc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00fcb5b0(...);
extern int __cdecl Sub_01001f90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0100F2A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc968) {
        g_Dword_1acc968 = reinterpret_cast<void*>(Sub_01001f90(L"WillowGame"));
        Sub_00fcb5b0();
    }
    Sub_00453830(g_Dword_1acc968, g_Dword_1accdcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1accdd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F300() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1accdd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1accdd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1accdd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1accde0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_0100F470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1accde0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F4D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a97f5c;
extern void* g_Dword_1accde4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_5b9c80(...);
extern int __cdecl Sub_5b5810(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F4D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a97f5c) {
        g_Dword_1a97f5c = reinterpret_cast<void*>(Sub_5b9c80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5b5810();
    }
    Sub_453830(g_Dword_1a97f5c, g_Dword_1accde4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F530 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_005b9c80(...);
extern int __cdecl Sub_005b5810(...);
int __fastcall Sub_0100F530(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a97f5c) == 0) {
        int res = Sub_005b9c80(L"Engine");
        *reinterpret_cast<DWORD*>(0x1a97f5c) = res;
        Sub_005b5810();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a97f5c);
}

// ----------------------------------------------------------------------------
// Address: 0x0100F570 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1accdf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_0100F570() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1accdf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010102A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfbe0(...);
extern int __cdecl Sub_011d0e90(...);
extern int DAT_01ace8ac;

int __cdecl Sub_010102A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace8ac == 0) {
            DAT_01ace8ac = Sub_011cfbe0(L"WillowGame");
            Sub_011d0e90();
            if (DAT_01ace8ac == 0) {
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
            if (local_8 == DAT_01ace8ac) {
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
// Address: 0x01010300 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7840(...);
extern int __cdecl Sub_011942d0(...);
extern int DAT_01ace6e0;

int __cdecl Sub_01010300(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace6e0 == 0) {
            DAT_01ace6e0 = Sub_011c7840(L"WillowGame");
            Sub_011942d0();
            if (DAT_01ace6e0 == 0) {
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
            if (local_8 == DAT_01ace6e0) {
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
// Address: 0x01010360 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721850(...);
extern int __cdecl Sub_00724a60(...);
extern int DAT_01aa59d4;

int __cdecl Sub_01010360(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aa59d4 == 0) {
            DAT_01aa59d4 = Sub_00721850(L"Engine");
            Sub_00724a60();
            if (DAT_01aa59d4 == 0) {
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
            if (local_8 == DAT_01aa59d4) {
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
// Address: 0x010103C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce48e0(...);
extern int __cdecl Sub_00ce7590(...);
extern int DAT_01abe830;

int __cdecl Sub_010103C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe830 == 0) {
            DAT_01abe830 = Sub_00ce48e0(L"Engine");
            Sub_00ce7590();
            if (DAT_01abe830 == 0) {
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
            if (local_8 == DAT_01abe830) {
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
// Address: 0x01010420 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006db170(...);
extern int __cdecl Sub_006ebbc0(...);
extern int DAT_01a9ff64;

int __cdecl Sub_01010420(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01a9ff64 == 0) {
            DAT_01a9ff64 = Sub_006db170(L"Engine");
            Sub_006ebbc0();
            if (DAT_01a9ff64 == 0) {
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
            if (local_8 == DAT_01a9ff64) {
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
// Address: 0x01010480 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf2fb0(...);
extern int __cdecl Sub_00ce0bb0(...);
extern int DAT_01abe8bc;

int __cdecl Sub_01010480(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe8bc == 0) {
            DAT_01abe8bc = Sub_00cf2fb0(L"Engine");
            Sub_00ce0bb0();
            if (DAT_01abe8bc == 0) {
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
            if (local_8 == DAT_01abe8bc) {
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
// Address: 0x010104E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0bd0(...);
extern int __cdecl Sub_00fc9110(...);
extern int DAT_01acc87c;

int __cdecl Sub_010104E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc87c == 0) {
            DAT_01acc87c = Sub_00fd0bd0(L"WillowGame");
            Sub_00fc9110();
            if (DAT_01acc87c == 0) {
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
            if (local_8 == DAT_01acc87c) {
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
// Address: 0x01010540 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01074ce0(...);
extern int __cdecl Sub_01059030(...);
extern int DAT_01acd27c;

int __cdecl Sub_01010540(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd27c == 0) {
            DAT_01acd27c = Sub_01074ce0(L"WillowGame");
            Sub_01059030();
            if (DAT_01acd27c == 0) {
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
            if (local_8 == DAT_01acd27c) {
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
// Address: 0x010105A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dccb30(...);
extern int __cdecl Sub_00db56a0(...);
extern int DAT_01ac5040;

int __cdecl Sub_010105A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac5040 == 0) {
            DAT_01ac5040 = Sub_00dccb30(L"GearboxFramework");
            Sub_00db56a0();
            if (DAT_01ac5040 == 0) {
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
            if (local_8 == DAT_01ac5040) {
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
// Address: 0x01010600 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01acc348;
extern DWORD __cdecl Sub_00f4b5e0(DWORD);
extern void __cdecl Sub_00f43840();
extern int __cdecl Sub_004b7500(DWORD, int, int, int);

int __cdecl Sub_01010600(int a1, int a2, int a3) {
    if (!g_Dword_01acc348) {
        g_Dword_01acc348 = Sub_00f4b5e0(0x1662d48);
        Sub_00f43840();
    }
    return Sub_004b7500(g_Dword_01acc348, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01010640 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73740(...);
extern int __cdecl Sub_00f437e0(...);
extern int DAT_01acc344;

int __cdecl Sub_01010640(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc344 == 0) {
            DAT_01acc344 = Sub_00f73740(L"WillowGame");
            Sub_00f437e0();
            if (DAT_01acc344 == 0) {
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
            if (local_8 == DAT_01acc344) {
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
// Address: 0x010106A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9560(...);
extern int __cdecl Sub_0109afd0(...);
extern int DAT_01acd8e8;

int __cdecl Sub_010106A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd8e8 == 0) {
            DAT_01acd8e8 = Sub_010b9560(L"WillowGame");
            Sub_0109afd0();
            if (DAT_01acd8e8 == 0) {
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
            if (local_8 == DAT_01acd8e8) {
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
// Address: 0x01010890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010890(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18072f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010108B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010108B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807450;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010108D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010108D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18075b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010108F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010108F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807710;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010910(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807870;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010930(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18079d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01010950(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807b30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010970(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807c90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010990 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010990(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807df0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010109B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010109B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1807f50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010109D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_010109D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18080b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010109F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010109F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808210;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010A10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010A10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808370;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010A30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010A30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18084b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010A50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010A50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808600;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010A70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808760;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010A90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18088c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_01010AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808a20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010AD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01010AD0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808b98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01010af0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01010B50(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01010af0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01010B80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01010B80(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808cf8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010BA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01010BA0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808e70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010BC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01010BC0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1808fd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010BE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01010BE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x18091a0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x180916c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01010C10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01010C10(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1809348;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01017720 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0xec];
    int fec;
    int ff0;
    int ff4;
    int ff8;
    int __thiscall find(int a, int b);
    float __thiscall Target(int a, int b);
};
float __thiscall S::Target(int a, int b) {
    if (fec) {
        int i = find(ff4, ff8);
        if (i >= 0) {
            return (float)i / (float)(fec - 1);
        }
    }
    return 0.0f;
}

