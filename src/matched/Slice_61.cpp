// Auto-exported verified 100% MSVC 2010 matches for Slice_61 (459 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00F2FCF0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b83160();

struct _H5E5030 { void Sub_00b83160(); };
extern void __cdecl Sub_00b809c0(void*);
void* __fastcall Sub_00F2FCF0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00b83160();
    if (flags & 1) {
        Sub_00b809c0(self);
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
// Address: 0x00F34190 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_00B80AE0 {
    void* vtbl;
    Target_00B80AE0* Sub_00B80AE0(char flags);
};

Target_00B80AE0* Target_00B80AE0::Sub_00B80AE0(char flags) {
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
// Address: 0x00F389B0 | Size: 103 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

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
// Address: 0x00F38A90 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

// ----------------------------------------------------------------------------
// Address: 0x00F38B00 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

// ----------------------------------------------------------------------------
// Address: 0x00F38B70 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

// ----------------------------------------------------------------------------
// Address: 0x00F38BE0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

// ----------------------------------------------------------------------------
// Address: 0x00F38C50 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F38A20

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
match:0x00544580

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
// Address: 0x00F3D670 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3D650

// ----------------------------------------------------------------------------
// Address: 0x00F3D690 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3D650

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
match:0x00CE0760

// ----------------------------------------------------------------------------
// Address: 0x00F3D7C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3D7C0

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
match:0x00585A80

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
match:0x004F71A0

// ----------------------------------------------------------------------------
// Address: 0x00F3DC00 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01008100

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
// Address: 0x00F3E200 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3E200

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
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F3E3E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00732DE0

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
match:0x006A96C0

// ----------------------------------------------------------------------------
// Address: 0x00F3E540 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B68D0

// ----------------------------------------------------------------------------
// Address: 0x00F3E5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3E650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004D0CC0

// ----------------------------------------------------------------------------
// Address: 0x00F3E680 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3E6E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3E780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00F3E840 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3E8A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3E960 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3E9C0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3E9F0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3EA50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3EA80 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3EAE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x00F3EDF0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3EE50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x00F3EF10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3EF70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3EFA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F000 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F030 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F0C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F150 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F1B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F1E0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F240 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F320 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F380 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F3B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3F410 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F550 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004D0CC0

// ----------------------------------------------------------------------------
// Address: 0x00F3F580 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B68D0

// ----------------------------------------------------------------------------
// Address: 0x00F3F5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F610 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B68D0

// ----------------------------------------------------------------------------
// Address: 0x00F3F670 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ab9e0();

struct _S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int v9(int); }; void __stdcall Sub_004ab9e0(int); int __stdcall Sub_00f3f670(int a) { Sub_004ab9e0(a); return (*(_S**)0x19dffa8)->v9(0x50); }

// ----------------------------------------------------------------------------
// Address: 0x00F3F690 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004D0CC0

// ----------------------------------------------------------------------------
// Address: 0x00F3F6C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3F6C0

// ----------------------------------------------------------------------------
// Address: 0x00F3F720 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F750 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3F6C0

// ----------------------------------------------------------------------------
// Address: 0x00F3F7B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F7E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00F3F7E0() { return 25023988; }

// ----------------------------------------------------------------------------
// Address: 0x00F3F860 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00F3F890 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x00F3F8F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F920 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3F920

// ----------------------------------------------------------------------------
// Address: 0x00F3F980 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3F9B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3F920

// ----------------------------------------------------------------------------
// Address: 0x00F3FA10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x00F3FB90 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005444C0

// ----------------------------------------------------------------------------
// Address: 0x00F3FBF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3FC20 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3FC20

// ----------------------------------------------------------------------------
// Address: 0x00F3FC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3FCB0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3FCB0

// ----------------------------------------------------------------------------
// Address: 0x00F3FD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x00F3FDA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00CC23F0

// ----------------------------------------------------------------------------
// Address: 0x00F3FE00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F3FE30 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F3FE30

// ----------------------------------------------------------------------------
// Address: 0x00F3FE90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x006A96C0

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
// Address: 0x00F401F0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F401F0

// ----------------------------------------------------------------------------
// Address: 0x00F40250 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x00F40310 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F40310

// ----------------------------------------------------------------------------
// Address: 0x00F40370 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F403A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F403A0

// ----------------------------------------------------------------------------
// Address: 0x00F40400 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40430 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x00F40490 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F404C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F40520 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40550 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F405B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F405E0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F40640 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40670 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F406D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40700 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F40760 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40790 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F407F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40820 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F40880 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F408B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F404C0

// ----------------------------------------------------------------------------
// Address: 0x00F40910 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00F40940 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B68D0

// ----------------------------------------------------------------------------
// Address: 0x00F409A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F40D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F40D70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F40DD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F40E30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dad5a0(...);
extern int __cdecl Sub_00da8650(...);
extern int __cdecl Sub_00730210(...);
extern int __cdecl Sub_006f9cf0(...);
int __fastcall Sub_00F40E30(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC4FBC) == 0) {
        int res = Sub_00730210(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *reinterpret_cast<DWORD*>(0x1AC4FBC) = res;
        Sub_006f9cf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC4FBC);
}

