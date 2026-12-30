// Auto-exported verified 100% MSVC 2010 matches for Slice_39 (106 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00B99260 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b94ac0(...);

struct Dispatcher_00B99260 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B99260 {
    void Sub_b94ac0();
    void* Sub_00B99260(unsigned char flags);
};
void* Target_00B99260::Sub_00B99260(unsigned char flags) {
    Sub_b94ac0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B99260*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B9CE40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b992a0(...);

struct Dispatcher_00B9CE40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00B9CE40 {
    void Sub_b992a0();
    void* Sub_00B9CE40(unsigned char flags);
};
void* Target_00B9CE40::Sub_00B9CE40(unsigned char flags) {
    Sub_b992a0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00B9CE40*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00B9CF80 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b9b490();

int __cdecl Sub_00b9b490(int, int, int, int, int, int, void*);
struct _H00B9CF80 { int __thiscall Sub_00b9cf80(int a, int b, int c, int d, int e, int f); };
int __thiscall _H00B9CF80::Sub_00b9cf80(int a, int b, int c, int d, int e, int f) { return Sub_00b9b490(a, b, c, d, e, f, this); }

// ----------------------------------------------------------------------------
// Address: 0x00B9CFB0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9B570(...);
int __cdecl Sub_00B9B570(int, int, int, int, int, int, void*);
struct _H00B9CF80 { int __thiscall Sub_00B9CFB0(int a, int b, int c, int d, int e, int f); };
int __thiscall _H00B9CF80::Sub_00B9CFB0(int a, int b, int c, int d, int e, int f) { return Sub_00B9B570(a, b, c, d, e, f, this); }

// ----------------------------------------------------------------------------
// Address: 0x00B9CFE0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9B650(...);
int __cdecl Sub_00B9B650(int, int, int, int, int, int, void*);
struct _H00B9CF80 { int __thiscall Sub_00B9CFE0(int a, int b, int c, int d, int e, int f); };
int __thiscall _H00B9CF80::Sub_00B9CFE0(int a, int b, int c, int d, int e, int f) { return Sub_00B9B650(a, b, c, d, e, f, this); }

// ----------------------------------------------------------------------------
// Address: 0x00B9D010 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9B730(...);
int __cdecl Sub_00B9B730(int, int, int, int, int, int, void*);
struct _H00B9CF80 { int __thiscall Sub_00B9D010(int a, int b, int c, int d, int e, int f); };
int __thiscall _H00B9CF80::Sub_00B9D010(int a, int b, int c, int d, int e, int f) { return Sub_00B9B730(a, b, c, d, e, f, this); }

// ----------------------------------------------------------------------------
// Address: 0x00B9E320 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00661BE0();
extern int __cdecl Sub_00675760();
extern int __cdecl Sub_00B29C10();

int __stdcall Sub_00675760(void* a1);
void __cdecl Sub_00B29C10(void* a1, void* p);
void __cdecl Sub_00661BE0(void* a1, void* p);
struct S {
    char pad0[0x74];
    char f74[0xb4];
    char f128[4];
    int __thiscall Target(void* a1);
};
int __thiscall S::Target(void* a1) {
    int r = Sub_00675760(a1);
    Sub_00B29C10(a1, f74);
    Sub_00661BE0(a1, f128);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00B9F1E0 | Size: 156 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0055bf30(...);

struct _H { void Sub_0055bf30(); };
int __fastcall Sub_00B9F1E0(void* this_ptr, void* _edx) {
    int* p = reinterpret_cast<int*>(this_ptr);
    volatile int* vp = p;
    vp[2] = 0; vp[3] = 0; vp[4] &= 0xfffffffe; vp[5] = 0x1671780;
    vp[6] = 0; vp[7] = 0; vp[8] = 0; vp[9] = 0; vp[10] = 0; vp[11] = 0;
    vp[13] = 0; vp[14] = 0; vp[15] = 0; vp[25] = 0; vp[26] = -1;
    _H* h = reinterpret_cast<_H*>(reinterpret_cast<char*>(p) + 0x74);
    p[28] = 0; p[0] = 0x1754468; p[5] = 0x175fd64;
    h->Sub_0055bf30();
    volatile unsigned short* q = reinterpret_cast<volatile unsigned short*>(reinterpret_cast<char*>(p) + 0x12a);
    q[0]=0; q[2]=0; q[4]=0; q[6]=0; q[8]=0; q[10]=0; q[12]=0; q[14]=0; q[16]=0;
    return reinterpret_cast<int>(p);
}

// ----------------------------------------------------------------------------
// Address: 0x00B9FF20 | Size: 139 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H0055bf30 { void __thiscall Fn_0055bf30(); };
int __fastcall Sub_00B9FF20(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 8) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xc) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x10) &= ~1u;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x14) = 0x1671780;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x18) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x1c) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x20) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x24) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x28) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x2c) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x34) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x38) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x3c) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x64) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x68) = 0xffffffff;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x70) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x74) = 0;
    *reinterpret_cast<volatile unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x78) = 0;
    *reinterpret_cast<volatile unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x92) = 0;
    _ReadWriteBarrier();
    *reinterpret_cast<volatile unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x96) = 0;
    H0055bf30* sub = reinterpret_cast<H0055bf30*>(reinterpret_cast<BYTE*>(s) + 0x98);
    *reinterpret_cast<unsigned int*>(s) = 0x175453c;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x14) = 0x1754534;
    sub->Fn_0055bf30();
    *reinterpret_cast<volatile unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x14e) = 0;
    *reinterpret_cast<volatile unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x152) = 0;
    *reinterpret_cast<volatile unsigned short*>(reinterpret_cast<BYTE*>(s) + 0x156) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00BA0B30 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BA0B30(...);
