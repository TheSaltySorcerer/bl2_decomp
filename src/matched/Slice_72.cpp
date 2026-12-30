// Auto-exported verified 100% MSVC 2010 matches for Slice_72 (197 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x010FC1F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_010FC1F0(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_010FC1F0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x010FC270 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0106afb0(...);
extern int __cdecl Sub_01055840(...);
int __cdecl Sub_010FC270()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd1ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0106afb0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01055840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010FC440 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FC440(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1701164));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FC470 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FC470(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1833228));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FCAD0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FCAD0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x166B058));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FCF30 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FCF30(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x18329e4));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FCF60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FCF60(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1833550));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FD000 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_010FD000(void* this_ptr, void* _edx)
{
    float val1 = *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x5c);
    float val2 = *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x48);
    float result;
    if (val1 >= val2)
    {
        result = val1;
    }
    else
    {
        result = val2;
    }
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x4c);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x50);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x54);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x58);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x60);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x64);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x68);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x6c);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x70);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x74);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x78);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x7c);
    result += *reinterpret_cast<float*>(static_cast<unsigned char*>(this_ptr) + 0x80);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x010FD050 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FD050(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1832AE8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010FD080 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_010FD080(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x18335d8));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01100D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01100c50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01100D40(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01100c50(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 3612);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01100D70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01100D70(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18327b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01100D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffc70(...);
extern int __cdecl Sub_010d3c50(...);
int __cdecl Sub_01100D90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ffc70(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01101AC0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010F7E70();

struct A1 {
    int f0;
    int f4;
    char f8[0x64 - 8];
    int f64;
    int f68;
    char pad[0x94 - 0x6c];
    char f94[4];
};
struct S {
    char pad[0x4f8];
    int f4f8;
    void __thiscall Sub_010F7E70(int a, void* b, int c, void* d, int one, int a2, int idx);
    void __thiscall Target(A1* a1, int a2);
};
void __thiscall S::Target(A1* a1, int a2) {
    int idx = a1->f0;
    if (idx >= 0 && idx < f4f8)
        Sub_010F7E70(a1->f64, a1->f8, a1->f68, a1->f94, 1, a2, idx);
}

// ----------------------------------------------------------------------------
// Address: 0x011022A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffc70(...);
extern int __cdecl Sub_010d3c50(...);
extern int DAT_01acdc94;

int __cdecl Sub_011022A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acdc94 == 0) {
            DAT_01acdc94 = Sub_010ffc70(L"WillowGame");
            Sub_010d3c50();
            if (DAT_01acdc94 == 0) {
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
            if (local_8 == DAT_01acdc94) {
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
// Address: 0x01102300 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffdf0(...);
extern int __cdecl Sub_010d4e30(...);
extern int DAT_01acdcc4;

int __cdecl Sub_01102300(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acdcc4 == 0) {
            DAT_01acdcc4 = Sub_010ffdf0(L"WillowGame");
            Sub_010d4e30();
            if (DAT_01acdcc4 == 0) {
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
            if (local_8 == DAT_01acdcc4) {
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
// Address: 0x01102360 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_01100BA0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01102380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffd30(...);
extern int __cdecl Sub_01101d90(...);
int __cdecl Sub_01102380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ffd30(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01101d90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01102540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011024e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01102540(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011024e0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x12C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01103440 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01103440(...);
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
UObject_00942060* __cdecl Sub_01103440(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011034A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01102570(...);
extern int __cdecl Sub_010d2c40(...);
int __cdecl Sub_011034A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdc60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01102570(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d2c40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01103530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011034d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01103530(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011034d0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xac);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011035C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01103560(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011035C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01103560(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 184);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01103650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011035f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01103650(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_011035f0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011036E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01103680(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011036E0(void* this_ptr, void* _edx, unsigned int a1)
{
    Sub_01103680(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01103770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01103710(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01103770(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01103710(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 176);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01103840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_011037a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01103840(void* this_ptr, void* _edx, unsigned int a1)
{
    Sub_011037a0(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 188);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x011038D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01103870(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_011038D0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_01103870(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xD0);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01103900 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_01103900(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1833fc0;
        p[216 / 4] = 0;
        p[220 / 4] = 0;
        p[292 / 4] = 0;
        p[296 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011115C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011115C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18341d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011115E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_011115E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18343a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01111600(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1834580;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01111620(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1834758;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01111640(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1834930;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01111660(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1834b08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01111680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1834CE0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01111800 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01111800(...);
void* __stdcall Sub_01111800(void* a) { Sub_01111800(a); return a; }

// ----------------------------------------------------------------------------
// Address: 0x01111B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_01111a70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01111B40(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_01111a70(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 872);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01112E30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01112E30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1835968;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1835950;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01112E60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01111740(void* this_ptr);
}

void __cdecl Sub_01112E60(void* a1) {
    if (a1 != 0) {
        Sub_01111740(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011133B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_01113230(...);
extern int __cdecl Sub_010d40e0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_011133B0() {
    if (*reinterpret_cast<int*>(0x1a9fdd4) == 0) {
        int eax = Sub_006d7f30(L"Engine");
        *reinterpret_cast<int*>(0x1a9fdd4) = eax;
        Sub_006a6a90();
    }

    int esi = *reinterpret_cast<int*>(0x1a9fdd4);

    if (*reinterpret_cast<int*>(0x1acdcbc) == 0) {
        int eax = Sub_01113230(L"WillowGame");
        *reinterpret_cast<int*>(0x1acdcbc) = eax;
        Sub_010d40e0();
    }

    int eax = *reinterpret_cast<int*>(0x1acdcc0);
    int ecx = *reinterpret_cast<int*>(0x1acdcbc);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01113410 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01113230(...);
extern int __cdecl Sub_010d40e0(...);
int __fastcall Sub_01113410(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACDCBC) == 0) {
        int res = Sub_01113230(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1ACDCBC) = res;
        Sub_010d40e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACDCBC);
}

// ----------------------------------------------------------------------------
// Address: 0x01113450 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00759c00(...);
extern int __cdecl Sub_00fccbe0(...);
void __fastcall Sub_01113450(void* this_ptr, void* _edx) {
    Sub_00759c00();
    DWORD* field_0x1bc = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1bc);
    DWORD result = Sub_00fccbe0(*field_0x1bc);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x7a4) = result;
}

// ----------------------------------------------------------------------------
// Address: 0x01116500 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01116500(...);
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
UObject_00942060* __cdecl Sub_01116500(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011165C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fa6840(...);
extern int __cdecl Sub_00faf280(...);
int __cdecl Sub_011165C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc69c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fa6840(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00faf280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011165F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f908e0(...);
extern int __cdecl Sub_00f8c730(...);
int __cdecl Sub_011165F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc668);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f908e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f732b0(...);
extern int __cdecl Sub_00f41e50(...);
int __cdecl Sub_01116620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc298);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f732b0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49d20(...);
extern int __cdecl Sub_00f41f10(...);
int __cdecl Sub_01116650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f49d20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f41f10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f909a0(...);
extern int __cdecl Sub_00f8c790(...);
int __cdecl Sub_01116680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc66c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f909a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011166B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b6f0(...);
extern int __cdecl Sub_01149f60(...);
int __cdecl Sub_011166B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace310);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0115b6f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01149f60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011166E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b630(...);
extern int __cdecl Sub_01149f00(...);
int __cdecl Sub_011166E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace30c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0115b630(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01149f00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203ba0(...);
extern int __cdecl Sub_011dc570(...);
int __cdecl Sub_01116710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203ba0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a560(...);
extern int __cdecl Sub_00f42390(...);
int __cdecl Sub_01116740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4a560(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e140(...);
extern int __cdecl Sub_01286b80(...);
int __cdecl Sub_01116770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128e140(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01286b80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011167A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01238d80(...);
extern int __cdecl Sub_01217520(...);
int __cdecl Sub_011167A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfdc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01238d80(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01217520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011167D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8990(...);
extern int __cdecl Sub_01285c00(...);
int __cdecl Sub_011167D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0a88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b8990(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01285c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7cc30(...);
extern int __cdecl Sub_00f44ca0(...);
int __cdecl Sub_01116800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc408);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7cc30(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f44ca0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d6d0(...);
extern int __cdecl Sub_0104e3c0(...);
int __cdecl Sub_01116830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d6d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0104e3c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac250(...);
extern int __cdecl Sub_00f8c0f0(...);
int __cdecl Sub_01116860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc634);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fac250(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8c0f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01076510(...);
extern int __cdecl Sub_01059190(...);
int __cdecl Sub_01116890()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd28c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01076510(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01059190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011168C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73410(...);
extern int __cdecl Sub_00f42fd0(...);
int __cdecl Sub_011168C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc304);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73410(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011168F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7a80(...);
extern int __cdecl Sub_01194840(...);
int __cdecl Sub_011168F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace700);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c7a80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01194840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000cc0(...);
extern int __cdecl Sub_00fc8db0(...);
int __cdecl Sub_01116920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000cc0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8db0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204020(...);
extern int __cdecl Sub_011de090(...);
int __cdecl Sub_01116950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01204020(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01001320(...);
extern int __cdecl Sub_01004030(...);
int __cdecl Sub_01116980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc914);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01001320(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01004030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011169B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107f0b0(...);
extern int __cdecl Sub_010549a0(...);
int __cdecl Sub_011169B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd128);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107f0b0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010549a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x011169E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1ee0(...);
extern int __cdecl Sub_010c73b0(...);
int __cdecl Sub_011169E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd950);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c1ee0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010c73b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf1f0(...);
extern int __cdecl Sub_01194230(...);
int __cdecl Sub_01116A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf1f0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01194230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4c9c0(...);
extern int __cdecl Sub_00f449e0(...);
int __cdecl Sub_01116A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f4c9c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f449e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203a20(...);
extern int __cdecl Sub_011dc310(...);
int __cdecl Sub_01116A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203a20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dc310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aae0(...);
extern int __cdecl Sub_0120c090(...);
int __cdecl Sub_01116AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfac4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120aae0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0120c090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b4a0(...);
extern int __cdecl Sub_011de130(...);
int __cdecl Sub_01116AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b4a0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0e10(...);
extern int __cdecl Sub_00fc9230(...);
int __cdecl Sub_01116B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0e10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002110(...);
extern int __cdecl Sub_01005f30(...);
int __cdecl Sub_01116B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc974);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01002110(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01005f30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104cc50(...);
extern int __cdecl Sub_01009d10(...);
int __cdecl Sub_01116B60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc64);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104cc50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01009d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01116B90 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01116B90(void* this_ptr, void* _edx) {
    DWORD* self = reinterpret_cast<DWORD*>(this_ptr);
    DWORD n = self[1];
    if (self[2] != n) {
        DWORD old_ptr = self[0];
        self[2] = n;
        if (old_ptr || n) {
            if (!g_GlobalObj_19f29a4) Init_004050f0();
            self[0] = (*reinterpret_cast<DWORD(__thiscall***)(void*, DWORD, DWORD, int)>(g_GlobalObj_19f29a4))[2](g_GlobalObj_19f29a4, old_ptr, n * 0xb0, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01116BE0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FArrayShrinkLayout
{
    void* Data;
    int ArrayNum;
    int ArrayMax;
};

typedef void* (__thiscall* FReallocFn)(void*, void*, int, int);

void __fastcall Sub_01116BE0(void* this_ptr, void* _edx)
{
    FArrayShrinkLayout* self = reinterpret_cast<FArrayShrinkLayout*>(this_ptr);
    int num = self->ArrayNum;
    if (self->ArrayMax == num)
    {
        return;
    }
    void* oldData = self->Data;
    self->ArrayMax = num;
    if (oldData || num)
    {
        if (!g_GlobalObj_19f29a4)
        {
            Init_004050f0();
        }
        void* alloc = reinterpret_cast<void*>(g_GlobalObj_19f29a4);
        void** vtbl = *reinterpret_cast<void***>(alloc);
        FReallocFn reallocFn = reinterpret_cast<FReallocFn>(vtbl[2]);
        self->Data = reallocFn(alloc, oldData, num * 20, 8);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01116C30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e19780(...);
extern int __cdecl Sub_00e12370(...);
extern int DAT_01ac57c8;

int __cdecl Sub_01116C30(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac57c8 == 0) {
            DAT_01ac57c8 = Sub_00e19780(L"GearboxFramework");
            Sub_00e12370();
            if (DAT_01ac57c8 == 0) {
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
            if (local_8 == DAT_01ac57c8) {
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
// Address: 0x01116C90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203ba0(...);
extern int __cdecl Sub_011dc570(...);
extern int DAT_01acfb7c;

int __cdecl Sub_01116C90(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfb7c == 0) {
            DAT_01acfb7c = Sub_01203ba0(L"WillowGame");
            Sub_011dc570();
            if (DAT_01acfb7c == 0) {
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
            if (local_8 == DAT_01acfb7c) {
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
// Address: 0x01116CF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f61860(...);
extern int __cdecl Sub_00f417f0(...);
extern int DAT_01acc264;

int __cdecl Sub_01116CF0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc264 == 0) {
            DAT_01acc264 = Sub_00f61860(L"WillowGame");
            Sub_00f417f0();
            if (DAT_01acc264 == 0) {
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
            if (local_8 == DAT_01acc264) {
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
// Address: 0x01116D50 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000cc0(...);
extern int __cdecl Sub_00fc8db0(...);
extern int DAT_01acc860;

int __cdecl Sub_01116D50(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc860 == 0) {
            DAT_01acc860 = Sub_01000cc0(L"WillowGame");
            Sub_00fc8db0();
            if (DAT_01acc860 == 0) {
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
            if (local_8 == DAT_01acc860) {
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
// Address: 0x01116DB0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e0630(...);
extern int __cdecl Sub_009e5590(...);
extern int DAT_01aad9c8;

int __cdecl Sub_01116DB0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aad9c8 == 0) {
            DAT_01aad9c8 = Sub_009e0630(L"Engine");
            Sub_009e5590();
            if (DAT_01aad9c8 == 0) {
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
            if (local_8 == DAT_01aad9c8) {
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
// Address: 0x01116E10 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203a20(...);
extern int __cdecl Sub_011dc310(...);
extern int DAT_01acfb58;

int __cdecl Sub_01116E10(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfb58 == 0) {
            DAT_01acfb58 = Sub_01203a20(L"WillowGame");
            Sub_011dc310();
            if (DAT_01acfb58 == 0) {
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
            if (local_8 == DAT_01acfb58) {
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
// Address: 0x01116E70 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009df1f0(...);
extern int __cdecl Sub_009e3710(...);
extern int DAT_01aad95c;

int __cdecl Sub_01116E70(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aad95c == 0) {
            DAT_01aad95c = Sub_009df1f0(L"Engine");
            Sub_009e3710();
            if (DAT_01aad95c == 0) {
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
            if (local_8 == DAT_01aad95c) {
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
// Address: 0x01116ED0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009e10b0(...);
extern int __cdecl Sub_009e3fd0(...);
extern int DAT_01aada00;

int __cdecl Sub_01116ED0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01aada00 == 0) {
            DAT_01aada00 = Sub_009e10b0(L"Engine");
            Sub_009e3fd0();
            if (DAT_01aada00 == 0) {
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
            if (local_8 == DAT_01aada00) {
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
// Address: 0x01116F30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4c9c0(...);
extern int __cdecl Sub_00f449e0(...);
extern int DAT_01acc3e4;

int __cdecl Sub_01116F30(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc3e4 == 0) {
            DAT_01acc3e4 = Sub_00f4c9c0(L"WillowGame");
            Sub_00f449e0();
            if (DAT_01acc3e4 == 0) {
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
            if (local_8 == DAT_01acc3e4) {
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
// Address: 0x01116F90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf1f0(...);
extern int __cdecl Sub_01194230(...);
extern int DAT_01ace6dc;

int __cdecl Sub_01116F90(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace6dc == 0) {
            DAT_01ace6dc = Sub_011bf1f0(L"WillowGame");
            Sub_01194230();
            if (DAT_01ace6dc == 0) {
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
            if (local_8 == DAT_01ace6dc) {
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
// Address: 0x01117000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01238d80(...);
extern int __cdecl Sub_01217520(...);
extern int DAT_01acfdc4;

int __cdecl Sub_01117000(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfdc4 == 0) {
            DAT_01acfdc4 = Sub_01238d80(L"WillowGame");
            Sub_01217520();
            if (DAT_01acfdc4 == 0) {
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
            if (local_8 == DAT_01acfdc4) {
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
// Address: 0x01117060 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cdd930(...);
extern int __cdecl Sub_00cc53d0(...);
extern int DAT_01abe318;

int __cdecl Sub_01117060(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe318 == 0) {
            DAT_01abe318 = Sub_00cdd930(L"Engine");
            Sub_00cc53d0();
            if (DAT_01abe318 == 0) {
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
            if (local_8 == DAT_01abe318) {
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
// Address: 0x011170C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01204020(...);
extern int __cdecl Sub_011de090(...);
extern int DAT_01acfbc8;

int __cdecl Sub_011170C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfbc8 == 0) {
            DAT_01acfbc8 = Sub_01204020(L"WillowGame");
            Sub_011de090();
            if (DAT_01acfbc8 == 0) {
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
            if (local_8 == DAT_01acfbc8) {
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
// Address: 0x01117120 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b630(...);
extern int __cdecl Sub_01149f00(...);
extern int DAT_01ace30c;

int __cdecl Sub_01117120(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace30c == 0) {
            DAT_01ace30c = Sub_0115b630(L"WillowGame");
            Sub_01149f00();
            if (DAT_01ace30c == 0) {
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
            if (local_8 == DAT_01ace30c) {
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
// Address: 0x01117180 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e117c0(...);
extern int __cdecl Sub_00e11880(...);
extern int DAT_01ac5434;

int __cdecl Sub_01117180(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac5434 == 0) {
            DAT_01ac5434 = Sub_00e117c0(L"GearboxFramework");
            Sub_00e11880();
            if (DAT_01ac5434 == 0) {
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
            if (local_8 == DAT_01ac5434) {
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
// Address: 0x011171E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e040(...);
extern int __cdecl Sub_00d61590(...);
extern int DAT_01ac4260;

int __cdecl Sub_011171E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac4260 == 0) {
            DAT_01ac4260 = Sub_00d6e040(L"GearboxFramework");
            Sub_00d61590();
            if (DAT_01ac4260 == 0) {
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
            if (local_8 == DAT_01ac4260) {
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
// Address: 0x01117240 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac250(...);
extern int __cdecl Sub_00f8c0f0(...);
extern int DAT_01acc634;

int __cdecl Sub_01117240(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc634 == 0) {
            DAT_01acc634 = Sub_00fac250(L"WillowGame");
            Sub_00f8c0f0();
            if (DAT_01acc634 == 0) {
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
            if (local_8 == DAT_01acc634) {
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
// Address: 0x011172A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f49d20(...);
extern int __cdecl Sub_00f41f10(...);
extern int DAT_01acc2a0;

int __cdecl Sub_011172A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc2a0 == 0) {
            DAT_01acc2a0 = Sub_00f49d20(L"WillowGame");
            Sub_00f41f10();
            if (DAT_01acc2a0 == 0) {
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
            if (local_8 == DAT_01acc2a0) {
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
// Address: 0x01117300 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104cc50(...);
extern int __cdecl Sub_01009d10(...);
extern int DAT_01accc64;

int __cdecl Sub_01117300(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01accc64 == 0) {
            DAT_01accc64 = Sub_0104cc50(L"WillowGame");
            Sub_01009d10();
            if (DAT_01accc64 == 0) {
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
            if (local_8 == DAT_01accc64) {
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
// Address: 0x01117360 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3070(...);
extern int __cdecl Sub_00ce3100(...);
extern int DAT_01abe8c4;

int __cdecl Sub_01117360(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe8c4 == 0) {
            DAT_01abe8c4 = Sub_00cf3070(L"Engine");
            Sub_00ce3100();
            if (DAT_01abe8c4 == 0) {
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
            if (local_8 == DAT_01abe8c4) {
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
// Address: 0x011173C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce4ee0(...);
extern int __cdecl Sub_00ce7870(...);
extern int DAT_01abe850;

int __cdecl Sub_011173C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe850 == 0) {
            DAT_01abe850 = Sub_00ce4ee0(L"Engine");
            Sub_00ce7870();
            if (DAT_01abe850 == 0) {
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
            if (local_8 == DAT_01abe850) {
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
// Address: 0x01117420 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6e940(...);
extern int __cdecl Sub_00d621e0(...);
extern int DAT_01ac42b4;

int __cdecl Sub_01117420(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac42b4 == 0) {
            DAT_01ac42b4 = Sub_00d6e940(L"GearboxFramework");
            Sub_00d621e0();
            if (DAT_01ac42b4 == 0) {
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
            if (local_8 == DAT_01ac42b4) {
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
// Address: 0x01117480 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac950(...);
extern int __cdecl Sub_00faf2e0(...);
extern int DAT_01acc6a0;

int __cdecl Sub_01117480(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc6a0 == 0) {
            DAT_01acc6a0 = Sub_00fac950(L"WillowGame");
            Sub_00faf2e0();
            if (DAT_01acc6a0 == 0) {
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
            if (local_8 == DAT_01acc6a0) {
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
// Address: 0x011174E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f908e0(...);
extern int __cdecl Sub_00f8c730(...);
extern int DAT_01acc668;

int __cdecl Sub_011174E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc668 == 0) {
            DAT_01acc668 = Sub_00f908e0(L"WillowGame");
            Sub_00f8c730();
            if (DAT_01acc668 == 0) {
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
            if (local_8 == DAT_01acc668) {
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
// Address: 0x01117540 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fa6840(...);
extern int __cdecl Sub_00faf280(...);
extern int DAT_01acc69c;

int __cdecl Sub_01117540(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc69c == 0) {
            DAT_01acc69c = Sub_00fa6840(L"WillowGame");
            Sub_00faf280();
            if (DAT_01acc69c == 0) {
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
            if (local_8 == DAT_01acc69c) {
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
// Address: 0x011175A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f909a0(...);
extern int __cdecl Sub_00f8c790(...);
extern int DAT_01acc66c;

int __cdecl Sub_011175A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc66c == 0) {
            DAT_01acc66c = Sub_00f909a0(L"WillowGame");
            Sub_00f8c790();
            if (DAT_01acc66c == 0) {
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
            if (local_8 == DAT_01acc66c) {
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
// Address: 0x01117600 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128e140(...);
extern int __cdecl Sub_01286b80(...);
extern int DAT_01ad0b1c;

int __cdecl Sub_01117600(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ad0b1c == 0) {
            DAT_01ad0b1c = Sub_0128e140(L"WillowGame");
            Sub_01286b80();
            if (DAT_01ad0b1c == 0) {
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
            if (local_8 == DAT_01ad0b1c) {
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
// Address: 0x01117660 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0780(...);
extern int __cdecl Sub_00ff3530(...);
extern int DAT_01acc928;

int __cdecl Sub_01117660(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc928 == 0) {
            DAT_01acc928 = Sub_00ff0780(L"WillowGame");
            Sub_00ff3530();
            if (DAT_01acc928 == 0) {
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
            if (local_8 == DAT_01acc928) {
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
// Address: 0x011176C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73410(...);
extern int __cdecl Sub_00f42fd0(...);
extern int DAT_01acc304;

int __cdecl Sub_011176C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc304 == 0) {
            DAT_01acc304 = Sub_00f73410(L"WillowGame");
            Sub_00f42fd0();
            if (DAT_01acc304 == 0) {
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
            if (local_8 == DAT_01acc304) {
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
// Address: 0x01117720 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7a80(...);
extern int __cdecl Sub_01194840(...);
extern int DAT_01ace700;

int __cdecl Sub_01117720(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace700 == 0) {
            DAT_01ace700 = Sub_011c7a80(L"WillowGame");
            Sub_01194840();
            if (DAT_01ace700 == 0) {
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
            if (local_8 == DAT_01ace700) {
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
// Address: 0x01117780 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0e10(...);
extern int __cdecl Sub_00fc9230(...);
extern int DAT_01acc888;

int __cdecl Sub_01117780(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc888 == 0) {
            DAT_01acc888 = Sub_00fd0e10(L"WillowGame");
            Sub_00fc9230();
            if (DAT_01acc888 == 0) {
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
            if (local_8 == DAT_01acc888) {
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
// Address: 0x011177E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8990(...);
extern int __cdecl Sub_01285c00(...);
extern int DAT_01ad0a88;

int __cdecl Sub_011177E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ad0a88 == 0) {
            DAT_01ad0a88 = Sub_012b8990(L"WillowGame");
            Sub_01285c00();
            if (DAT_01ad0a88 == 0) {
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
            if (local_8 == DAT_01ad0a88) {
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
// Address: 0x01117840 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f4a560(...);
extern int __cdecl Sub_00f42390(...);
extern int DAT_01acc2d4;

int __cdecl Sub_01117840(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc2d4 == 0) {
            DAT_01acc2d4 = Sub_00f4a560(L"WillowGame");
            Sub_00f42390();
            if (DAT_01acc2d4 == 0) {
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
            if (local_8 == DAT_01acc2d4) {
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
// Address: 0x01117900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de3a0(...);
extern int __cdecl Sub_009e3290(...);
extern int DAT_01aad910;

int __cdecl Sub_01117900(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aad910 == 0) {
            DAT_01aad910 = Sub_009de3a0(L"Engine");
            Sub_009e3290();
            if (DAT_01aad910 == 0) {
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
            if (local_8 == DAT_01aad910) {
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
// Address: 0x01117960 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2850(...);
extern int __cdecl Sub_009e43d0(...);
extern int DAT_01aada5c;

int __cdecl Sub_01117960(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01aada5c == 0) {
            DAT_01aada5c = Sub_009b2850(L"Engine");
            Sub_009e43d0();
            if (DAT_01aada5c == 0) {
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
            if (local_8 == DAT_01aada5c) {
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
// Address: 0x011179C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107f0b0(...);
extern int __cdecl Sub_010549a0(...);
extern int DAT_01acd128;

int __cdecl Sub_011179C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd128 == 0) {
            DAT_01acd128 = Sub_0107f0b0(L"WillowGame");
            Sub_010549a0();
            if (DAT_01acd128 == 0) {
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
            if (local_8 == DAT_01acd128) {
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
// Address: 0x01117A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dce900(...);
extern int __cdecl Sub_00da93d0(...);
extern int DAT_01ac5018;

int __cdecl Sub_01117A20(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac5018 == 0) {
            DAT_01ac5018 = Sub_00dce900(L"GearboxFramework");
            Sub_00da93d0();
            if (DAT_01ac5018 == 0) {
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
            if (local_8 == DAT_01ac5018) {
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
// Address: 0x01117A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b6f0(...);
extern int __cdecl Sub_01149f60(...);
extern int DAT_01ace310;

int __cdecl Sub_01117A80(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace310 == 0) {
            DAT_01ace310 = Sub_0115b6f0(L"WillowGame");
            Sub_01149f60();
            if (DAT_01ace310 == 0) {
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
            if (local_8 == DAT_01ace310) {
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
// Address: 0x01117AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f300(...);
extern int __cdecl Sub_00d62b30(...);
extern int DAT_01ac4350;

int __cdecl Sub_01117AE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac4350 == 0) {
            DAT_01ac4350 = Sub_00d6f300(L"GearboxFramework");
            Sub_00d62b30();
            if (DAT_01ac4350 == 0) {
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
            if (local_8 == DAT_01ac4350) {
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
// Address: 0x01117B40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb510(...);
extern int __cdecl Sub_00cd17e0(...);
extern int DAT_01abe310;

int __cdecl Sub_01117B40(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe310 == 0) {
            DAT_01abe310 = Sub_00ccb510(L"Engine");
            Sub_00cd17e0();
            if (DAT_01abe310 == 0) {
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
            if (local_8 == DAT_01abe310) {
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
// Address: 0x01117BA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac310(...);
extern int __cdecl Sub_00faf010(...);
extern int DAT_01acc638;

int __cdecl Sub_01117BA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc638 == 0) {
            DAT_01acc638 = Sub_00fac310(L"WillowGame");
            Sub_00faf010();
            if (DAT_01acc638 == 0) {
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
            if (local_8 == DAT_01acc638) {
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
// Address: 0x01117C00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aae0(...);
extern int __cdecl Sub_0120c090(...);
extern int DAT_01acfac4;

int __cdecl Sub_01117C00(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfac4 == 0) {
            DAT_01acfac4 = Sub_0120aae0(L"WillowGame");
            Sub_0120c090();
            if (DAT_01acfac4 == 0) {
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
            if (local_8 == DAT_01acfac4) {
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
// Address: 0x01117C60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a5bbd0(...);
extern int __cdecl Sub_00a1afe0(...);
extern int DAT_01aadc98;

int __cdecl Sub_01117C60(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aadc98 == 0) {
            DAT_01aadc98 = Sub_00a5bbd0(L"Engine");
            Sub_00a1afe0();
            if (DAT_01aadc98 == 0) {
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
            if (local_8 == DAT_01aadc98) {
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
// Address: 0x01117CC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a21c20(...);
extern int __cdecl Sub_00a1b040(...);
extern int DAT_01aadc9c;

int __cdecl Sub_01117CC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aadc9c == 0) {
            DAT_01aadc9c = Sub_00a21c20(L"Engine");
            Sub_00a1b040();
            if (DAT_01aadc9c == 0) {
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
            if (local_8 == DAT_01aadc9c) {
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
// Address: 0x01117D20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ccb690(...);
extern int __cdecl Sub_00cd1840(...);
extern int DAT_01abe31c;

int __cdecl Sub_01117D20(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe31c == 0) {
            DAT_01abe31c = Sub_00ccb690(L"Engine");
            Sub_00cd1840();
            if (DAT_01abe31c == 0) {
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
            if (local_8 == DAT_01abe31c) {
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
// Address: 0x01117D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01001320(...);
extern int __cdecl Sub_01004030(...);
extern int DAT_01acc914;

int __cdecl Sub_01117D80(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc914 == 0) {
            DAT_01acc914 = Sub_01001320(L"WillowGame");
            Sub_01004030();
            if (DAT_01acc914 == 0) {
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
            if (local_8 == DAT_01acc914) {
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
// Address: 0x01117DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112100(...);
extern int __cdecl Sub_010d3cb0(...);
extern int DAT_01acdc9c;

int __cdecl Sub_01117DE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acdc9c == 0) {
            DAT_01acdc9c = Sub_01112100(L"WillowGame");
            Sub_010d3cb0();
            if (DAT_01acdc9c == 0) {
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
            if (local_8 == DAT_01acdc9c) {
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
// Address: 0x01117E40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6df80(...);
extern int __cdecl Sub_00d61530(...);
extern int DAT_01ac425c;

int __cdecl Sub_01117E40(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac425c == 0) {
            DAT_01ac425c = Sub_00d6df80(L"GearboxFramework");
            Sub_00d61530();
            if (DAT_01ac425c == 0) {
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
            if (local_8 == DAT_01ac425c) {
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
// Address: 0x01117EA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d4d860(...);
extern int __cdecl Sub_00d45be0(...);
extern int DAT_01ac409c;

int __cdecl Sub_01117EA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac409c == 0) {
            DAT_01ac409c = Sub_00d4d860(L"GameFramework");
            Sub_00d45be0();
            if (DAT_01ac409c == 0) {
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
            if (local_8 == DAT_01ac409c) {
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
// Address: 0x01117F00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b4a0(...);
extern int __cdecl Sub_011de130(...);
extern int DAT_01acfbcc;

int __cdecl Sub_01117F00(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acfbcc == 0) {
            DAT_01acfbcc = Sub_0120b4a0(L"WillowGame");
            Sub_011de130();
            if (DAT_01acfbcc == 0) {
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
            if (local_8 == DAT_01acfbcc) {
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
// Address: 0x01117F60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfb20(...);
extern int __cdecl Sub_01199780(...);
extern int DAT_01ace8a8;

int __cdecl Sub_01117F60(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace8a8 == 0) {
            DAT_01ace8a8 = Sub_011cfb20(L"WillowGame");
            Sub_01199780();
            if (DAT_01ace8a8 == 0) {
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
            if (local_8 == DAT_01ace8a8) {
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
// Address: 0x01117FC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac450(...);
extern int __cdecl Sub_00ab1f50(...);
extern int DAT_01aadeec;

int __cdecl Sub_01117FC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01aadeec == 0) {
            DAT_01aadeec = Sub_00aac450(L"Engine");
            Sub_00ab1f50();
            if (DAT_01aadeec == 0) {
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
            if (local_8 == DAT_01aadeec) {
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
// Address: 0x01118020 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df2c60(...);
extern int __cdecl Sub_00de3550(...);
extern int DAT_01ac52e8;

int __cdecl Sub_01118020(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac52e8 == 0) {
            DAT_01ac52e8 = Sub_00df2c60(L"GearboxFramework");
            Sub_00de3550();
            if (DAT_01ac52e8 == 0) {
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
            if (local_8 == DAT_01ac52e8) {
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
// Address: 0x01118080 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47b70(...);
extern int __cdecl Sub_00f4e920(...);
extern int DAT_01acc250;

int __cdecl Sub_01118080(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc250 == 0) {
            DAT_01acc250 = Sub_00f47b70(L"WillowGame");
            Sub_00f4e920();
            if (DAT_01acc250 == 0) {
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
            if (local_8 == DAT_01acc250) {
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
// Address: 0x011180E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f732b0(...);
extern int __cdecl Sub_00f41e50(...);
extern int DAT_01acc298;

int __cdecl Sub_011180E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc298 == 0) {
            DAT_01acc298 = Sub_00f732b0(L"WillowGame");
            Sub_00f41e50();
            if (DAT_01acc298 == 0) {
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
            if (local_8 == DAT_01acc298) {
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
// Address: 0x01118140 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d6d0(...);
extern int __cdecl Sub_0104e3c0(...);
extern int DAT_01accdc4;

int __cdecl Sub_01118140(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01accdc4 == 0) {
            DAT_01accdc4 = Sub_0104d6d0(L"WillowGame");
            Sub_0104e3c0();
            if (DAT_01accdc4 == 0) {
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
            if (local_8 == DAT_01accdc4) {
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
// Address: 0x011181A0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d86d40(...);
extern int __cdecl Sub_00d61d60(...);
extern int DAT_01ac4284;

int __cdecl Sub_011181A0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac4284 == 0) {
            DAT_01ac4284 = Sub_00d86d40(L"GearboxFramework");
            Sub_00d61d60();
            if (DAT_01ac4284 == 0) {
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
            if (local_8 == DAT_01ac4284) {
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
// Address: 0x01118200 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da870(...);
extern int __cdecl Sub_006eee00(...);
extern int DAT_01a9ff1c;

int __cdecl Sub_01118200(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01a9ff1c == 0) {
            DAT_01a9ff1c = Sub_006da870(L"Engine");
            Sub_006eee00();
            if (DAT_01a9ff1c == 0) {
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
            if (local_8 == DAT_01a9ff1c) {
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
// Address: 0x01118260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73980(...);
extern int __cdecl Sub_00f43e00(...);
extern int DAT_01acc390;

int __cdecl Sub_01118260(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc390 == 0) {
            DAT_01acc390 = Sub_00f73980(L"WillowGame");
            Sub_00f43e00();
            if (DAT_01acc390 == 0) {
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
            if (local_8 == DAT_01acc390) {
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
// Address: 0x01148310 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01148310 { unsigned char pad[96]; float val; float Sub_01148310(); }; float T_01148310::Sub_01148310() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01148320 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float flt_01654b7c;
int __fastcall Sub_01148320(void* this_ptr, void* _edx) {
    char* base = reinterpret_cast<char*>(this_ptr);
    char* p = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(base) + 0xe0);
    if (p != 0) {
        __m128 v = _mm_sub_ss(_mm_load_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(p) + 0x330)), *reinterpret_cast<const __m128*>(reinterpret_cast<BYTE*>(base) + 0xd50));
        if (_mm_comigt_ss(v, *reinterpret_cast<const __m128*>(&flt_01654b7c))) {
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0xd48) = 0;
            *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(base) + 0xd4c) = 0;
            *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(base) + 0xd50) = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(p) + 0x330);
        }
    }
    return reinterpret_cast<int>(p);
}

// ----------------------------------------------------------------------------
// Address: 0x01148460 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01148460(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xA18) == 1) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01148650 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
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
    virtual void v371();
    virtual void v372();
    virtual void v373();
    virtual void v374();
    virtual void v375();
    virtual void v376();
    virtual void v377();
    virtual void v378();
    virtual void v379();
    virtual void v380();
    virtual void v381();
    virtual void v382();
    virtual void v383();
    virtual void v384();
    virtual void v385();
    virtual void v386();
    virtual void v387();
    virtual void v388();
    virtual void v389();
    virtual void v390();
    virtual void v391();
    virtual void v392();
    virtual void v393();
    virtual void v394();
    virtual void v395();
    virtual void v396();
    virtual void v397();
    virtual void v398();
    virtual void v399();
    virtual void v400();
    virtual void v401();
    virtual void v402();
    virtual void v403();
    virtual void v404();
    virtual void v405();
    virtual void v406();
    virtual void v407();
    virtual void v660(int i, int b, int c);
    char pad[0x7a7 - 4];
    unsigned char f7a7;
    char pad2[0x920 - 0x7a8];
    int f920[8];
    void __thiscall Target(int key, int b, int c);
};
void __thiscall S::Target(int key, int b, int c) {
    int n = f7a7;
    for (int i = 0; i < n; ++i) {
        if (f920[i] == key) {
            v660(i, b, c);
            return;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x011486E0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_011486E0()
{
    int result = (*reinterpret_cast<int*>(0x1ACE330) == 0);
    *reinterpret_cast<int*>(0x1ACE330) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01148730 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01097b80();

struct _S { unsigned char __thiscall Sub_01097b80(); }; int __stdcall Sub_01148730(_S* s) { if (s) return s->Sub_01097b80(); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x011487D0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011487D0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x224);
    if (value) {
        if ((*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(value) + 0x4c) & 0x200) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x011488F0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_011488F0(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr - 0x2e8);
    if (p)
        return *reinterpret_cast<float*>((BYTE*)p + 0x78);
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x011489F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011489F0(void* this_ptr, void* _edx)
{
    unsigned int result = *reinterpret_cast<unsigned int*>((BYTE*)this_ptr + 0x79C);
    if (result)
    {
        result = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(result) + 0x4C);
        result >>= 0xB;
        result &= 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01148A10 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01148A10(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x79c);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x230) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01148A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01148A90(void* this_ptr, void* _edx, void* a1) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xBE0) = *reinterpret_cast<DWORD*>(a1);
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xBE4) = *reinterpret_cast<DWORD*>((BYTE*)a1 + 4);
}

// ----------------------------------------------------------------------------
// Address: 0x01148B50 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01148B50(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x7AB) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01148B60 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01148B60(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0xFF0) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01148BC0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F543A0();

struct H { int dummy; void __thiscall Sub_00F543A0(void* p, int a1, float f, int a2, int a3); };
struct S {
    char pad0[0x3e8];
    H* f3e8;
    char pad1[0x59c - 0x3ec];
    float f59c;
    void __thiscall Target(int a1, int a2, int a3);
};
void __thiscall S::Target(int a1, int a2, int a3) {
    if (f3e8)
        f3e8->Sub_00F543A0((char*)this - 0x734, a1, f59c, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01148D60 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_19f2938;

int __stdcall Sub_01148D60(int a1) {
    g_19f2938 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01148E30 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad0[0x9e];
    unsigned char f9e;
    char pad1[0x7b5 - 0x9f];
    unsigned char f7b5;
    void __thiscall Target(unsigned char a1);
};
void __thiscall S::Target(unsigned char a1) {
    if (f9e == 3) {
        f7b5 = a1;
        typedef void (__thiscall *Fn)(void*);
        if (a1 == 1)
            ((Fn)(*(void***)this)[0x6c8/4])(this);
        else if (a1 == 2)
            ((Fn)(*(void***)this)[0x6cc/4])(this);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01148E70 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_004D0CA0 {
    int field_0;
    int field_4;
};

void __stdcall Sub_004D0CA0(Target_004D0CA0* arg_ptr) {
    arg_ptr->field_0 = 0;
    arg_ptr->field_4 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01149110 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01149110(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x40) != 0 ||
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x48) != 0 ||
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x50) != 0 ||
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44) != 0 ||
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4c) != 0 ||
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x54) != 0) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01149260 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01149260(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0xCB8) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01149300 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01149300(void* this_ptr, void* _edx, void* a1)
{
    if (a1 == *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1b0) ||
        a1 == *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x38) ||
        a1 == *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0xcb8) ||
        a1 == *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x470))
    {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01149340 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149340 { unsigned char pad[540]; float val; float Sub_01149340(); }; float T_01149340::Sub_01149340() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01149350 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149350 { unsigned char pad[500]; float val; float Sub_01149350(); }; float T_01149350::Sub_01149350() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01149360 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149360 { unsigned char pad[580]; float val; float Sub_01149360(); }; float T_01149360::Sub_01149360() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01149370 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149370 { unsigned char pad[520]; float val; float Sub_01149370(); }; float T_01149370::Sub_01149370() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01149380 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149380 { unsigned char pad[560]; float val; float Sub_01149380(); }; float T_01149380::Sub_01149380() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01149390 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_01149390 { unsigned char pad[2480]; float val; float Sub_01149390(); }; float T_01149390::Sub_01149390() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x011493A0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_011493A0 { unsigned char pad[2500]; float val; float Sub_011493A0(); }; float T_011493A0::Sub_011493A0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x011495A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_011495A0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x5F4);
    return static_cast<int>((value >> 5) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x011495F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H011495f0 { int __thiscall Sub_011495f0(); };
int __thiscall _H011495f0::Sub_011495f0() {
    // field +0x1c8
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this + 0x1c8);
    value = value >> 0x1d;
    value = ~value;
    value = value & 1;
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x01149910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f767c0(...);
extern int __cdecl Sub_00f42de0(...);
int __cdecl Sub_01149910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc2f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f767c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f42de0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01059c70(...);
extern int __cdecl Sub_01054520(...);
int __cdecl Sub_01149940()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd10c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01059c70(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149CB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_01149c50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01149CB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_01149c50(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x78);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01149CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfd60(...);
extern int __cdecl Sub_011997e0(...);
int __cdecl Sub_01149CE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfd60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011997e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00febd40(...);
extern int __cdecl Sub_00fc8f10(...);
int __cdecl Sub_01149D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc86c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00febd40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8f10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01040f80(...);
extern int __cdecl Sub_0100c1a0(...);
int __cdecl Sub_01149D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01040f80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c1a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104f530(...);
extern int __cdecl Sub_0100c200(...);
int __cdecl Sub_01149D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc9c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104f530(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bce00(...);
extern int __cdecl Sub_01198a90(...);
int __cdecl Sub_01149DA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bce00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd340(...);
extern int __cdecl Sub_01198cb0(...);
int __cdecl Sub_01149DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd340(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01149E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4220;
extern void* g_Dword_1ace304;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d8c7e0(...);
extern int __cdecl Sub_00d5fc70(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01149E00() {
    if (g_Dword_1a82ba0 == nullptr) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1ac4220 == nullptr) {
        g_Dword_1ac4220 = reinterpret_cast<void*>(Sub_00d8c7e0(L"GearboxFramework"));
        Sub_00d5fc70();
    }
    Sub_00453830(g_Dword_1ac4220, g_Dword_1ace304, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01149E60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d8c7e0(...);
extern int __cdecl Sub_00d5fc70(...);
int __fastcall Sub_01149E60(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC4220) == 0) {
        int res = Sub_00d8c7e0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC4220) = res;
        Sub_00d5fc70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC4220);
}

// ----------------------------------------------------------------------------
// Address: 0x01149EA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ace308;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_01149EA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1ace308, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01149F00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace30c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01149F00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace30c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01149F60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace310;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01149F60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace310, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01149FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace314;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_01149FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace314, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe6c;
extern void* g_Dword_1ace318;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dce30(...);
extern int __cdecl Sub_6ab940(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe6c) {
        g_Dword_1a9fe6c = reinterpret_cast<void*>(Sub_6dce30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6ab940();
    }
    Sub_453830(g_Dword_1a9fe6c, g_Dword_1ace318, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A090 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dce30(...);
extern int __cdecl Sub_006ab940(...);
int __fastcall Sub_0114A090(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9FE6C) == 0) {
        int res = Sub_006dce30(L"Engine");
        *reinterpret_cast<DWORD*>(0x1A9FE6C) = res;
        Sub_006ab940();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9FE6C);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ace31c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A0D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ace31c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1ace320;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1ace320, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ace324;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ace324, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A1F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ace328;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A1F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ace328, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114A250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ace32c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_0114A250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ace32c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114BEA0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00eadab0(...);
int __fastcall Sub_0114BEA0(void* this_ptr, void* _edx)
{
    int* ptr = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) - 0x560);
    int result = Sub_00eadab0(*ptr);
    if (result)
    {
        if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0x10e4) == 0)
            return 1;
        return 0;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0114CDB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ace334;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb8d0(...);
extern int __cdecl Sub_00cc21d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0114CDB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_00ccb8d0(L"Engine"));
        Sub_00cc21d0();
    }
    Sub_00453830(g_Dword_1abe32c, g_Dword_1ace334, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114CE10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe32c;
extern void* g_Dword_1ace338;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb8d0(...);
extern int __cdecl Sub_cc21d0(...);
extern int __cdecl Sub_453830(...);
void Sub_0114CE10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe32c) {
        g_Dword_1abe32c = reinterpret_cast<void*>(Sub_ccb8d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc21d0();
    }
    Sub_453830(g_Dword_1abe32c, g_Dword_1ace338, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114D1E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H0114D1E0 { _W __thiscall Sub_0114D1E0(); };
_W __thiscall _H0114D1E0::Sub_0114D1E0() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x6d0);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x0114D8D0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0114D8D0(void* this_ptr, void* _edx)
{
    unsigned int result = *reinterpret_cast<unsigned int*>((BYTE*)this_ptr + 0x10c8);
    if (result)
    {
        result = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(result) + 0x2b0);
        result >>= 0x12;
        result &= 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x0114DEF0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00940670(...);
int __fastcall Sub_0114DEF0(void* this_ptr, void* _edx)
{
    int* esi = *reinterpret_cast<int**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1008);
    int eax = Sub_00940670();

    if (eax != 0)
    {
        if (esi == 0 || (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(esi) + 0x4c) & 2) != 0)
        {
            return 1;
        }
    }

    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0114E3F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac51f8;
extern void* g_Dword_1ace33c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dfd9c0(...);
extern int __cdecl Sub_dfc890(...);
extern int __cdecl Sub_453830(...);
void Sub_0114E3F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac51f8) {
        g_Dword_1ac51f8 = reinterpret_cast<void*>(Sub_dfd9c0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dfc890();
    }
    Sub_453830(g_Dword_1ac51f8, g_Dword_1ace33c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0114E450 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfd9c0(...);
extern int __cdecl Sub_00dfc890(...);
int __fastcall Sub_0114E450(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC51F8) == 0) {
        int res = Sub_00dfd9c0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x1AC51F8) = res;
        Sub_00dfc890();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC51F8);
}

// ----------------------------------------------------------------------------
// Address: 0x0114E4F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba460(...);
extern int __cdecl Sub_0109c0d0(...);
extern int DAT_01acd96c;

int __cdecl Sub_0114E4F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd96c == 0) {
            DAT_01acd96c = Sub_010ba460(L"WillowGame");
            Sub_0109c0d0();
            if (DAT_01acd96c == 0) {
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
            if (local_8 == DAT_01acd96c) {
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
// Address: 0x0114E550 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721610(...);
extern int __cdecl Sub_00725780(...);
extern int DAT_01aa59c4;

int __cdecl Sub_0114E550(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aa59c4 == 0) {
            DAT_01aa59c4 = Sub_00721610(L"Engine");
            Sub_00725780();
            if (DAT_01aa59c4 == 0) {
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
            if (local_8 == DAT_01aa59c4) {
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