// ----------------------------------------------------------------------------
// Address: 0x00F40E70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F40ED0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F40F30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00F40F90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00F40FF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x00F41050 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x00F410B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F41110 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F41170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F411D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F41230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00F41340 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00F413A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00F41400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F41530 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8F30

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
// Address: 0x00F416F0 | Size: 116 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F41590

// ----------------------------------------------------------------------------
// Address: 0x00F417F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x00F41850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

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
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F41A40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00F41AA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00F41C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F41CD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F41D30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00F41D90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00F41DF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x00F41E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x00F41EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F41F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F41F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F41FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F42030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00F42090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00F420F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x00F42150 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x00F421B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F42210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F42270 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F422D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F42330 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00F42390 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x00F423F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

// ----------------------------------------------------------------------------
// Address: 0x00F42450 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x00F42C60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x00F42CC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00F42D20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00F42D80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x00F42DE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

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
match:0x00637750

// ----------------------------------------------------------------------------
// Address: 0x00F42EB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F42F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F42F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F42FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x00F43030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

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
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00F43100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F43160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x00F431C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00F43220 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00F43280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x00F432E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F43400 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F435B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006377B0

// ----------------------------------------------------------------------------
// Address: 0x00F43610 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7E10

// ----------------------------------------------------------------------------
// Address: 0x00F43670 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064AD70

// ----------------------------------------------------------------------------
// Address: 0x00F43720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00F437E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F43840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00F438A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00F43900 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F43960 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x00F439C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00F43A20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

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
match:0x005E4DC0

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
match:0x005B7D40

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
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F43D60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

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
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F43E60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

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
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00F44080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x00F440E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F44140 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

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
// Address: 0x00F44220 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x008B0D70

// ----------------------------------------------------------------------------
// Address: 0x00F449E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F44A40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01087c50(...);
extern int __cdecl Sub_010919b0(...);
int __fastcall Sub_00F44A40(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC52A0) == 0) {
        int res = Sub_01087c50(reinterpret_cast<const wchar_t*>(0x16FFB0C));
        *reinterpret_cast<DWORD*>(0x1AC52A0) = res;
        Sub_010919b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC52A0);
}

// ----------------------------------------------------------------------------
// Address: 0x00F44A80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x00F44AE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F44B40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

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
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00F44C40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00F44CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00F44D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00F44DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00F44E20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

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
// Address: 0x00F457C0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00650F20

// ----------------------------------------------------------------------------
// Address: 0x00F45810 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00576480

// ----------------------------------------------------------------------------
// Address: 0x00F45900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45900

// ----------------------------------------------------------------------------
// Address: 0x00F45960 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45960

// ----------------------------------------------------------------------------
// Address: 0x00F459C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F459C0

// ----------------------------------------------------------------------------
// Address: 0x00F45A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45A20

// ----------------------------------------------------------------------------
// Address: 0x00F45A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45A80

// ----------------------------------------------------------------------------
// Address: 0x00F45AE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45AE0

// ----------------------------------------------------------------------------
// Address: 0x00F45B40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45B40

// ----------------------------------------------------------------------------
// Address: 0x00F45BA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45BA0

// ----------------------------------------------------------------------------
// Address: 0x00F45C00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45C00

// ----------------------------------------------------------------------------
// Address: 0x00F45C60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45C60

// ----------------------------------------------------------------------------
// Address: 0x00F45CC0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45CC0

// ----------------------------------------------------------------------------
// Address: 0x00F45D20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45D20

// ----------------------------------------------------------------------------
// Address: 0x00F45D80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45D80

// ----------------------------------------------------------------------------
// Address: 0x00F45DE0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45DE0

// ----------------------------------------------------------------------------
// Address: 0x00F45E40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45E40

// ----------------------------------------------------------------------------
// Address: 0x00F45EA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45EA0

// ----------------------------------------------------------------------------
// Address: 0x00F45F00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45F00

// ----------------------------------------------------------------------------
// Address: 0x00F45F60 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
extern int __cdecl Sub_004b7500(DWORD, int, int, int);