struct _T00FE22F0 { void __thiscall Sub_00BA0B30(int a); };
struct _H00FE22F0 { void __thiscall Sub_00BA0B30(int a); };
void __thiscall _H00FE22F0::Sub_00BA0B30(int a) {
    reinterpret_cast<_T00FE22F0*>(reinterpret_cast<BYTE*>(this) + 0xb8)->Sub_00BA0B30(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1990 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f660(...);

struct Dispatcher_00BA1990 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1990 {
    void Sub_b9f660();
    void* Sub_00BA1990(unsigned char flags);
};
void* Target_00BA1990::Sub_00BA1990(unsigned char flags) {
    Sub_b9f660();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1990*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA19D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_667000(...);

struct Dispatcher_00BA19D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA19D0 {
    void Sub_667000();
    void* Sub_00BA19D0(unsigned char flags);
};
void* Target_00BA19D0::Sub_00BA19D0(unsigned char flags) {
    Sub_667000();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA19D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1A10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f710(...);

struct Dispatcher_00BA1A10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1A10 {
    void Sub_b9f710();
    void* Sub_00BA1A10(unsigned char flags);
};
void* Target_00BA1A10::Sub_00BA1A10(unsigned char flags) {
    Sub_b9f710();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1A10*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1A50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f7c0(...);

struct Dispatcher_00BA1A50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1A50 {
    void Sub_b9f7c0();
    void* Sub_00BA1A50(unsigned char flags);
};
void* Target_00BA1A50::Sub_00BA1A50(unsigned char flags) {
    Sub_b9f7c0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1A50*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1A90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f870(...);

struct Dispatcher_00BA1A90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1A90 {
    void Sub_b9f870();
    void* Sub_00BA1A90(unsigned char flags);
};
void* Target_00BA1A90::Sub_00BA1A90(unsigned char flags) {
    Sub_b9f870();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1A90*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1AD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f920(...);

struct Dispatcher_00BA1AD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1AD0 {
    void Sub_b9f920();
    void* Sub_00BA1AD0(unsigned char flags);
};
void* Target_00BA1AD0::Sub_00BA1AD0(unsigned char flags) {
    Sub_b9f920();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1AD0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1B10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9f9d0(...);

struct Dispatcher_00BA1B10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1B10 {
    void Sub_b9f9d0();
    void* Sub_00BA1B10(unsigned char flags);
};
void* Target_00BA1B10::Sub_00BA1B10(unsigned char flags) {
    Sub_b9f9d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1B10*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1B50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9fa80(...);

struct Dispatcher_00BA1B50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1B50 {
    void Sub_b9fa80();
    void* Sub_00BA1B50(unsigned char flags);
};
void* Target_00BA1B50::Sub_00BA1B50(unsigned char flags) {
    Sub_b9fa80();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1B50*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1B90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9fb30(...);

struct Dispatcher_00BA1B90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1B90 {
    void Sub_b9fb30();
    void* Sub_00BA1B90(unsigned char flags);
};
void* Target_00BA1B90::Sub_00BA1B90(unsigned char flags) {
    Sub_b9fb30();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1B90*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA1BD0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b9fbe0(...);

struct Dispatcher_00BA1BD0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00BA1BD0 {
    void Sub_b9fbe0();
    void* Sub_00BA1BD0(unsigned char flags);
};
void* Target_00BA1BD0::Sub_00BA1BD0(unsigned char flags) {
    Sub_b9fbe0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00BA1BD0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA3400 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BA3400(...);
struct _H567490 { void Sub_00BA3400(); };
void* __fastcall Sub_00BA3400(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00BA3400();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA3CB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ba3bc0(...);
struct _Hba3bc0 { void __thiscall Sub_00ba3bc0(DWORD); };

int __fastcall Sub_00BA3CB0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_Hba3bc0*>(newThis)->Sub_00ba3bc0(field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA4400 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00B9EFD0(void* this_ptr);
int __cdecl Sub_00BA4400()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xac, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00B9EFD0(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA4650 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00B9F510(void* this_ptr);

int __cdecl Sub_00BA4650()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xd4, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00B9F510(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA4870 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn1(int a, int* p);
extern "C" int __cdecl fn2(int a, int* p);
extern "C" int __cdecl fn3(int a, int* p);
struct S {
    char pad[0x74];
    int f74;
    char pad2[0x90 - 0x78];
    int f90;
    char pad3[0xdc - 0x94];
    int fdc;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    r |= fn1(a, &f74);
    fn2(a, &fdc);
    fn3(a, &f90);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA63C0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa50(...);
extern int __cdecl Sub_00b256b0(...);

struct _H0062FA50 {
    int __thiscall Sub_0062fa50(int a);
};

struct _H00B256B0 {
    void __thiscall Sub_00b256b0(int a);
};

void __fastcall Sub_00BA63C0(void* this_ptr, void* _edx, void* a1) {
    int result = reinterpret_cast<_H0062FA50*>(a1)->Sub_0062fa50(0);
    reinterpret_cast<_H00B256B0*>((unsigned char*)this_ptr + 0x98)->Sub_00b256b0(result);
}

// ----------------------------------------------------------------------------
// Address: 0x00BA6A20 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa50();
extern int __cdecl Sub_00b256b0();

struct _S { int __thiscall Sub_0062fa50(int); }; struct _Sub { int __thiscall Sub_00b256b0(int); }; struct _H { int pad[41]; _Sub ma4; int __thiscall Sub_00ba6a20(_S* s); }; int __thiscall _H::Sub_00ba6a20(_S* s) { return ma4.Sub_00b256b0(s->Sub_0062fa50(0)); }

// ----------------------------------------------------------------------------
// Address: 0x00BA6EB0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9F660(...);
struct _H567490 { void Sub_00B9F660(); };
void* __fastcall Sub_00BA6EB0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9F660();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA6EF0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9F710(...);
struct _H567490 { void Sub_00B9F710(); };
void* __fastcall Sub_00BA6EF0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9F710();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA6F30 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9F7C0(...);
struct _H567490 { void Sub_00B9F7C0(); };
void* __fastcall Sub_00BA6F30(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9F7C0();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA6F70 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9F870(...);
struct _H567490 { void Sub_00B9F870(); };
void* __fastcall Sub_00BA6F70(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9F870();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA6FB0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9F920(...);
struct _H567490 { void Sub_00B9F920(); };
void* __fastcall Sub_00BA6FB0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9F920();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA7030 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9FA80(...);
struct _H567490 { void Sub_00B9FA80(); };
void* __fastcall Sub_00BA7030(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9FA80();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA7070 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9FB30(...);
struct _H567490 { void Sub_00B9FB30(); };
void* __fastcall Sub_00BA7070(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9FB30();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BA70B0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B9FBE0(...);
struct _H567490 { void Sub_00B9FBE0(); };
void* __fastcall Sub_00BA70B0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00B9FBE0();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00BABFA0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
extern void* __fastcall Sub_00BA4B80(void* this_ptr);

int __cdecl Sub_00BABFA0()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0x120, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00BA4B80(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BAC380 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();
extern void* __fastcall Sub_00BA5E70(void* this_ptr);
int __cdecl Sub_00BAC380()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0x114, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00BA5E70(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BADA70 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BA73D0(...);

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
    void Sub_00BA73D0();
    UBOOL Sub_00BADA70(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00BADA70(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00BA73D0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00BB4E20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00babcd0(...);
struct _Hbabcd0 { void __thiscall Sub_00babcd0(DWORD); };

int __fastcall Sub_00BB4E20(void* this_ptr, void* _edx) {
    DWORD field4 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x4);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x8);
    reinterpret_cast<_Hbabcd0*>(newThis)->Sub_00babcd0(field4);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x00BB9630 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B928B0(...);
extern int __cdecl Sub_00BAE4B0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00BAE4B0(int, int);
    void __thiscall Sub_00B928B0(int, int, void*, int, void*);
};
void __stdcall Sub_00BB9630(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00BAE4B0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00B928B0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC6A0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff440(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC6A0(uint32_t a1, uint32_t a2) {
    Sub_005ff440(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC6C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff440(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC6C0(uint32_t a1, uint32_t a2) {
    Sub_005ff440(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC6E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff440(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBC6E0(uint32_t a1, uint32_t a2) {
    Sub_005ff440(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC700 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff440(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBC700(uint32_t a1, uint32_t a2) {
    Sub_005ff440(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC720 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff440(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBC720(uint32_t a1, uint32_t a2) {
    Sub_005ff440(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC740 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC740(uint32_t a1, uint32_t a2) {
    Sub_00bbb240(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC760 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC760(uint32_t a1, uint32_t a2) {
    Sub_00bbb240(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC780 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBC780(uint32_t a1, uint32_t a2) {
    Sub_00bbb240(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC7A0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBC7A0(uint32_t a1, uint32_t a2) {
    Sub_00bbb240(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC7C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBC7C0(uint32_t a1, uint32_t a2) {
    Sub_00bbb240(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC7E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb3d0(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC7E0(uint32_t a1, uint32_t a2) {
    Sub_00bbb3d0(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC800 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb3d0(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC800(uint32_t a1, uint32_t a2) {
    Sub_00bbb3d0(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC820 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb3d0(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBC820(uint32_t a1, uint32_t a2) {
    Sub_00bbb3d0(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC840 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb3d0(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBC840(uint32_t a1, uint32_t a2) {
    Sub_00bbb3d0(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC860 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb3d0(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBC860(uint32_t a1, uint32_t a2) {
    Sub_00bbb3d0(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC880 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC880(uint32_t a1, uint32_t a2) {
    Sub_005ff560(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC8A0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC8A0(uint32_t a1, uint32_t a2) {
    Sub_005ff560(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC8C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBC8C0(uint32_t a1, uint32_t a2) {
    Sub_005ff560(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC8E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBC8E0(uint32_t a1, uint32_t a2) {
    Sub_005ff560(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC900 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBC900(uint32_t a1, uint32_t a2) {
    Sub_005ff560(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC920 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff6f0(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC920(uint32_t a1, uint32_t a2) {
    Sub_005ff6f0(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC940 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff6f0(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC940(uint32_t a1, uint32_t a2) {
    Sub_005ff6f0(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC960 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff6f0(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBC960(uint32_t a1, uint32_t a2) {
    Sub_005ff6f0(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC980 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff6f0(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBC980(uint32_t a1, uint32_t a2) {
    Sub_005ff6f0(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC9A0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005ff6f0(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBC9A0(uint32_t a1, uint32_t a2) {
    Sub_005ff6f0(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC9C0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb560(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBC9C0(uint32_t a1, uint32_t a2) {
    Sub_00bbb560(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBC9E0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb560(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBC9E0(uint32_t a1, uint32_t a2) {
    Sub_00bbb560(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCA00 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb560(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBCA00(uint32_t a1, uint32_t a2) {
    Sub_00bbb560(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCA20 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb560(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBCA20(uint32_t a1, uint32_t a2) {
    Sub_00bbb560(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCA40 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb560(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBCA40(uint32_t a1, uint32_t a2) {
    Sub_00bbb560(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCA60 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb820(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBCA60(uint32_t a1, uint32_t a2) {
    Sub_00bbb820(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCA80 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb820(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBCA80(uint32_t a1, uint32_t a2) {
    Sub_00bbb820(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCAA0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb820(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBCAA0(uint32_t a1, uint32_t a2) {
    Sub_00bbb820(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCAC0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb820(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBCAC0(uint32_t a1, uint32_t a2) {
    Sub_00bbb820(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCAE0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb820(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBCAE0(uint32_t a1, uint32_t a2) {
    Sub_00bbb820(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCB00 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbba20(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBCB00(uint32_t a1, uint32_t a2) {
    Sub_00bbba20(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCB20 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbba20(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBCB20(uint32_t a1, uint32_t a2) {
    Sub_00bbba20(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCB40 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbba20(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBCB40(uint32_t a1, uint32_t a2) {
    Sub_00bbba20(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCB60 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbba20(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBCB60(uint32_t a1, uint32_t a2) {
    Sub_00bbba20(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCB80 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbba20(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BBCB80(uint32_t a1, uint32_t a2) {
    Sub_00bbba20(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCBA0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb760(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BBCBA0(uint32_t a1, uint32_t a2) {
    Sub_00bbb760(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCBC0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb760(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BBCBC0(uint32_t a1, uint32_t a2) {
    Sub_00bbb760(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCBE0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb760(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BBCBE0(uint32_t a1, uint32_t a2) {
    Sub_00bbb760(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCC00 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbb760(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BBCC00(uint32_t a1, uint32_t a2) {
    Sub_00bbb760(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BBCC20 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl F1_00BBCC20(int a, int b);
void __cdecl F2_00BBCC20(int a, int b);
void __cdecl Sub_00BBCC20(int a, int b) { F1_00BBCC20(a, b); F2_00BBCC20(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00BC0010 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00BB9630(...);

extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_00BB9630(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00BC0010(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00BC0010(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_00BB9630(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC2140 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010BF390();

struct P { int a, b; };
struct H {
    void __thiscall Sub_010BF390(int* out, P* p, int z);
};
struct S {
    int f0;
    char* f04;
    int f08;
    int f0c;
    int __thiscall Target();
};
int __thiscall S::Target() {
    int out;
    P p;
    p.a = f0c;
    p.b = f08;
    ((H*)(f04 + 0xc44))->Sub_010BF390(&out, &p, 0);
    return 0x10;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC2180 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010BF390();

struct P { int a, b; };
struct H {
    void __thiscall Sub_010BF390(int* out, P* p, int z);
};
struct S {
    int f0;
    char* f04;
    int f08;
    int f0c;
    int __thiscall Target();
};
int __thiscall S::Target() {
    int out;
    P p;
    p.a = f08;
    p.b = f0c;
    ((H*)(f04 + 0xb54))->Sub_010BF390(&out, &p, 0);
    return 0x10;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3060 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbaed0(...);
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbbc60(...);

void __cdecl Sub_00BC3060(int a1, int a2) {
    Sub_00bbbc60(a1, a2);
    Sub_00bbb240(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3090 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbaf80(...);
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbbc60(...);

void __cdecl Sub_00BC3090(int a1, int a2) {
    Sub_00bbbc60(a1, a2);
    Sub_00bbb240(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC30C0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbc60(...);
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BC30C0(int a1, int a2) {
    Sub_00bbbc60(a1, a2);
    Sub_00bbb240(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC30F0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbc60(...);
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BC30F0(uint32_t a1, uint32_t a2) {
    Sub_00bbbc60(a1, a2);
    Sub_00bbb240(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3120 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbc60(...);
extern int __cdecl Sub_00bbb240(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BC3120(int a1, int a2) {
    Sub_00bbbc60(a1, a2);
    Sub_00bbb240(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3150 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbae0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BC3150(uint32_t a1, uint32_t a2) {
    Sub_00bbbae0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3180 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbae0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BC3180(uint32_t a1, uint32_t a2) {
    Sub_00bbbae0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC31B0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbae0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BC31B0(int a1, int a2) {
    Sub_00bbbae0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC31E0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbae0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BC31E0(int a1, int a2) {
    Sub_00bbbae0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3210 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbae0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb190(...);
void __cdecl Sub_00BC3210(uint32_t a1, uint32_t a2) {
    Sub_00bbbae0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbb190(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3240 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbba0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaed0(...);
void __cdecl Sub_00BC3240(int a1, int a2) {
    Sub_00bbbba0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbaed0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3270 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbba0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbaf80(...);
void __cdecl Sub_00BC3270(uint32_t a1, uint32_t a2) {
    Sub_00bbbba0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbaf80(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC32A0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbba0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb030(...);
void __cdecl Sub_00BC32A0(uint32_t a1, uint32_t a2) {
    Sub_00bbbba0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbb030(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC32D0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00bbbba0(...);
extern int __cdecl Sub_005ff560(...);
extern int __cdecl Sub_00bbb0e0(...);
void __cdecl Sub_00BC32D0(uint32_t a1, uint32_t a2) {
    Sub_00bbbba0(a1, a2);
    Sub_005ff560(a1, a2);
    Sub_00bbb0e0(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00BC3300 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl F1_00BC3300(int a, int b);
void __cdecl F2_00BC3300(int a, int b);
void __cdecl F3_00BC3300(int a, int b);
void __cdecl Sub_00BC3300(int a, int b) { F1_00BC3300(a, b); F2_00BC3300(a, b); F3_00BC3300(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x00BC38B0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[4]; int m10; }; struct _H { int pad[10]; int mf; void __thiscall Sub_00bc38b0(_S* s); }; void __thiscall _H::Sub_00bc38b0(_S* s) { if (s) mf = s->m10; else mf = -1; }

// ----------------------------------------------------------------------------
// Address: 0x00BC38D0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fee0(...);
int __stdcall Sub_00BC38D0(void* a1) {
    void* r = reinterpret_cast<void*(__thiscall*)(void*)>(reinterpret_cast<void***>(*reinterpret_cast<void***>(a1))[0])(a1);
    int v = reinterpret_cast<int(__thiscall*)(void*)>(reinterpret_cast<void***>(*reinterpret_cast<void***>(r))[0xec / 4])(r);
    return Sub_0062fee0(v) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00BC44F0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062FEE0();

int __cdecl Sub_0062FEE0(int x);
int __stdcall Target(void*** a1) {
    if (a1) {
        typedef void*** (__thiscall *Fn0)(void*);
        void*** p = ((Fn0)((*a1)[0]))(a1);
        typedef int (__thiscall *FnEC)(void*);
        int r = ((FnEC)((*p)[0xec/4]))(p);
        if (Sub_0062FEE0(r))
            return 1;
    }
    return 0;
}

