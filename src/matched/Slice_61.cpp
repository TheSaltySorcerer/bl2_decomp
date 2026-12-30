// Auto-exported verified 100% MSVC 2010 matches for Slice_61 (299 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00F2FCF0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F2E960(...);
struct _H5E5030 { void Sub_00F2E960(); };
extern int __cdecl Sub_0067C810(...);
void* __fastcall Sub_00F2FCF0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00F2E960();
    if (flags & 1) {
        Sub_0067C810(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00F30CB0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F30CB0(void* this_ptr, void* _edx) {
    DWORD* field_0x320 = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x320);
    DWORD result = *field_0x320;
    *field_0x320 = 0xffffffff;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00F33690 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0067c810(...);
int __fastcall Sub_00F33690(void* this_ptr, void* _edx, unsigned int a1)
{
    unsigned char** pThis = reinterpret_cast<unsigned char**>(this_ptr);
    
    *pThis = reinterpret_cast<unsigned char*>(0x17d7cb0);
    
    unsigned char* inner = pThis[1];
    
    pThis[3] = 0;
    pThis[4] = 0;
    
    if (inner != 0) {
        void** vtbl = *reinterpret_cast<void***>(inner);
        typedef void(__thiscall* DtorFunc)(void*, int);
        DtorFunc dtor = reinterpret_cast<DtorFunc>(vtbl[0]);
        dtor(inner, 1);
        pThis[1] = 0;
    }
    
    pThis[2] = 0;
    
    if ((a1 & 1) != 0) {
        Sub_0067c810(this_ptr);
    }
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F34190 | Size: 54 bytes | Match: 100.0%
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
// Address: 0x00F341D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b41220(...);
extern int __cdecl Sub_00d1a1d0(...);
extern int __cdecl Sub_00480aa0(...);
void __cdecl Sub_00F341D0() {
    Sub_00b41220();
    Sub_00d1a1d0();
    Sub_00480aa0();
}

// ----------------------------------------------------------------------------
// Address: 0x00F34900 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006614d0(...);
int __cdecl Sub_00F34900() {
    *reinterpret_cast<DWORD*>(0x19c8420) = 1;
    Sub_006614d0();
    return 4;
}

// ----------------------------------------------------------------------------
// Address: 0x00F34920 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F34920() { return 25009480; }

// ----------------------------------------------------------------------------
// Address: 0x00F34A90 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00453ed0();
extern int __cdecl Sub_00476430();
extern int __cdecl Sub_004cd4c0();

int __cdecl Sub_00476430(int);
int __cdecl Sub_00453ed0();
int __cdecl Sub_004cd4c0(int, int, int, int, int, int);
int __cdecl Sub_00F34A90(int a0, int a1, int a2, int a3, int a4) {
    if (!*reinterpret_cast<int*>(0x19f7ebc)) {
        *reinterpret_cast<int*>(0x19f7ebc) = Sub_00476430(0x1653c4c);
        Sub_00453ed0();
    }
    return Sub_004cd4c0(*reinterpret_cast<int*>(0x19f7ebc), a0, a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x00F34D20 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl fn_486610(void*, void*, const wchar_t*, const wchar_t*, const wchar_t*, int);
void __cdecl Target(const wchar_t* a, const wchar_t* b, const wchar_t* c, int d) {
    fn_486610(
        *(void**)0x19dff90,
        (void*)0x17d9e00,
        a ? a : (const wchar_t*)0x1658bd0,
        b ? b : (const wchar_t*)0x1658bd0,
        c ? c : (const wchar_t*)0x1658bd0,
        d
    );
}

// ----------------------------------------------------------------------------
// Address: 0x00F34D70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011f63b0();

struct _Sub { void __thiscall Sub_011f63b0(void**); }; struct _G { int m0; _Sub m4; }; struct _H { int vptr; void __thiscall Sub_00f34d70(); }; void __thiscall _H::Sub_00f34d70() { vptr = 0x17d9dc0; void* self = this; (*(_G**)0x19f28c0)->m4.Sub_011f63b0(&self); }

// ----------------------------------------------------------------------------
// Address: 0x00F35F10 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F35F10(void* this_ptr, void* _edx)
{
    int result = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x34) -= 1;
    result = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x34);
    *reinterpret_cast<DWORD*>(0x19e8034) = result > 0;
    return result > 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F38A20 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(int, int); };
struct _Arr {
    _Item** Data; int Num; int Max;
    _Item*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _El {
    int pad0[2], m8, pad1[9], m30, pad2[3];
    _Arr Arr;
    int pad3[1];
};
struct _Hf38 {
    void __thiscall Sub_00f38a20(int idx, int a2);
};
void __thiscall _Hf38::Sub_00f38a20(int idx, int a2) {
    _El* e = reinterpret_cast<_El*>(reinterpret_cast<BYTE*>(this) + idx * 72);
    for (int i = e->m8 - e->m30 - 1; i >= 0; --i) {
        e->Arr(i)->v8(idx, a2);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F38F80 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f38e80();

struct _El { int d[18]; int __thiscall Sub_00f38e80(int, int); }; struct _H { int m0; _El m4[4]; int __thiscall Sub_00f38f80(int idx, int b); }; int __thiscall _H::Sub_00f38f80(int idx, int b) { return m4[idx].Sub_00f38e80(b, 0); }

// ----------------------------------------------------------------------------
// Address: 0x00F391D0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f38fa0();

struct _El { int d[18]; int __thiscall Sub_00f38fa0(int*); }; struct _H { int m0; _El m4[4]; int __thiscall Sub_00f391d0(int idx, int b); }; int __thiscall _H::Sub_00f391d0(int idx, int b) { return m4[idx].Sub_00f38fa0(&b); }

// ----------------------------------------------------------------------------
// Address: 0x00F3A540 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f3a480(...);

struct Dispatcher_00F3A540 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00F3A540 {
    void Sub_f3a480();
    void* Sub_00F3A540(unsigned char flags);
};
void* Target_00F3A540::Sub_00F3A540(unsigned char flags) {
    Sub_f3a480();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00F3A540*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D100(void* this_ptr, void* _edx) {
    BYTE* ecx = reinterpret_cast<BYTE*>(this_ptr);
    DWORD* ptr = *reinterpret_cast<DWORD**>(reinterpret_cast<BYTE*>(ecx) + 0x7C);
    if (ptr) {
        if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(ptr) + 0xE8) == *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(ecx) + 0x54)) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D390 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F3D390 { unsigned char pad[60]; float val; float Sub_00F3D390(); }; float T_00F3D390::Sub_00F3D390() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00F3D3D0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D3D0(void* this_ptr, void* _edx)
{
    DWORD flags = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x74);
    return (int)((~(flags >> 6)) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D3E0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D3E0(void* this_ptr, void* _edx)
{
    DWORD flags = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x74);
    return (int)((~(flags >> 7)) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D420 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DCA20 { _W __thiscall Sub_011DCA20(); };
_W __thiscall _H011DCA20::Sub_011DCA20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x7c);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D470 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cedaf0(void* a1, void* a2, int a3);

int __fastcall Sub_00F3D470(void* this_ptr, void* _edx, int a1) {
    void* ptr = reinterpret_cast<BYTE*>(this_ptr) + 0x24;
    return Sub_00cedaf0(ptr, reinterpret_cast<void*>(a1), 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D490 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cedaf0(void* a1, void* a2, int a3);

int __fastcall Sub_00F3D490(void* this_ptr, void* _edx, int a1) {
    void* ptr = reinterpret_cast<BYTE*>(this_ptr) + 0x34;
    return Sub_00cedaf0(ptr, reinterpret_cast<void*>(a1), 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D4B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cedaf0(void* a1, void* a2, int a3);

int __fastcall Sub_00F3D4B0(void* this_ptr, void* _edx, int a1) {
    void* ptr = reinterpret_cast<BYTE*>(this_ptr) + 0x70;
    return Sub_00cedaf0(ptr, reinterpret_cast<void*>(a1), 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D4F0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00F3D4F0 { unsigned char pad[192]; float val; float Sub_00F3D4F0(); }; float T_00F3D4F0::Sub_00F3D4F0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00F3D500 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D500(void* this_ptr, void* _edx) {
    DWORD eax = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc4);
    if (eax == 0) {
        eax = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D520 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cedaf0(void* a1, void* a2, int a3);

int __fastcall Sub_00F3D520(void* this_ptr, void* _edx, int a1) {
    void* ptr = reinterpret_cast<BYTE*>(this_ptr) + 0x58;
    return Sub_00cedaf0(ptr, reinterpret_cast<void*>(a1), 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D5B0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F3D5B0(...);
int __fastcall Sub_00F3D5B0(int a1, int a2)
{
    return reinterpret_cast<int>(reinterpret_cast<char*>(a1) + 0x30);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D620 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D620(void* this_ptr, void* _edx) {
    int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x214);
    if (eax) {
        eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x54);
        eax &= 1;
    } else {
        eax = 0;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D650 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F3D650(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) - 0x154) |= 0x80000;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x54) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D690 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D690(void* this_ptr, void* _edx, int a1)
{
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) - 0x154) |= 0x80000;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x50) = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D750 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00F3D750 {
    unsigned char pad[0x7c];
    int Field_0x4C;
    int __thiscall Sub_00F3D750(void* self);
};

int Target_00F3D750::Sub_00F3D750(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D760 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc310;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3D760()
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
    Sub_00453830(iVar1, g_Dword_01acc310, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D830 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _BF00F3D830 { DWORD b0 : 1; DWORD b1 : 1; };
void __fastcall Sub_00F3D830(BYTE* self, void* _edx, DWORD v) { reinterpret_cast<_BF00F3D830*>(reinterpret_cast<BYTE*>(self) + 0x68)->b1 = v; }

// ----------------------------------------------------------------------------
// Address: 0x00F3D8A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D8A0(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1f0);
    if (val)
        return (int)(val + 0x220);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D900 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3D900(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x394);
    if (val)
        return (int)(val + 0x40);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3D980 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00F3D980(int a1) {
    return Sub_00486610(*reinterpret_cast<void**>(0x19DFF90), reinterpret_cast<const wchar_t*>(0x17DB540));
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DA50 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00F3DA50(int a1) {
    return Sub_00486610(*(DWORD*)0x19dff90, (const wchar_t*)0x17db780);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DA70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00F3DA70 {
    unsigned char pad[0x8];
    int Field_0x4C;
    int __thiscall Sub_00F3DA70(void* self);
};

int Target_00F3DA70::Sub_00F3DA70(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DA80 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc33c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3DA80()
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
    Sub_00453830(iVar1, g_Dword_01acc33c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DB00 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner_F3D { unsigned char p0[0x88]; unsigned char f88; unsigned char f89; };
int __cdecl Sub_00F3DB00(Inner_F3D** a, Inner_F3D** b) {
    int ret = 0;
    if (a && *a && b && *b) {
        Inner_F3D* pa = *a;
        Inner_F3D* pb = *b;
        int vb = pb->f88 * 20 + pb->f89;
        int va = pa->f88 * 20 + pa->f89;
        ret = (va > vb) ? 1 : -1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DBA0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc36c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3DBA0()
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
    Sub_00453830(iVar1, g_Dword_01acc36c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DC00 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc3b8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3DC00()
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
    Sub_00453830(iVar1, g_Dword_01acc3b8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DCD0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054eb60(...);
int __fastcall Sub_00F3DCD0(void* this_ptr, void* _edx)
{
    if (*((BYTE*)this_ptr + 0x1c8) == 0)
    {
        int result = Sub_0054eb60();
        if (result == 0)
            return 0;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DD60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q { int d[4]; }; struct _H { int pad[197]; _Q m314; _Q __thiscall Sub_00f3dd60(); }; _Q __thiscall _H::Sub_00f3dd60() { return m314; }

// ----------------------------------------------------------------------------
// Address: 0x00F3DD90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q { int a, b, c, d; };
struct Sub_00F3DD90 {
    char pad[0x260];
    _Q q;
    _Q __thiscall f();
};
_Q __thiscall Sub_00F3DD90::f() { return q; }

// ----------------------------------------------------------------------------
// Address: 0x00F3DDC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Q { int a, b, c, d; };
struct Sub_00F3DDC0 {
    char pad[0x250];
    _Q q;
    _Q __thiscall f();
};
_Q __thiscall Sub_00F3DDC0::f() { return q; }

// ----------------------------------------------------------------------------
// Address: 0x00F3DF20 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F3DF20(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x40);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x40);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DF70 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006bb890(...);
void __fastcall Sub_00F3DF70(void* this_ptr, void* _edx) {
    Sub_006bb890();
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x50) != 0) {
        DWORD* vtbl = *reinterpret_cast<DWORD**>(this_ptr);
        DWORD method_addr = vtbl[0x198 / 4];
        reinterpret_cast<void(__thiscall*)(void*)>(method_addr)(this_ptr);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F3DFB0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00F3DFB0()
{
    int result = (*reinterpret_cast<int*>(0x1ACC3D4) == 0);
    *reinterpret_cast<int*>(0x1ACC3D4) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E0D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F3E0D0() { return 25016464; }

// ----------------------------------------------------------------------------
// Address: 0x00F3E100 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F3E100() { return 50; }

// ----------------------------------------------------------------------------
// Address: 0x00F3E140 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019c85e0;
extern DWORD g_0019c85dc;

int __cdecl Sub_00F3E140() {
    return (int)(g_0019c85e0 + g_0019c85dc);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E210 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_19c8528;

int __stdcall Sub_00F3E210(int a1) {
    g_19c8528 = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E2D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc414;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3E2D0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc)
    {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1acc414, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E3E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc41c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F3E3E0()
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
    Sub_00453830(iVar1, g_Dword_01acc41c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E450 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F3E450(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x90) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x94) = 0;
    *reinterpret_cast<BYTE*>((BYTE*)this_ptr + 0x85) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x78) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E470 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); int pad[37]; int m98; void __thiscall Sub_00f3e470(int a); }; void __thiscall _H::Sub_00f3e470(int a) { m98 = a; v86(); }

// ----------------------------------------------------------------------------
// Address: 0x00F3E490 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_00F3E490 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_1ac4a70;
extern DWORD g_Dword_1ac4a74;
void __fastcall Sub_00F3E490(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H_00F3E490*>(self)->Sub_004b73a0(g_Dword_1ac4a70, g_Dword_1ac4a74, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3E780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f3e710(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3E780(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00f3e710(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x118);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3ED30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c0180(...);
extern int __cdecl Sub_01285960(...);
int __cdecl Sub_00F3ED30() {
    int* const g_ptr = reinterpret_cast<int*>(0x01ad0a70);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_012c0180(reinterpret_cast<const wchar_t*>(0x01662d48));
        *g_ptr = eax;
        Sub_01285960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3ED60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aea0(...);
extern int __cdecl Sub_011dc510(...);
int __cdecl Sub_00F3ED60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACFB78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120aea0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_011dc510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3ED90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbcfb0(...);
extern int __cdecl Sub_00faf3a0(...);
int __cdecl Sub_00F3ED90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbcfb0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00faf3a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3EDC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120ade0(...);
extern int __cdecl Sub_011dc470(...);
int __cdecl Sub_00F3EDC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACFB74);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120ade0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_011dc470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3EE80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7170(...);
extern int __cdecl Sub_0109bee0(...);
int __cdecl Sub_00F3EE80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD92C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c7170(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0109bee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3EEB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbcee0(...);
extern int __cdecl Sub_00faf340(...);
int __cdecl Sub_00F3EEB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACC6DC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fbcee0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_00faf340();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3EEE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c3750(...);
extern int __cdecl Sub_011983f0(...);
int __cdecl Sub_00F3EEE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c3750(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_011983f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f3f030(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3F090(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f3f030(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 144);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f3f0c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3F120(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f3f0c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 172);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F1B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f3f150(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3F1B0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f3f150(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 148);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f3f580(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3F5E0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f3f580(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 184);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F670 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();

struct _S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(int); }; void __stdcall Sub_004ab9e0(int); int __stdcall Sub_00f3f670(int a) { Sub_004ab9e0(a); return (*(_S**)0x19dffa8)->v9(0x50); }

// ----------------------------------------------------------------------------
// Address: 0x00F3F7B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f3f750(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3F7B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00f3f750(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3F7E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F3F7E0() { return 25023988; }

// ----------------------------------------------------------------------------
// Address: 0x00F3FA10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00f3f9b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3FA10(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00f3f9b0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FA40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128dc00(...);
extern int __cdecl Sub_012865e0(...);
int __cdecl Sub_00F3FA40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AD0AE8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128dc00(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_012865e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FA70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101db10(...);
extern int __cdecl Sub_01008410(...);
int __cdecl Sub_00F3FA70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACCDF0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101db10(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01008410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FAA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b570(...);
extern int __cdecl Sub_01149e00(...);
int __cdecl Sub_00F3FAA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE304);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0115b570(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01149e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FAD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c1b20(...);
extern int __cdecl Sub_0109b070(...);
int __cdecl Sub_00F3FAD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD8F4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c1b20(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0109b070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FB00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d610(...);
extern int __cdecl Sub_0100f1a0(...);
int __cdecl Sub_00F3FB00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACCDC0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d610(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0100f1a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FB30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff06c0(...);
extern int __cdecl Sub_00ff3490(...);
int __cdecl Sub_00F3FB30() {
    int dwValue = *reinterpret_cast<int*>(0x1acc924);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00ff06c0("WillowGame");
    *reinterpret_cast<int*>(0x1acc924) = dwResult;
    Sub_00ff3490();
    return *reinterpret_cast<int*>(0x1acc924);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FB60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
int __cdecl Sub_00F3FB60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACC698);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fac890(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_00f8cbb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FBF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00F3FB90(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}
int __fastcall Sub_00F3FBF0(void* this_ptr, void* _edx, unsigned char a1) {
    void* esi = this_ptr;
    Sub_00F3FB90(esi);
    if ((a1 & 1) != 0) {
        Sub_004AC1D0(esi, 0x5C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00f3fc20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3FC80(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00f3fc20(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 160);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6ca0(...);
extern int __cdecl Sub_0109b0d0(...);
int __cdecl Sub_00F3FD40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD8FC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6ca0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0109b0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010011a0(...);
extern int __cdecl Sub_00fca9f0(...);
int __cdecl Sub_00F3FD70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACC90C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010011a0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_00fca9f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FE90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f3fe30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F3FE90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00f3fe30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x70);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F3FEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c13a0(...);
extern int __cdecl Sub_01285a60(...);
int __cdecl Sub_00F3FEC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AD0A78);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c13a0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01285a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40020 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_00F40020 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_1ad29dc;
extern DWORD g_Dword_1ad29e0;
void __fastcall Sub_00F40020(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H_00F40020*>(self)->Sub_004b73a0(g_Dword_1ad29dc, g_Dword_1ad29e0, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ceb00(...);
extern int __cdecl Sub_01197b00(...);
int __cdecl Sub_00F40070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE808);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ceb00(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01197b00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F400A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087a10(...);
extern int __cdecl Sub_010550c0(...);
int __cdecl Sub_00F400A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD150);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01087a10(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010550c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F400D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c24f0(...);
extern int __cdecl Sub_01285b00(...);
int __cdecl Sub_00F400D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AD0A7C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c24f0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01285b00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012b8c90(...);
extern int __cdecl Sub_01285f40(...);
int __cdecl Sub_00F40100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AD0AA8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012b8c90(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01285f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01078bc0(...);
extern int __cdecl Sub_01059460(...);
int __cdecl Sub_00F40130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD2A4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01078bc0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01059460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01182970(...);
extern int __cdecl Sub_01163900(...);
int __cdecl Sub_00F40160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE4C4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01182970(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01163900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c1520(...);
extern int __cdecl Sub_01285e80(...);
int __cdecl Sub_00F40190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AD0AA0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_012c1520(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01285e80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F401C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c2630(...);
extern int __cdecl Sub_01193d60(...);
int __cdecl Sub_00F401C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE6C0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c2630(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01193d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40250 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00f401f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F40250(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00f401f0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x40);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120a8a0(...);
extern int __cdecl Sub_012053d0(...);
int __cdecl Sub_00F40280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACFAB8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120a8a0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_012053d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F402B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203100(...);
extern int __cdecl Sub_011dbe50(...);
int __cdecl Sub_00F402B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203100(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011dbe50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F402E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aba0(...);
extern int __cdecl Sub_0120c130(...);
int __cdecl Sub_00F402E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACFACC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120aba0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0120c130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F409A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00f40940(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00F409A0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00f40940(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x3C);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00F409D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0130(...);
extern int __cdecl Sub_01199970(...);
int __cdecl Sub_00F409D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACE8CC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d0130(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_01199970();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01110710(...);
extern int __cdecl Sub_010d35c0(...);
int __cdecl Sub_00F40A40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACDC70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01110710(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010d35c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112ec0(...);
extern int __cdecl Sub_010d3520(...);
int __cdecl Sub_00F40A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACDC6C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112ec0(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010d3520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087b90(...);
extern int __cdecl Sub_0108bc10(...);
int __cdecl Sub_00F40AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD160);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01087b90(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0108bc10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087c50(...);
extern int __cdecl Sub_010919b0(...);
int __cdecl Sub_00F40AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD168);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01087c50(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010919b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087f50(...);
extern int __cdecl Sub_010942d0(...);
int __cdecl Sub_00F40B00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD1A0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01087f50(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010942d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01073790(...);
extern int __cdecl Sub_010757c0(...);
int __cdecl Sub_00F40B70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD16C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01073790(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_010757c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40BA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6b20(...);
extern int __cdecl Sub_0109ac50(...);
int __cdecl Sub_00F40BA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACD8D8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010c6b20(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0109ac50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40BD0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F40BD0(...);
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
UObject_00942060* __cdecl Sub_00F40BD0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F40CB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc1f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40CB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc1f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc1f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc1f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc1fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dad5a0(...);
extern int __cdecl Sub_00da8650(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F40D70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_00dad5a0(L"GearboxFramework"));
        Sub_00da8650();
    }
    Sub_00453830(g_Dword_1ac4fbc, g_Dword_1acc1fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40DD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc200;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40DD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc200, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40E30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dad5a0(...);
extern int __cdecl Sub_00da8650(...);
int __fastcall Sub_00F40E30(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01ac4fbc) == 0) {
        int res = Sub_00dad5a0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01ac4fbc) = res;
        Sub_00da8650();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01ac4fbc);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40E70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc204;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40E70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc204, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40ED0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc208;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40ED0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc208, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc20c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40F30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc20c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40F90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc210;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dad5a0(...);
extern int __cdecl Sub_00da8650(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F40F90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_00dad5a0(L"GearboxFramework"));
        Sub_00da8650();
    }
    Sub_00453830(g_Dword_1ac4fbc, g_Dword_1acc210, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40FF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc214;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F40FF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc214, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41050 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc218;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41050() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc218, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F410B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc21c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F410B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc21c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fbc;
extern void* g_Dword_1acc220;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad5a0(...);
extern int __cdecl Sub_da8650(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41110() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fbc) {
        g_Dword_1ac4fbc = reinterpret_cast<void*>(Sub_dad5a0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8650();
    }
    Sub_453830(g_Dword_1ac4fbc, g_Dword_1acc220, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1acc224;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1acc224, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F411D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1acc228;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_00F411D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1acc228, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff98;
extern void* g_Dword_01acc22c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F41230() {
    if (g_Dword_01a82ba0 == nullptr) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (g_Dword_01a9ff98 == nullptr) {
        g_Dword_01a9ff98 = reinterpret_cast<void*>(Sub_006c7740(L"Engine"));
        Sub_006a8e90();
    }
    Sub_00453830(g_Dword_01a9ff98, g_Dword_01acc22c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41340 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadca0;
extern void* g_Dword_1acc234;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a47df0(...);
extern int __cdecl Sub_a1d160(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41340() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadca0) {
        g_Dword_1aadca0 = reinterpret_cast<void*>(Sub_a47df0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1d160();
    }
    Sub_453830(g_Dword_1aadca0, g_Dword_1acc234, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F413A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc238;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F413A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc238, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc23c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41400() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc23c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41530 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acc240;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F41530()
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
    Sub_00453830(iVar1, g_Dword_01acc240, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41590 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner { char pad[0x58]; int f58; };
struct Res { char pad[0x74]; Inner* f74; };
struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual Res* f6();
};
struct Ptr { int a; Obj* b; };
struct S {
    char pad[0x28];
    int f28;
    int __thiscall Target(Ptr* p);
};
int __thiscall S::Target(Ptr* p) {
    Obj* o = p->a ? p->b : 0;
    Res* r = o->f6();
    if (r && r->f74 && r->f74->f58 == f28) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F417F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc264;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F417F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc264, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc268;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41850() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc268, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F419C0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F419C0(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>(static_cast<char*>(this_ptr) + 0x80);
    if (val < 0) return 0;
    if (val >= 10) return 10;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x00F419E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc270;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F419E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc270, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc274;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41A40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc274, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41AA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc27c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F41AA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc27c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc280;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F41C70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc280, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41CD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc284;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F41CD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc284, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41D30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc288;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41D30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc288, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41D90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc28c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41D90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc28c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41DF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc290;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41DF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc290, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc298;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41E50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc298, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc29c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41EB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc29c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2a0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41F10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2a0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2a4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41F70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F41FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2ac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F41FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2ac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2b0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F42030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc2b0, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2b4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2b4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F420F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2b8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F420F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2b8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42150() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F421B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F421B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc2c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42210() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2c8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42270() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2c8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F422D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F422D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2d0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F42330() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc2d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42390() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F423F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F423F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acc2d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42450 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42450() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acc2e0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ccb450(...);
extern int __cdecl Sub_cc2070(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42C60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_ccb450(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_cc2070();
    }
    Sub_453830(g_Dword_1abe30c, g_Dword_1acc2e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42CC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc2e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42CC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1acc2e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42D20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc2e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42D20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1acc2e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc2ec;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F42D80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1acc2ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42DE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fee0;
extern void* g_Dword_1acc2f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da0f0(...);
extern int __cdecl Sub_6eec00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42DE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fee0) {
        g_Dword_1a9fee0 = reinterpret_cast<void*>(Sub_6da0f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eec00();
    }
    Sub_453830(g_Dword_1a9fee0, g_Dword_1acc2f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42E40 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DCA20 { _W __thiscall Sub_011DCA20(); };
_W __thiscall _H011DCA20::Sub_011DCA20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x14);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00F42E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc2f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42E50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc2f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc2f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42EB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acc2f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc2fc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F42F10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc2fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc300;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42F70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc300, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F42FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc304;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F42FD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc304, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc308;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc308, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43090 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DCA20 { _W __thiscall Sub_011DCA20(); };
_W __thiscall _H011DCA20::Sub_011DCA20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x4c);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00F430A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acc30c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087b90(...);
extern int __cdecl Sub_108bc10(...);
extern int __cdecl Sub_453830(...);
void Sub_00F430A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_1087b90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_108bc10();
    }
    Sub_453830(g_Dword_1acd160, g_Dword_1acc30c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acc314;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43100() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(L"Engine"));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1acc314, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acc318;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009dc660(...);
extern int __cdecl Sub_009e2350(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43160() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_009dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_009e2350();
    }
    Sub_00453830(g_Dword_1aad828, g_Dword_1acc318, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F431C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad828;
extern void* g_Dword_1acc31c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc660(...);
extern int __cdecl Sub_9e2350(...);
extern int __cdecl Sub_453830(...);
void Sub_00F431C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad828) {
        g_Dword_1aad828 = reinterpret_cast<void*>(Sub_9dc660(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2350();
    }
    Sub_453830(g_Dword_1aad828, g_Dword_1acc31c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43220 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad830;
extern void* g_Dword_1acc320;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc7e0(...);
extern int __cdecl Sub_9e2450(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43220() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad830) {
        g_Dword_1aad830 = reinterpret_cast<void*>(Sub_9dc7e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e2450();
    }
    Sub_453830(g_Dword_1aad830, g_Dword_1acc320, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad82c;
extern void* g_Dword_1acc324;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_9dc720(...);
extern int __cdecl Sub_9e23f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43280() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad82c) {
        g_Dword_1aad82c = reinterpret_cast<void*>(Sub_9dc720(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_9e23f0();
    }
    Sub_453830(g_Dword_1aad82c, g_Dword_1acc324, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F432E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc328;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F432E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc328, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acc32c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F43400()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4)
    {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1acc32c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F435B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc330;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F435B0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_19f7ecc)
    {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(reinterpret_cast<int>(g_Dword_19f7ecc), reinterpret_cast<int>(g_Dword_1acc330), iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43610 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc334;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43610() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1acc334, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc338;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43670() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1acc338, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc340;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43720() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc340, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00F437E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc344;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F437E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc344, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc348;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc348, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F438A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc354;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F438A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc354, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc360;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43900() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc360, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd168;
extern void* g_Dword_1acc364;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087c50(...);
extern int __cdecl Sub_10919b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43960() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd168) {
        g_Dword_1acd168 = reinterpret_cast<void*>(Sub_1087c50(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10919b0();
    }
    Sub_453830(g_Dword_1acd168, g_Dword_1acc364, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F439C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd16c;
extern void* g_Dword_1acc368;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1073790(...);
extern int __cdecl Sub_10757c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F439C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd16c) {
        g_Dword_1acd16c = reinterpret_cast<void*>(Sub_1073790(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10757c0();
    }
    Sub_453830(g_Dword_1acd16c, g_Dword_1acc368, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac82c;
extern void* g_Dword_1acc370;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_861630(...);
extern int __cdecl Sub_835390(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43A20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac82c) {
        g_Dword_1aac82c = reinterpret_cast<void*>(Sub_861630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_835390();
    }
    Sub_453830(g_Dword_1aac82c, g_Dword_1acc370, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43A80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00861630(...);
extern int __cdecl Sub_00835390(...);
int __fastcall Sub_00F43A80(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAC82C) == 0) {
        int res = Sub_00861630(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAC82C) = res;
        Sub_00835390();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAC82C);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43AC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad850;
extern void* g_Dword_1acc374;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_009b2190(...);
extern int __cdecl Sub_009bd370(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43AC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad850) {
        g_Dword_1aad850 = reinterpret_cast<void*>(Sub_009b2190(L"Engine"));
        Sub_009bd370();
    }
    Sub_00453830(g_Dword_1aad850, g_Dword_1acc374, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43B20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_009b2190(...);
extern int __cdecl Sub_009bd370(...);
int __fastcall Sub_00F43B20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AAD850) == 0) {
        int res = Sub_009b2190(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAD850) = res;
        Sub_009bd370();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AAD850);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a94274;
extern void* g_Dword_1acc380;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_580490(...);
extern int __cdecl Sub_543740(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43C40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a94274) {
        g_Dword_1a94274 = reinterpret_cast<void*>(Sub_580490(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_543740();
    }
    Sub_453830(g_Dword_1a94274, g_Dword_1acc380, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43CC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00580490(...);
extern int __cdecl Sub_00543740(...);
int __fastcall Sub_00F43CC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A94274) == 0) {
        int res = Sub_00580490(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A94274) = res;
        Sub_00543740();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A94274);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc384;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43D00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc384, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a94278;
extern void* g_Dword_1acc38c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_582160(...);
extern int __cdecl Sub_5437a0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F43D60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a94278) {
        g_Dword_1a94278 = reinterpret_cast<void*>(Sub_582160(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5437a0();
    }
    Sub_453830(g_Dword_1a94278, g_Dword_1acc38c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43DC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00582160(...);
extern int __cdecl Sub_005437a0(...);
int __fastcall Sub_00F43DC0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A94278) == 0) {
        int res = Sub_00582160(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A94278) = res;
        Sub_005437a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A94278);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43E00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01aaa8e8;
extern unsigned int g_01acc390;
extern unsigned int __cdecl Fn_004ad730(const wchar_t*);
extern void __cdecl Fn_004abaf0();
extern unsigned int __cdecl Fn_007ad730(const wchar_t*);
extern void __cdecl Fn_00781a00();
extern void __cdecl Fn_00453830(void*, void*, void*);
void __cdecl Sub_00F43E00() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Fn_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004abaf0();
    }
    unsigned int core = g_01a82ba0;
    if (g_01aaa8e8 == 0) {
        g_01aaa8e8 = Fn_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58));
        Fn_00781a00();
    }
    Fn_00453830(reinterpret_cast<void*>(g_01aaa8e8), reinterpret_cast<void*>(g_01acc390), reinterpret_cast<void*>(core));
}

// ----------------------------------------------------------------------------
// Address: 0x00F43E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc3a4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F43E60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc3a4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F43F70 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00F43F70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual int v135(int, int);
    int __thiscall f(int a, int b);
};
int __thiscall Sub_00F43F70::f(int a, int b) {
    if (a && b) return v135(a, b);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00F44020 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1acc3bc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44020() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1acc3bc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1acc3c0;
extern void* g_Dword_1a82ba0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F44080() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_1a9ff70 == 0) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(L"Engine"));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1acc3c0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F440E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc3d0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_00F440E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acc3d0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44140 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd168;
extern void* g_Dword_1acc3d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087c50(...);
extern int __cdecl Sub_10919b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44140() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd168) {
        g_Dword_1acd168 = reinterpret_cast<void*>(Sub_1087c50(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10919b0();
    }
    Sub_453830(g_Dword_1acd168, g_Dword_1acc3d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F441A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01087c50(...);
extern int __cdecl Sub_010919b0(...);
int __fastcall Sub_00F441A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ACD168) == 0) {
        int res = Sub_01087c50(reinterpret_cast<const wchar_t*>(0x1662D48));
        *reinterpret_cast<DWORD*>(0x1ACD168) = res;
        Sub_010919b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ACD168);
}

// ----------------------------------------------------------------------------
// Address: 0x00F441E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F441E0(void* this_ptr, void* _edx)
{
    (void)_edx;

    void* target = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(target) + 0x10) = 2;
    *reinterpret_cast<float*>(0x1acc3e0) = 0.0f;

    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00F44200 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00F44200(void* this_ptr, void* _edx)
{
    (void)_edx;

    void* target = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(target) + 0x10) = 1;
    *reinterpret_cast<float*>(0x1acc3dc) = 0.0f;

    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00F449E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac52a0;
extern void* g_Dword_1acc3e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dda1d0(...);
extern int __cdecl Sub_dd72b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F449E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac52a0) {
        g_Dword_1ac52a0 = reinterpret_cast<void*>(Sub_dda1d0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_dd72b0();
    }
    Sub_453830(g_Dword_1ac52a0, g_Dword_1acc3e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44A40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dda1d0(...);
extern int __cdecl Sub_00dd72b0(...);
int __fastcall Sub_00F44A40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01AC52A0) == 0) {
        int res = Sub_00dda1d0(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC52A0) = res;
        Sub_00dd72b0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01AC52A0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44A80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc3e8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F44A80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc3e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44AE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8d8;
extern void* g_Dword_1acc3ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce6500(...);
extern int __cdecl Sub_ce39d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44AE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8d8) {
        g_Dword_1abe8d8 = reinterpret_cast<void*>(Sub_ce6500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce39d0();
    }
    Sub_453830(g_Dword_1abe8d8, g_Dword_1acc3ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8d8;
extern void* g_Dword_1acc3f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce6500(...);
extern int __cdecl Sub_ce39d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44B40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8d8) {
        g_Dword_1abe8d8 = reinterpret_cast<void*>(Sub_ce6500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce39d0();
    }
    Sub_453830(g_Dword_1abe8d8, g_Dword_1acc3f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44BA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ce6500(...);
extern int __cdecl Sub_00ce39d0(...);
extern int __cdecl Sub_01087c50(...);
extern int __cdecl Sub_010919b0(...);
int __fastcall Sub_00F44BA0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abe8d8) == 0) {
        int res = Sub_00ce6500(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abe8d8) = res;
        Sub_00ce39d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abe8d8);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44BE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8d8;
extern void* g_Dword_1acc3f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce6500(...);
extern int __cdecl Sub_ce39d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44BE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8d8) {
        g_Dword_1abe8d8 = reinterpret_cast<void*>(Sub_ce6500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce39d0();
    }
    Sub_453830(g_Dword_1abe8d8, g_Dword_1acc3f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8d8;
extern void* g_Dword_1acc3f8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce6500(...);
extern int __cdecl Sub_ce39d0(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44C40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8d8) {
        g_Dword_1abe8d8 = reinterpret_cast<void*>(Sub_ce6500(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce39d0();
    }
    Sub_453830(g_Dword_1abe8d8, g_Dword_1acc3f8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc408;
extern void* g_Dword_1a82ba0_Init;
extern void* g_Dword_1aaa8e8_Init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_00F44CA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc408, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acc40c;
extern void* g_Dword_1a82ba0_init;
extern void* g_Dword_1aaa8e8_init;
extern void* g_Dword_1acc40c_init;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F44D00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acc40c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadc90;
extern void* g_Dword_1acc410;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a5bb10(...);
extern int __cdecl Sub_a1c180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44DC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadc90) {
        g_Dword_1aadc90 = reinterpret_cast<void*>(Sub_a5bb10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1c180();
    }
    Sub_453830(g_Dword_1aadc90, g_Dword_1acc410, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadc90;
extern void* g_Dword_1acc418;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_a5bb10(...);
extern int __cdecl Sub_a1c180(...);
extern int __cdecl Sub_453830(...);
void Sub_00F44E20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadc90) {
        g_Dword_1aadc90 = reinterpret_cast<void*>(Sub_a5bb10(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a1c180();
    }
    Sub_453830(g_Dword_1aadc90, g_Dword_1acc418, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e9e5a0(...);
extern int __cdecl Sub_00e6b1e0(...);
extern int __cdecl Sub_00e89250(...);
extern int __cdecl Sub_00ea2360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00F44F50() {
    if (*reinterpret_cast<int*>(0x001AC6470) == 0) {
        int eax = Sub_00e9e5a0(L"GFxUI");
        *reinterpret_cast<int*>(0x001AC6470) = eax;
        Sub_00e6b1e0();
    }

    int esi = *reinterpret_cast<int*>(0x001AC6470);

    if (*reinterpret_cast<int*>(0x001AC6474) == 0) {
        int eax = Sub_00e89250(L"GFxUI");
        *reinterpret_cast<int*>(0x001AC6474) = eax;
        Sub_00ea2360();
    }

    int eax = *reinterpret_cast<int*>(0x001ACC420);
    int ecx = *reinterpret_cast<int*>(0x001AC6474);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44FB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e89250(...);
extern int __cdecl Sub_00ea2360(...);
int __fastcall Sub_00F44FB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC6474) == 0) {
        int res = Sub_00e89250(reinterpret_cast<const wchar_t*>(0x16FFB00));
        *reinterpret_cast<DWORD*>(0x1AC6474) = res;
        Sub_00ea2360();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC6474);
}

// ----------------------------------------------------------------------------
// Address: 0x00F45770 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Malloc {
    virtual void v0();
    virtual void v1();
    virtual void* Realloc(void* p, int sz, int align);
};
extern "C" void __cdecl GCreateMalloc();
struct S {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Target(int n);
};
void __thiscall S::Target(int n) {
    if (n > ArrayMax) {
        void* old = Data;
        ArrayMax = n;
        if (old || n) {
            Malloc* m = *(Malloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(Malloc**)0x19f29a4;
            }
            Data = m->Realloc(old, n * 4, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F45900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115b570(...);
extern int __cdecl Sub_01149e00(...);
extern int DAT_01ace304;

int __cdecl Sub_00F45900(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ace304 == 0) {
            DAT_01ace304 = Sub_0115b570(L"WillowGame");
            Sub_01149e00();
            if (DAT_01ace304 == 0) {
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
            if (local_8 == DAT_01ace304) {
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
// Address: 0x00F45960 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203100(...);
extern int __cdecl Sub_011dbe50(...);
extern int DAT_01acfb48;

int __cdecl Sub_00F45960(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acfb48 == 0) {
            DAT_01acfb48 = Sub_01203100(L"WillowGame");
            Sub_011dbe50();
            if (DAT_01acfb48 == 0) {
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
            if (local_8 == DAT_01acfb48) {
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
// Address: 0x00F459C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0130(...);
extern int __cdecl Sub_01199970(...);
extern int DAT_01ace8cc;

int __cdecl Sub_00F459C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ace8cc == 0) {
            DAT_01ace8cc = Sub_011d0130(L"WillowGame");
            Sub_01199970();
            if (DAT_01ace8cc == 0) {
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
            if (local_8 == DAT_01ace8cc) {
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
// Address: 0x00F45A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112ec0(...);
extern int __cdecl Sub_010d3520(...);
extern int DAT_01acdc6c;

int __cdecl Sub_00F45A20(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acdc6c == 0) {
            DAT_01acdc6c = Sub_01112ec0(L"WillowGame");
            Sub_010d3520();
            if (DAT_01acdc6c == 0) {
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
            if (local_8 == DAT_01acdc6c) {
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
// Address: 0x00F45A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01110710(...);
extern int __cdecl Sub_010d35c0(...);
extern int DAT_01acdc70;

int __cdecl Sub_00F45A80(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acdc70 == 0) {
            DAT_01acdc70 = Sub_01110710(L"WillowGame");
            Sub_010d35c0();
            if (DAT_01acdc70 == 0) {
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
            if (local_8 == DAT_01acdc70) {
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
// Address: 0x00F45AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00accec0(...);
extern int __cdecl Sub_00ace660(...);
extern int DAT_01aae084;

int __cdecl Sub_00F45AE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01aae084 == 0) {
            DAT_01aae084 = Sub_00accec0(L"Engine");
            Sub_00ace660();
            if (DAT_01aae084 == 0) {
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
            if (local_8 == DAT_01aae084) {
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
// Address: 0x00F45B40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c3750(...);
extern int __cdecl Sub_011983f0(...);
extern int DAT_01ace864;

int __cdecl Sub_00F45B40(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ace864 == 0) {
            DAT_01ace864 = Sub_011c3750(L"WillowGame");
            Sub_011983f0();
            if (DAT_01ace864 == 0) {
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
            if (local_8 == DAT_01ace864) {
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
// Address: 0x00F45BA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c24f0(...);
extern int __cdecl Sub_01285b00(...);
extern int DAT_01ad0a7c;

int __cdecl Sub_00F45BA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ad0a7c == 0) {
            DAT_01ad0a7c = Sub_012c24f0(L"WillowGame");
            Sub_01285b00();
            if (DAT_01ad0a7c == 0) {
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
            if (local_8 == DAT_01ad0a7c) {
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
// Address: 0x00F45C00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5680(...);
extern int __cdecl Sub_006a6bb0(...);
extern int DAT_01a9fecc;

int __cdecl Sub_00F45C00(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01a9fecc == 0) {
            DAT_01a9fecc = Sub_006b5680(L"Engine");
            Sub_006a6bb0();
            if (DAT_01a9fecc == 0) {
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
            if (local_8 == DAT_01a9fecc) {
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
// Address: 0x00F45C60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01182970(...);
extern int __cdecl Sub_01163900(...);
extern int DAT_01ace4c4;

int __cdecl Sub_00F45C60(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ace4c4 == 0) {
            DAT_01ace4c4 = Sub_01182970(L"WillowGame");
            Sub_01163900();
            if (DAT_01ace4c4 == 0) {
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
            if (local_8 == DAT_01ace4c4) {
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
// Address: 0x00F45CC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c0180(...);
extern int __cdecl Sub_01285960(...);
extern int DAT_01ad0a70;

int __cdecl Sub_00F45CC0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ad0a70 == 0) {
            DAT_01ad0a70 = Sub_012c0180(L"WillowGame");
            Sub_01285960();
            if (DAT_01ad0a70 == 0) {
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
            if (local_8 == DAT_01ad0a70) {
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
// Address: 0x00F45D20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c13a0(...);
extern int __cdecl Sub_01285a60(...);
extern int DAT_01ad0a78;

int __cdecl Sub_00F45D20(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ad0a78 == 0) {
            DAT_01ad0a78 = Sub_012c13a0(L"WillowGame");
            Sub_01285a60();
            if (DAT_01ad0a78 == 0) {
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
            if (local_8 == DAT_01ad0a78) {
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
// Address: 0x00F45D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120a8a0(...);
extern int __cdecl Sub_012053d0(...);
extern int DAT_01acfab8;

int __cdecl Sub_00F45D80(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acfab8 == 0) {
            DAT_01acfab8 = Sub_0120a8a0(L"WillowGame");
            Sub_012053d0();
            if (DAT_01acfab8 == 0) {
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
            if (local_8 == DAT_01acfab8) {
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
// Address: 0x00F45DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d610(...);
extern int __cdecl Sub_0100f1a0(...);
extern int DAT_01accdc0;

int __cdecl Sub_00F45DE0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01accdc0 == 0) {
            DAT_01accdc0 = Sub_0104d610(L"WillowGame");
            Sub_0100f1a0();
            if (DAT_01accdc0 == 0) {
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
            if (local_8 == DAT_01accdc0) {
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
// Address: 0x00F45E40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087a10(...);
extern int __cdecl Sub_010550c0(...);
extern int DAT_01acd150;

int __cdecl Sub_00F45E40(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acd150 == 0) {
            DAT_01acd150 = Sub_01087a10(L"WillowGame");
            Sub_010550c0();
            if (DAT_01acd150 == 0) {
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
            if (local_8 == DAT_01acd150) {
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
// Address: 0x00F45EA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff06c0(...);
extern int __cdecl Sub_00ff3490(...);
extern int DAT_01acc924;

int __cdecl Sub_00F45EA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc924 == 0) {
            DAT_01acc924 = Sub_00ff06c0(L"WillowGame");
            Sub_00ff3490();
            if (DAT_01acc924 == 0) {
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
            if (local_8 == DAT_01acc924) {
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
// Address: 0x00F45F00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01087f50(...);
extern int __cdecl Sub_010942d0(...);
extern int DAT_01acd1a0;

int __cdecl Sub_00F45F00(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acd1a0 == 0) {
            DAT_01acd1a0 = Sub_01087f50(L"WillowGame");
            Sub_010942d0();
            if (DAT_01acd1a0 == 0) {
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
            if (local_8 == DAT_01acd1a0) {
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
// Address: 0x00F45F60 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069ab90(...);
extern int __cdecl Sub_0068db60(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00F45F60(int a1, int a2, int a3) {
    if (*(int*)0x1a9b3c8 == 0) {
        *(int*)0x1a9b3c8 = Sub_0069ab90(L"Engine");
        Sub_0068db60();
    }
    Sub_004b7500(*(int*)0x1a9b3c8, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00F45FA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_012c1520(...);
extern int __cdecl Sub_01285e80(...);
extern int DAT_01ad0aa0;

int __cdecl Sub_00F45FA0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ad0aa0 == 0) {
            DAT_01ad0aa0 = Sub_012c1520(L"WillowGame");
            Sub_01285e80();
            if (DAT_01ad0aa0 == 0) {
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
            if (local_8 == DAT_01ad0aa0) {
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
// Address: 0x00F46000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01078bc0(...);
extern int __cdecl Sub_01059460(...);
extern int DAT_01acd2a4;

int __cdecl Sub_00F46000(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acd2a4 == 0) {
            DAT_01acd2a4 = Sub_01078bc0(L"WillowGame");
            Sub_01059460();
            if (DAT_01acd2a4 == 0) {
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
            if (local_8 == DAT_01acd2a4) {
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
// Address: 0x00F46100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbcfb0(...);
extern int __cdecl Sub_00faf3a0(...);
extern int DAT_01acc6e0;

int __cdecl Sub_00F46100(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc6e0 == 0) {
            DAT_01acc6e0 = Sub_00fbcfb0(L"WillowGame");
            Sub_00faf3a0();
            if (DAT_01acc6e0 == 0) {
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
            if (local_8 == DAT_01acc6e0) {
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
// Address: 0x00F46160 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fbcee0(...);
extern int __cdecl Sub_00faf340(...);
extern int DAT_01acc6dc;

int __cdecl Sub_00F46160(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc6dc == 0) {
            DAT_01acc6dc = Sub_00fbcee0(L"WillowGame");
            Sub_00faf340();
            if (DAT_01acc6dc == 0) {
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
            if (local_8 == DAT_01acc6dc) {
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
// Address: 0x00F461C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c7170(...);
extern int __cdecl Sub_0109bee0(...);
extern int DAT_01acd92c;

int __cdecl Sub_00F461C0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd92c == 0) {
            DAT_01acd92c = Sub_010c7170(L"WillowGame");
            Sub_0109bee0();
            if (DAT_01acd92c == 0) {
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
            if (local_8 == DAT_01acd92c) {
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
// Address: 0x00F46220 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aea0(...);
extern int __cdecl Sub_011dc510(...);
extern int DAT_01acfb78;

int __cdecl Sub_00F46220(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acfb78 == 0) {
            DAT_01acfb78 = Sub_0120aea0(L"WillowGame");
            Sub_011dc510();
            if (DAT_01acfb78 == 0) {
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
            if (local_8 == DAT_01acfb78) {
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
// Address: 0x00F46280 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac890(...);
extern int __cdecl Sub_00f8cbb0(...);
extern int DAT_01acc698;

int __cdecl Sub_00F46280(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acc698 == 0) {
            DAT_01acc698 = Sub_00fac890(L"WillowGame");
            Sub_00f8cbb0();
            if (DAT_01acc698 == 0) {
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
            if (local_8 == DAT_01acc698) {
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
// Address: 0x00F462E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120ade0(...);
extern int __cdecl Sub_011dc470(...);
extern int DAT_01acfb74;

int __cdecl Sub_00F462E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acfb74 == 0) {
            DAT_01acfb74 = Sub_0120ade0(L"WillowGame");
            Sub_011dc470();
            if (DAT_01acfb74 == 0) {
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
            if (local_8 == DAT_01acfb74) {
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
// Address: 0x00F46340 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010c6b20(...);
extern int __cdecl Sub_0109ac50(...);
extern int DAT_01acd8d8;

int __cdecl Sub_00F46340(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01acd8d8 == 0) {
            DAT_01acd8d8 = Sub_010c6b20(L"WillowGame");
            Sub_0109ac50();
            if (DAT_01acd8d8 == 0) {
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
            if (local_8 == DAT_01acd8d8) {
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
// Address: 0x00F46540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46540(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17db8b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46560 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46560(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x4c) = 0x166c26c;
        *(volatile DWORD*)a1 = 0x17dba18;
        *(volatile DWORD*)((char*)a1 + 0x4c) = 0x17db9f4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46590(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dbb60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F465B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F465B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x4c) = 0x166c26c;
        *(volatile DWORD*)a1 = 0x17dbcd0;
        *(volatile DWORD*)((char*)a1 + 0x4c) = 0x17dbcac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F465E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F465E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dbe20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dbf70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46620(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc0c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46640(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc210;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F466C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F466C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc4e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F466E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F466E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc638;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc788;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46720(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dc8d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46740(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dca18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46780 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46780(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dccb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F467A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F467A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dce00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F467C0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F467C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x1671774;
        p[0x40 / 4] = 0x17a04d0;
        p[0x0 / 4] = 0x17dcf70;
        p[0x3c / 4] = 0x17dcf60;
        p[0x40 / 4] = 0x17dcf48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46800(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd0b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46820(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd200;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46840(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd350;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46860(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd4a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46950 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46950(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1872314;
        *(volatile DWORD*)a1 = 0x17dd618;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17dd60c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd760;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F469A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F469A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd8a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F469C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F469C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dd9f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F469E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F469E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x17ddb70;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17ddb38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46A10 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46A10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x17ddd40;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17ddd0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46A40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46A40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x17ddf18;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x17ddee4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46A70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de0c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46A90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de208;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46AB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de350;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46AD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46AD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de4a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46AF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46AF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de678;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46B10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46B10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de850;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46B30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46B30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17de9a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46B50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46B50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17deaf0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46B70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46B70(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17dec40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46B90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46B90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17ded90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46BB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46BB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17deee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46BD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46BD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17df030;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46BF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46BF0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17df180;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46C10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00F46C10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17df2d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F46C30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00F46C30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17df420;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F4C2B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _S { void __thiscall Sub_00db8ea0(void*); }; struct _H { int pad[16]; int m40; void __thiscall Sub_00f4c2b0(int a); }; void __thiscall _H::Sub_00f4c2b0(int a) { if (a) ((_S*)0x1acd5a8)->Sub_00db8ea0(&m40); }

// ----------------------------------------------------------------------------
// Address: 0x00F4D960 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F4D960(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x8c);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x8c) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F4DBA0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F4DBA0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x12c);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x12c) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F4DBE0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F4DBE0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x140);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x140) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F4DC20 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F4DC20(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xc8);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0xc8) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00F4DC60 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00F4DC60(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x28);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x28) = nullptr;
    }
}

