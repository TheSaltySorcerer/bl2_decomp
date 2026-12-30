// Auto-exported verified 100% MSVC 2010 matches for Slice_24 (180 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00824A10 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00822620(...);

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
    void Sub_00822620();
    UBOOL Sub_00824A10(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00824A10(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00822620();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00833360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00833360(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702328;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00833440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00833440(void** self, void* _edx, DWORD a1) { return reinterpret_cast<DWORD(__thiscall*)(void*)>(reinterpret_cast<void**>(*self)[81])(self) == a1; }

// ----------------------------------------------------------------------------
// Address: 0x008334C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833460(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008334C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00833460(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833550 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_008334F0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833550(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_008334F0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008335E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00833580(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008335E0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00833580(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833700 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008336a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833700(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_008336a0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833790 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833730(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833790(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00833730(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833820 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_008337c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833820(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_008337c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008338B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833850(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008338B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00833850(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833940 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008338e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833940(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_008338e0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008339D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833970(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008339D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00833970(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x44);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00833AF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00833A90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833AF0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00833A90(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x4c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833B80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00833B20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833B80(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00833B20(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833C10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00833BB0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833C10(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00833BB0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833CA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833c40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833CA0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00833c40(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x40);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00833cd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833D30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00833cd0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833DC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00833D60(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00833DC0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00833D60(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00833E80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aac834;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00833E80()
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
    Sub_00453830(iVar1, g_Dword_01aac834, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00833FA0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aac850;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00833FA0()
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
    Sub_00453830(iVar1, g_Dword_01aac850, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00834170 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00834170(void* this_ptr, void* _edx)
{
    DWORD* field_0x138 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x138);
    DWORD eax = *field_0x138;
    DWORD edx = eax;
    edx = ~edx;
    edx = edx & 0x80;
    eax = eax & 0xffffff7d;
    edx = edx | eax;
    edx = edx | 1;
    *field_0x138 = edx;
}

// ----------------------------------------------------------------------------
// Address: 0x008341C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aac940;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_008341C0()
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
    Sub_00453830(iVar1, g_Dword_01aac940, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008343A0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_008343A0 { float f0; float f1; float f2; float f3; float f4; float f5; float f6; float f7; float f8; float f9; float f10; float f11; float f12; char c; Target_008343A0(Target_008343A0& o); }; Target_008343A0::Target_008343A0(Target_008343A0& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; f5 = o.f5; f6 = o.f6; f7 = o.f7; f8 = o.f8; f9 = o.f9; f10 = o.f10; f11 = o.f11; f12 = o.f12; c = o.c; }

// ----------------------------------------------------------------------------
// Address: 0x00834440 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual int v96(float, int, int); int __thiscall Sub_00834440(float f, int b); }; int __thiscall _H::Sub_00834440(float f, int b) { return v96(f, b, 0); }

// ----------------------------------------------------------------------------
// Address: 0x008344D0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_008344D0(void* this_ptr, void* _edx) {
    unsigned int cl = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x68);
    int eax = 0;
    if (cl & 8)
        eax = 3;
    if ((cl & 0x10) && !(cl & 1))
        eax += 3;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00834920 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00834920(...);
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
UObject_00942060* __cdecl Sub_00834920(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00834C00 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00834C00() { return 23411800; }

// ----------------------------------------------------------------------------
// Address: 0x00834C70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00834c10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00834C70(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00834c10(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00834CA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834CA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702498;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834D20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00834cc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00834D20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00834cc0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00834D50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834D50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17025f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834D70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834D70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702748;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834E10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00834db0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00834E10(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00834db0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00834E40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834E40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17029f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834E60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834E60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702b50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834E80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834E80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702ca8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834EA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834EA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702e00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);
extern void __fastcall Sub_00834ec0(void* this_ptr);

int __fastcall Sub_00834F20(void* this_ptr, void* _edx, unsigned char stack_4)
{
    Sub_00834ec0(this_ptr);
    if ((stack_4 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xb0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00834F50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834F50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1702f58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834F70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834F70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17030b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00834F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00834F90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00835040 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00835040(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703360;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008350C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00835060(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_008350C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00835060(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00835150 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008350f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00835150(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_008350f0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00835180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00835180(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17034b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008351A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008351A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703610;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008351C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008351C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703768;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008351E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_008351E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17038c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00835260 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00835200(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00835260(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00835200(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00835290 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00835290(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703a18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008352B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_008352B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1703b70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008352D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadef8;
extern void* g_Dword_1aac824;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac690(...);
extern int __cdecl Sub_a8cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_008352D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadef8) {
        g_Dword_1aadef8 = reinterpret_cast<void*>(Sub_aac690(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8cb50();
    }
    Sub_453830(g_Dword_1aadef8, g_Dword_1aac824, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00835330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1aac828;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00835330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1aac828, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00835390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad974;
extern void* g_Dword_1aac82c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9df670(...);
extern int __cdecl Sub_9e3950(...);
extern int __cdecl Sub_453830(...);
void Sub_00835390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad974) {
        g_Dword_1aad974 = reinterpret_cast<void*>(Sub_9df670(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e3950();
    }
    Sub_453830(g_Dword_1aad974, g_Dword_1aac82c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008353F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aac830;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_008353F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aac830, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00837440 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00837440(void* this_ptr, void* _edx) {
    if (!*reinterpret_cast<BYTE*>(reinterpret_cast<char*>(this_ptr) + 0x38)) {
        if (!*reinterpret_cast<BYTE*>(reinterpret_cast<char*>(this_ptr) + 0x48)) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00837740 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009dc5a0(...);
extern int __cdecl Sub_009e22f0(...);
extern int g_GlobalObj_01aad824;

int __cdecl Sub_00837740(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad824 == 0) {
            g_GlobalObj_01aad824 = Sub_009dc5a0(L"Engine");
            Sub_009e22f0();
            if (g_GlobalObj_01aad824 == 0) {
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
            if (local_8 == g_GlobalObj_01aad824) {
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
// Address: 0x008377A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008377A0(...);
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
UObject_00942060* __cdecl Sub_008377A0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00837860 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2310(...);
extern int __cdecl Sub_009bd430(...);
extern int g_GlobalObj_01aad85c;

int __cdecl Sub_00837860(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad85c == 0) {
            g_GlobalObj_01aad85c = Sub_009b2310(L"Engine");
            Sub_009bd430();
            if (g_GlobalObj_01aad85c == 0) {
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
            if (local_8 == g_GlobalObj_01aad85c) {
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
// Address: 0x008378C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf500(...);
extern int __cdecl Sub_009e25d0(...);
extern int g_GlobalObj_01aad84c;

int __cdecl Sub_008378C0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad84c == 0) {
            g_GlobalObj_01aad84c = Sub_009bf500(L"Engine");
            Sub_009e25d0();
            if (g_GlobalObj_01aad84c == 0) {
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
            if (local_8 == g_GlobalObj_01aad84c) {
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
// Address: 0x00837920 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c746a0(...);
extern int __cdecl Sub_00c5d770(...);
extern int g_GlobalObj_01abdd18;

int __cdecl Sub_00837920(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abdd18 == 0) {
            g_GlobalObj_01abdd18 = Sub_00c746a0(L"Engine");
            Sub_00c5d770();
            if (g_GlobalObj_01abdd18 == 0) {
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
            if (local_8 == g_GlobalObj_01abdd18) {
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
// Address: 0x00837980 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00837980(...);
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
UObject_00942060* __cdecl Sub_00837980(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00837A40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649760(...);
extern int __cdecl Sub_00633bc0(...);
extern int g_GlobalObj_01a999d8;

int __cdecl Sub_00837A40(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a999d8 == 0) {
            g_GlobalObj_01a999d8 = Sub_00649760(L"Engine");
            Sub_00633bc0();
            if (g_GlobalObj_01a999d8 == 0) {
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
            if (local_8 == g_GlobalObj_01a999d8) {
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
// Address: 0x00837AA0 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004cc8b0();
extern int __cdecl Sub_004f9bb0();
extern int __cdecl Sub_00501480();

int __cdecl Sub_004f9bb0(int);
int __cdecl Sub_00501480();
int __cdecl Sub_004cc8b0(int, int, int, int, int, int, int);
int __cdecl Sub_00837AA0(int a0, int a1, int a2, int a3, int a4) {
    if (!*reinterpret_cast<int*>(0x1a93f58)) {
        *reinterpret_cast<int*>(0x1a93f58) = Sub_004f9bb0(0x1653c58);
        Sub_00501480();
    }
    return Sub_004cc8b0(*reinterpret_cast<int*>(0x1a93f58), a0, a1, a2, a3, a4, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00837B80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837B80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1704038;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837BA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837BA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1704190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837BC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837BC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17042e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837BE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837BE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1704440;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837C00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837C00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1704598;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837C20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00837C20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17046f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837C40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00837C40(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1704848;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00837C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac854;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00837C60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac854, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00837D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac85c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00837D80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac85c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00837DE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac868;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00837DE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac868, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008381A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8ac;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_008381A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_00835450(L"Engine"));
        Sub_00833fa0();
    }
    Sub_00453830(g_Dword_1aac850, g_Dword_1aac8ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838200 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838200() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838260 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838260() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838380() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008383E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008383E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838440 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838440() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008384A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008384A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838500 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838500() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838560 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838560() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008385C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008385C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac8f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838620 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac8fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00838620() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_00835450(L"Engine"));
        Sub_00833fa0();
    }
    Sub_00453830(g_Dword_1aac850, g_Dword_1aac8fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac904;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838680() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac904, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008386E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac90c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008386E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac90c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838740 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac914;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00838740() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_00835450(L"Engine"));
        Sub_00833fa0();
    }
    Sub_00453830(g_Dword_1aac850, g_Dword_1aac914, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008387A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac91c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008387A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac91c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838800 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
int __fastcall Sub_00838800(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aac850) == 0) {
        int res = Sub_00835450(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aac850) = res;
        Sub_00833fa0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aac850);
}

// ----------------------------------------------------------------------------
// Address: 0x00838840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac924;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00838840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_00835450(L"Engine"));
        Sub_00833fa0();
    }
    Sub_00453830(g_Dword_1aac850, g_Dword_1aac924, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008388A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac92c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008388A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac92c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x008389C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac934;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_008389C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac934, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00838A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac850;
extern void* g_Dword_1aac93c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835450(...);
extern int __cdecl Sub_833fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00838A20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac850) {
        g_Dword_1aac850 = reinterpret_cast<void*>(Sub_835450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_833fa0();
    }
    Sub_453830(g_Dword_1aac850, g_Dword_1aac93c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00839470 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_00839470 { float InVal; float pad[4]; };
struct _Arr_00839470 {
    _Pt_00839470* Data; int Num; int Max;
    _Pt_00839470& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H00839470 {
    BYTE pad[0x68];
    _Arr_00839470 Points;
    void __thiscall Sub_00839470(float* MinT, float* MaxT);
};
void __thiscall _H00839470::Sub_00839470(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x00839510 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem839510 { float f; int b[4]; };
struct S839510 {
    unsigned char pad[0x68];
    Elem839510* Data;
    int Num;
    float __thiscall fn_00839510(int i);
};
float __thiscall S839510::fn_00839510(int i) {
    if (i >= 0 && i < Num) {
        int n = *(volatile int*)&Num;
        if (i < 0 || (i >= n && (i != 0 || n != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        return Data[i].f;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00839570 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_00839570 { float InVal; float pad[10]; };
struct _Arr_00839570 {
    _Pt_00839570* Data; int Num; int Max;
    _Pt_00839570& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H00839570 {
    BYTE pad[0x68];
    _Arr_00839570 Points;
    void __thiscall Sub_00839570(float* MinT, float* MaxT);
};
void __thiscall _H00839570::Sub_00839570(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x00839850 | Size: 77 bytes | Match: 100.0%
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
    virtual int v144();
};
struct Obj { Sub* __thiscall fn(int a, int b); };
struct C54 { char pad[0x68]; int f68, f6c; };
struct S {
    char pad[0x54];
    C54* f54;
    int f58, f5c;
    int f60;
    void __thiscall Target(Obj* o);
};
void __thiscall S::Target(Obj* o) {
    if (o && f54) {
        Sub* s = o->fn(f54->f68, f54->f6c);
        if (s && s->v144()) {
            f60 = s->v144();
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00839AE0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_00839AE0 { char pad[0x28]; unsigned char field; char pad2[3]; };
struct Target_00839AE0 { unsigned char pad[0x2c]; Elem_00839AE0* Data; int Num; unsigned char Sub_00839AE0(int i); };
unsigned char Target_00839AE0::Sub_00839AE0(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x0083A370 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_0083A370 { float f; char pad[16]; };
struct Target_0083A370 { unsigned char pad[0x2c]; Elem_0083A370* Data; int Num; float Sub_0083A370(int i); };
float Target_0083A370::Sub_0083A370(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x0083A410 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_0083A410 { float InVal; float pad[4]; };
struct _Arr_0083A410 {
    _Pt_0083A410* Data; int Num; int Max;
    _Pt_0083A410& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H0083A410 {
    BYTE pad[0x2c];
    _Arr_0083A410 Points;
    void __thiscall Sub_0083a410(float* MinT, float* MaxT);
};
void __thiscall _H0083A410::Sub_0083a410(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x0083A4B0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_0083A4B0 { char pad[0x10]; unsigned char field; char pad2[20 - 0x10 - 1]; };
struct Target_0083A4B0 { unsigned char pad[0x2c]; Elem_0083A4B0* Data; int Num; unsigned char Sub_0083A4B0(int i); };
unsigned char Target_0083A4B0::Sub_0083A4B0(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x0083A630 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_0083A630 { float f; char pad[40]; };
struct Target_0083A630 { unsigned char pad[0x2c]; Elem_0083A630* Data; int Num; float Sub_0083A630(int i); };
float Target_0083A630::Sub_0083A630(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x0083A760 | Size: 151 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_0083A760 { float InVal; float pad[10]; };
struct _Arr_0083A760 {
    _Pt_0083A760* Data; int Num; int Max;
    _Pt_0083A760& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H0083A760 {
    BYTE pad[0x2c];
    _Arr_0083A760 Points;
    void __thiscall Sub_0083a760(float* MinT, float* MaxT);
};
void __thiscall _H0083A760::Sub_0083a760(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x0083D080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac854;
extern void* g_Dword_1aac87c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835510(...);
extern int __cdecl Sub_837c60(...);
extern int __cdecl Sub_453830(...);
void Sub_0083D080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac854) {
        g_Dword_1aac854 = reinterpret_cast<void*>(Sub_835510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_837c60();
    }
    Sub_453830(g_Dword_1aac854, g_Dword_1aac87c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0083D0E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac854;
extern void* g_Dword_1aac884;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835510(...);
extern int __cdecl Sub_837c60(...);
extern int __cdecl Sub_453830(...);
void Sub_0083D0E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac854) {
        g_Dword_1aac854 = reinterpret_cast<void*>(Sub_835510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_837c60();
    }
    Sub_453830(g_Dword_1aac854, g_Dword_1aac884, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0083D140 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac854;
extern void* g_Dword_1aac88c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835510(...);
extern int __cdecl Sub_00837c60(...);
extern int __cdecl Sub_00453830(...);
void Sub_0083D140() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac854) {
        g_Dword_1aac854 = reinterpret_cast<void*>(Sub_00835510(L"Engine"));
        Sub_00837c60();
    }
    Sub_00453830(g_Dword_1aac854, g_Dword_1aac88c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0083D1A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00835510(...);
extern int __cdecl Sub_00837c60(...);
int __fastcall Sub_0083D1A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aac854) == 0) {
        int res = Sub_00835510(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aac854) = res;
        Sub_00837c60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aac854);
}

// ----------------------------------------------------------------------------
// Address: 0x0083D1E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac854;
extern void* g_Dword_1aac894;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_835510(...);
extern int __cdecl Sub_837c60(...);
extern int __cdecl Sub_453830(...);
void Sub_0083D1E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac854) {
        g_Dword_1aac854 = reinterpret_cast<void*>(Sub_835510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_837c60();
    }
    Sub_453830(g_Dword_1aac854, g_Dword_1aac894, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0083D240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aac854;
extern void* g_Dword_01aac89c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00835510(...);
extern int __cdecl Sub_00837c60(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0083D240() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_01a82ba0);
    if (!g_Dword_01aac854) {
        g_Dword_01aac854 = reinterpret_cast<void*>(Sub_00835510(L"Engine"));
        Sub_00837c60();
    }
    Sub_00453830(g_Dword_01aac854, g_Dword_01aac89c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0083DB00 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083DB00(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1704FC0));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083DF00 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub { void __thiscall set(float v); };
struct S {
    char pad[0x68];
    Sub f68;
    char pad2[0x78 - 0x68 - 1];
    Sub f78;
    char pad3[0x9c - 0x78 - 1];
    float f9c;
    float fa0;
    void __thiscall base_fn(int a);
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    f68.set(f9c);
    f78.set(fa0);
    base_fn(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0083E330 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Src_0083E330 { int a; int b; };
struct Elem_0083E330 { int a; int b; int pad; };
struct Arr_0083E330 { Elem_0083E330* Data; int Num; };
struct S_0083E330 {
    unsigned char pre[0x88];
    Arr_0083E330 arr;
    void fn_0083E330(int i, Src_0083E330* src);
};
void S_0083E330::fn_0083E330(int i, Src_0083E330* src) {
    Arr_0083E330* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
    }
    *(Src_0083E330*)&a->Data[i] = *src;
}

// ----------------------------------------------------------------------------
// Address: 0x0083E620 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();
extern int __cdecl Sub_007b0160();

struct _H10083E620 { void Sub_007b0160(float); };
struct _H20083E620 { void Sub_004ab9e0(DWORD); };
void __fastcall Sub_0083E620(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H10083E620*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_007b0160(*reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x78));
    reinterpret_cast<_H20083E620*>(self)->Sub_004ab9e0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0083E650 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083E650(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1704FF8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083E980 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AB9E0(...);
extern int __cdecl Sub_007AF9F0(...);
struct _H10083E620 { void Sub_007AF9F0(float); };
struct _H20083E620 { void Sub_004AB9E0(DWORD); };
void __fastcall Sub_0083E980(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H10083E620*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_007AF9F0(*reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x78));
    reinterpret_cast<_H20083E620*>(self)->Sub_004AB9E0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0083EAC0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem83EAC0 { float f; int b[13]; };
struct S83EAC0 {
    unsigned char pad[0x68];
    Elem83EAC0* Data;
    int Num;
    float __thiscall fn_0083EAC0(int i);
};
float __thiscall S83EAC0::fn_0083EAC0(int i) {
    if (i >= 0 && i < Num) {
        int n = *(volatile int*)&Num;
        if (i < 0 || (i >= n && (i != 0 || n != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        return Data[i].f;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x0083EC90 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083EC90(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705088));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083ED60 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_0083ED60 {
    float f;
    unsigned char pad[4];
};
struct Arr_0083ED60 { Elem_0083ED60* Data; int Num; };
struct S_0083ED60 {
    unsigned char pre[0x68];
    Arr_0083ED60 arr;
    float fn_0083ED60(int i);
};
float S_0083ED60::fn_0083ED60(int i) {
    if (i < 0 || i >= arr.Num) return 0.0f;
    Arr_0083ED60* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x0083EF20 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083EF20(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705120));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083EF50 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083EF50(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705168));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083F160 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083F160(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17051c8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083F4B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083F4B0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705210));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083F550 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem83F550 { float f; int b[3]; };
struct S83F550 {
    unsigned char pad[0x68];
    Elem83F550* Data;
    int Num;
    float __thiscall fn_0083F550(int i);
};
float __thiscall S83F550::fn_0083F550(int i) {
    if (i >= 0 && i < Num) {
        int n = *(volatile int*)&Num;
        if (i < 0 || (i >= n && (i != 0 || n != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        return Data[i].f;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x0083F910 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, void* arg);

int __fastcall Sub_0083F910(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<void*>(0x1705250));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0083FB90 | Size: 175 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_0083FB90 { float InVal; float pad[6]; };
struct _Arr_0083FB90 {
    _Pt_0083FB90* Data; int Num; int Max;
    _Pt_0083FB90& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H0083FB90 {
    BYTE pad[0x90];
    _Arr_0083FB90 Points;
    void __thiscall Sub_0083fb90(float* MinT, float* MaxT);
};
void __thiscall _H0083FB90::Sub_0083fb90(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x0083FF70 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_0083FF70(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705298));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0083FFA0 | Size: 162 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_0083FFA0 { float InVal; float pad[3]; };
struct _Arr_0083FFA0 {
    _Pt_0083FFA0* Data; int Num; int Max;
    _Pt_0083FFA0& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H0083FFA0 {
    BYTE pad[0x7c];
    _Arr_0083FFA0 Points;
    void __thiscall Sub_0083ffa0(float* MinT, float* MaxT);
};
void __thiscall _H0083FFA0::Sub_0083ffa0(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x00840050 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem83F550 { float f; int b[3]; };
struct S83F550 {
    unsigned char pad[0x7c];
    Elem83F550* Data;
    int Num;
    float __thiscall fn_00840050(int i);
};
float __thiscall S83F550::fn_00840050(int i) {
    if (i >= 0 && i < Num) {
        int n = *(volatile int*)&Num;
        if (i < 0 || (i >= n && (i != 0 || n != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        return Data[i].f;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x008406A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00623E10 { void __thiscall Sub_00407f10(void*); };

int __stdcall Sub_008406A0(int a1) {
    volatile int f = 0;
    reinterpret_cast<_S00623E10*>(a1)->Sub_00407f10(reinterpret_cast<void*>(0x17052e8));
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x008408B0 | Size: 157 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Pt_008408B0 { float InVal; float pad[6]; };
struct _Arr_008408B0 {
    _Pt_008408B0* Data; int Num; int Max;
    _Pt_008408B0& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x263, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H008408B0 {
    BYTE pad[0x74];
    _Arr_008408B0 Points;
    void __thiscall Sub_008408b0(float* MinT, float* MaxT);
};
void __thiscall _H008408B0::Sub_008408b0(float* MinT, float* MaxT) {
    if (Points.Num == 0) {
        *MinT = 0.0f;
        *MaxT = 0.0f;
        return;
    }
    *MinT = Points(0).InVal;
    *MaxT = Points(Points.Num - 1).InVal;
}

// ----------------------------------------------------------------------------
// Address: 0x00840CE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00840CE0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705328));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00840F50 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00840F50(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705370));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00841190 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00623E10 { void __thiscall Sub_00407f10(void*); };

int __stdcall Sub_00841190(int a1) {
    volatile int f = 0;
    reinterpret_cast<_S00623E10*>(a1)->Sub_00407f10(reinterpret_cast<void*>(0x17053c0));
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00841520 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, void* arg);

int __fastcall Sub_00841520(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<void*>(0x1705418));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x008415F0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_008415F0 {
    float f;
    unsigned char tail[24];
};
struct Arr_008415F0 { Elem_008415F0* Data; int Num; };
struct S_008415F0 {
    unsigned char pre[0x68];
    Arr_008415F0 arr;
    float fn_008415F0(int i);
};
float S_008415F0::fn_008415F0(int i) {
    if (i < 0 || i >= arr.Num) return 0.0f;
    Arr_008415F0* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x00841F40 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_007b00f0(void*);

void __fastcall Sub_00841F40(void* this_ptr, void* _edx)
{
    (void)_edx;
    int ret = (*reinterpret_cast<int(__thiscall***)(void*)>(this_ptr))[0x44 / 4](this_ptr);
    if (ret)
    {
        Sub_007b00f0(reinterpret_cast<char*>(this_ptr) + 0x2c);
        Sub_007b00f0(reinterpret_cast<char*>(this_ptr) + 0x3c);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008482C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_008482C0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1705468));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008482F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_008482F0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x17054a4));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00848490 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00848400(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00848490(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00848400(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00848520 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_008484c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00848520(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_008484c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x008485E0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_0083d6a0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { void __thiscall Sub_0083d6a0(int, int); };
struct _Arr {
    _El** Data; int Num; int Max;
    _El*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H84 {
    int pad[24];
    _Arr Arr;
    void __thiscall Sub_008485e0(int a, int b);
};
void __thiscall _H84::Sub_008485e0(int a, int b) {
    for (int i = 0; i < Arr.Num; ++i) {
        Arr(i)->Sub_0083d6a0(a, b);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00849840 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B0160();
extern int __cdecl Sub_00F54FD0();

struct H {
    void __thiscall Sub_00F54FD0(int a1, int one);
    void __thiscall Sub_007B0160(float f);
};
struct S {
    char pad[0x68];
    H f68;
    int f6c;
    int f70, f74;
    float f78;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (a1 >= 0 && a1 < f6c) {
        f68.Sub_00F54FD0(a1, 1);
        f68.Sub_007B0160(f78);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00849970 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007AF9F0(...);
extern int __cdecl Sub_00A34670(...);
struct H {
    void __thiscall Sub_00A34670(int a1, int one);
    void __thiscall Sub_007AF9F0(float f);
};
struct S {
    char pad[0x68];
    H f68;
    int f6c;
    int f70, f74;
    float f78;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (a1 >= 0 && a1 < f6c) {
        f68.Sub_00A34670(a1, 1);
        f68.Sub_007AF9F0(f78);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x008499B0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00843770(...);
extern int __cdecl Sub_00FE00C0(...);
struct H {
    void __thiscall Sub_00FE00C0(int a1, int one);
    void __thiscall Sub_00843770(float f);
};
struct S {
    char pad[0x68];
    H f68;
    int f6c;
    int f70, f74;
    float f78;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (a1 >= 0 && a1 < f6c) {
        f68.Sub_00FE00C0(a1, 1);
        f68.Sub_00843770(f78);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00849B40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AB9E0(...);
extern int __cdecl Sub_00843770(...);
struct _H10083E620 { void Sub_00843770(float); };
struct _H20083E620 { void Sub_004AB9E0(DWORD); };
void __fastcall Sub_00849B40(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H10083E620*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_00843770(*reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x78));
    reinterpret_cast<_H20083E620*>(self)->Sub_004AB9E0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00849D20 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d75090();

struct _H849D20 { void Sub_00d75090(int, int); };
void __fastcall Sub_00849D20(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x6c)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_00d75090(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00849ED0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005BEE80(...);
struct _H849D20 { void Sub_005BEE80(int, int); };
void __fastcall Sub_00849ED0(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x6c)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_005BEE80(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084A150 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00844170(...);
struct _H849D20 { void Sub_00844170(int, int); };
void __fastcall Sub_0084A150(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x94)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x90)->Sub_00844170(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084A320 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005BEE80(...);
struct _H849D20 { void Sub_005BEE80(int, int); };
void __fastcall Sub_0084A320(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x80)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x7c)->Sub_005BEE80(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084A3D0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct B_A3D0 {
    void __thiscall f();
};
struct A_A3D0 {
    char pad[0x40];
    B_A3D0* b;
};
A_A3D0* __cdecl getA_A3D0(int x);
void __stdcall Sub_0084A3D0(int x) {
    A_A3D0* a = getA_A3D0(x);
    if (a->b)
        a->b->f();
}

// ----------------------------------------------------------------------------
// Address: 0x0084BC60 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00844170(...);
struct _H849D20 { void Sub_00844170(int, int); };
void __fastcall Sub_0084BC60(void* self, void* _edx, int idx) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x6c)) {
        reinterpret_cast<_H849D20*>(reinterpret_cast<BYTE*>(self) + 0x68)->Sub_00844170(idx, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084BD70 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B0160();
extern int __cdecl Sub_00F54FD0();

struct H_0084BD70 {
    int a, b, c, d;
    void __thiscall Sub_00F54FD0(int a, int b);
    void __thiscall Sub_007B0160(float f);
};
struct Sub_0084BD70 {
    char pad[0x2c];
    H_0084BD70 m2c;
    float m3c;
    void __thiscall f(int a);
};
void __thiscall Sub_0084BD70::f(int a) {
    m2c.Sub_00F54FD0(a, 1);
    m2c.Sub_007B0160(m3c);
}

// ----------------------------------------------------------------------------
// Address: 0x0084BDA0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007AF9F0(...);
extern int __cdecl Sub_00A34670(...);
struct H_0084BD70 {
    int a, b, c, d;
    void __thiscall Sub_00A34670(int a, int b);
    void __thiscall Sub_007AF9F0(float f);
};
struct Sub_0084BDA0 {
    char pad[0x2c];
    H_0084BD70 m2c;
    float m3c;
    void __thiscall f(int a);
};
void __thiscall Sub_0084BDA0::f(int a) {
    m2c.Sub_00A34670(a, 1);
    m2c.Sub_007AF9F0(m3c);
}

// ----------------------------------------------------------------------------
// Address: 0x0084BF70 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00843770(...);
extern int __cdecl Sub_00FE00C0(...);
struct H_0084BD70 {
    int a, b, c, d;
    void __thiscall Sub_00FE00C0(int a, int b);
    void __thiscall Sub_00843770(float f);
};
struct Sub_0084BF70 {
    char pad[0x2c];
    H_0084BD70 m2c;
    float m3c;
    void __thiscall f(int a);
};
void __thiscall Sub_0084BF70::f(int a) {
    m2c.Sub_00FE00C0(a, 1);
    m2c.Sub_00843770(m3c);
}

// ----------------------------------------------------------------------------
// Address: 0x0084D980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0084D980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17054b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084D9A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0084D9A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1705600;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0084DA90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084d9c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DA90(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0084d9c0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x68);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0084DB20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084dac0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DB20(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0084dac0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0084DBB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084db50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DBB0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0084db50(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x70);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0084DC70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084dbe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DC70(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0084dbe0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0084DD00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084dca0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DD00(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0084dca0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 100);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0084DD90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0084dd30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0084DD90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0084dd30(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x54);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0084E730 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr1 {
    int dummy;
    int count;
    char pad[0x10 - 8];
    void __thiscall Remove(int idx, int n);
    void __thiscall Set(float v);
};
struct Arr2 {
    int dummy;
    void __thiscall Remove(int idx, int n);
};
struct S {
    char pad[0x68];
    Arr1 f68;
    float f78;
    int f7c;
    Arr2 f80;
    void __thiscall Target(int idx);
};
void __thiscall S::Target(int idx) {
    if (idx >= 0 && idx < f68.count) {
        f68.Remove(idx, 1);
        f68.Set(f78);
    }
    f80.Remove(idx, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x0084F800 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007B0160();
extern int __cdecl Sub_00D75090();
extern int __cdecl Sub_00F54FD0();

struct H1 {
    void __thiscall Sub_00F54FD0(int a1, int one);
    void __thiscall Sub_007B0160(float f);
};
struct H2 {
    void __thiscall Sub_00D75090(int a1, int one);
};
struct S {
    char pad0[0x2c];
    H1 f2c;
    char pad1[0x3c - 0x30];
    float f3c;
    int f40;
    H2 f44;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    f2c.Sub_00F54FD0(a1, 1);
    f2c.Sub_007B0160(f3c);
    f44.Sub_00D75090(a1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00850520 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850440(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850520(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00850440(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x68);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008505F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850550(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_008505F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00850550(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1c4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00850620 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00850620(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1706288;
    p[0x3C / 4] = 0x1706254;
    p[0x40 / 4] = 0x170624c;
    p[0x44 / 4] = 0x1706228;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00850760 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00850760(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1706bc8;
    p[0x3C / 4] = 0x1706b94;
    p[0x40 / 4] = 0x1706b8c;
    p[0x44 / 4] = 0x1706b68;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00850870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850800(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850870(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00850800(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x23C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x008508A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_017058e0;
extern DWORD g_Data_017058e0;
void __cdecl Sub_008508A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = reinterpret_cast<DWORD>(&g_Dword_017058e0);
        *(volatile DWORD*)a1 = 0x1705798;
        *(volatile DWORD*)((char*)a1 + 0x3c) = reinterpret_cast<DWORD>(&g_Data_017058e0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00850930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00850930(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1705b98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00850950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00850950(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1705cf8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00850970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00850970(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1705e58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00850A30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850990(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850A30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00850990(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00850CA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850c00(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850CA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00850c00(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x7c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00850DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850cd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850DA0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00850cd0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00850E40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850dd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850E40(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00850dd0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00850EE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00850e70(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00850EE0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00850e70(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

