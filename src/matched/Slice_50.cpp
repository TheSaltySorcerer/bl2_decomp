// Auto-exported verified 100% MSVC 2010 matches for Slice_50 (204 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00D880D0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Global_019f29a4;
struct SSO { char buf[16]; unsigned int len; unsigned int res; };
void __cdecl Sub_00D880D0(void* a1, SSO* s) {
    if (s->res >= 0x10) {
        void* p = *reinterpret_cast<void**>(s);
        if (!g_Global_019f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Global_019f29a4))[3](g_Global_019f29a4, p);
    }
    s->res = 0xf;
    s->len = 0;
    *reinterpret_cast<unsigned char*>(s) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D88120 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00748590(...);

struct _Sub_00748590_Helper {
    void __thiscall Sub_00748590();
};

void __cdecl Sub_00D88120(void* a1) {
    if (a1) {
        reinterpret_cast<_Sub_00748590_Helper*>(a1)->Sub_00748590();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3fc / 4] = 0x1671774;
        p[0 / 4] = 0x17968f8;
        p[0x3c / 4] = 0x17968c0;
        p[0x40 / 4] = 0x17968b8;
        p[0x44 / 4] = 0x1796894;
        p[0x3fc / 4] = 0x1796888;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D88580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D884C0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D88580(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D884C0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x700);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D88610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d86d40(...);
extern int __cdecl Sub_00d61d60(...);
int __cdecl Sub_00D88610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4284);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d86d40(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D88640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d86890(...);
extern int __cdecl Sub_00d61350(...);
int __cdecl Sub_00D8640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4248);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d86890(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D88670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d86e00(...);
extern int __cdecl Sub_00d61dc0(...);
int __cdecl Sub_00D88670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4288);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d86e00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D886A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d867d0(...);
extern int __cdecl Sub_00d61030(...);
int __cdecl Sub_00D886A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4234);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d867d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D886D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d86f80(...);
extern int __cdecl Sub_00d61e80(...);
int __cdecl Sub_00D886D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4290);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d86f80(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d61e80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D88700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D88700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1797348;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D889C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D85DA0(void* this_ptr);
}