int __cdecl Sub_00F45F60(int a1, int a2, int a3) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    return Sub_004b7500(g_Dword_01aadefc, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00F45FA0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45FA0

// ----------------------------------------------------------------------------
// Address: 0x00F46000 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46000

// ----------------------------------------------------------------------------
// Address: 0x00F46100 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46100

// ----------------------------------------------------------------------------
// Address: 0x00F46160 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46160

// ----------------------------------------------------------------------------
// Address: 0x00F461C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F461C0

// ----------------------------------------------------------------------------
// Address: 0x00F46220 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46220

// ----------------------------------------------------------------------------
// Address: 0x00F46280 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46280

// ----------------------------------------------------------------------------
// Address: 0x00F462E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F462E0

// ----------------------------------------------------------------------------
// Address: 0x00F46340 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46340

// ----------------------------------------------------------------------------
// Address: 0x00F46430 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00F46540 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00976540

// ----------------------------------------------------------------------------
// Address: 0x00F46560 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46560

// ----------------------------------------------------------------------------
// Address: 0x00F46590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46590

// ----------------------------------------------------------------------------
// Address: 0x00F465B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F465B0

// ----------------------------------------------------------------------------
// Address: 0x00F465E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F465E0

// ----------------------------------------------------------------------------
// Address: 0x00F46600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46600

// ----------------------------------------------------------------------------
// Address: 0x00F46620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46620

// ----------------------------------------------------------------------------
// Address: 0x00F46640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46640

// ----------------------------------------------------------------------------
// Address: 0x00F46660 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D6C3A0

// ----------------------------------------------------------------------------
// Address: 0x00F466C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F466C0

// ----------------------------------------------------------------------------
// Address: 0x00F466E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F466E0

// ----------------------------------------------------------------------------
// Address: 0x00F46700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46700

// ----------------------------------------------------------------------------
// Address: 0x00F46720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46720

// ----------------------------------------------------------------------------
// Address: 0x00F46740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46740

// ----------------------------------------------------------------------------
// Address: 0x00F46760 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46760

// ----------------------------------------------------------------------------
// Address: 0x00F46780 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46780

// ----------------------------------------------------------------------------
// Address: 0x00F467A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F467A0

// ----------------------------------------------------------------------------
// Address: 0x00F467C0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F467C0

// ----------------------------------------------------------------------------
// Address: 0x00F46800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46800

// ----------------------------------------------------------------------------
// Address: 0x00F46820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46820

// ----------------------------------------------------------------------------
// Address: 0x00F46840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46840

// ----------------------------------------------------------------------------
// Address: 0x00F46860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46860

// ----------------------------------------------------------------------------
// Address: 0x00F46950 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46950

// ----------------------------------------------------------------------------
// Address: 0x00F46980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6980

// ----------------------------------------------------------------------------
// Address: 0x00F469A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C69A0

// ----------------------------------------------------------------------------
// Address: 0x00F469C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C69C0

// ----------------------------------------------------------------------------
// Address: 0x00F469E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F469E0

// ----------------------------------------------------------------------------
// Address: 0x00F46A10 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46A10

// ----------------------------------------------------------------------------
// Address: 0x00F46A40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46A40

// ----------------------------------------------------------------------------
// Address: 0x00F46A70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46A70

// ----------------------------------------------------------------------------
// Address: 0x00F46A90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46A90

// ----------------------------------------------------------------------------
// Address: 0x00F46AB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46AB0

// ----------------------------------------------------------------------------
// Address: 0x00F46AD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46AD0

// ----------------------------------------------------------------------------
// Address: 0x00F46AF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46AF0

// ----------------------------------------------------------------------------
// Address: 0x00F46B10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46B10

// ----------------------------------------------------------------------------
// Address: 0x00F46B30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46B30

// ----------------------------------------------------------------------------
// Address: 0x00F46B50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46B50

// ----------------------------------------------------------------------------
// Address: 0x00F46B70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46B70

// ----------------------------------------------------------------------------
// Address: 0x00F46B90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46B90

// ----------------------------------------------------------------------------
// Address: 0x00F46BB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46BB0

// ----------------------------------------------------------------------------
// Address: 0x00F46BD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46BD0

// ----------------------------------------------------------------------------
// Address: 0x00F46BF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46BF0

// ----------------------------------------------------------------------------
// Address: 0x00F46C10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46C10

// ----------------------------------------------------------------------------
// Address: 0x00F46C30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F46C30

// ----------------------------------------------------------------------------
// Address: 0x00F46C50 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F46D10 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F46DD0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F46E90 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F46F50 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47010 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F470D0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47190 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47250 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47310 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F473D0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47490 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47710 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F477D0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47890 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47950 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47A10 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F47AD0 | Size: 153 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F41590

// ----------------------------------------------------------------------------
// Address: 0x00F47B70 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F48A90 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F48C00 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F48D60 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F48E20 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49960 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49A20 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49AE0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49BA0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49C60 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49D20 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49DE0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49EA0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F49F60 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A020 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A0E0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A1A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A260 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A320 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A3E0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A4A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A560 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A620 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A6E0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A7A0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A860 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A920 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4A9E0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B100 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B1C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B280 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B4F0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F4B4F0

// ----------------------------------------------------------------------------
// Address: 0x00F4B5E0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B6A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B760 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4B9C0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BA80 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BB40 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BDA0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BE60 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BF20 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4BFE0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C0A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C2B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _S { void __thiscall Sub_00db8ea0(void*); }; struct _H { int pad[16]; int m40; void __thiscall Sub_00f4c2b0(int a); }; void __thiscall _H::Sub_00f4c2b0(int a) { if (a) ((_S*)0x1acd5a8)->Sub_00db8ea0(&m40); }

// ----------------------------------------------------------------------------
// Address: 0x00F4C2D0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C390 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C450 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C510 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4C9C0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4D2E0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00F4D870 | Size: 226 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFF620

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
// Address: 0x00F4D9A0 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00F4DAB0 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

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

// ----------------------------------------------------------------------------
// Address: 0x00F4DD10 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00F4DE20 | Size: 239 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00F4DF10 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

