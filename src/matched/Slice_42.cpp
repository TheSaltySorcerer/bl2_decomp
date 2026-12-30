// Auto-exported verified 100% MSVC 2010 matches for Slice_42 (200 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00C377B0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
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
    virtual int v4c();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void w8();
    virtual void w9();
    virtual int v78();
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual int va0();
    char pad[0x88 - 4];
    unsigned char f88;
};
int __cdecl Target(int unused, Obj* o) {
    return ((o->v78() && !(o->f88 & 4)) || o->v4c()) && !o->va0();
}

// ----------------------------------------------------------------------------
// Address: 0x00C387D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdbcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C387D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdbcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C38830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd64;
extern void* g_Dword_1abdbd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64a40(...);
extern int __cdecl Sub_c6b5f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C38830() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd64) {
        g_Dword_1abdd64 = reinterpret_cast<void*>(Sub_c64a40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b5f0();
    }
    Sub_453830(g_Dword_1abdd64, g_Dword_1abdbd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C38D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c6b6b0(...);
extern int __cdecl Sub_00c5df40(...);
extern int g_GlobalObj_01abdd6c;

int __cdecl Sub_00C38D80(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abdd6c == 0) {
            g_GlobalObj_01abdd6c = Sub_00c6b6b0(L"Engine");
            Sub_00c5df40();
            if (g_GlobalObj_01abdd6c == 0) {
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
            if (local_8 == g_GlobalObj_01abdd6c) {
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
// Address: 0x00C38DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf520(...);
extern int __cdecl Sub_00ca12f0(...);
extern int g_GlobalObj_01abde40;

int __cdecl Sub_00C38DE0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abde40 == 0) {
            g_GlobalObj_01abde40 = Sub_00caf520(L"Engine");
            Sub_00ca12f0();
            if (g_GlobalObj_01abde40 == 0) {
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
            if (local_8 == g_GlobalObj_01abde40) {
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
// Address: 0x00C38E40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c90310(...);
extern int __cdecl Sub_00ca16f0(...);
extern int g_GlobalObj_01abde44;

int __cdecl Sub_00C38E40(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abde44 == 0) {
            g_GlobalObj_01abde44 = Sub_00c90310(L"Engine");
            Sub_00ca16f0();
            if (g_GlobalObj_01abde44 == 0) {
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
            if (local_8 == g_GlobalObj_01abde44) {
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
// Address: 0x00C38EA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf5e0(...);
extern int __cdecl Sub_00ca18c0(...);
extern int DAT_01abde48;

int __cdecl Sub_00C38EA0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abde48 == 0) {
            DAT_01abde48 = Sub_00caf5e0(L"Engine");
            Sub_00ca18c0();
            if (DAT_01abde48 == 0) {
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
            if (local_8 == DAT_01abde48) {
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
// Address: 0x00C38F00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c904e0(...);
extern int __cdecl Sub_00c84720(...);
extern int g_GlobalObj_01abde50;

int __cdecl Sub_00C38F00(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abde50 == 0) {
            g_GlobalObj_01abde50 = Sub_00c904e0(L"Engine");
            Sub_00c84720();
            if (g_GlobalObj_01abde50 == 0) {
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
            if (local_8 == g_GlobalObj_01abde50) {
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
// Address: 0x00C38F60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c76aa0(...);
extern int __cdecl Sub_00c6e4b0(...);
extern int g_GlobalObj_01abde00;

int __cdecl Sub_00C38F60(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01abde00 == 0) {
            g_GlobalObj_01abde00 = Sub_00c76aa0(L"Engine");
            Sub_00c6e4b0();
            if (g_GlobalObj_01abde00 == 0) {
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
            if (local_8 == g_GlobalObj_01abde00) {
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
// Address: 0x00C39550 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C39550(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17644f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C39570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C39570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17646a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C39590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C39590(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1764878;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C395B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C395B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1764a30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C395D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C395D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1764be8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C39C60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C35240(...);
struct _H00C09A00 { void __thiscall Sub_00C35240(int, int, float, int); void __thiscall Sub_00C39C60(int a, int b, float c); };
void __thiscall _H00C09A00::Sub_00C39C60(int a, int b, float c) { Sub_00C35240(a, b, c, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00C3AC30 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00C3AC30(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00C3D7B0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C3AA00();
extern int __cdecl Sub_00C3D5A0();

struct H_00C3AA00 {
    char pad[0xac];
    int mAC;
    void __thiscall Sub_00C3AA00(int a);
};
struct Sub_00C3D7B0 {
    char pad[0x44];
    H_00C3AA00* m44;
    void __thiscall Sub_00C3D5A0(int a, int b);
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00C3D7B0::f(int a, int b) {
    if (m44->mAC > 0) m44->Sub_00C3AA00(a);
    Sub_00C3D5A0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00C3D7E0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C3AA60(...);
extern int __cdecl Sub_00C3D5A0(...);
struct H_00C3AA00 {
    char pad[0xac];
    int mAC;
    void __thiscall Sub_00C3AA60(int a);
};
struct Sub_00C3D7E0 {
    char pad[0x44];
    H_00C3AA00* m44;
    void __thiscall Sub_00C3D5A0(int a, int b);
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00C3D7E0::f(int a, int b) {
    if (m44->mAC > 0) m44->Sub_00C3AA60(a);
    Sub_00C3D5A0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40BB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdb9c;
extern void* g_Dword_1abdba0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c395f0(...);
extern int __cdecl Sub_c34ed0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C40BB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdb9c) {
        g_Dword_1abdb9c = reinterpret_cast<void*>(Sub_c395f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c34ed0();
    }
    Sub_453830(g_Dword_1abdb9c, g_Dword_1abdba0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40C10 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c395f0(...);
extern int __cdecl Sub_00c34ed0(...);
int __fastcall Sub_00C40C10(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDB9C) == 0) {
        int res = Sub_00c395f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDB9C) = res;
        Sub_00c34ed0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDB9C);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40D90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01abdb9c;
extern void* g_Dword_01abdba4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c395f0(...);
extern int __cdecl Sub_00c34ed0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00C40D90() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01abdb9c) {
        g_Dword_01abdb9c = reinterpret_cast<void*>(Sub_00c395f0(L"Engine"));
        Sub_00c34ed0();
    }
    Sub_00453830(g_Dword_01abdb9c, g_Dword_01abdba4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40DF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdba8;
extern void* g_Dword_1abdbac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c39a20(...);
extern int __cdecl Sub_c35180(...);
extern int __cdecl Sub_453830(...);
void Sub_00C40DF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdba8) {
        g_Dword_1abdba8 = reinterpret_cast<void*>(Sub_c39a20(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c35180();
    }
    Sub_453830(g_Dword_1abdba8, g_Dword_1abdbac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40E50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c39a20(...);
extern int __cdecl Sub_00c35180(...);
int __fastcall Sub_00C40E50(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDBA8) == 0) {
        int res = Sub_00c39a20(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDBA8) = res;
        Sub_00c35180();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDBA8);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40E90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbb0;
extern void* g_Dword_1abdbb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c39ba0(...);
extern int __cdecl Sub_c351e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C40E90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbb0) {
        g_Dword_1abdbb0 = reinterpret_cast<void*>(Sub_c39ba0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c351e0();
    }
    Sub_453830(g_Dword_1abdbb0, g_Dword_1abdbb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40EF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbb0;
extern void* g_Dword_1abdbbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c39ba0(...);
extern int __cdecl Sub_c351e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C40EF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbb0) {
        g_Dword_1abdbb0 = reinterpret_cast<void*>(Sub_c39ba0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c351e0();
    }
    Sub_453830(g_Dword_1abdbb0, g_Dword_1abdbbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbb0;
extern void* g_Dword_1abdbc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c39ba0(...);
extern int __cdecl Sub_c351e0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C40F50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbb0) {
        g_Dword_1abdbb0 = reinterpret_cast<void*>(Sub_c39ba0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c351e0();
    }
    Sub_453830(g_Dword_1abdbb0, g_Dword_1abdbc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C40FB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c39ba0(...);
extern int __cdecl Sub_00c351e0(...);
int __fastcall Sub_00C40FB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDBB0) == 0) {
        int res = Sub_00c39ba0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDBB0) = res;
        Sub_00c351e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDBB0);
}

// ----------------------------------------------------------------------------
// Address: 0x00C41280 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00C41280() { return 27014992; }

// ----------------------------------------------------------------------------
// Address: 0x00C47750 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemC47750 {
    virtual void v0();
    virtual void v4(float, int);
};
struct SC47750 {
    unsigned char pad[0x60];
    int m60;
    unsigned char pad2[8];
    ElemC47750** Data;
    int Num;
    void __thiscall fn_c38490();
    void __thiscall fn_00C47750(float f);
};
void __thiscall SC47750::fn_00C47750(float f) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Data[i]->v4(f, m60);
    }
    if (m60) fn_c38490();
}

// ----------------------------------------------------------------------------
// Address: 0x00C48210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbcc;
extern void* g_Dword_1abdbd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c3de00(...);
extern int __cdecl Sub_c387d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C48210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbcc) {
        g_Dword_1abdbcc = reinterpret_cast<void*>(Sub_c3de00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c387d0();
    }
    Sub_453830(g_Dword_1abdbcc, g_Dword_1abdbd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C48270 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c3de00(...);
extern int __cdecl Sub_00c387d0(...);
int __fastcall Sub_00C48270(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDBCC) == 0) {
        int res = Sub_00c3de00(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDBCC) = res;
        Sub_00c387d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDBCC);
}

// ----------------------------------------------------------------------------
// Address: 0x00C482B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbcc;
extern void* g_Dword_1abdbdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c3de00(...);
extern int __cdecl Sub_c387d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C482B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbcc) {
        g_Dword_1abdbcc = reinterpret_cast<void*>(Sub_c3de00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c387d0();
    }
    Sub_453830(g_Dword_1abdbcc, g_Dword_1abdbdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C48A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbcc;
extern void* g_Dword_1abdbe0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c3de00(...);
extern int __cdecl Sub_c387d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C48A30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbcc) {
        g_Dword_1abdbcc = reinterpret_cast<void*>(Sub_c3de00(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c387d0();
    }
    Sub_453830(g_Dword_1abdbcc, g_Dword_1abdbe0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C498C0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00C498C0() { return 27015056; }

// ----------------------------------------------------------------------------
// Address: 0x00C49A30 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00C49A30(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4A1C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c41930(...);

struct Dispatcher_00C4A1C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C4A1C0 {
    void Sub_c41930();
    void* Sub_00C4A1C0(unsigned char flags);
};
void* Target_00C4A1C0::Sub_00C4A1C0(unsigned char flags) {
    Sub_c41930();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C4A1C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4CC10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c45f40(...);

struct Dispatcher_00C4CC10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C4CC10 {
    void Sub_c45f40();
    void* Sub_00C4CC10(unsigned char flags);
};
void* Target_00C4CC10::Sub_00C4CC10(unsigned char flags) {
    Sub_c45f40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C4CC10*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4CC50 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c45f40();

struct _H00C4CC50 { void Sub_00c45f40(); };
void* __fastcall Sub_00C4CC50(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1765458;
    reinterpret_cast<_H00C4CC50*>(self)->Sub_00c45f40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4CCE0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c45f40();

struct _H00C4CCE0 { void Sub_00c45f40(); };
void* __fastcall Sub_00C4CCE0(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1765468;
    reinterpret_cast<_H00C4CCE0*>(self)->Sub_00c45f40();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4E400 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AB9E0();
extern int __cdecl Sub_006BF3A0();

struct V {
    void* pad[0x4c/4];
};
void*** __cdecl Sub_006BF3A0(int x);
struct S {
    char pad[0x28];
    int f28;
    void __thiscall Sub_004AB9E0(int* a1);
    void __thiscall Target(int* a1);
};
void __thiscall S::Target(int* a1) {
    void*** p = Sub_006BF3A0(f28);
    if (p && *a1) {
        typedef void (__thiscall *Fn)(void*, int*);
        ((Fn)((*p)[0x4c/4]))(p, a1);
    }
    Sub_004AB9E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c4ed00(...);

struct Dispatcher_00C4F030 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C4F030 {
    void Sub_c4ed00();
    void* Sub_00C4F030(unsigned char flags);
};
void* Target_00C4F030::Sub_00C4F030(unsigned char flags) {
    Sub_c4ed00();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C4F030*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F070 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c1ae50(...);
int __fastcall Sub_00C4F070(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    Sub_00c1ae50();
    int eax = 0;
    *reinterpret_cast<int*>((char*)esi + 0x90) = eax;
    *reinterpret_cast<int*>((char*)esi + 0x94) = eax;
    *reinterpret_cast<int*>((char*)esi + 0x98) = eax;
    *reinterpret_cast<int*>((char*)esi + 0x9c) = eax;
    *reinterpret_cast<int*>((char*)esi + 0xa4) = eax;
    eax = 1;
    *reinterpret_cast<int*>((char*)esi + 0xa8) = eax;
    *reinterpret_cast<int*>((char*)esi + 0xac) = eax;
    *reinterpret_cast<int*>(esi) = 0x1765810;
    *reinterpret_cast<int*>((char*)esi + 0xa0) = -1;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F1C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();
extern int __cdecl Sub_00C4F0C0();

struct Helper_00401410 { void __thiscall Sub_00401410(void* p, int n); };
struct Sub_00C4F1C0 {
    char pad[0xb0];
    int mB0;
    void __thiscall Sub_00C4F0C0(Helper_00401410* a);
    void __thiscall f(Helper_00401410* a);
};
void __thiscall Sub_00C4F1C0::f(Helper_00401410* a) {
    Sub_00C4F0C0(a);
    a->Sub_00401410(&mB0, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F2E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c4f1f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C4F2E0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c4f1f0(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 172);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c4f310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C4F3D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c4f310(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C4F480 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00C4F480() { return 27014984; }

// ----------------------------------------------------------------------------
// Address: 0x00C4F7F0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C22620();
extern int __cdecl Sub_00C4F490();

struct S {
    char pad[0xac];
    int fac;
    float __thiscall Sub_00C22620(float a1);
    void __thiscall Sub_00C4F490(float a1, int d);
    float __thiscall Target(float a1);
};
float __thiscall S::Target(float a1) {
    int d = fac;
    float r = Sub_00C22620(a1);
    Sub_00C4F490(a1, d);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4FC00 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C22620(...);
extern int __cdecl Sub_00C4F8A0(...);
struct S {
    char pad[0xac];
    int fac;
    float __thiscall Sub_00C22620(float a1);
    void __thiscall Sub_00C4F8A0(float a1, int d);
    float __thiscall Target(float a1);
};
float __thiscall S::Target(float a1) {
    int d = fac;
    float r = Sub_00C22620(a1);
    Sub_00C4F8A0(a1, d);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00C4FD20 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00C4FD20(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00C4FD20(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C50B80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c1ada0(...);

struct Dispatcher_00C50B80 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C50B80 {
    void Sub_c1ada0();
    void* Sub_00C50B80(unsigned char flags);
};
void* Target_00C50B80::Sub_00C50B80(unsigned char flags) {
    Sub_c1ada0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C50B80*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C50CB0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(int); virtual void v19(int); void __thiscall Sub_00c50cb0(int a); }; void __thiscall _H::Sub_00c50cb0(int a) { v18(a); v19(a); }

// ----------------------------------------------------------------------------
// Address: 0x00C51160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c51070(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C51160(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c51070(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xAC);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C51400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c51310(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C51400(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c51310(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 168);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C51490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00c51430(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C51490(void* this_ptr, void* _edx, int a1)
{
    Sub_00c51430(this_ptr);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xDC);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C51670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c51580(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C51670(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c51580(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xC4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C51740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c516a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C51740(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c516a0(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x98);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C52600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1765da8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52620(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1765f60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52640(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1766118;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52660(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1765820;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17662d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C526A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C526A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1766488;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C526C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C526C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1766658;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C526E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C526E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17659d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1766838;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52720(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17669f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C52740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C52740(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1766ba8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C59B10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbb4;
extern void* g_Dword_1abdbb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c52820(...);
extern int __cdecl Sub_c40e90(...);
extern int __cdecl Sub_453830(...);
void Sub_00C59B10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbb4) {
        g_Dword_1abdbb4 = reinterpret_cast<void*>(Sub_c52820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c40e90();
    }
    Sub_453830(g_Dword_1abdbb4, g_Dword_1abdbb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C59B70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c52820(...);
extern int __cdecl Sub_00c40e90(...);
int __fastcall Sub_00C59B70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDBB4) == 0) {
        int res = Sub_00c52820(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDBB4) = res;
        Sub_00c40e90();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDBB4);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5AA30 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_00665e80();
struct H004ab9d0 { void __thiscall Fn_004ab9d0(void*); };
struct H00c591a0 { void __thiscall Fn_00c591a0(); };
struct H011f63b0 { void __thiscall Fn_011f63b0(void**); };
void __fastcall Sub_00C5AA30(void* this_ptr, void* _edx, void* a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    reinterpret_cast<H004ab9d0*>(this_ptr)->Fn_004ab9d0(a1);
    Fn_00665e80();
    reinterpret_cast<H00c591a0*>(this_ptr)->Fn_00c591a0();
    char* p = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(s) + 0xa4);
    if (p != 0) {
        p = *reinterpret_cast<char**>(reinterpret_cast<BYTE*>(p) + 4);
        if (p != 0) {
            char* q = *reinterpret_cast<char* volatile*>(reinterpret_cast<BYTE*>(p) + 0x74);
            void* tmp = this_ptr;
            reinterpret_cast<H011f63b0*>(reinterpret_cast<BYTE*>(q) + 0x14)->Fn_011f63b0(&tmp);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C5AC40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdbe0;
extern void* g_Dword_1abdbe4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c59890(...);
extern int __cdecl Sub_c48a30(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5AC40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdbe0) {
        g_Dword_1abdbe0 = reinterpret_cast<void*>(Sub_c59890(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c48a30();
    }
    Sub_453830(g_Dword_1abdbe0, g_Dword_1abdbe4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5ACA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c59890(...);
extern int __cdecl Sub_00c48a30(...);
int __fastcall Sub_00C5ACA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ABDBE0) == 0) {
        int res = Sub_00c59890(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1ABDBE0) = res;
        Sub_00c48a30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ABDBE0);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5ACE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c52760(...);
extern int __cdecl Sub_00c40d90(...);
extern int g_GlobalObj_01abdba4;

int __cdecl Sub_00C5ACE0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01abdba4 == 0) {
            g_GlobalObj_01abdba4 = Sub_00c52760(L"Engine");
            Sub_00c40d90();
            if (g_GlobalObj_01abdba4 == 0) {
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
            if (local_8 == g_GlobalObj_01abdba4) {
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
// Address: 0x00C5AD40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C5AD40(...);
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
UObject_00942060* __cdecl Sub_00C5AD40(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5AE80 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C5AE80(...);
int __fastcall Sub_00C5AE80(void* self, void* _edx, void* obj) {
    int result = Sub_00C5AE80();
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5BB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00c5ba70(void* this_ptr);
extern int __cdecl Sub_004ac1d0(...);
int __fastcall Sub_00C5BB40(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00c5ba70(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x90);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5BB70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c5adb0(...);

struct Dispatcher_00C5BB70 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C5BB70 {
    void Sub_c5adb0();
    void* Sub_00C5BB70(unsigned char flags);
};
void* Target_00C5BB70::Sub_00C5BB70(unsigned char flags) {
    Sub_c5adb0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C5BB70*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5BED0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c5ae90(...);

struct Dispatcher_00C5BED0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C5BED0 {
    void Sub_c5ae90();
    void* Sub_00C5BED0(unsigned char flags);
};
void* Target_00C5BED0::Sub_00C5BED0(unsigned char flags) {
    Sub_c5ae90();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C5BED0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C490 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C5C490(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1767138;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C570 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c5c4b0(...);
extern int __cdecl Sub_00c40bb0(...);
extern int DAT_01abdba0;

int __cdecl Sub_00C5C570(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abdba0 == 0) {
            DAT_01abdba0 = Sub_00c5c4b0(L"Engine");
            Sub_00c40bb0();
            if (DAT_01abdba0 == 0) {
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
            if (local_8 == DAT_01abdba0) {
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
// Address: 0x00C5C760 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abdd20;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C5C760()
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
    Sub_00453830(iVar1, g_Dword_01abdd20, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C7C0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abdd24;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C5C7C0()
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
    Sub_00453830(iVar1, g_Dword_01abdd24, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C820 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abdd30;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C5C820()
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
    Sub_00453830(iVar1, g_Dword_01abdd30, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C880 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abdd34;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C5C880()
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
    Sub_00453830(iVar1, g_Dword_01abdd34, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5C980 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00C5C980 { void __thiscall Sub_00C5C980(BYTE v); };
void __thiscall _H00C5C980::Sub_00C5C980(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0x3d) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CA90 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00C5CA90(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CAA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00C5CAA0(void* this_ptr, void* _edx)
{
    if (*((int*)this_ptr + 0x84) != 0)
        return *((int*)this_ptr + 0x84);
    else
        return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CB10 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00C5CB10(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x25C);
    return static_cast<int>((value >> 0xE) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CB40 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00C5CB40(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x25C);
    return static_cast<int>((value >> 0xF) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CB50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abdd74;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C5CB50()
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
    Sub_00453830(iVar1, g_Dword_01abdd74, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CBB0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00C5CBB0 {
    char pad[0x40];
    unsigned char m40;
    int __thiscall f(unsigned int a);
};
int __thiscall Sub_00C5CBB0::f(unsigned int a) {
    if (a <= 7) return (m40 & (1 << a)) != 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CBE0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H00C5CBE0 { void __thiscall Sub_00C5CBE0(BYTE v); };
void __thiscall _H00C5CBE0::Sub_00C5CBE0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0x44) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CCB0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00C5CCB0(void* self, void* _edx, int a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, int, int, void*)>(self))[0x1ac / 4](self, a1, a2, reinterpret_cast<BYTE*>(self) + 0x64);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CCD0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00C5CCD0(void* self, void* _edx, void* a1) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x6c) & 4) {
        int r = (*reinterpret_cast<int(__thiscall***)(void*, void*)>(a1))[0x4c / 4](a1, self);
        (*reinterpret_cast<void(__thiscall***)(void*, void*, int, void*)>(self))[0x1ac / 4](self, a1, r, reinterpret_cast<BYTE*>(self) + 0x64);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C5CD70 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00C5CD70(void* self, void* _edx, void* a1) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x68) & 4) {
        int r = (*reinterpret_cast<int(__thiscall***)(void*, void*)>(a1))[0x4c / 4](a1, self);
        (*reinterpret_cast<void(__thiscall***)(void*, void*, int, void*)>(self))[0x1ac / 4](self, a1, r, reinterpret_cast<BYTE*>(self) + 0x60);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C5D3F0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00405bc0();

struct _Sub { void __thiscall Sub_00405bc0(float*, float*); }; struct _H { int pad[17]; _Sub m44; float __thiscall Sub_00c5d3f0(); }; float __thiscall _H::Sub_00c5d3f0() { float lo, hi; m44.Sub_00405bc0(&lo, &hi); return hi; }

// ----------------------------------------------------------------------------
// Address: 0x00C5D410 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040d580();

struct _Sub { int __thiscall Sub_0040d580(float, int, int); }; struct _H { int pad[17]; _Sub m44; int __thiscall Sub_00c5d410(int u, float f, int b); }; int __thiscall _H::Sub_00c5d410(int u, float f, int b) { return m44.Sub_0040d580(f, b, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00C5D590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00c5d530(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C5D590(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c5d530(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5D6B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00C5D650(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00C5D6B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00C5D650(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x44);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5D770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1abdd18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5D770() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1abdd18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5D7D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1abdd2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5D7D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1abdd2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5DF40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa828;
extern void* g_Dword_1abdd6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7b30f0(...);
extern int __cdecl Sub_7bf0f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5DF40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa828) {
        g_Dword_1aaa828 = reinterpret_cast<void*>(Sub_7b30f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7bf0f0();
    }
    Sub_453830(g_Dword_1aaa828, g_Dword_1abdd6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5DFA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007b30f0(...);
extern int __cdecl Sub_007bf0f0(...);
int __fastcall Sub_00C5DFA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAA828) == 0) {
        int res = Sub_007b30f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAA828) = res;
        Sub_007bf0f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAA828);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5DFE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa83c;
extern void* g_Dword_1abdd70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ab410(...);
extern int __cdecl Sub_7b31b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5DFE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa83c) {
        g_Dword_1aaa83c = reinterpret_cast<void*>(Sub_7ab410(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_7b31b0();
    }
    Sub_453830(g_Dword_1aaa83c, g_Dword_1abdd70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5E040 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_007ab410(...);
extern int __cdecl Sub_007b31b0(...);
int __fastcall Sub_00C5E040(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAA83C) == 0) {
        int res = Sub_007ab410(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAA83C) = res;
        Sub_007b31b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAA83C);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5E170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abd680;
extern void* g_Dword_1abdd78;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c09940(...);
extern int __cdecl Sub_c00e20(...);
extern int __cdecl Sub_453830(...);
void Sub_00C5E170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abd680) {
        g_Dword_1abd680 = reinterpret_cast<void*>(Sub_c09940(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c00e20();
    }
    Sub_453830(g_Dword_1abd680, g_Dword_1abdd78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C5F2D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_c2bcb0(...);

struct Dispatcher_00C5F2D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00C5F2D0 {
    void Sub_c2bcb0();
    void* Sub_00C5F2D0(unsigned char flags);
};
void* Target_00C5F2D0::Sub_00C5F2D0(unsigned char flags) {
    Sub_c2bcb0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00C5F2D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00C60C50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abd644;
extern void* g_Dword_1abddf4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c08580(...);
extern int __cdecl Sub_c00c10(...);
extern int __cdecl Sub_453830(...);
void Sub_00C60C50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abd644) {
        g_Dword_1abd644 = reinterpret_cast<void*>(Sub_c08580(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c00c10();
    }
    Sub_453830(g_Dword_1abd644, g_Dword_1abddf4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C61A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007ab350(...);
extern int __cdecl Sub_007a8230(...);
extern int DAT_01aaa834;

int __cdecl Sub_00C61A20(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01aaa834 == 0) {
            DAT_01aaa834 = Sub_007ab350(L"Engine");
            Sub_007a8230();
            if (DAT_01aaa834 == 0) {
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
            if (local_8 == DAT_01aaa834) {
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
// Address: 0x00C61A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ddda0(...);
extern int __cdecl Sub_009e2f90(...);
extern int g_GlobalObj_01aad8f0;

int __cdecl Sub_00C61A80(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01aad8f0 == 0) {
            g_GlobalObj_01aad8f0 = Sub_009ddda0(L"Engine");
            Sub_009e2f90();
            if (g_GlobalObj_01aad8f0 == 0) {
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
            if (local_8 == g_GlobalObj_01aad8f0) {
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
// Address: 0x00C61AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25400(...);
extern int __cdecl Sub_00c16a20(...);
extern int DAT_01abd6c4;

int __cdecl Sub_00C61AE0(int param_1) {
    int local_10;
    int local_4;
    int local_8;
    
    if (param_1 != 0) {
        if (DAT_01abd6c4 == 0) {
            DAT_01abd6c4 = Sub_00c25400(L"Engine");
            Sub_00c16a20();
            if (DAT_01abd6c4 == 0) {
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
            if (local_8 == DAT_01abd6c4) {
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
// Address: 0x00C61B40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c2d9b0(...);
extern int __cdecl Sub_00c14c80(...);
extern int DAT_01abd664;

int __cdecl Sub_00C61B40(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abd664 == 0) {
            DAT_01abd664 = Sub_00c2d9b0(L"Engine");
            Sub_00c14c80();
            if (DAT_01abd664 == 0) {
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
            if (local_8 == DAT_01abd664) {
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
// Address: 0x00C61BA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c096f0(...);
extern int __cdecl Sub_00c14d20(...);
extern int DAT_01abd670;

int __cdecl Sub_00C61BA0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abd670 == 0) {
            DAT_01abd670 = Sub_00c096f0(L"Engine");
            Sub_00c14d20();
            if (DAT_01abd670 == 0) {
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
            if (local_8 == DAT_01abd670) {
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
// Address: 0x00C61C00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c90420(...);
extern int __cdecl Sub_00c845e0(...);
extern int g_GlobalObj_01abde4c;

int __cdecl Sub_00C61C00(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01abde4c == 0) {
            g_GlobalObj_01abde4c = Sub_00c90420(L"Engine");
            Sub_00c845e0();
            if (g_GlobalObj_01abde4c == 0) {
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
            if (local_8 == g_GlobalObj_01abde4c) {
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
// Address: 0x00C61C60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056bc90(...);
extern int __cdecl Sub_00571010(...);
extern int DAT_01a94294;

int __cdecl Sub_00C61C60(int param_1) {
    int local_10;
    int local_4;
    int local_8;
    
    if (param_1 != 0) {
        if (DAT_01a94294 == 0) {
            DAT_01a94294 = Sub_0056bc90(L"Engine");
            Sub_00571010();
            if (DAT_01a94294 == 0) {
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
            if (local_8 == DAT_01a94294) {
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
// Address: 0x00C61CC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25280(...);
extern int __cdecl Sub_00c164c0(...);
extern int DAT_01abd6b8;

int __cdecl Sub_00C61CC0(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abd6b8 == 0) {
            DAT_01abd6b8 = Sub_00c25280(L"Engine");
            Sub_00c164c0();
            if (DAT_01abd6b8 == 0) {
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
            if (local_8 == DAT_01abd6b8) {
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
// Address: 0x00C61D20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007b30f0(...);
extern int __cdecl Sub_007bf0f0(...);
extern int g_GlobalObj_01aaa828;

int __cdecl Sub_00C61D20(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01aaa828 == 0) {
            g_GlobalObj_01aaa828 = Sub_007b30f0(L"Engine");
            Sub_007bf0f0();
            if (g_GlobalObj_01aaa828 == 0) {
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
            if (local_8 == g_GlobalObj_01aaa828) {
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
// Address: 0x00C61D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d0820(...);
extern int __cdecl Sub_007a80d0(...);
extern int DAT_01aaa824;

int __cdecl Sub_00C61D80(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01aaa824 == 0) {
            DAT_01aaa824 = Sub_007d0820(L"Engine");
            Sub_007a80d0();
            if (DAT_01aaa824 == 0) {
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
            if (local_8 == DAT_01aaa824) {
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
// Address: 0x00C61DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007d08e0(...);
extern int __cdecl Sub_007a8290(...);
extern int DAT_01aaa838;

int __cdecl Sub_00C61DE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aaa838 == 0) {
            DAT_01aaa838 = Sub_007d08e0(L"Engine");
            Sub_007a8290();
            if (DAT_01aaa838 == 0) {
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
            if (local_8 == DAT_01aaa838) {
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
// Address: 0x00C61E40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c254c0(...);
extern int __cdecl Sub_00c16b90(...);
extern int DAT_01abd6e4;

int __cdecl Sub_00C61E40(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01abd6e4 == 0) {
            DAT_01abd6e4 = Sub_00c254c0(L"Engine");
            Sub_00c16b90();
            if (DAT_01abd6e4 == 0) {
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
            if (local_8 == DAT_01abd6e4) {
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
// Address: 0x00C61EA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c52820(...);
extern int __cdecl Sub_00c40e90(...);
extern int g_GlobalObj_01abdbb4;

int __cdecl Sub_00C61EA0(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01abdbb4 == 0) {
            g_GlobalObj_01abdbb4 = Sub_00c52820(L"Engine");
            Sub_00c40e90();
            if (g_GlobalObj_01abdbb4 == 0) {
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
            if (local_8 == g_GlobalObj_01abdbb4) {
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
// Address: 0x00C61F00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24800(...);
extern int __cdecl Sub_00c13fa0(...);
extern int DAT_01abd654;

int __cdecl Sub_00C61F00(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abd654 == 0) {
            DAT_01abd654 = Sub_00c24800(L"Engine");
            Sub_00c13fa0();
            if (DAT_01abd654 == 0) {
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
            if (local_8 == DAT_01abd654) {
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
// Address: 0x00C61F60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24ec0(...);
extern int __cdecl Sub_00c272d0(...);
extern int DAT_01abd69c;

int __cdecl Sub_00C61F60(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abd69c == 0) {
            DAT_01abd69c = Sub_00c24ec0(L"Engine");
            Sub_00c272d0();
            if (DAT_01abd69c == 0) {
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
            if (local_8 == DAT_01abd69c) {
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
// Address: 0x00C61FC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c24bc0(...);
extern int __cdecl Sub_00c14d80(...);
extern int DAT_01abd684;

int __cdecl Sub_00C61FC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abd684 == 0) {
            DAT_01abd684 = Sub_00c24bc0(L"Engine");
            Sub_00c14d80();
            if (DAT_01abd684 == 0) {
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
            if (local_8 == DAT_01abd684) {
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
// Address: 0x00C62020 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c25700(...);
extern int __cdecl Sub_00c16c50(...);
extern int DAT_01abd6f0;

int __cdecl Sub_00C62020(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (DAT_01abd6f0 == 0) {
            DAT_01abd6f0 = Sub_00c25700(L"Engine");
            Sub_00c16c50();
            if (DAT_01abd6f0 == 0) {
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
            if (local_8 == DAT_01abd6f0) {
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
// Address: 0x00C62110 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00C62110(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1707368;
        *(volatile DWORD*)a1 = 0x1767690;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x16f6090;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C62140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C62140(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x175cff0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C62160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C62160(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1767800;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C62180 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C62180(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17679b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C621A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C621A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1767b78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C621C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C621C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x175df78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C621E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00C621E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x175e150;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C62200 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0();
extern int __cdecl Sub_00491170();

struct H {
    void __thiscall Sub_004065C0(int s);
    void __thiscall Sub_00491170(H* a1);
};
struct S {
    char pad[0x20];
    int f20;
    char pad1[0x2c - 0x24];
    H f2c;
    void __thiscall Target(H* a1);
};
void __thiscall S::Target(H* a1) {
    if (!this) {
        a1->Sub_004065C0(0x16572f4);
        return;
    }
    if (f20 == -1) {
        a1->Sub_004065C0(0x1653c68);
        return;
    }
    f2c.Sub_00491170(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00C624A0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    void** Data; int Num; int Max;
    void*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hc624 {
    int pad[19];
    _Arr Arr;
    void* __thiscall Sub_00c624a0(int idx);
};
void* __thiscall _Hc624::Sub_00c624a0(int idx) {
    if (idx >= Arr.Num) return 0;
    return Arr(idx);
}

// ----------------------------------------------------------------------------
// Address: 0x00C62660 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    float* Data; int Num; int Max;
    float& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hc626 {
    int pad[26];
    _Arr Arr;
    float __thiscall Sub_00c62660(int idx);
};
float __thiscall _Hc626::Sub_00c62660(int idx) {
    if (idx >= Arr.Num) return *(float*)0x165707c;
    return Arr(idx);
}

// ----------------------------------------------------------------------------
// Address: 0x00C62A30 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl appFailAssert(const char* Expr, const char* File, int Line, const wchar_t* Format, ...);
struct GlobalC6 {
    int __thiscall fn_c1e500(void* p);
};
struct ObjB8 {
    void* vftable[0x30];
};
struct ClsC62A30 {
    unsigned char pad[0x220];
    ObjB8** Data;
    int Num;
    int __thiscall fn_c62a30();
};
int __thiscall ClsC62A30::fn_c62a30() {
    int flag = ((GlobalC6*)0x19c37f8)->fn_c1e500(this);
    int sum = 0;
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        ObjB8* o = Data[i];
        if (o) {
            int arg = (*(int*)0x1a82b94 && !flag) ? 1 : 0;
            typedef int (__thiscall *FnB8)(ObjB8*, int);
            sum += ((FnB8)(*(void***)o)[0xb8 / 4])(o, arg);
        }
    }
    return sum;
}

// ----------------------------------------------------------------------------
// Address: 0x00C63350 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hc63 {
    int pad[136];
    _Arr Arr;
    void __thiscall Sub_00c63350(int idx, int a);
};
void __thiscall _Hc63::Sub_00c63350(int idx, int a) {
    if (idx >= 0 && idx < Arr.Num) {
        _Item* it = Arr(idx);
        if (it) it->v3(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C63510 | Size: 123 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct VC63510 {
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
    virtual void ve0(float);
};
extern "C" VC63510* __cdecl fn_c38fc0(void*);
struct SC63510 {
    unsigned char pad[0x220];
    void** Data;
    int Num;
    void __thiscall fn_00C63510(int i, float f);
};
void __thiscall SC63510::fn_00C63510(int i, float f) {
    if (i >= 0 && i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        void* p = Data[i];
        if (p) {
            VC63510* v = fn_c38fc0(p);
            if (v) v->ve0(f);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C636A0 | Size: 136 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct FVector { float X, Y, Z; };
struct V {
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void v_dc();
    virtual void v_e0();
    virtual void v_e4();
    virtual void v_e8();
    virtual void vtarget(FVector, int);
};
extern "C" V* __cdecl fn_c38fc0(void*);
struct S {
    unsigned char pad[0x220];
    void** Data;
    int Num;
    void __thiscall fn_00C636A0(int i, FVector v, int a3);
};
void __thiscall S::fn_00C636A0(int i, FVector v, int a3) {
    if (i >= 0 && i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        void* p = Data[i];
        if (p) {
            V* obj = fn_c38fc0(p);
            if (obj) obj->vtarget(v, a3);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C637C0 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct V {
    virtual void v_0();
    virtual void v_4();
    virtual void v_8();
    virtual void v_c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3c();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4c();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5c();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6c();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7c();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8c();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9c();
    virtual void v_a0();
    virtual void v_a4();
    virtual void v_a8();
    virtual void v_ac();
    virtual void v_b0();
    virtual void v_b4();
    virtual void v_b8();
    virtual void v_bc();
    virtual void v_c0();
    virtual void v_c4();
    virtual void v_c8();
    virtual void v_cc();
    virtual void v_d0();
    virtual void v_d4();
    virtual void v_d8();
    virtual void v_dc();
    virtual void v_e0();
    virtual void v_e4();
    virtual void v_e8();
    virtual void v_ec();
    virtual void v_f0();
    virtual void vtarget(float, int);
};
extern "C" V* __cdecl fn_c38fc0(void*);
struct S {
    unsigned char pad[0x220];
    void** Data;
    int Num;
    void __thiscall fn_00C637C0(int i, float f, int a3);
};
void __thiscall S::fn_00C637C0(int i, float f, int a3) {
    if (i >= 0 && i < Num) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        void* p = Data[i];
        if (p) {
            V* v = fn_c38fc0(p);
            if (v) v->vtarget(f, a3);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C641A0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemC641A0 {
    unsigned char pad[0x3c];
    int m3c;
};
struct SC641A0 {
    unsigned char pad[0x2ac];
    ElemC641A0** Data;
    int Num;
    ElemC641A0* __thiscall fn_00C641A0(int val);
};
ElemC641A0* __thiscall SC641A0::fn_00C641A0(int val) {
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        ElemC641A0* e = Data[i];
        if (e && e->m3c == val) return e;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00C64210 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(int); virtual void v1(int); virtual void v2(int); virtual void v3(int); virtual void v4(int); virtual void v5(int); virtual void v6(int); virtual void v7(int); virtual void v8(int); virtual void v9(int); virtual void v10(int); virtual void v11(int); virtual void v12(int); virtual void v13(int); virtual void v14(int); virtual void v15(int); virtual void v16(int); virtual void v17(int); virtual void v18(int); virtual void v19(int); virtual void v20(int); virtual void v21(int); virtual void v22(int); virtual void v23(int); virtual void v24(int); virtual void v25(int); virtual void v26(int); virtual void v27(int); virtual void v28(int); virtual void v29(int); virtual void v30(int); virtual void v31(int); virtual void v32(int); virtual void v33(int); virtual void v34(int); virtual void v35(int); virtual void v36(int); virtual void v37(int); virtual void v38(int); virtual void v39(int); virtual void v40(int); virtual void v41(int); virtual void v42(int); virtual void v43(int); virtual void v44(int); virtual void v45(int); virtual void v46(int); virtual void v47(int); virtual void v48(int); virtual void v49(int); virtual void v50(int); virtual void v51(int); virtual void v52(int); virtual void v53(int); virtual void v54(int); virtual void v55(int); virtual void v56(int); virtual void v57(int); virtual void v58(int); virtual void v59(int); virtual void v60(int); virtual void v61(int); virtual void v62(int); virtual void v63(int); virtual void v64(int); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hc6 {
    int pad[136];
    _Arr Arr;
    void __thiscall Sub_00c64210(int a);
};
void __thiscall _Hc6::Sub_00c64210(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        _Item* it = Arr(i);
        if (it) it->v51(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C65260 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C64EF0(...);
struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual int __thiscall vf4c(void*);
};
struct S {
    void __thiscall Sub_00C64EF0(V* a1, int a2, float a3, int a4);
    void __thiscall Target(V* a1, int a2, float a3);
};
void __thiscall S::Target(V* a1, int a2, float a3) {
    Sub_00C64EF0(a1, a2, a3, a1->vf4c(this));
}

// ----------------------------------------------------------------------------
// Address: 0x00C653F0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C652B0(...);
struct V {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual int __thiscall vf4c(void*);
};
struct S {
    void __thiscall Sub_00C652B0(V* a1, int a2, float a3, int a4);
    void __thiscall Target(V* a1, int a2, float a3);
};
void __thiscall S::Target(V* a1, int a2, float a3) {
    Sub_00C652B0(a1, a2, a3, a1->vf4c(this));
}

// ----------------------------------------------------------------------------
// Address: 0x00C68F60 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00C68F60(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x48 / 4] = 0x1707368;
        p[0 / 4] = 0x1767d68;
        p[0x48 / 4] = 0x16d8330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B2B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd44;
extern void* g_Dword_1a82ba0_init;
extern void* g_Dword_1abdd74_init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c64bc0(...);
extern int __cdecl Sub_00c5cb50(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C6B2B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_00c64bc0(L"Engine"));
        Sub_00c5cb50();
    }
    Sub_00453830(g_Dword_1abdd74, g_Dword_1abdd44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B310 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B310() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B3D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd50;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B3D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd50, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B430 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64bc0(...);
extern int __cdecl Sub_00c5cb50(...);
int __fastcall Sub_00C6B430(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd74) == 0) {
        int res = Sub_00c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd74) = res;
        Sub_00c5cb50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd74);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B4D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd58;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B4D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd5c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B590 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd60;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B590() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd60, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B5F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B5F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd74;
extern void* g_Dword_1abdd68;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64bc0(...);
extern int __cdecl Sub_c5cb50(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6B650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd74) {
        g_Dword_1abdd74 = reinterpret_cast<void*>(Sub_c64bc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5cb50();
    }
    Sub_453830(g_Dword_1abdd74, g_Dword_1abdd68, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B770 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01abdd74;
extern void* g_Dword_01abdd80;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c64bc0(...);
extern int __cdecl Sub_00c5cb50(...);
extern int __cdecl Sub_00453830(...);
void Sub_00C6B770() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01abdd74) {
        g_Dword_01abdd74 = reinterpret_cast<void*>(Sub_00c64bc0(L"Engine"));
        Sub_00c5cb50();
    }
    Sub_00453830(g_Dword_01abdd74, g_Dword_01abdd80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6B7D0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C64EF0(...);
struct _H00C09A00 { void __thiscall Sub_00C64EF0(int, int, float, int); void __thiscall Sub_00C6B7D0(int a, int b, float c); };
void __thiscall _H00C09A00::Sub_00C6B7D0(int a, int b, float c) { Sub_00C64EF0(a, b, c, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00C6B800 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00C652B0(...);
struct _H00C09A00 { void __thiscall Sub_00C652B0(int, int, float, int); void __thiscall Sub_00C6B800(int a, int b, float c); };
void __thiscall _H00C09A00::Sub_00C6B800(int a, int b, float c) { Sub_00C652B0(a, b, c, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00C6C180 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c64b00(...);
extern int __cdecl Sub_00c5dfe0(...);
extern int g_GlobalObj_01abdd70;

int __cdecl Sub_00C6C180(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01abdd70 == 0) {
            g_GlobalObj_01abdd70 = Sub_00c64b00(L"Engine");
            Sub_00c5dfe0();
            if (g_GlobalObj_01abdd70 == 0) {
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
            if (local_8 == g_GlobalObj_01abdd70) {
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
// Address: 0x00C6DC10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd54;
extern void* g_Dword_1abdd7c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c64740(...);
extern int __cdecl Sub_00c6b470(...);
extern int __cdecl Sub_00453830(...);
void Sub_00C6DC10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd54) {
        g_Dword_1abdd54 = reinterpret_cast<void*>(Sub_00c64740(L"Engine"));
        Sub_00c6b470();
    }
    Sub_00453830(g_Dword_1abdd54, g_Dword_1abdd7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DC70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64740(...);
extern int __cdecl Sub_00c6b470(...);
int __fastcall Sub_00C6DC70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd54) == 0) {
        int res = Sub_00c64740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd54) = res;
        Sub_00c6b470();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd54);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DCB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd58;
extern void* g_Dword_1abdd84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64800(...);
extern int __cdecl Sub_c6b4d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DCB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd58) {
        g_Dword_1abdd58 = reinterpret_cast<void*>(Sub_c64800(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b4d0();
    }
    Sub_453830(g_Dword_1abdd58, g_Dword_1abdd84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DD10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd5c;
extern void* g_Dword_1abdd8c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c648c0(...);
extern int __cdecl Sub_00c6b530(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00C6DD10()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd5c)
    {
        g_Dword_1abdd5c = reinterpret_cast<void*>(Sub_00c648c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00c6b530();
    }
    Sub_00453830(reinterpret_cast<int>(g_Dword_1abdd5c), reinterpret_cast<int>(g_Dword_1abdd8c), reinterpret_cast<int>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DD70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd5c;
extern void* g_Dword_1abdd94;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c648c0(...);
extern int __cdecl Sub_c6b530(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DD70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd5c) {
        g_Dword_1abdd5c = reinterpret_cast<void*>(Sub_c648c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b530();
    }
    Sub_453830(g_Dword_1abdd5c, g_Dword_1abdd94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DDD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd5c;
extern void* g_Dword_1abdd98;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c648c0(...);
extern int __cdecl Sub_00c6b530(...);
extern int __cdecl Sub_00453830(...);
void Sub_00C6DDD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd5c) {
        g_Dword_1abdd5c = reinterpret_cast<void*>(Sub_00c648c0(L"Engine"));
        Sub_00c6b530();
    }
    Sub_00453830(g_Dword_1abdd5c, g_Dword_1abdd98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DE30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd58;
extern void* g_Dword_1abdd9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64800(...);
extern int __cdecl Sub_c6b4d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DE30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd58) {
        g_Dword_1abdd58 = reinterpret_cast<void*>(Sub_c64800(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b4d0();
    }
    Sub_453830(g_Dword_1abdd58, g_Dword_1abdd9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DE90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64800(...);
extern int __cdecl Sub_00c6b4d0(...);
int __fastcall Sub_00C6DE90(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd58) == 0) {
        int res = Sub_00c64800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd58) = res;
        Sub_00c6b4d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd58);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DED0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd5c;
extern void* g_Dword_1abdda4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c648c0(...);
extern int __cdecl Sub_c6b530(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DED0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd5c) {
        g_Dword_1abdd5c = reinterpret_cast<void*>(Sub_c648c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b530();
    }
    Sub_453830(g_Dword_1abdd5c, g_Dword_1abdda4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DF30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c648c0(...);
extern int __cdecl Sub_00c6b530(...);
int __fastcall Sub_00C6DF30(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd5c) == 0) {
        int res = Sub_00c648c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd5c) = res;
        Sub_00c6b530();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd5c);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DF70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd58;
extern void* g_Dword_1abddac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64800(...);
extern int __cdecl Sub_c6b4d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DF70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd58) {
        g_Dword_1abdd58 = reinterpret_cast<void*>(Sub_c64800(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b4d0();
    }
    Sub_453830(g_Dword_1abdd58, g_Dword_1abddac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6DFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd60;
extern void* g_Dword_1abddb0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64980(...);
extern int __cdecl Sub_c6b590(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6DFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd60) {
        g_Dword_1abdd60 = reinterpret_cast<void*>(Sub_c64980(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b590();
    }
    Sub_453830(g_Dword_1abdd60, g_Dword_1abddb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd60;
extern void* g_Dword_1abddb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64980(...);
extern int __cdecl Sub_c6b590(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd60) {
        g_Dword_1abdd60 = reinterpret_cast<void*>(Sub_c64980(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b590();
    }
    Sub_453830(g_Dword_1abdd60, g_Dword_1abddb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E090 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64980(...);
extern int __cdecl Sub_00c6b590(...);
int __fastcall Sub_00C6E090(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd60) == 0) {
        int res = Sub_00c64980(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd60) = res;
        Sub_00c6b590();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd60);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd60;
extern void* g_Dword_1abddbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64980(...);
extern int __cdecl Sub_c6b590(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E0D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd60) {
        g_Dword_1abdd60 = reinterpret_cast<void*>(Sub_c64980(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b590();
    }
    Sub_453830(g_Dword_1abdd60, g_Dword_1abddbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd5c;
extern void* g_Dword_1abddc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c648c0(...);
extern int __cdecl Sub_c6b530(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd5c) {
        g_Dword_1abdd5c = reinterpret_cast<void*>(Sub_c648c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b530();
    }
    Sub_453830(g_Dword_1abdd5c, g_Dword_1abddc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd44;
extern void* g_Dword_1abddc4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64440(...);
extern int __cdecl Sub_c6b2b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd44) {
        g_Dword_1abdd44 = reinterpret_cast<void*>(Sub_c64440(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b2b0();
    }
    Sub_453830(g_Dword_1abdd44, g_Dword_1abddc4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E1F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64440(...);
extern int __cdecl Sub_00c6b2b0(...);
int __fastcall Sub_00C6E1F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd44) == 0) {
        int res = Sub_00c64440(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd44) = res;
        Sub_00c6b2b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd44);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd44;
extern void* g_Dword_1abddc8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c64440(...);
extern int __cdecl Sub_00c6b2b0(...);
extern int __cdecl Sub_00453830(...);
void Sub_00C6E230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd44) {
        g_Dword_1abdd44 = reinterpret_cast<void*>(Sub_00c64440(L"Engine"));
        Sub_00c6b2b0();
    }
    Sub_00453830(g_Dword_1abdd44, g_Dword_1abddc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd64;
extern void* g_Dword_1abddcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64a40(...);
extern int __cdecl Sub_c6b5f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E290() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd64) {
        g_Dword_1abdd64 = reinterpret_cast<void*>(Sub_c64a40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b5f0();
    }
    Sub_453830(g_Dword_1abdd64, g_Dword_1abddcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E2F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd64;
extern void* g_Dword_1abddd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64a40(...);
extern int __cdecl Sub_c6b5f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E2F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd64) {
        g_Dword_1abdd64 = reinterpret_cast<void*>(Sub_c64a40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b5f0();
    }
    Sub_453830(g_Dword_1abdd64, g_Dword_1abddd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd64;
extern void* g_Dword_1abddd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64a40(...);
extern int __cdecl Sub_c6b5f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd64) {
        g_Dword_1abdd64 = reinterpret_cast<void*>(Sub_c64a40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b5f0();
    }
    Sub_453830(g_Dword_1abdd64, g_Dword_1abddd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E3B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd4c;
extern void* g_Dword_1abddf8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c645c0(...);
extern int __cdecl Sub_c6b370(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E3B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd4c) {
        g_Dword_1abdd4c = reinterpret_cast<void*>(Sub_c645c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b370();
    }
    Sub_453830(g_Dword_1abdd4c, g_Dword_1abddf8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd4c;
extern void* g_Dword_1abddfc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c645c0(...);
extern int __cdecl Sub_c6b370(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd4c) {
        g_Dword_1abdd4c = reinterpret_cast<void*>(Sub_c645c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b370();
    }
    Sub_453830(g_Dword_1abdd4c, g_Dword_1abddfc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E470 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c645c0(...);
extern int __cdecl Sub_00c6b370(...);
int __fastcall Sub_00C6E470(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd4c) == 0) {
        int res = Sub_00c645c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd4c) = res;
        Sub_00c6b370();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd4c);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E4B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00c64680(...);
extern int __cdecl Sub_00c6b3d0(...);
extern int __cdecl Sub_00453830(...);
extern int g_Dword_1a82ba0;
extern int g_Dword_1abdd50;
extern int g_Dword_1abde00;

void Sub_00C6E4B0() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_Dword_1a82ba0;
    if (g_Dword_1abdd50 == 0) {
        g_Dword_1abdd50 = Sub_00c64680(L"Engine");
        Sub_00c6b3d0();
    }
    Sub_00453830(g_Dword_1abdd50, g_Dword_1abde00, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E510 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64680(...);
extern int __cdecl Sub_00c6b3d0(...);
int __fastcall Sub_00C6E510(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd50) == 0) {
        int res = Sub_00c64680(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd50) = res;
        Sub_00c6b3d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd50);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd48;
extern void* g_Dword_1abde08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64500(...);
extern int __cdecl Sub_c6b310(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E550() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd48) {
        g_Dword_1abdd48 = reinterpret_cast<void*>(Sub_c64500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b310();
    }
    Sub_453830(g_Dword_1abdd48, g_Dword_1abde08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E5B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00c64500(...);
extern int __cdecl Sub_00c6b310(...);
int __fastcall Sub_00C6E5B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abdd48) == 0) {
        int res = Sub_00c64500(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abdd48) = res;
        Sub_00c6b310();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abdd48);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E5F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd48;
extern void* g_Dword_1abde0c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64500(...);
extern int __cdecl Sub_c6b310(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E5F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd48) {
        g_Dword_1abdd48 = reinterpret_cast<void*>(Sub_c64500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b310();
    }
    Sub_453830(g_Dword_1abdd48, g_Dword_1abde0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6E650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd48;
extern void* g_Dword_1abde10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64500(...);
extern int __cdecl Sub_c6b310(...);
extern int __cdecl Sub_453830(...);
void Sub_00C6E650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd48) {
        g_Dword_1abdd48 = reinterpret_cast<void*>(Sub_c64500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b310();
    }
    Sub_453830(g_Dword_1abdd48, g_Dword_1abde10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6EB50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00C6EAC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00C6EB50(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00C6EAC0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6EC10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00C6EB80(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00C6EC10(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00C6EB80(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x64);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6EE50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00C6EDC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00C6EE50(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00C6EDC0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6EF10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00C6EE80(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00C6EF10(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00C6EE80(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x64);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6F060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00c6f000(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C6F060(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c6f000(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 216);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6F130 | Size: 120 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00C6F130 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00C6F130 {
    unsigned int Sub_00C6F130(FFrame_00C6F130& Stack, void* Result);
    unsigned int Sub_c6f090_(unsigned int a, unsigned int b);
};
unsigned int Target_00C6F130::Sub_00C6F130(FFrame_00C6F130& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_c6f090_(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00C6F7F0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006efd50();
extern int __cdecl Sub_00c6d1b0();

struct _H { void __thiscall Sub_00c6d1b0(int); int __thiscall Sub_006efd50(int); int __thiscall Sub_00c6f7f0(int a); }; int __thiscall _H::Sub_00c6f7f0(int a) { Sub_00c6d1b0(0); return Sub_006efd50(a); }

// ----------------------------------------------------------------------------
// Address: 0x00C71370 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00C71370(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x17693a0;
    p[0x3C / 4] = 0x1769368;
    p[0x40 / 4] = 0x1769360;
    p[0x44 / 4] = 0x176933c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00C714C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00c71410(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00C714C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00c71410(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1B8);
    }
    return reinterpret_cast<int>(esi);
}