void __cdecl Sub_00D889C0(void* a1) {
    if (a1 != 0) {
        Sub_00D85DA0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D889E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D889E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1797958;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D8C330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8C250(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8C330(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8C250(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xF4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8C360 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00D88170(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D8C570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d89650(...);
extern int __cdecl Sub_00d636f0(...);
int __cdecl Sub_00D8C570()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4390);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d89650(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d636f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D8C5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d894d0(...);
extern int __cdecl Sub_00d62a10(...);
int __cdecl Sub_00D8C5A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4340);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d894d0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62a10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D8C5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d89410(...);
extern int __cdecl Sub_00d629b0(...);
int __cdecl Sub_00D8C5E0() {
    int dwValue = *reinterpret_cast<int*>(0x1ac433c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00d89410("GearboxFramework");
    *reinterpret_cast<int*>(0x1ac433c) = dwResult;
    Sub_00d629b0();
    return *reinterpret_cast<int*>(0x1ac433c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8E4D0 | Size: 89 bytes | Match: 100.0%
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
    int __thiscall fn_cf3b40(int a, int b);
    void __thiscall Sub_00D8E4D0(int a);
};
void __thiscall ClsT::Sub_00D8E4D0(int a) {
    fn_43a650(a);
    if (!fn_cf3b40(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D8EBB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D8EBB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1798688;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D8EBD0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d8d080(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00D8EBD0 { void Sub_d8d080(unsigned long); };
void __fastcall Sub_00D8EBD0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00D8EBD0*>(self)->Sub_d8d080(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8EFB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00D8EFB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17988a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8F000(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8F070(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8F000(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x224);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef void (__fastcall *t_Sub_00D8F0A0)(void* this_ptr, void* _edx);
typedef void (__cdecl *t_Sub_004AC1D0)(void* ptr, int size);

extern "C" {
    void __fastcall Sub_00D8F0A0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8F220(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8F0A0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x9C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8F370(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8F3D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8F370(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x9C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8F4D0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8F530(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8F4D0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x80);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F710 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d8f6b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D8F710(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00d8f6b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F740 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D8F740(void* this_ptr, void* _edx) {
    int edx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x7c);
    float edx_float = static_cast<float>(edx);
    float field_0x68 = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x68);
    float result_float = edx_float * field_0x68;
    int result = static_cast<int>(result_float);
    int eax = edx - 1;
    if (result <= eax) {
        eax = result;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D8F7F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8F760(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8F7F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8F760(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8FB50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8FAF0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}
int __fastcall Sub_00D8FB50(void* this_ptr, void* _edx, unsigned char a1) {
    void* esi = this_ptr;
    Sub_00D8FAF0(esi);
    if ((a1 & 1) != 0) {
        Sub_004AC1D0(esi, 0x74);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D8FC70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D8FC10(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D8FC70(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D8FC10(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x88);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D90000 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl cb_0000();
void (__cdecl *g_fn_0000)(int, void (__cdecl *)(), void*) = 0;
struct S_00D90000 {
    int f0;
};
void __cdecl Sub_00D90000(S_00D90000* p) {
    g_fn_0000(p->f0, cb_0000, p);
}

// ----------------------------------------------------------------------------
// Address: 0x00D90850 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d8c7e0(...);
extern int __cdecl Sub_00d5fc70(...);
extern int DAT_01ac4220;

int __cdecl Sub_00D90850(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac4220 == 0) {
            DAT_01ac4220 = Sub_00d8c7e0(L"GearboxFramework");
            Sub_00d5fc70();
            if (DAT_01ac4220 == 0) {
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
            if (local_8 == DAT_01ac4220) {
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
// Address: 0x00D90A00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D90A00(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1798a70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D90A70(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D90B60(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D90A70(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x9F4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D90B90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90B90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1798bd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D90BB0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D90C80(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D90BB0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xD0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D90D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d90790(...);
extern int __cdecl Sub_00d6b950(...);
int __cdecl Sub_00D90D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac43b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d90790(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d6b950();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D90EB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D90E10(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D90EB0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D90E10(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xC0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D90EE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6e9aa0(...);

struct Target_00D90EE0 {
    void Sub_6e9aa0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00D90EE0(Target_00D90EE0* a1) {
    if (a1) {
        a1->Sub_6e9aa0();
        a1->vtbl = 0x1798d78;
        a1->f_3c = 0x1798d40;
        a1->f_40 = 0x1798d38;
        a1->f_44 = 0x1798d14;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90F10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90F10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17991c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90F30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90F30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799328;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90F50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90F50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17994a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90F70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90F70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799618;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90F90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90F90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799778;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90FB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90FB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17998f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90FD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90FD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799a70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D90FF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D90FF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799bf0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91010 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91010(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799d70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91030 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91030(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1799ee8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91050 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91050(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a080;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91070 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91070(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91090 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91090(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a380;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D910B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D910B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D910D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D910D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a690;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D910F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D910F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a818;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91110 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91110(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179a9a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91130 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D91130(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179ab28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D91240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D911E0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D91240(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D911E0(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xCC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D912D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D91270(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D912D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D91270(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xD0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D97930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00D97930(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x179ad60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D979F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D97980(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D979F0(void* this_ptr, void* _edx, int a1)
{
    Sub_00D97980(this_ptr, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x330);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D97A20 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00574770();

struct _B00D97A20 { void __thiscall Sub_00574770(); };
void __cdecl Sub_00D97A20(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D97A20*>(a1)->Sub_00574770();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x179af58;
        p[60 / 4] = 0x179af20;
        p[64 / 4] = 0x179af18;
        p[68 / 4] = 0x179aef4;
        p[392 / 4] = 0x179aee8;
        p[396 / 4] = 0x179aebc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97A70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179b5a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97A90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179b780;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179b958;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96fc0(...);
extern int __cdecl Sub_00d6b1d0(...);
int __cdecl Sub_00D97E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac43a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d96fc0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d6b1d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D97E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d95f30(...);
extern int __cdecl Sub_00d626b0(...);
int __cdecl Sub_00D97E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d95f30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d626b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D97EC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97EC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179bc80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97EE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97EE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179be58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D97F00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D97F00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179c030;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D98190 | Size: 119 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00D98190 { int f0; int f1; int f2; int f3; int f4; int f5; int f6; int f7; int f8; int f9; int f10; int f11; int f12; int f13; int f14; int f15; int f16; int f17; int f18; int f19; int f20; volatile unsigned int flag : 5; int g0; int g1; int g2; int g3; int g4; int g5; int g6; int g7; int g8; int g9; int g10; int g11; int g12; Target_00D98190(); }; Target_00D98190::Target_00D98190() { f0 = 0; f1 = 0; f2 = 0; f3 = 0; f4 = 0; f5 = 0; f6 = 0; f7 = 0; f8 = 0; f9 = 0; f10 = 0; f11 = 0; f12 = 0; f13 = 0; f14 = 0; f15 = 0; f16 = 0; f17 = 0; f18 = 0; f19 = 0; f20 = 0; flag = 0; g0 = 0; g1 = 0; g2 = 0; g3 = 0; g4 = 0; g5 = 0; g6 = 0; g7 = 0; g8 = 0; g9 = 0; g10 = 0; g11 = 0; g12 = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00D9A5E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac42d4;
extern void* g_Dword_1ac42d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d95f30(...);
extern int __cdecl Sub_d626b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9A5E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac42d4) {
        g_Dword_1ac42d4 = reinterpret_cast<void*>(Sub_d95f30(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d626b0();
    }
    Sub_453830(g_Dword_1ac42d4, g_Dword_1ac42d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9A640 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d95f30(...);
extern int __cdecl Sub_00d626b0(...);
int __fastcall Sub_00D9A640(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac42d4) == 0) {
        int res = Sub_00d95f30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac42d4) = res;
        Sub_00d626b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac42d4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9A680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4354;
extern void* g_Dword_1ac42f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d96f00(...);
extern int __cdecl Sub_d62fa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9A680() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4354) {
        g_Dword_1ac4354 = reinterpret_cast<void*>(Sub_d96f00(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d62fa0();
    }
    Sub_453830(g_Dword_1ac4354, g_Dword_1ac42f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9A6E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d96f00(...);
extern int __cdecl Sub_00d62fa0(...);
int __fastcall Sub_00D9A6E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4354) == 0) {
        int res = Sub_00d96f00(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4354) = res;
        Sub_00d62fa0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4354);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9AE90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d95f30(...);
extern int __cdecl Sub_00d626b0(...);
extern int DAT_01ac42d4;

int __cdecl Sub_00D9AE90(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac42d4 == 0) {
            DAT_01ac42d4 = Sub_00d95f30(L"GearboxFramework");
            Sub_00d626b0();
            if (DAT_01ac42d4 == 0) {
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
            if (local_8 == DAT_01ac42d4) {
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
// Address: 0x00D9B0F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D9B050(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D9B0F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00D9B050(esi, _edx);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7CC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B120 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010();

struct _B00D9B120 { void __thiscall Sub_00ac9010(); };
void __cdecl Sub_00D9B120(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00D9B120*>(a1)->Sub_00ac9010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[652 / 4] = 0;
        p[656 / 4] = 0;
        p[0 / 4] = 0x179c7e0;
        p[60 / 4] = 0x179c7ac;
        p[64 / 4] = 0x179c7a4;
        p[68 / 4] = 0x179c780;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9ab10(...);
extern int __cdecl Sub_00d6b820(...);
int __cdecl Sub_00D9B200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac43ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9ab10(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d6b820();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9ac90(...);
extern int __cdecl Sub_00d6b8f0(...);
int __cdecl Sub_00D9B230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac43b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9ac90(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d6b8f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9aa50(...);
extern int __cdecl Sub_00d63490(...);
int __cdecl Sub_00D9B260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac437c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9aa50(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d63490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9abd0(...);
extern int __cdecl Sub_00d6b880(...);
int __cdecl Sub_00D9B290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac43b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9abd0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d6b880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96230(...);
extern int __cdecl Sub_00d9a680(...);
int __cdecl Sub_00D9B2C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d96230(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9a680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d95ff0(...);
extern int __cdecl Sub_00d9a5e0(...);
int __cdecl Sub_00D9B540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d95ff0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9a5e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9a720(...);
extern int __cdecl Sub_00d62a70(...);
int __cdecl Sub_00D9B570()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4344);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9a720(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62a70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9B5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9a7e0(...);
extern int __cdecl Sub_00d62ad0(...);
int __cdecl Sub_00D9B5A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4348);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9a7e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62ad0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9BE40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac42f4;
extern void* g_Dword_1ac42ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d96230(...);
extern int __cdecl Sub_d9a680(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9BE40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac42f4) {
        g_Dword_1ac42f4 = reinterpret_cast<void*>(Sub_d96230(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d9a680();
    }
    Sub_453830(g_Dword_1ac42f4, g_Dword_1ac42ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9BEA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d96230(...);
extern int __cdecl Sub_00d9a680(...);
int __fastcall Sub_00D9BEA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac42f4) == 0) {
        int res = Sub_00d96230(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac42f4) = res;
        Sub_00d9a680();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac42f4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9BEE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac42f4;
extern void* g_Dword_1ac42f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d96230(...);
extern int __cdecl Sub_d9a680(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9BEE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac42f4) {
        g_Dword_1ac42f4 = reinterpret_cast<void*>(Sub_d96230(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d9a680();
    }
    Sub_453830(g_Dword_1ac42f4, g_Dword_1ac42f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9BF40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac42f4;
extern void* g_Dword_1ac4318;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d96230(...);
extern int __cdecl Sub_d9a680(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9BF40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac42f4) {
        g_Dword_1ac42f4 = reinterpret_cast<void*>(Sub_d96230(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d9a680();
    }
    Sub_453830(g_Dword_1ac42f4, g_Dword_1ac4318, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9C070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4348;
extern void* g_Dword_1ac434c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d9a7e0(...);
extern int __cdecl Sub_d62ad0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9C070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4348) {
        g_Dword_1ac4348 = reinterpret_cast<void*>(Sub_d9a7e0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d62ad0();
    }
    Sub_453830(g_Dword_1ac4348, g_Dword_1ac434c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9C0D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d9a7e0(...);
extern int __cdecl Sub_00d62ad0(...);
int __fastcall Sub_00D9C0D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4348) == 0) {
        int res = Sub_00d9a7e0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4348) = res;
        Sub_00d62ad0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4348);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9C470 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9ae90(...);
int __fastcall Sub_00D9C470(void* this_ptr, void* _edx) {
    int field = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x28);
    return Sub_00d9ae90(field);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9C480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9a270(...);
extern int __cdecl Sub_00d60980(...);
extern int __cdecl Sub_00b43eb0(...);
extern int __cdecl Sub_00b43f70(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D9C480() {
    if (*reinterpret_cast<int*>(0x1ac4224) == 0) {
        int eax = Sub_00d9a270(L"GearboxFramework");
        *reinterpret_cast<int*>(0x1ac4224) = eax;
        Sub_00d60980();
    }

    int esi = *reinterpret_cast<int*>(0x1ac4224);

    if (*reinterpret_cast<int*>(0x1aae564) == 0) {
        int eax = Sub_00b43eb0(L"Engine");
        *reinterpret_cast<int*>(0x1aae564) = eax;
        Sub_00b43f70();
    }

    int eax = *reinterpret_cast<int*>(0x1ac4360);
    int ecx = *reinterpret_cast<int*>(0x1aae564);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CA20 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_008297e0(void* ecx_ptr);

void __cdecl Sub_00D9CA20(void* a1) {
    if (a1 != 0) {
        Sub_008297e0(a1);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x0) = 0x179D060;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x3C) = 0x179D058;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x7C4) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(a1) + 0x7C8) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CA60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B37250(...);

struct FHelper_00B37250 {
    void Sub_00B37250();
};

void __cdecl Sub_00D9CA60(void* a1) {
    if (a1) {
        reinterpret_cast<FHelper_00B37250*>(a1)->Sub_00B37250();
        *reinterpret_cast<unsigned long*>(a1) = 0x0179D268;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CB10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d960b0(...);
extern int __cdecl Sub_00d9be40(...);
int __cdecl Sub_00D9CB10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d960b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9be40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9bfb0(...);
extern int __cdecl Sub_00d62890(...);
int __cdecl Sub_00D9CB40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4330);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9bfb0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d62890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CB70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d962f0(...);
extern int __cdecl Sub_00d9bee0(...);
int __cdecl Sub_00D9CB70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d962f0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9bee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CBA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d968f0(...);
extern int __cdecl Sub_00d9bf40(...);
int __cdecl Sub_00D9CBA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4318);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d968f0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9bf40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9CBD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9a8a0(...);
extern int __cdecl Sub_00d9c070(...);
int __cdecl Sub_00D9CBD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac434c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d9a8a0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9c070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9D2D0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_1ac41c4;
extern int (__cdecl *g_1617950)(int g, void* f1, int a, void* f2, int c);
void fn_d7f650();
void fn_d9cdc0();
int __stdcall Sub_00D9D2D0(int a, int b, int c) {
    g_1617950(g_1ac41c4, (void*)fn_d7f650, a, (void*)fn_d9cdc0, c);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9D8B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9bb40();

struct _S { void __thiscall Sub_00d9bb40(int, int, int, int); }; void __cdecl Sub_00d9d8b0(unsigned char flag, int b) { if (flag) (*(_S**)0x1ac4218)->Sub_00d9bb40(b, 0xc827a0, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00D9F570 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d962f0(...);
extern int __cdecl Sub_00d9bee0(...);
extern int DAT_01ac42f8;

int __cdecl Sub_00D9F570(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ac42f8 == 0) {
            DAT_01ac42f8 = Sub_00d962f0(L"GearboxFramework");
            Sub_00d9bee0();
            if (DAT_01ac42f8 == 0) {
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
            if (local_8 == DAT_01ac42f8) {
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
// Address: 0x00D9F5D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d968f0(...);
extern int __cdecl Sub_00d9bf40(...);
extern int DAT_01ac4318;

int __cdecl Sub_00D9F5D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac4318 == 0) {
            DAT_01ac4318 = Sub_00d968f0(L"GearboxFramework");
            Sub_00d9bf40();
            if (DAT_01ac4318 == 0) {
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
            if (local_8 == DAT_01ac4318) {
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
// Address: 0x00D9F630 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D9F630(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179d438;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96470(...);
extern int __cdecl Sub_00d9e440(...);
int __cdecl Sub_00D9F650()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4300);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d96470(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9e440();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96530(...);
extern int __cdecl Sub_00d9e4a0(...);
int __cdecl Sub_00D9F680()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4304);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96530(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e4a0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F6B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d965f0(...);
extern int __cdecl Sub_00d9e500(...);
int __cdecl Sub_00D9F6B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4308);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d965f0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9e500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F6E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96770(...);
extern int __cdecl Sub_00d9e5c0(...);
int __cdecl Sub_00D9F6E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4310);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d96770(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9e5c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d966b0(...);
extern int __cdecl Sub_00d9e560(...);
int __cdecl Sub_00D9F710()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac430c);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d966b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e560();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96170(...);
extern int __cdecl Sub_00d9e3a0(...);
int __cdecl Sub_00D9F740()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d96170(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *g_ptr = eax;
        Sub_00d9e3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96cb0(...);
extern int __cdecl Sub_00d9e7a0(...);
int __cdecl Sub_00D9F770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac432c);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96cb0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e7a0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F7A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96bf0(...);
extern int __cdecl Sub_00d9e740(...);
int __cdecl Sub_00D9F7A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4328);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96bf0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e740();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F7D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96b30(...);
extern int __cdecl Sub_00d9e6e0(...);
int __cdecl Sub_00D9F7D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4324);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96b30(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e6e0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d969b0(...);
extern int __cdecl Sub_00d9e620(...);
int __cdecl Sub_00D9F800()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac431c);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d969b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e620();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9F830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96a70(...);
extern int __cdecl Sub_00d9e680(...);
int __cdecl Sub_00D9F830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4320);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96a70(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9e680();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D9FBF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4310;
extern void* g_Dword_1ac42fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d96770(...);
extern int __cdecl Sub_d9e5c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D9FBF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4310) {
        g_Dword_1ac4310 = reinterpret_cast<void*>(Sub_d96770(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d9e5c0();
    }
    Sub_453830(g_Dword_1ac4310, g_Dword_1ac42fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9FC50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d96770(...);
extern int __cdecl Sub_00d9e5c0(...);
int __fastcall Sub_00D9FC50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4310) == 0) {
        int res = Sub_00d96770(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4310) = res;
        Sub_00d9e5c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4310);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9FC90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac430c;
extern void* g_Dword_1ac4314;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d966b0(...);
extern int __cdecl Sub_00d9e560(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D9FC90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac430c) {
        g_Dword_1ac430c = reinterpret_cast<void*>(Sub_00d966b0(L"GearboxFramework"));
        Sub_00d9e560();
    }
    Sub_00453830(g_Dword_1ac430c, g_Dword_1ac4314, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D9FCF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d966b0(...);
extern int __cdecl Sub_00d9e560(...);
int __fastcall Sub_00D9FCF0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC430C) == 0) {
        int res = Sub_00d966b0(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *reinterpret_cast<DWORD*>(0x1AC430C) = res;
        Sub_00d9e560();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC430C);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA0D20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d9ea80(...);
extern int __cdecl Sub_00d63000(...);
extern int DAT_01ac4358;

int __cdecl Sub_00DA0D20(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac4358 == 0) {
            DAT_01ac4358 = Sub_00d9ea80(L"GearboxFramework");
            Sub_00d63000();
            if (DAT_01ac4358 == 0) {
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
            if (local_8 == DAT_01ac4358) {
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
// Address: 0x00DA0E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d963b0(...);
extern int __cdecl Sub_00d9fbf0(...);
int __cdecl Sub_00DA0E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac42fc);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d963b0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9fbf0();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA0E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d96830(...);
extern int __cdecl Sub_00d9fc90(...);
int __cdecl Sub_00DA0E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac4314);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00d96830(reinterpret_cast<const wchar_t*>(0x16ffb0c));
    *g_ptr = val;
    Sub_00d9fc90();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA0F10 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00da0ae0(...);
int __cdecl Sub_00DA0F10() {
    int* ptr = reinterpret_cast<int*>(0x1aaa844);
    int result = Sub_00da0ae0(*ptr);
    if (result) {
        return *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(result) + 0x7b0);
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA35D0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
extern unsigned int g_Dword_01aaa844;
extern int __cdecl Sub_00DA0D20(...);
struct Obj79 { unsigned char pad[0x7c4]; unsigned int a; unsigned int b; };
struct Target_00DA35D0 { unsigned int* Sub_00DA35D0(FFrame& Stack, unsigned int* Result); };
unsigned int* Target_00DA35D0::Sub_00DA35D0(FFrame& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    unsigned int a = 0, b = 0;
    Obj79* p = reinterpret_cast<Obj79*>(Sub_00DA0D20(g_Dword_01aaa844));
    if (p) { a = p->a; b = p->b; }
    Result[1] = b;
    Result[0] = a;
    return Result;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA6090 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DA6090 { int val; void Sub_00DA6090(); }; void T_00DA6090::Sub_00DA6090() { val = 24765504; }

// ----------------------------------------------------------------------------
// Address: 0x00DA60A0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00DA60A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00DA60A0 { void* vtbl; void* Sub_00DA60A0(unsigned char flags); };
void* Target_00DA60A0::Sub_00DA60A0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x179e440);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00DA60A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA6140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DA60e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DA6140(void* this_ptr, void* _edx, int a1)
{
    Sub_00DA60e0(this_ptr, _edx);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x110);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA6220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DA61C0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DA6220(void* this_ptr, void* _edx, int a1)
{
    Sub_00DA61C0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xA0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA63D0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);

extern DWORD g_Dword_01ac4cbc;
extern DWORD g_Dword_01ac4cc0;

struct _H00DA63D0 {
    DWORD __thiscall Sub_004b73a0(DWORD, DWORD, DWORD, DWORD*, DWORD);
};

void __fastcall Sub_00DA63D0(BYTE* self, void* _edx, DWORD a1, DWORD a2)
{
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;

    void** vtbl = *reinterpret_cast<void***>(self);

    DWORD r = reinterpret_cast<_H00DA63D0*>(self)->Sub_004b73a0(
        g_Dword_01ac4cbc, g_Dword_01ac4cc0, 0, args, 0);

    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA6610 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00da65a0(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_00DA6610(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00da65a0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA6640 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DA6640 { int val; void Sub_00DA6640(); }; void T_00DA6640::Sub_00DA6640() { val = 24767920; }

// ----------------------------------------------------------------------------
// Address: 0x00DA6650 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00DA6650 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00DA6650 { void* vtbl; void* Sub_00DA6650(unsigned char flags); };
void* Target_00DA6650::Sub_00DA6650(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x179edb0);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00DA6650*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7080 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00da7020(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DA7080(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00da7020(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA70B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00DA70B0 { int val; void Sub_00DA70B0(); }; void T_00DA70B0::Sub_00DA70B0() { val = 24773840; }

// ----------------------------------------------------------------------------
// Address: 0x00DA70C0 | Size: 54 bytes | Match: 100.0%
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
// Address: 0x00DA71A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1ac4f70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA71A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1ac4f70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac529c;
extern void* g_Dword_1ac4f74;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df4dc0(...);
extern int __cdecl Sub_dd7250(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac529c) {
        g_Dword_1ac529c = reinterpret_cast<void*>(Sub_df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7250();
    }
    Sub_453830(g_Dword_1ac529c, g_Dword_1ac4f74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA74C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac4f78;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA74C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac4f78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7520 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac529c;
extern void* g_Dword_1ac4f7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_df4dc0(...);
extern int __cdecl Sub_dd7250(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7520() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac529c) {
        g_Dword_1ac529c = reinterpret_cast<void*>(Sub_df4dc0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd7250();
    }
    Sub_453830(g_Dword_1ac529c, g_Dword_1ac4f7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7590 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd74d0(...);
int __fastcall Sub_00DA7590(void* this_ptr, void* _edx) {
    Sub_00dd74d0();
    int value = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x214);
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x204) |= 2;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x210) = value;
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA75B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[126]; int m1f8; int pad2[5]; int m210, m214; void __thiscall Sub_00da75b0(int* p1, int* p2); }; void __thiscall _H::Sub_00da75b0(int* p1, int* p2) { *p1 = m1f8 - m210; *p2 = m214; }

// ----------------------------------------------------------------------------
// Address: 0x00DA75E0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[128]; unsigned char m200; unsigned char p201[3]; unsigned char m204; void __thiscall Sub_00da75e0(unsigned char* p1, unsigned char* p2); }; void __thiscall _H::Sub_00da75e0(unsigned char* p1, unsigned char* p2) { *p1 = m200; *p2 = m204 & 1; }

// ----------------------------------------------------------------------------
// Address: 0x00DA7610 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[126]; int m1f8; int pad2[5]; int m210; void __thiscall Sub_00da7610(int* p1, int* p2); }; void __thiscall _H::Sub_00da7610(int* p1, int* p2) { *p1 = m1f8; *p2 = m210; }

// ----------------------------------------------------------------------------
// Address: 0x00DA7900 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[132]; int m210, m214; void __thiscall Sub_00da7900(int a, int b, int c); }; void __thiscall _H::Sub_00da7900(int a, int b, int c) { --m214; if (c) --m210; }

// ----------------------------------------------------------------------------
// Address: 0x00DA7920 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Out { int m0, m4; unsigned char m8, m9; }; struct _H { int pad[132]; int m210; unsigned char m214; void __thiscall Sub_00da7920(_Out* out); }; void __thiscall _H::Sub_00da7920(_Out* out) { out->m4 = m210; out->m9 = m214; }

// ----------------------------------------------------------------------------
// Address: 0x00DA7960 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4f80;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA7960()
{
    int eax = g_Dword_01a82ba0;
    if (eax == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    int esi = eax;
    if (eax == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    Sub_00453830(eax, g_Dword_01ac4f80, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA79C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4f84;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA79C0()
{
    int eax = g_Dword_01a82ba0;
    if (eax == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    int esi = eax;
    if (eax == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    Sub_00453830(eax, g_Dword_01ac4f84, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1ac4f88;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7A20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1ac4f88, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7A80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ac4f8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7A80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ac4f8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7AE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1ac4f90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7AE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1ac4f90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aad82c;
extern void* g_Dword_01ac4f94;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc720(...);
extern int __cdecl Sub_009e23f0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA7B40() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01aad82c) {
        g_Dword_01aad82c = reinterpret_cast<void*>(Sub_009dc720(L"Engine"));
        Sub_009e23f0();
    }
    Sub_00453830(g_Dword_01aad82c, g_Dword_01ac4f94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7BA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadc90;
extern void* g_Dword_1ac4f98;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a5bb10(...);
extern int __cdecl Sub_a1c180(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7BA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadc90) {
        g_Dword_1aadc90 = reinterpret_cast<void*>(Sub_a5bb10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1c180();
    }
    Sub_453830(g_Dword_1aadc90, g_Dword_1ac4f98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7C00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DA7C00(void* this_ptr, void* _edx) {
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    float value = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    *reinterpret_cast<float*>((BYTE*)target + 0x11c) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA7C20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00DA7C20() { return 24774264; }

// ----------------------------------------------------------------------------
// Address: 0x00DA7C30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a99a00;
extern void* g_Dword_1ac4f9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_637810(...);
extern int __cdecl Sub_64cde0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA7C30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a99a00) {
        g_Dword_1a99a00 = reinterpret_cast<void*>(Sub_637810(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_64cde0();
    }
    Sub_453830(g_Dword_1a99a00, g_Dword_1ac4f9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8260 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ac4fa0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DA8260() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_006c7740(L"Engine"));
        Sub_006a8e90();
    }
    Sub_00453830(g_Dword_1a9ff98, g_Dword_1ac4fa0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA82C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac4fa4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA82C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ac4fa4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8320 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee4;
extern void* g_Dword_1ac4fa8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00aac2d0(...);
extern int __cdecl Sub_00aaf220(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DA8320() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee4) {
        g_Dword_1aadee4 = reinterpret_cast<void*>(Sub_00aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00aaf220();
    }
    Sub_00453830(g_Dword_1aadee4, g_Dword_1ac4fa8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8380 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00aac2d0(...);
extern int __cdecl Sub_00aaf220(...);
int __fastcall Sub_00DA8380(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aadee4) == 0) {
        int res = Sub_00aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aadee4) = res;
        Sub_00aaf220();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aadee4);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA83C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadefc;
extern void* g_Dword_1ac4fac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ab7d60(...);
extern int __cdecl Sub_a8cbb0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA83C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadefc) {
        g_Dword_1aadefc = reinterpret_cast<void*>(Sub_ab7d60(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8cbb0();
    }
    Sub_453830(g_Dword_1aadefc, g_Dword_1ac4fac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8420 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ab7d60(...);
extern int __cdecl Sub_00a8cbb0(...);
int __fastcall Sub_00DA8420(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AADefC) == 0) {
        int res = Sub_00ab7d60(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AADefC) = res;
        Sub_00a8cbb0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AADefC);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee4;
extern void* g_Dword_1ac4fb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac2d0(...);
extern int __cdecl Sub_aaf220(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA8460() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee4) {
        g_Dword_1aadee4 = reinterpret_cast<void*>(Sub_aac2d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_aaf220();
    }
    Sub_453830(g_Dword_1aadee4, g_Dword_1ac4fb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA84C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1ac4fb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA84C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1ac4fb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8560 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Target(int a1, void*** a2) {
    typedef int (__thiscall *Fn)(void*);
    if (((Fn)((*a2)[0x4c/4]))(a2) || (!((Fn)((*a2)[0x50/4]))(a2) && ((Fn)((*a2)[0xbc/4]))(a2)))
        return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA85F0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4fb8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA85F0()
{
    int eax = g_Dword_01a82ba0;
    if (eax == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    int esi = eax;
    if (eax == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = g_Dword_01a82ba0;
    }

    Sub_00453830(eax, g_Dword_01ac4fb8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8710 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { int pad[12]; unsigned short m30; }; struct _H { int pad[5]; _Sub* m14; int pad2[14]; float m50; unsigned char m54; void __thiscall Sub_00da8710(float f); }; void __thiscall _H::Sub_00da8710(float f) { if (m54 & 1) { m14->m30 = 0x3e8; m50 = f; } }

// ----------------------------------------------------------------------------
// Address: 0x00DA8740 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    char pad[0x50];
    float f50;
    unsigned char f54;
    void __thiscall Target(int a1, float* a2);
};
void __thiscall S::Target(int a1, float* a2) {
    if (f54 & 1) {
        float dt = *a2;
        f50 -= dt;
        if ((double)dt * *(double*)0x166bf08 > (double)f50) {
            typedef void (__thiscall *Fn)(void*);
            ((Fn)(*(void***)this)[0x180/4])(this);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8850 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00da8850 {
    DWORD Field_0x54;
    DWORD __thiscall Sub_00da8850();
};

DWORD __thiscall _H00da8850::Sub_00da8850() {
    DWORD* field_ptr = reinterpret_cast<DWORD*>((BYTE*)this + 0x54);
    DWORD value = *field_ptr;
    if (value & 1) {
        value |= 4;
        *field_ptr = value;
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8870 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DA8870(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x54);
    if (!(value & 1)) {
        return 0;
    }
    return (value >> 2) & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8890 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00DA8890 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(int); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual int v95(); };
struct Sub_00DA8890 {
    char pad[0x48];
    V_00DA8890* m48;
    void __thiscall f(int a);
};
void __thiscall Sub_00DA8890::f(int a) {
    if (!m48->v95()) m48->v86(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA88C0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct C_00DA88C0 { unsigned char pad[0x48]; void* field; int Sub_00DA88C0(unsigned int a0); };
int C_00DA88C0::Sub_00DA88C0(unsigned int a0) {
    if (!reinterpret_cast<int(__thiscall*)(void*)>(reinterpret_cast<void***>(*reinterpret_cast<void***>(field))[0x17c / 4])(field))
        return reinterpret_cast<int(__thiscall*)(void*, unsigned int)>(reinterpret_cast<void***>(*reinterpret_cast<void***>(field))[0x160 / 4])(field, a0);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8960 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4fcc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA8960()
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
    Sub_00453830(iVar1, g_Dword_01ac4fcc, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA89C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac4fd0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA89C0()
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
    Sub_00453830(iVar1, g_Dword_01ac4fd0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA8AB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[24]; float m60, m64, m68; }; struct _V { float x, y, z; }; int __stdcall Sub_00da8ab0(_S* s, _V* out) { out->x = s->m60; out->y = s->m64; out->z = s->m68; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00DA8BA0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DA8AE0();

struct _V { float x, y, z; };
struct Sub_00DA8BA0 {
    void __thiscall Sub_00DA8AE0(_V b, int c);
    void __thiscall f(int a, _V b, int c);
};
void __thiscall Sub_00DA8BA0::f(int a, _V b, int c) {
    Sub_00DA8AE0(b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9feb8;
extern void* g_Dword_1ac5014;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9d30(...);
extern int __cdecl Sub_6eb5e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA9330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9feb8) {
        g_Dword_1a9feb8 = reinterpret_cast<void*>(Sub_6d9d30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb5e0();
    }
    Sub_453830(g_Dword_1a9feb8, g_Dword_1ac5014, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9390 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9d30(...);
extern int __cdecl Sub_006eb5e0(...);
int __fastcall Sub_00DA9390(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9FEB8) == 0) {
        int res = Sub_006d9d30(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FEB8) = res;
        Sub_006eb5e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9FEB8);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA93D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5018;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA93D0()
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
    Sub_00453830(iVar1, g_Dword_01ac5018, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1ac501c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA9430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1ac501c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1ac5020;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DA9490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(L"Engine"));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1ac5020, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA94F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac5024;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA94F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac5024, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9620 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual int v120(int, int); int pad[32]; int m84; int __thiscall Sub_00da9620(int a); }; int __thiscall _H::Sub_00da9620(int a) { return v120(m84, a); }

// ----------------------------------------------------------------------------
// Address: 0x00DA96D0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual int v120(int, int); int __thiscall Sub_00da96d0(int a); }; int __thiscall _H::Sub_00da96d0(int a) { return v120(a, 0) != 0; }

// ----------------------------------------------------------------------------
// Address: 0x00DA9750 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DA9750(int a0) {
    return Sub_00486610(*(DWORD*)0x19dff90, (const wchar_t*)0x17a06f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9770 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DA9770(void* this_ptr, void* _edx) {
    float* a = reinterpret_cast<float*>(this_ptr);
    if (a[0] > 0.0f && a[1] > 0.0f && a[1] >= a[0]) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9850 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DA9850(void* this_ptr, void* _edx) {
    int result = 1;
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) == 1 &&
        *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x58) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00DA9870(float* a) {
    if (a[0] > 0.0f && a[1] > 0.0f && a[1] >= a[0]) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9900 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac502c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA9900()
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
    Sub_00453830(iVar1, g_Dword_01ac502c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9960 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00DA9960 {
    int __thiscall Sub_00DA9960(void* a1, void* a2);
};

int __thiscall _H00DA9960::Sub_00DA9960(void* a1, void* a2) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x64) = (DWORD)a1;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x68) = (DWORD)a2;
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9980 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5030;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA9980()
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
    Sub_00453830(iVar1, g_Dword_01ac5030, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA99E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5034;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA99E0()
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
    Sub_00453830(iVar1, g_Dword_01ac5034, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac5038;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA9A40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1ac5038, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9B00 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5048;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA9B00()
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
    Sub_00453830(iVar1, g_Dword_01ac5048, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9B60 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual int v81(float); }; struct _H { int pad[16]; _Item* m40; int __thiscall Sub_00da9b60(float f); }; int __thiscall _H::Sub_00da9b60(float f) { return m40->v81(f); }

// ----------------------------------------------------------------------------
// Address: 0x00DA9BC0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00DA9BC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(int, int, int*); virtual void v86(int, int, int*); };
struct Sub_00DA9BC0 {
    char pad[0x40];
    V_00DA9BC0* m40;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00DA9BC0::f(int a, int b) {
    int out = 0;
    m40->v85(a, b, &out);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9BF0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00DA9BF0 {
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
    virtual void v85(int, int, int*);
    virtual void v86(int, int, int*);
};

struct Sub_00DA9BF0 {
    char pad[0x40];
    V_00DA9BF0* m40;
    void __thiscall f(int a, int b);
};

void __thiscall Sub_00DA9BF0::f(int a, int b) {
    int out = 0;
    m40->v86(a, b, &out);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac5054;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA9D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ac5054, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9D70 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00DA9D70(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1ac5058;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DA9D80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1ac5058, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9DF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac505c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DA9DF0()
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
    Sub_00453830(iVar1, g_Dword_01ac505c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DA9E50 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[24]; int m60, m64; void __thiscall Sub_00da9e50(int* p1, int* p2); }; void __thiscall _H::Sub_00da9e50(int* p1, int* p2) { *p1 = m60; *p2 = m64; }

// ----------------------------------------------------------------------------
// Address: 0x00DA9E70 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[30]; int m78, m7c; void __thiscall Sub_00da9e70(int* p1, int* p2); }; void __thiscall _H::Sub_00da9e70(int* p1, int* p2) { *p1 = m78; *p2 = m7c; }

// ----------------------------------------------------------------------------
// Address: 0x00DA9ED0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DA9ED0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x90) != 0) ? 1 : 0;
}

