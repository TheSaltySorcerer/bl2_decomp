// Auto-exported verified 100% MSVC 2010 matches for Slice_30 (131 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x009AB430 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a8560(...);
extern int __cdecl Sub_009a69c0(...);
extern int __cdecl Sub_011f63b0(...);

struct H11 { int __thiscall Sub_011f63b0(void*); };
struct H6a { void __thiscall Sub_006a8560(int); };
struct H9a { void __thiscall Sub_009a69c0(void*); };
void __fastcall Sub_009AB430(void* this_ptr, void* _edx, void* a1) {
    if (a1 != 0) {
        void* p = a1;
        if (reinterpret_cast<H11*>(reinterpret_cast<char*>(this_ptr) + 0x48)->Sub_011f63b0(&a1) > 0) {
            reinterpret_cast<H6a*>(p)->Sub_006a8560(1);
        }
        reinterpret_cast<H9a*>(this_ptr)->Sub_009a69c0(p);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009AD230 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

struct H { void __thiscall Sub_004ac0c0(); };
void __cdecl Target(char* a1) {
    if (a1) {
        ((H*)a1)->Sub_004ac0c0();
        *(int*)a1 = 0x1720610;
        *(int*)(a1 + 0x3c) = 0;
        *(int*)(a1 + 0x40) = 0;
        *(int*)(a1 + 0x44) = 0;
        *(int*)(a1 + 0x48) = 0;
        *(int*)(a1 + 0x4c) = 0;
        *(int*)(a1 + 0x50) = 0;
        *(int*)(a1 + 0x58) = 0;
        *(int*)(a1 + 0x5c) = 0;
        *(int*)(a1 + 0x54) = 5;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009AD310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009ad2b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009AD310(void* this_ptr, void* _edx, int a1)
{
    Sub_009ad2b0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x220);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009AD980 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_009AD980(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1720788;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x1720754;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009AFEC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004bd170();

struct _H { unsigned long long m0; unsigned long long m8; void __thiscall Sub_004bd170(int); void __thiscall Sub_009afec0(int a); }; void __thiscall _H::Sub_009afec0(int a) { if (m8 & 0x200ULL) Sub_004bd170(a); }

// ----------------------------------------------------------------------------
// Address: 0x009AFEE0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_009AFEE0_I {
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
    virtual void v32(int a);
};
struct Sub_009AFEE0_T {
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
    virtual int v47(Sub_009AFEE0_I** out);
    void __thiscall Sub_009AFEE0(int a);
};
void __thiscall Sub_009AFEE0_T::Sub_009AFEE0(int a) {
    Sub_009AFEE0_I* out = 0;
    if (v47(&out)) {
        out->v32(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B0000 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _B0 { DWORD flag : 1; };
struct _H009B0000 { void __thiscall Sub_009B0000(DWORD v); };
void __thiscall _H009B0000::Sub_009B0000(DWORD v) {
    reinterpret_cast<_B0*>(reinterpret_cast<BYTE*>(this) + 0xcc)->flag = v;
}

// ----------------------------------------------------------------------------
// Address: 0x009B0020 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __fastcall Sub_009B0020(void** self, void* _edx, DWORD a1, DWORD a2, DWORD a3) { return reinterpret_cast<DWORD(__thiscall*)(void*, DWORD, DWORD, DWORD, DWORD, DWORD)>(reinterpret_cast<void**>(*self)[119])(self, a1, a2, a3, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x009B0050 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H009B0050 { void __thiscall Sub_009B0050(BYTE* a); };
void __thiscall _H009B0050::Sub_009B0050(BYTE* a) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 4) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0xa4);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0070 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad; int m4; }; struct _H { int pad[41]; int ma4; void __thiscall Sub_009b0070(_S* s); }; void __thiscall _H::Sub_009b0070(_S* s) { ma4 = s->m4; }

// ----------------------------------------------------------------------------
// Address: 0x009B0280 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_009b0280(int* p) { if (p) *p = 2; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x009B0470 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01aada64;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void Sub_009B0470() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01aada64, a);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0600 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00662f10(void* this_ptr, void* _edx);

int __fastcall Sub_009B0600(void* this_ptr, void* _edx) {
    this_ptr = (BYTE*)this_ptr + 0x78;
    int r = Sub_00662f10(this_ptr, _edx);
    return !r;
}

// ----------------------------------------------------------------------------
// Address: 0x009B0740 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b06e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B0740(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009b06e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0860 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b0800(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B0860(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009b0800(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009B08F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b0890(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B08F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009b0890(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x60);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0B60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b0a10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B0B60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009b0a10(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x5c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0EB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b0e00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B0EB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009b0e00(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x64);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009B0FD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[22]; int m58; void* __thiscall Sub_009b0fd0(int a); }; void* __thiscall _H::Sub_009b0fd0(int a) { return a ? 0 : &m58; }

// ----------------------------------------------------------------------------
// Address: 0x009B1210 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009b11b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009B1210(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_009b11b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x64);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009B17D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3c8;
extern void* g_Dword_1aada6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_69ab90(...);
extern int __cdecl Sub_68db60(...);
extern int __cdecl Sub_453830(...);
void Sub_009B17D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3c8) {
        g_Dword_1a9b3c8 = reinterpret_cast<void*>(Sub_69ab90(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_68db60();
    }
    Sub_453830(g_Dword_1a9b3c8, g_Dword_1aada6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009B1AD0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9130(...);
extern int __cdecl Sub_006dcef0(...);
extern int g_GlobalObj_01a9fe70;

int __cdecl Sub_009B1AD0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fe70 == 0) {
            g_GlobalObj_01a9fe70 = Sub_006d9130(L"Engine");
            Sub_006dcef0();
            if (g_GlobalObj_01a9fe70 == 0) {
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
            if (local_8 == g_GlobalObj_01a9fe70) {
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
// Address: 0x009B1B30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8640(...);
extern int __cdecl Sub_006d2930(...);
extern int g_GlobalObj_01a9ffec;

int __cdecl Sub_009B1B30(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9ffec == 0) {
            g_GlobalObj_01a9ffec = Sub_006c8640(L"Engine");
            Sub_006d2930();
            if (g_GlobalObj_01a9ffec == 0) {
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
            if (local_8 == g_GlobalObj_01a9ffec) {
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
// Address: 0x009B1B90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00750820(...);
extern int __cdecl Sub_00749780(...);
extern int g_GlobalObj_01aa5af4;

int __cdecl Sub_009B1B90(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aa5af4 == 0) {
            g_GlobalObj_01aa5af4 = Sub_00750820(L"Engine");
            Sub_00749780();
            if (g_GlobalObj_01aa5af4 == 0) {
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
            if (local_8 == g_GlobalObj_01aa5af4) {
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
// Address: 0x009B1BF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1BF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1720BA0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1C10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1C10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703cc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1C30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1C30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1720ce8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1C50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1C50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1720e88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1C70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1C70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721030;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1C90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1C90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1703e68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1CB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1CB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17211d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1CD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1CD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17213a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1CF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1CF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721570;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1D10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1D10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721740;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1D30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1D30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721910;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1D50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1D50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721ae0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1D70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1D70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721cb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1D90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1D90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1721e88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B1DB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009B1DB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1722060;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B2910 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem9B2910 {
    int pad[6];
    unsigned int flags;
    int pad2[2];
};
struct S9B2910 {
    unsigned char pad[0x58];
    Elem9B2910* Data;
    int Num;
    int __thiscall fn_009B2910(int i);
};
int __thiscall S9B2910::fn_009B2910(int i) {
    if (i >= 0 && i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Elem9B2910* e = &Data[i];
        unsigned int f = e->flags;
        if (f & 2) return 0;
        if ((f & 4) && *(int*)0x19e7fe8 != 0) return 0;
        e->flags = f | 1;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x009B4DA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_9B4 {
    int a, b;
    Pair_9B4() {}
};
Pair_9B4 __stdcall Sub_009B4DA0() {
    Pair_9B4 r;
    if (*(int*)0x1aadab4 > 0) {
        Pair_9B4* p = *(Pair_9B4**)0x1aadab0;
        r.a = p->a;
        r.b = p->b;
        return r;
    }
    r.a = 0; r.b = 0;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x009B4DE0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_009B4DE0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x009B5860 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_009B5860 { int* data; void Sub_009B5860(int i, int j); };
void S_009B5860::Sub_009B5860(int i, int j) {
    if (i != j) {
        int* arr = this->data;
        volatile int* tmp = reinterpret_cast<volatile int*>(_alloca(8));
        tmp[0] = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp[0];
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B5A80 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_009B5A80(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xf0);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xf0) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B5AC0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_009B5AC0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x3c);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(obj) + 0x3c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009B6190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad83c;
extern void* g_Dword_1aad834;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b1f50(...);
extern int __cdecl Sub_9afe60(...);
extern int __cdecl Sub_453830(...);
void Sub_009B6190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad83c) {
        g_Dword_1aad83c = reinterpret_cast<void*>(Sub_9b1f50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9afe60();
    }
    Sub_453830(g_Dword_1aad83c, g_Dword_1aad834, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009B61F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad83c;
extern void* g_Dword_1aad840;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b1f50(...);
extern int __cdecl Sub_9afe60(...);
extern int __cdecl Sub_453830(...);
void Sub_009B61F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad83c) {
        g_Dword_1aad83c = reinterpret_cast<void*>(Sub_9b1f50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9afe60();
    }
    Sub_453830(g_Dword_1aad83c, g_Dword_1aad840, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009B6250 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009b1f50(...);
extern int __cdecl Sub_009afe60(...);
int __fastcall Sub_009B6250(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad83c) == 0) {
        int res = Sub_009b1f50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad83c) = res;
        Sub_009afe60();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad83c);
}

// ----------------------------------------------------------------------------
// Address: 0x009B6290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad83c;
extern void* g_Dword_1aad844;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b1f50(...);
extern int __cdecl Sub_9afe60(...);
extern int __cdecl Sub_453830(...);
void Sub_009B6290() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad83c) {
        g_Dword_1aad83c = reinterpret_cast<void*>(Sub_9b1f50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9afe60();
    }
    Sub_453830(g_Dword_1aad83c, g_Dword_1aad844, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BCD80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009bccf0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009BCD80(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009bccf0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x68);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009BCE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009bcdb0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009BCE40(void* this_ptr, void* _edx, int a1)
{
    Sub_009bcdb0(this_ptr, _edx);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x80);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009BCFC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009bcf30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009BCFC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009bcf30(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009BCFF0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub { char pad[0xd4]; unsigned int fd4; };
struct Obj {
    char pad[0x34];
    Sub* f34;
    char pad2[0x80 - 0x38];
    Obj* f80;
};
int __stdcall Target(Obj* a) {
    if (a) {
        unsigned int f = a->f34->fd4;
        if (f & 0x4000) return 1;
        if ((f & 0x200000) && a->f80 && (a->f80->f34->fd4 & 0x4000)) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x009BD2B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad834;
extern void* g_Dword_1aad838;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b1dd0(...);
extern int __cdecl Sub_9b6190(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD2B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad834) {
        g_Dword_1aad834 = reinterpret_cast<void*>(Sub_9b1dd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6190();
    }
    Sub_453830(g_Dword_1aad834, g_Dword_1aad838, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad848;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad848, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad850;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad850, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD3D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad858;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD3D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad858, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad85c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad85c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad860;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad860, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD4F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009b2010(...);
extern int __cdecl Sub_009b6290(...);
int __fastcall Sub_009BD4F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad844) == 0) {
        int res = Sub_009b2010(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad844) = res;
        Sub_009b6290();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad844);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad878;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad878, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD590 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad844;
extern void* g_Dword_1aad87c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2010(...);
extern int __cdecl Sub_9b6290(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD590() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad844) {
        g_Dword_1aad844 = reinterpret_cast<void*>(Sub_9b2010(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6290();
    }
    Sub_453830(g_Dword_1aad844, g_Dword_1aad87c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD5F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad834;
extern void* g_Dword_1aada58;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b1dd0(...);
extern int __cdecl Sub_9b6190(...);
extern int __cdecl Sub_453830(...);
void Sub_009BD5F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad834) {
        g_Dword_1aad834 = reinterpret_cast<void*>(Sub_9b1dd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9b6190();
    }
    Sub_453830(g_Dword_1aad834, g_Dword_1aada58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BD650 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009b1dd0(...);
extern int __cdecl Sub_009b6190(...);
int __fastcall Sub_009BD650(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad834) == 0) {
        int res = Sub_009b1dd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad834) = res;
        Sub_009b6190();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad834);
}

// ----------------------------------------------------------------------------
// Address: 0x009BE9F0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009BE9F0(...);
int __fastcall Sub_009BE9F0(void* self, void* _edx, void* obj) {
    int result = Sub_009BE9F0();
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x009BF100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2010(...);
extern int __cdecl Sub_009b6290(...);
extern int g_GlobalObj_01aad844;

int __cdecl Sub_009BF100(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad844 == 0) {
            g_GlobalObj_01aad844 = Sub_009b2010(L"Engine");
            Sub_009b6290();
            if (g_GlobalObj_01aad844 == 0) {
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
            if (local_8 == g_GlobalObj_01aad844) {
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
// Address: 0x009BF2C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009bf1f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_009BF2C0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009bf1f0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x7c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF2F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009BF2F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1722518;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009BF350 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00504EA0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00504EA0(int fmt, float a, float b);
struct S {
    char pad[0x5c];
    float f5c, f60;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_00504EA0(0x17230f0, f5c, f60);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF390 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004085D0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_004085D0(int fmt, int v);
struct S {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109(); virtual void f110(); virtual void f111();
    virtual void f112(); virtual void f113(); virtual void f114();
    virtual int* __thiscall vf1cc();
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_004085D0(0x1662a90, *vf1cc());
}

// ----------------------------------------------------------------------------
// Address: 0x009BF3D0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f20d0(...);
int __fastcall Sub_009BF3D0(void* this_ptr, void* _edx, void* a1)
{
    volatile int f = 0;
    void* v1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x60);
    void* v2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x5c);
    
    Sub_005f20d0(a1, L"%d..%d", v2, v1);
    
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009BF400(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17226e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009BF420 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009BF420(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17228c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009BF440 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009BF440(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1722a98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009BF460 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr { void __thiscall fn_407f10(const wchar_t* s); };
void __cdecl fn_4085d0(MyStr* out, void* fmt, int x);
struct Cls9BF460 {
    unsigned char pad[0x74];
    unsigned char m74;
    unsigned char pad2[3];
    int m78;
    MyStr* __thiscall fn_9bf460(MyStr* out);
};
MyStr* __thiscall Cls9BF460::fn_9bf460(MyStr* out) {
    volatile int z = 0;
    if (!(m74 & 1)) {
        fn_4085d0(out, (void*)0x1723134, m78);
        return out;
    }
    out->fn_407f10((const wchar_t*)0x172311c);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x009BF4B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009BF4B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1722C70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009BF680 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1aad854;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_009BF680() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1aad854, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF7A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1aad864;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_009BF7A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1aad864, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1aad868;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_009BF800() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1aad868, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1aad86c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_009BF920() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1aad86c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF980 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad850;
extern void* g_Dword_1aad870;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009b2190(...);
extern int __cdecl Sub_009bd370(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_009BF980()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad850)
    {
        g_Dword_1aad850 = reinterpret_cast<void*>(Sub_009b2190(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_009bd370();
    }
    Sub_00453830(g_Dword_1aad850, g_Dword_1aad870, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BF9E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad858;
extern void* g_Dword_1aad874;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b2250(...);
extern int __cdecl Sub_9bd3d0(...);
extern int __cdecl Sub_453830(...);
void Sub_009BF9E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad858) {
        g_Dword_1aad858 = reinterpret_cast<void*>(Sub_9b2250(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd3d0();
    }
    Sub_453830(g_Dword_1aad858, g_Dword_1aad874, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009BFA40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009b2250(...);
extern int __cdecl Sub_009bd3d0(...);
int __fastcall Sub_009BFA40(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad858) == 0) {
        int res = Sub_009b2250(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad858) = res;
        Sub_009bd3d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad858);
}

// ----------------------------------------------------------------------------
// Address: 0x009BFB40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad860;
extern void* g_Dword_1aad880;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9b23d0(...);
extern int __cdecl Sub_9bd490(...);
extern int __cdecl Sub_453830(...);
void Sub_009BFB40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad860) {
        g_Dword_1aad860 = reinterpret_cast<void*>(Sub_9b23d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9bd490();
    }
    Sub_453830(g_Dword_1aad860, g_Dword_1aad880, core);
}

// ----------------------------------------------------------------------------
// Address: 0x009C03E0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bfba0(int*, int, void*, int, int);
extern int __cdecl Sub_009bfba0();

struct Sub_009C03E0 {
    int __thiscall f(int a, int b, int c);
};
int __thiscall Sub_009C03E0::f(int a, int b, int c) {
    int r = Sub_009bfba0(&c, c, this, a, b);
    return r ? r + c : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x009C21D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EB5640();
extern int __cdecl Sub_00F97860();

struct Helper_009C21D0 {
    int m0;
    int m4;
    void __thiscall Sub_00EB5640(int a);
    void __thiscall Sub_00F97860(int a, int b);
};
void __stdcall Sub_009C21D0(Helper_009C21D0* a) {
    a->Sub_00EB5640(0x01AADAB0);
    if (a->m4 > 0) a->Sub_00F97860(0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x009C28D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2790(...);
extern int __cdecl Sub_009bd5f0(...);
extern int g_GlobalObj_01aada58;

int __cdecl Sub_009C28D0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aada58 == 0) {
            g_GlobalObj_01aada58 = Sub_009b2790(L"Engine");
            Sub_009bd5f0();
            if (g_GlobalObj_01aada58 == 0) {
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
            if (local_8 == g_GlobalObj_01aada58) {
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
// Address: 0x009C29D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b20d0(...);
extern int __cdecl Sub_009bd310(...);
extern int g_GlobalObj_01aad848;

int __cdecl Sub_009C29D0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad848 == 0) {
            g_GlobalObj_01aad848 = Sub_009b20d0(L"Engine");
            Sub_009bd310();
            if (g_GlobalObj_01aad848 == 0) {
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
            if (local_8 == g_GlobalObj_01aad848) {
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
// Address: 0x009C2A30 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2250(...);
extern int __cdecl Sub_009bd3d0(...);
extern int g_GlobalObj_01aad858;

int __cdecl Sub_009C2A30(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad858 == 0) {
            g_GlobalObj_01aad858 = Sub_009b2250(L"Engine");
            Sub_009bd3d0();
            if (g_GlobalObj_01aad858 == 0) {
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
            if (local_8 == g_GlobalObj_01aad858) {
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
// Address: 0x009C2A90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009b2190(...);
extern int __cdecl Sub_009bd370(...);
extern int g_GlobalObj_01aad850;

int __cdecl Sub_009C2A90(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad850 == 0) {
            g_GlobalObj_01aad850 = Sub_009b2190(L"Engine");
            Sub_009bd370();
            if (g_GlobalObj_01aad850 == 0) {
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
            if (local_8 == g_GlobalObj_01aad850) {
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
// Address: 0x009C2B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009c2af0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009C2B50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009c2af0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009C2C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009c2bd0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009C2C90(void* this_ptr, void* _edx, int a1)
{
    Sub_009c2bd0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009C3040 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009C2DB0();

struct Sub_009C3040 {
    virtual void v0(int, int); virtual void v1(int, int); virtual void v2(int, int); virtual void v3(int, int); virtual void v4(int, int); virtual void v5(int, int); virtual void v6(int, int); virtual void v7(int, int); virtual void v8(int, int); virtual void v9(int, int); virtual void v10(int, int); virtual void v11(int, int); virtual void v12(int, int); virtual void v13(int, int); virtual void v14(int, int); virtual void v15(int, int); virtual void v16(int, int); virtual void v17(int, int); virtual void v18(int, int); virtual void v19(int, int); virtual void v20(int, int); virtual void v21(int, int); virtual void v22(int, int); virtual void v23(int, int); virtual void v24(int, int); virtual void v25(int, int); virtual void v26(int, int); virtual void v27(int, int); virtual void v28(int, int); virtual void v29(int, int); virtual void v30(int, int); virtual void v31(int, int); virtual void v32(int, int); virtual void v33(int, int); virtual void v34(int, int); virtual void v35(int, int); virtual void v36(int, int); virtual void v37(int, int); virtual void v38(int, int); virtual void v39(int, int); virtual void v40(int, int); virtual void v41(int, int); virtual void v42(int, int); virtual void v43(int, int); virtual void v44(int, int); virtual void v45(int, int); virtual void v46(int, int); virtual void v47(int, int); virtual void v48(int, int); virtual void v49(int, int); virtual void v50(int, int); virtual void v51(int, int); virtual void v52(int, int); virtual void v53(int, int); virtual void v54(int, int); virtual void v55(int, int); virtual void v56(int, int); virtual void v57(int, int); virtual void v58(int, int); virtual void v59(int, int); virtual void v60(int, int); virtual void v61(int, int); virtual void v62(int, int); virtual void v63(int, int); virtual void v64(int, int); virtual void v65(int, int); virtual void v66(int, int); virtual void v67(int, int); virtual void v68(int, int); virtual void v69(int, int); virtual void v70(int, int); virtual void v71(int, int); virtual void v72(int, int); virtual void v73(int, int); virtual void v74(int, int); virtual void v75(int, int); virtual void v76(int, int); virtual void v77(int, int); virtual void v78(int, int); virtual void v79(int, int); virtual void v80(int, int); virtual void v81(int, int); virtual void v82(int, int); virtual void v83(int, int); virtual void v84(int, int); virtual void v85(int, int); virtual void v86(int, int); virtual void v87(int, int); virtual void v88(int, int); virtual void v89(int, int); virtual void v90(int, int); virtual void v91(int, int); virtual void v92(int, int); virtual void v93(int, int); virtual void v94(int, int); virtual void v95(int, int); virtual void v96(int, int); virtual void v97(int, int); virtual void v98(int, int); virtual void v99(int, int); virtual void v100(int, int); virtual void v101(int, int); virtual void v102(int, int); virtual void v103(int, int); virtual void v104(int, int);
    void __thiscall Sub_009C2DB0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_009C3040::f(int a) {
    Sub_009C2DB0(a);
    v104(1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x009C4600 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bf6e0(...);
extern int __cdecl Sub_009bf7a0(...);
extern int g_GlobalObj_01aad864;

int __cdecl Sub_009C4600(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad864 == 0) {
            g_GlobalObj_01aad864 = Sub_009bf6e0(L"Engine");
            Sub_009bf7a0();
            if (g_GlobalObj_01aad864 == 0) {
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
            if (local_8 == g_GlobalObj_01aad864) {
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
// Address: 0x009C4920 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009bfa80(...);
extern int __cdecl Sub_009bd530(...);
extern int g_GlobalObj_01aad878;

int __cdecl Sub_009C4920(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01aad878 == 0) {
            g_GlobalObj_01aad878 = Sub_009bfa80(L"Engine");
            Sub_009bd530();
            if (g_GlobalObj_01aad878 == 0) {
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
            if (local_8 == g_GlobalObj_01aad878) {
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
// Address: 0x009C4980 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_009C4980(uint32_t a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0] = 0x1681cd8;
        p[0x58 / 4] = 0;
        p[0x5c / 4] = 0;
        p[0x60 / 4] = 0;
        p[0x90 / 4] = 0;
        p[0xa4 / 4] = 0;
        p[0xa8 / 4] = 0;
        p[0] = 0x1723358;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009C49C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_009C49C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17234f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x009C4BA0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009c2db0();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); int __thiscall Sub_009c2db0(int); int __thiscall Sub_009c4ba0(int a); }; int __thiscall _H::Sub_009c4ba0(int a) { v112(); return Sub_009c2db0(a); }

// ----------------------------------------------------------------------------
// Address: 0x009C4BD0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009C3F90();
extern int __cdecl Sub_009C42C0();

struct Sub_009C4BD0 {
    void __thiscall Sub_009C3F90(int a, int b);
    void __thiscall Sub_009C42C0(int a, int b);
    void __thiscall f(int a, int b);
};
void __thiscall Sub_009C4BD0::f(int a, int b) {
    Sub_009C3F90(a, b);
    Sub_009C42C0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x009D49E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4980(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D49E0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4980(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_009d4a10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4A70(void* this_ptr, void* _edx, int a1)
{
    Sub_009d4a10(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xe8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4aa0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4B00(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4aa0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4C00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4b30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4C00(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4b30(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4D20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4cc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4D20(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4cc0(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4d50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4DF0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4d50(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xcc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4e20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4EC0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4e20(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D4F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d4ef0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D4F50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d4ef0(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xac);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D50C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5010(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D50C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5010(esi);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xbc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d51c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5230(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d51c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D55C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5560(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D55C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5560(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D56E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5680(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D56E0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5680(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5800(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5860(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5800(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xbc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D58F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5890(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D58F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5890(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5920(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5980(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5920(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d59b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5AB0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d59b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xf8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5CA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5c00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5CA0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5c00(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D5D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d5cd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D5D30(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d5cd0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d61b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6210(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d61b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D62A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d6240(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D62A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d6240(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d62d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6330(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d62d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xb8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D63C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d6360(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D63C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d6360(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d63f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6490(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d63f0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D65B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d6550(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D65B0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d6550(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xd4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_009d65e0(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_009D6680(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009d65e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xcc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6710 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d66b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6710(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d66b0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x10c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D67A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_009d6740(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_009d67a0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_009d6740(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x009D68A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d67d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D68A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d67d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe8);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d68d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6970(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d68d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_009d69a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6A40(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d69a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_009d6a70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6B10(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d6a70(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 184);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x009D6BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_009d6b40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_009D6BA0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_009d6b40(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 196);
    }
    return reinterpret_cast<int>(esi);
}

