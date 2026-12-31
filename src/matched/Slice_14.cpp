// Auto-exported verified 100% MSVC 2010 matches for Slice_14 (131 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00650EA0 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_650E {
    int f0, f4, f8, fC;
    unsigned int b10_0 : 1;
    unsigned int b10_1 : 1;
    int f14, f18;
    unsigned int b1C_0 : 1;
    unsigned int b1C_1 : 1;
    unsigned int b1C_2 : 1;
    int f20, f24, f28;
    __declspec(noinline) int __thiscall Sub_00650EA0(const Obj_650E& o);
};
__declspec(noinline) int __thiscall Obj_650E::Sub_00650EA0(const Obj_650E& o) {
    if (f4 == o.f4 && f8 == o.f8 && b10_0 == o.b10_0 && b10_1 == o.b10_1 &&
        f20 == o.f20 && f24 == o.f24 && f18 == o.f18 && f28 == o.f28 &&
        b1C_0 == o.b1C_0 && b1C_2 == o.b1C_2) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00650F20 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void* __thiscall Realloc(void* Original, unsigned int Count, unsigned int Alignment);
};
struct Elem24 { int d[6]; };
struct Cls650F20 {
    Elem24* Data;
    int Num;
    int Max;
    void __thiscall fn_650f20(int Number);
};
void __thiscall Cls650F20::fn_650f20(int Number) {
    if (Number > Max) {
        Elem24* OldData = Data;
        Max = Number;
        if (OldData || Number) {
            FMalloc* m = *(FMalloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(FMalloc**)0x19f29a4;
            }
            Data = (Elem24*)m->Realloc(OldData, Number * sizeof(Elem24), 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00650F70 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4; int* m8; int __thiscall Sub_00650f70(int a); }; int __thiscall _H::Sub_00650f70(int a) { return a == *m8; }

// ----------------------------------------------------------------------------
// Address: 0x00652980 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006517A0(...);
extern int __cdecl Sub_00652200(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00652200(int, int);
    void __thiscall Sub_006517A0(int, int, void*, int, void*);
};
void __stdcall Sub_00652980(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00652200(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006517A0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00652A10 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006518D0(...);
extern int __cdecl Sub_006523C0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_006523C0(int, int);
    void __thiscall Sub_006518D0(int, int, void*, int, void*);
};
void __stdcall Sub_00652A10(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006523C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006518D0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00652AA0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00651E50(...);
extern int __cdecl Sub_006525C0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_006525C0(int, int);
    void __thiscall Sub_00651E50(int, int, void*, int, void*);
};
void __stdcall Sub_00652AA0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006525C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00651E50(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00652B30 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006517A0(...);
extern int __cdecl Sub_006527C0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_006527C0(int, int);
    void __thiscall Sub_006517A0(int, int, void*, int, void*);
};
void __stdcall Sub_00652B30(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006527C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006517A0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00652BC0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H0064b110 { void __thiscall Fn_0064b110(); };
struct H0064b290 { void __thiscall Fn_0064b290(); };
struct H0064b410 { void __thiscall Fn_0064b410(); };
void __fastcall Sub_00652BC0(void* this_ptr, void* _edx) {
    char* base = reinterpret_cast<char*>(this_ptr);
    for (int i = 0; i < 2; ++i) {
        char* p = base + i * 0xc;
        reinterpret_cast<H0064b110*>(reinterpret_cast<BYTE*>(p) + 4)->Fn_0064b110();
        reinterpret_cast<H0064b290*>(reinterpret_cast<BYTE*>(p) + 0x1c)->Fn_0064b290();
        reinterpret_cast<H0064b410*>(reinterpret_cast<BYTE*>(p) + 0x34)->Fn_0064b410();
        reinterpret_cast<H0064b110*>(reinterpret_cast<BYTE*>(p) + 0x4c)->Fn_0064b110();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00652C00 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00652980(...);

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
    void Sub_00652980(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00652C00(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00652C00(void* Arg1, FlagsArr_578160& Flags) {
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
                Sub_00652980(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x006531D0 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00652B30(...);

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
    void Sub_00652B30(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_006531D0(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_006531D0(void* Arg1, FlagsArr_578160& Flags) {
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
                Sub_00652B30(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00653500 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub1 { int pad[6]; int __thiscall f1(int, int); };
struct Sub2 { int pad[6]; int __thiscall f2(int, int); };
struct Sub3 { int pad[6]; int __thiscall f3(int, int); };
struct Sub4 { int pad[6]; int __thiscall f4(int, int); };
struct Elem578EC0 {
    int m00;
    Sub1 m04;
    Sub2 m1c;
    Sub3 m34;
    Sub4 m4c;
};
struct S578EC0 {
    int m00, m04, m08;
    int __thiscall fn_00578EC0(int a1, int a2, int idx);
};
int __thiscall S578EC0::fn_00578EC0(int a1, int a2, int idx) {
    char* p = (char*)this + idx * 12;
    int r = ((Sub1*)(p + 4))->f1(a1, a2);
    r |= ((Sub2*)(p + 0x1c))->f2(a1, a2);
    r |= ((Sub3*)(p + 0x34))->f3(a1, a2);
    r |= ((Sub4*)(p + 0x4c))->f4(a1, a2);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00653FF0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006539A0(...);
int __stdcall Sub_00653FF0(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    return Sub_006539A0(a1, a2, a3, a4, a5, 0, 0, a6, a7);
}

// ----------------------------------------------------------------------------
// Address: 0x00654200 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00654200(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x1D0);
    return static_cast<int>((value >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00654B80 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_654 {
    int f0, f4, f8, fC;
    __declspec(noinline) void __thiscall Sub_00654B80(int mode);
};
__declspec(noinline) void __thiscall Obj_654::Sub_00654B80(int mode) {
    fC = mode;
    int v;
    if (mode == 13) v = 0;
    else if (mode == 14) v = 2;
    else if (mode == 15) v = 1;
    else v = 3;
    f8 = v;
}

// ----------------------------------------------------------------------------
// Address: 0x00654C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0069b320(...);
extern int __cdecl Sub_0069c3f0(...);
int __cdecl Sub_00654C70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9B3E4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0069b320(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0069c3f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00654CA0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ref { int pad; int ref; };
struct T { void* vtbl; int f4; Ref* a; Ref* b; unsigned char f10; };
T* __fastcall Sub_00654CA0(T* self, void* _edx, Ref* p1, Ref* p2, unsigned char f) {
    self->f4 = 0;
    self->vtbl = reinterpret_cast<void*>(0x169e7c0);
    self->a = p1;
    if (p1) p1->ref++;
    self->b = p2;
    if (p2) p2->ref++;
    self->f10 = f;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00654CF0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ref { int pad; int ref; };
struct T { void* vtbl; int f4; Ref* a; Ref* b; unsigned long f10; };
T* __fastcall Sub_00654CF0(T* self, void* _edx, Ref* p1, Ref* p2, unsigned long f) {
    self->f4 = 0;
    self->vtbl = reinterpret_cast<void*>(0x169e844);
    self->a = p1;
    if (p1) p1->ref++;
    self->b = p2;
    if (p2) p2->ref++;
    self->f10 = f;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00654D40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00654D40(BYTE* self, void* _edx, BYTE* a, BYTE* b) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) = 0;
    *reinterpret_cast<DWORD*>(self) = 0x169e860;
    *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 8) = a;
    if (a) *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a) + 4) += 1;
    *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 0xc) = b;
    if (b) *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(b) + 4) += 1;
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00654D80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00654D80(void* this_ptr, void* _edx, void* a1, void* a2) {
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 4) = 0;
    *reinterpret_cast<int*>(this_ptr) = 0x169e87c;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 8) = a1;
    if (a1) {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(a1) + 4) += 1;
    }
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0xc) = a2;
    if (a2) {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(a2) + 4) += 1;
    }
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00654DC0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_00654DC0 { int pad; int RefCount; };
struct Target_00654DC0 { int vtbl; int field4; Obj_00654DC0* a; Obj_00654DC0* b; Obj_00654DC0* c; Target_00654DC0(Obj_00654DC0* x, Obj_00654DC0* y, Obj_00654DC0* z); };
Target_00654DC0::Target_00654DC0(Obj_00654DC0* x, Obj_00654DC0* y, Obj_00654DC0* z) { field4 = 0; vtbl = 0x169e8b4; a = x; if (a) a->RefCount += 1; b = y; if (b) b->RefCount += 1; c = z; if (c) c->RefCount += 1; }

// ----------------------------------------------------------------------------
// Address: 0x00654E10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00654E10(void* this_ptr, void* _edx, void* a1, void* a2) {
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 4) = 0;
    *reinterpret_cast<int*>(this_ptr) = 0x169e924;
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 8) = a1;
    if (a1) {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(a1) + 4) += 1;
    }
    *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0xc) = a2;
    if (a2) {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(a2) + 4) += 1;
    }
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00654EB0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Elem654EB0 {
    unsigned char pad[0x1c];
    int m1c;
    unsigned char pad2[0xc];
};
struct Arr654EB0 {
    Elem654EB0* Data;
    int Num;
    int Max;
};
struct S654EB0 {
    int m00, m04, m08, m0c;
    unsigned char pad[0x4a8];
    Arr654EB0 arr[1];
    int __thiscall fn_00654EB0(int i);
};
int __thiscall S654EB0::fn_00654EB0(int i) {
    Arr654EB0* a = &arr[m0c];
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].m1c;
}

// ----------------------------------------------------------------------------
// Address: 0x00654F10 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem654F10 {
    unsigned char pad[0x18];
    int m18;
    unsigned char pad2[0x10];
};
struct Arr654F10 {
    Elem654F10* Data;
    int Num;
    int Max;
};
struct S654F10 {
    int m00, m04, m08, m0c;
    unsigned char pad[0x4a8];
    Arr654F10 arr[1];
    int __thiscall fn_00654F10(int i);
};
int __thiscall S654F10::fn_00654F10(int i) {
    Arr654F10* a = &arr[m0c];
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].m18;
}

// ----------------------------------------------------------------------------
// Address: 0x00654F70 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem654F70 {
    unsigned char pad[0x20];
    int field;
    unsigned char tail[0x8];
};
struct Arr654F70 {
    Elem654F70* Data;
    int Num;
    int Max;
};
struct S654F70 {
    unsigned char pre[0xc];
    int idx;
    unsigned char mid[0x4a8];
    Arr654F70 arr[1];
    int __thiscall fn_00654F70(int i);
};
int __thiscall S654F70::fn_00654F70(int i) {
    Arr654F70* a = &arr[idx];
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i].field;
}

// ----------------------------------------------------------------------------
// Address: 0x00654FE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[9]; int m24; int m28; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H65 {
    int pad[3];
    int mc;
    int pad2[298];
    _Arr Arrs[1];
    int __thiscall Sub_00654fe0(int idx);
};
int __thiscall _H65::Sub_00654fe0(int idx) {
    if (idx != -1) return Arrs[mc](idx).m24;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00655040 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00654FE0(...);

struct Helper_00655040 { int Sub_00654FE0(int x); };
int __fastcall Sub_00655040(void* this_ptr, void* _edx, int a, int b, int c) {
    Helper_00655040* h = reinterpret_cast<Helper_00655040*>(this_ptr);
    int m = h->Sub_00654FE0(b);
    int v = h->Sub_00654FE0(a);
    int m2 = m;
    if (v >= m2) m2 = v;
    int w = h->Sub_00654FE0(c);
    int r = w;
    if (m2 >= r) r = m2;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00655130 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _HM00655130 { void Sub_00407f10(DWORD); };
extern _HM00655130* __cdecl Sub_00c0e990(DWORD, DWORD);
int __fastcall Sub_00655130(BYTE* self, void* _edx, DWORD a) {
    _HM00655130* m = Sub_00c0e990(0xc, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x10) + 0x10);
    if (m) m->Sub_00407f10(a);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 4) = 0;
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00655170 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_00655170 {
    unsigned char pad[28];
    int field;
    unsigned char tail[12];
};
struct Arr_00655170 {
    Elem_00655170* Data;
    int Num;
    int Max;
};
struct S_00655170 {
    unsigned char pad0[12];
    int idx;
    unsigned char pad1[1192];
    Arr_00655170 arr[1];
    int fn_00655170(int i);
};
int S_00655170::fn_00655170(int i) {
    if (i != -1) {
        Arr_00655170* a = &arr[idx];
        if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
        return a->Data[i].field;
    }
    return 0x40;
}

// ----------------------------------------------------------------------------
// Address: 0x00656E10 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70(...);
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_00656E10(void* this_ptr, void* _edx)
{
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);

    if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 8) != 3)
    {
        Sub_0062fa70(esi, reinterpret_cast<const wchar_t*>(0x016A4270));
        return;
    }

    void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 0x10);
    void** vtbl = *reinterpret_cast<void***>(ecx_val);
    
    int result = (*reinterpret_cast<int(__thiscall***)(void*)>(ecx_val))[0xe0 / 4](ecx_val);

    if (result != 0)
    {
        unsigned char* obj_ptr = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(esi) + 0x10);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(obj_ptr) + 0x84) |= 8;
        
        unsigned char* obj_ptr_again = *reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(esi) + 0x10);
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(obj_ptr_again) + 0x84) |= 1;
    }

    Sub_00641660(esi, 4, 0, 0, reinterpret_cast<const wchar_t*>(0x016A4670));
}

// ----------------------------------------------------------------------------
// Address: 0x00656E70 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70(...);
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_00656E70(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x8) != 3)
    {
        Sub_0062fa70(this_ptr, reinterpret_cast<void*>(0x16a4270));
        return;
    }

    Sub_00641660(this_ptr, 4, 0, 0, reinterpret_cast<void*>(0x16a46b8));
}

// ----------------------------------------------------------------------------
// Address: 0x00656EA0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00656EA0(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 4, 0, 0, (void*)0x16a46f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00656EC0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00656EC0(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 8, 0, 0, (void*)0x16a4718);
}

// ----------------------------------------------------------------------------
// Address: 0x00656EE0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00656EE0(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 8, 0, 0, (void*)0x16a4738);
}

// ----------------------------------------------------------------------------
// Address: 0x00656F00 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70(...);
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_00656F00(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x8) != 3)
    {
        Sub_0062fa70(this_ptr, L"Invalid node used in vertex/hull/domain ");
        return;
    }

    Sub_00641660(this_ptr, 4, 0, 0, L"Parameters.TangentLightVector");
}

// ----------------------------------------------------------------------------
// Address: 0x00656F30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_62fa70(void* self, void* msg);
void __cdecl fn_6553c0(void* self, int a, int b, int c, void* msg);
void __cdecl fn_641660(void* self, int a, int b, int c, void* msg);
struct Cls656F30 {
    int m0, m4, m8;
    void __thiscall fn_656f30(int flag);
};
void __thiscall Cls656F30::fn_656f30(int flag) {
    if (m8 != 3) {
        fn_62fa70(this, (void*)0x16a4270);
        return;
    }
    if (flag) {
        fn_6553c0(this, 8, 0, 0, (void*)0x16a47d0);
    } else {
        fn_641660(this, 8, 0, 0, (void*)0x16a479c);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00657020 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00657020(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 4, 0, 0, (void*)0x16a48f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00657040 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00657040(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 0xf, 0, 0, 0x16a493c);
}

// ----------------------------------------------------------------------------
// Address: 0x00658980 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
int __fastcall Sub_00658980(void* this_ptr, void* _edx) {
    return Sub_00641660(this_ptr, 8, 0, 0, (void*)0x16a5318);
}

// ----------------------------------------------------------------------------
// Address: 0x0065B720 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065B720(void* this_ptr, void* _edx) {
    Sub_00641660(this_ptr, 4, 0, 0, (void*)0x169c684);
}

// ----------------------------------------------------------------------------
// Address: 0x0065B740 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065B740(void* this_ptr, void* _edx) {
    Sub_00641660(this_ptr, 8, 0, 0, (void*)0x169c6a8);
}

// ----------------------------------------------------------------------------
// Address: 0x0065B760 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065B760(void* this_ptr, void* _edx) {
    Sub_00641660(this_ptr, 4, 0, 0, (void*)0x169c6d4);
}

// ----------------------------------------------------------------------------
// Address: 0x0065B780 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065B780(void* this_ptr, void* _edx) {
    Sub_00641660(this_ptr, 8, 0, 0, (void*)0x169c708);
}

// ----------------------------------------------------------------------------
// Address: 0x0065B8E0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70(...);
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065B8E0(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x8) == 3)
    {
        Sub_0062fa70(this_ptr, reinterpret_cast<const char*>(0x16a6118));
        return;
    }

    Sub_00641660(this_ptr, 4, 0, 0, reinterpret_cast<const char*>(0x16a6088));
}

// ----------------------------------------------------------------------------
// Address: 0x0065B910 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_6553c0(void*, int, int, int, const void*, int);
struct Elem {
    unsigned char pad[0x1c];
    int m1c;
    unsigned char pad2[0xc];
};
struct Arr { Elem* Data; int Num; int Max; };
struct S {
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
    virtual void v_f4();
    virtual void v_f8();
    virtual void v_fc();
    virtual void v_100();
    virtual void v_104();
    virtual void v_108();
    virtual void v_10c();
    virtual void v_110();
    virtual void v_114();
    virtual void v_118();
    virtual void v_11c();
    virtual void v_120();
    virtual void v_124();
    virtual void v_128();
    virtual void v_12c();
    virtual void v_130();
    virtual void v_134();
    virtual void v_138();
    virtual void v_13c();
    virtual void v_140();
    virtual void v_144();
    virtual void v_148();
    virtual void v_14c();
    virtual void v_150();
    virtual void v_154();
    virtual void v_158();
    virtual void v_15c();
    virtual void v_160();
    virtual void v_164();
    virtual void v_168();
    virtual void v_16c();
    virtual void v_170();
    virtual void v_174();
    virtual void v_178();
    virtual void v_17c();
    virtual void v_180();
    virtual void v_184();
    virtual void v_188();
    virtual void v_18c();
    virtual void v_190();
    virtual void v_194();
    virtual void v_198();
    virtual void v_19c();
    virtual void v_1a0();
    virtual void v_1a4();
    virtual int v1a8(int);
    int m04, m08, m0c;
    unsigned char pad[0x4a8];
    Arr arr[1];
    int __thiscall fn_654fe0(int);
    void __thiscall fn_0065B910(int i);
};
void __thiscall S::fn_0065B910(int i) {
    Arr* a = &arr[m0c];
    if (i < 0) goto fail;
    {
        int n = *(volatile int*)&a->Num;
        if (i >= n && (i != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
    }
    int v = a->Data[i].m1c;
    fn_6553c0(this, v, 0, fn_654fe0(i), (const void*)0x16a6184, v1a8(i));
}

// ----------------------------------------------------------------------------
// Address: 0x0065BC20 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062fa70(...);
extern int __cdecl Sub_00641660(...);
void __fastcall Sub_0065BC20(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 0x8) != 3)
    {
        Sub_0062fa70(this_ptr, L"Invalid node used in vertex/hull/domain ");
        return;
    }

    Sub_00641660(this_ptr, 1, 0, 0, L"Parameters.VertexColor.x");
}

// ----------------------------------------------------------------------------
// Address: 0x0065F3B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b47dc0(...);

struct Dispatcher_0065F3B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_0065F3B0 {
    void Sub_b47dc0();
    void* Sub_0065F3B0(unsigned char flags);
};
void* Target_0065F3B0::Sub_0065F3B0(unsigned char flags) {
    Sub_b47dc0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_0065F3B0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0065FA00 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00645390(...);
extern int __cdecl Sub_0065f7b0(...);

struct _H1 { int __thiscall Sub_0065f7b0(void* a1, void* a2, void* a3, void* a4, void* a5); };
struct _H2 { void __thiscall Sub_00645390(void* a); };
int __fastcall Sub_0065FA00(void* this_ptr, void* _edx, void* a1, void* a2, void* a3, void* a4, void* a5) {
    int v1 = reinterpret_cast<_H1*>(this_ptr)->Sub_0065f7b0(a1, a2, a3, a4, a5);
    if (v1 != 0) {
        reinterpret_cast<_H2*>(this_ptr)->Sub_00645390(*reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 0x90));
    }
    return v1;
}

// ----------------------------------------------------------------------------
// Address: 0x0065FA40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0065FA40() { return 23753456; }

// ----------------------------------------------------------------------------
// Address: 0x0065FA50 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_0065FA50 { int val; void Sub_0065FA50(); }; void T_0065FA50::Sub_0065FA50() { val = 23753568; }

// ----------------------------------------------------------------------------
// Address: 0x0065FAA0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c3550();

struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(void*); }; struct _H { int pad[19]; _Item* m4c; int __thiscall Sub_006c3550(int); int __thiscall Sub_0065faa0(int a); }; int __thiscall _H::Sub_0065faa0(int a) { m4c->v29(this); return Sub_006c3550(a); }

// ----------------------------------------------------------------------------
// Address: 0x0065FAD0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006b7fb0(void*);
int __fastcall Sub_0065FAD0(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x5c) = a1;
    return Sub_006b7fb0(self);
}

// ----------------------------------------------------------------------------
// Address: 0x0065FAF0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[25]; float m64; void __thiscall Sub_006b7fb0(); void __thiscall Sub_0065faf0(float f); }; void __thiscall _H::Sub_0065faf0(float f) { m64 = f; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x0065FB10 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[26]; float m68; void __thiscall Sub_006b7fb0(); void __thiscall Sub_0065fb10(float f); }; void __thiscall _H::Sub_0065fb10(float f) { m68 = f; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x0065FB30 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[27]; float m6c; void __thiscall Sub_006b7fb0(); void __thiscall Sub_0065fb30(float f); }; void __thiscall _H::Sub_0065fb30(float f) { m6c = f; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x0065FB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[30]; unsigned int b0 : 1; unsigned int b1 : 1; void __thiscall Sub_006b7fb0(); void __thiscall Sub_0065fb50(unsigned int a); }; void __thiscall _H::Sub_0065fb50(unsigned int a) { b1 = a; Sub_006b7fb0(); }

// ----------------------------------------------------------------------------
// Address: 0x0065FB70 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0065FB70(int a1, void* a2)
{
    void* obj = a2;
    if ((*reinterpret_cast<int (__thiscall***)(void*)>(obj))[0xa8 / 4](obj) == 0)
    {
        if ((*reinterpret_cast<int (__thiscall***)(void*)>(obj))[0x4c / 4](obj) == 0)
        {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x0065FBA0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0065FBA0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x8);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(global_obj))[0xc / 4](global_obj, ptr);
    }
    *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x8) = nullptr;
}

// ----------------------------------------------------------------------------
// Address: 0x0065FC10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0065FC10() { return 23753636; }

// ----------------------------------------------------------------------------
// Address: 0x0065FD80 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0065FD80() { return 23753860; }

// ----------------------------------------------------------------------------
// Address: 0x0065FD90 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0065FD90() { return 23753888; }

// ----------------------------------------------------------------------------
// Address: 0x0065FF10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9a468;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0065FF10()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730("Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a9a468, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00660290 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00480840(...);
extern int __cdecl Sub_004800d0(...);
static int* const g_DAT_01a9ad54 = reinterpret_cast<int*>(0x01a9ad54);
static int* const g_DAT_01a9ad50 = reinterpret_cast<int*>(0x01a9ad50);

int __fastcall Sub_00660290(void* this_ptr, void* _edx) {
    void* esi = this_ptr;

    if (*g_DAT_01a9ad54 == 0) {
        *g_DAT_01a9ad54 = 1;
        int uVar1 = Sub_00480840(reinterpret_cast<const wchar_t*>(0x016a75c4));
        *g_DAT_01a9ad50 = Sub_004800d0(uVar1);
    }

    if (*g_DAT_01a9ad50 != 0) {
        return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x70);
    }

    if (*reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x74) == 0 || 
        *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(esi) + 0x70) == 0) {
        return 0;
    }

    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x006602F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006602F0() { return 27897184; }

// ----------------------------------------------------------------------------
// Address: 0x00660330 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b7f560();

struct _Sub { void __thiscall Sub_00b7f560(); }; struct _S { int pad[4]; _Sub* m10; unsigned char m14; }; void __stdcall Sub_00660330(_S* s) { if (!(s->m14 & 2)) s->m10->Sub_00b7f560(); }

// ----------------------------------------------------------------------------
// Address: 0x00660350 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00660350(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00660360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a989f0;
extern void* g_Dword_1a9a568;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_5eb7a0(...);
extern int __cdecl Sub_5e5c20(...);
extern int __cdecl Sub_453830(...);
void Sub_00660360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a989f0) {
        g_Dword_1a989f0 = reinterpret_cast<void*>(Sub_5eb7a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5e5c20();
    }
    Sub_453830(g_Dword_1a989f0, g_Dword_1a9a568, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00660AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096a860(...);
extern int __cdecl Sub_00944210(...);
int __cdecl Sub_00660AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAD3D4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0096a860(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00944210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00660B40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00660ae0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00660B40(void* this_ptr, void* _edx, int a1)
{
    Sub_00660ae0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xC0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00660E50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1a9a3e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_00660E50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1a9a3e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00660EB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Blk00660EB0 { DWORD d[16]; };
void __fastcall Sub_00660EB0(BYTE* self, void* _edx, const _Blk00660EB0* src) {
    *reinterpret_cast<_Blk00660EB0*>(reinterpret_cast<BYTE*>(self) + 0x80) = *src;
}

// ----------------------------------------------------------------------------
// Address: 0x006614B0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_006614B0() {
    void* obj = *reinterpret_cast<void***>(0x1a942b0);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void(__thiscall* sub_538560)(void*) = reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x264 / 4]);
    sub_538560(obj);
    return 4;
}

// ----------------------------------------------------------------------------
// Address: 0x006619A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fedc;
extern void* g_Dword_1a9a418;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6da030(...);
extern int __cdecl Sub_6eb840(...);
extern int __cdecl Sub_453830(...);
void Sub_006619A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fedc) {
        g_Dword_1a9fedc = reinterpret_cast<void*>(Sub_6da030(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6eb840();
    }
    Sub_453830(g_Dword_1a9fedc, g_Dword_1a9a418, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00661AB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1a9a464;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00661AB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1a9a464, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00661BA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_661b10(...);

struct Dispatcher_00661BA0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00661BA0 {
    void Sub_661b10();
    void* Sub_00661BA0(unsigned char flags);
};
void* Target_00661BA0::Sub_00661BA0(unsigned char flags) {
    Sub_661b10();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00661BA0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00661D30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a989f0;
extern void* g_Dword_1a9a4e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_5eb7a0(...);
extern int __cdecl Sub_5e5c20(...);
extern int __cdecl Sub_453830(...);
void Sub_00661D30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a989f0) {
        g_Dword_1a989f0 = reinterpret_cast<void*>(Sub_5eb7a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_5e5c20();
    }
    Sub_453830(g_Dword_1a989f0, g_Dword_1a9a4e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00661D90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005e5c20(...);
extern int __cdecl Sub_005eb7a0(...);

int __fastcall Sub_00661D90(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A989F0) == 0) {
        int res = Sub_005eb7a0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A989F0) = res;
        Sub_005e5c20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A989F0);
}

// ----------------------------------------------------------------------------
// Address: 0x006622A0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A3 { char pad[0x18]; unsigned char f18; };
int __cdecl Target(int a1, void*** a2, A3* a3) {
    typedef int (__thiscall *Fn)(void*);
    if (((Fn)((*a2)[0xf0/4]))(a2) != 2 && (a3->f18 & 2) && !((Fn)((*a2)[0x88/4]))(a2))
        ((Fn)((*a2)[0x4c/4]))(a2);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006624B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6623c0(...);

struct Dispatcher_006624B0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_006624B0 {
    void Sub_6623c0();
    void* Sub_006624B0(unsigned char flags);
};
void* Target_006624B0::Sub_006624B0(unsigned char flags) {
    Sub_6623c0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006624B0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00662560 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00662560(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16a7690;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16a765c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00662590 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00662590(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16a7870;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16a783c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006625C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00660C60(void* this_ptr);
}

void __cdecl Sub_006625C0(void* a1) {
    if (a1 != 0) {
        Sub_00660C60(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00662A90 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00662A90(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x20) == 0) {
        void* eax = *reinterpret_cast<void**>(reinterpret_cast<char*>(esi) + 0x14);
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x14) = 0;
        if (eax) {
            void* ecx = *reinterpret_cast<void**>(0x1a942b0);
            void* edx_ptr = *reinterpret_cast<void**>(ecx);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(edx_ptr) + 0x32c))(ecx, eax);
        }
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x24) = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00662B90 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00662B90(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x20) != 0) {
        void* eax = *reinterpret_cast<void**>(reinterpret_cast<char*>(esi) + 0x14);
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x14) = 0;
        if (eax) {
            void* ecx = *reinterpret_cast<void**>(0x1a942b0);
            void* edx = *reinterpret_cast<void**>(ecx);
            reinterpret_cast<void(__thiscall*)(void*, void*)>(*reinterpret_cast<void**>(reinterpret_cast<char*>(edx) + 0x32c))(ecx, eax);
        }
        *reinterpret_cast<DWORD*>(reinterpret_cast<char*>(esi) + 0x24) = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00662F10 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00662d80(...);
int __fastcall Sub_00662f10(void* this_ptr, void* _edx) {
    Sub_00662d80();
    return *reinterpret_cast<int*>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006637F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00663290(...);
void __fastcall Sub_006637F0(void* this_ptr, void* _edx) {
    if (--(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x70)) != 0) {
        return;
    }
    Sub_00663290(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00664240 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Out406 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void __thiscall v14(int, int);
};
struct Cls4061A0 {
    int pad0;
    int m4, m8;
    char pad1[0x14];
    int m20, m24;
    char pad2[0x10];
    int m38;
    void __thiscall Sub_00664240(Out406* a);
};
void __thiscall Cls4061A0::Sub_00664240(Out406* a) {
    a->v14(m4 * 0x4c, m8 * 0x4c);
    a->v14((m20 / 32) * 4, (m24 / 32) * 4);
    a->v14(m38 * 4, m38 * 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00664690 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00664690(void* this_ptr, void* _edx) {
    void* dest = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    float* src = reinterpret_cast<float*>(this_ptr);
    
    *reinterpret_cast<float*>((BYTE*)dest + 0x44) = src[2];
    *reinterpret_cast<float*>((BYTE*)dest + 0x48) = src[3];
    *reinterpret_cast<float*>((BYTE*)dest + 0x4c) = src[4];
    *reinterpret_cast<float*>((BYTE*)dest + 0x50) = src[5];
    *reinterpret_cast<float*>((BYTE*)dest + 0x54) = src[6];
    *reinterpret_cast<float*>((BYTE*)dest + 0x58) = src[7];
    *reinterpret_cast<float*>((BYTE*)dest + 0x5c) = src[8];
    
    return 0x24;
}

// ----------------------------------------------------------------------------
// Address: 0x006649E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_006649E0(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_006649E0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00665190 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, int a4, int a5, int a6, int a7);
FString __cdecl Target(int a2, int a3, int a4, int a5, int a6, int a7) {
    return Sub_00489360(a2, a3, a4, a5, a6, a7);
}

// ----------------------------------------------------------------------------
// Address: 0x006666A0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __thiscall Sub_006661c0(void* this_ptr, const wchar_t* fmt, const wchar_t* str, void* arg);

int __thiscall Sub_006666A0(void* this_ptr, int a1) {
    volatile int f = 0;
    int result = Sub_006661c0(this_ptr, L"LocalShaderCache", L"%s%s-%s.%s", reinterpret_cast<void*>(a1));
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006666D0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int Sub_006661C0(void* this_ptr, const wchar_t* fmt, const wchar_t* str, void* arg);

int Sub_006666D0(void* this_ptr, int a1) {
    volatile int f = 0;
    int result = Sub_006661C0(this_ptr, L"LocalShaderCache", L"%s%s-%s.%s", reinterpret_cast<void*>(a1));
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00667F80 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0055ed00();

struct _Sub { void __thiscall Sub_0055ed00(int*, int); }; struct _S { int pad[6]; _Sub m18; }; int* __cdecl Sub_00667f80(int* out, _S* s) { s->m18.Sub_0055ed00(out, 2); return out; }

// ----------------------------------------------------------------------------
// Address: 0x0066A730 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00666F50(...);
struct _H567490 { void Sub_00666F50(); };
void* __fastcall Sub_0066A730(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00666F50();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0066A770 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00667000(...);
struct _H567490 { void Sub_00667000(); };
void* __fastcall Sub_0066A770(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00667000();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0066B450 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_006676E0(void* this_ptr);
void __cdecl Init_004050f0();

int __cdecl Sub_0066B450()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void** vtable = *reinterpret_cast<void***>(obj);
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, int, int)>(obj))[4 / 4](obj, 0x158, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_006676E0(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0066B490 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0066B490(...);
struct _H567490 { void Sub_0066B490(); };
void* __fastcall Sub_0066B490(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_0066B490();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0066C920 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0066A7B0(...);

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
    void Sub_0066A7B0();
    UBOOL Sub_0066C920(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_0066C920(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_0066A7B0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x0066CAF0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0066AB90(...);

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
    void Sub_0066AB90();
    UBOOL Sub_0066CAF0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_0066CAF0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_0066AB90();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x0066CD70 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_66b0b0(int a);
    int __thiscall fn_e5b8b0(int a, int b);
    void __thiscall Sub_0066CD70(int a);
};
void __thiscall ClsT::Sub_0066CD70(int a) {
    fn_66b0b0(a);
    if (!fn_e5b8b0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0066D640 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_9056d0(int a, int b);
};
void __cdecl fn_66a910(SetObj*, SetObj*);
SetObj* __cdecl Sub_0066D640(SetObj* dst, SetObj* src) {
    fn_66a910(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_9056d0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x0066E9C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008B8AB0();

struct P { int a, b; };
struct H { void __thiscall Sub_008B8AB0(int* p1, P* p2, int z); };
struct Obj {
    char pad[0x7c];
    H f7c;
};
void __cdecl Target(int a1, int a2, int a3) {
    Obj* p = ((Obj**)0x1a9a3ac)[a3];
    if (p) {
        P q;
        q.a = a1;
        q.b = a2;
        p->f7c.Sub_008B8AB0(&a3, &q, 0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00671100 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006707C0(...);
extern int __cdecl Sub_00670A20(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00670A20(int, int);
    void __thiscall Sub_006707C0(int, int, void*, int, void*);
};
void __stdcall Sub_00671100(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00670A20(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006707C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00671190 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006705F0(...);
extern int __cdecl Sub_00670B50(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00670B50(int, int);
    void __thiscall Sub_006705F0(int, int, void*, int, void*);
};
void __stdcall Sub_00671190(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00670B50(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006705F0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00671220 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006708D0(...);
extern int __cdecl Sub_00670CB0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00670CB0(int, int);
    void __thiscall Sub_006708D0(int, int, void*, int, void*);
};
void __stdcall Sub_00671220(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00670CB0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006708D0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006712B0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006707C0(...);
extern int __cdecl Sub_00670E10(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00670E10(int, int);
    void __thiscall Sub_006707C0(int, int, void*, int, void*);
};
void __stdcall Sub_006712B0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00670E10(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_006707C0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00671340 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00671100(...);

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
    void Sub_00671100(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00671340(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00671340(void* Arg1, FlagsArr_578160& Flags) {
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
                Sub_00671100(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00671910 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006712B0(...);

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
    void Sub_006712B0(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00671910(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00671910(void* Arg1, FlagsArr_578160& Flags) {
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
                Sub_006712B0(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00672180 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub1 { int pad[6]; int __thiscall f1(int, int); };
struct Sub2 { int pad[6]; int __thiscall f2(int, int); };
struct Sub3 { int pad[6]; int __thiscall f3(int, int); };
struct Sub4 { int pad[6]; int __thiscall f4(int, int); };
struct Elem578EC0 {
    int m00;
    Sub1 m04;
    Sub2 m1c;
    Sub3 m34;
    Sub4 m4c;
};
struct S578EC0 {
    int m00, m04, m08;
    int __thiscall fn_00578EC0(int a1, int a2, int idx);
};
int __thiscall S578EC0::fn_00578EC0(int a1, int a2, int idx) {
    char* p = (char*)this + idx * 12;
    int r = ((Sub1*)(p + 4))->f1(a1, a2);
    r |= ((Sub2*)(p + 0x1c))->f2(a1, a2);
    r |= ((Sub3*)(p + 0x34))->f3(a1, a2);
    r |= ((Sub4*)(p + 0x4c))->f4(a1, a2);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006721D0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00671B00(...);
int __stdcall Sub_006721D0(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    return Sub_00671B00(a1, a2, a3, a4, a5, 0, 0, a6, a7);
}

// ----------------------------------------------------------------------------
// Address: 0x00672DB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00672DB0() { return 96; }

// ----------------------------------------------------------------------------
// Address: 0x00674900 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00B7F560();

struct H {
    char pad0[0x3c];
    int f3c;
    char pad1[0x98 - 0x40];
    void* f98;
    void __thiscall Sub_00B7F560();
};
struct A {
    char pad[0x10];
    H* f10;
};
struct S {
    void __thiscall Target(A* a1);
};
void __thiscall S::Target(A* a1) {
    if (a1->f10->f98 == this) {
        a1->f10->f98 = 0;
        a1->f10->f3c &= ~0x20000;
        a1->f10->Sub_00B7F560();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00674940 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner {
    char pad[0x3c];
    unsigned int pad_bits : 17;
    unsigned int b17 : 1;
    char pad2[0x84 - 0x40];
    int f84;
    char pad3[0x98 - 0x88];
    void* f98;
    void __thiscall fn();
};
struct Outer { char pad[0x10]; Inner* f10; };
struct S {
    char pad[0x148];
    int f148;
    char pad2[0x3ec - 0x14c];
    unsigned int f3ec;
    void __thiscall Target(Outer* o);
};
void __thiscall S::Target(Outer* o) {
    if (f148 && f148 == o->f10->f84) {
        o->f10->f98 = this;
        o->f10->b17 = f3ec;
        o->f10->fn();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00674990 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00674990(BYTE* self, void* _edx, int idx) {
    return self + 0x25c + idx * 0x64;
}

// ----------------------------------------------------------------------------
// Address: 0x00674F00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_672d20(...);

struct Dispatcher_00674F00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00674F00 {
    void Sub_672d20();
    void* Sub_00674F00(unsigned char flags);
};
void* Target_00674F00::Sub_00674F00(unsigned char flags) {
    Sub_672d20();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00674F00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00675550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00675330(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00675550(void* this_ptr, void* _edx, int a1)
{
    Sub_00675330(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xfc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00675B60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_675b60_1 {
    void Method_00675470();
};

void __cdecl Sub_00675B60(struct s_675b60_1* a1) {
    if (a1) {
        a1->Method_00675470();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00675C30 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00675760();
extern int __cdecl Sub_00AC1410();
extern int __cdecl Sub_00B29890();

int __stdcall Sub_00675760(void* a1);
int __cdecl Sub_00AC1410(void* a1, void* p);
void __cdecl Sub_00B29890(void* a1, void* p);
struct S {
    char pad0[0x74];
    char f74[0x20];
    char f94[4];
    int __thiscall Target(void* a1);
};
int __thiscall S::Target(void* a1) {
    int r = Sub_00675760(a1);
    r |= Sub_00AC1410(a1, f74);
    Sub_00B29890(a1, f94);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00675C70 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall fn_675760(void*);
void __cdecl fn_661be0(void*, int*);
void __cdecl fn_bcf240(void*, int*);
void __cdecl fn_b29c10(void*, int*);
struct Cls675C70 {
    char pad0[0x74];
    int m74, m78, m7c, m80;
    char pad1[0x20];
    int ma4;
    int __thiscall fn_675c70(void* a);
};
int __thiscall Cls675C70::fn_675c70(void* a) {
    int r = fn_675760(a);
    fn_661be0(a, &m74);
    fn_661be0(a, &m78);
    fn_661be0(a, &m7c);
    fn_bcf240(a, &m80);
    fn_b29c10(a, &ma4);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006783D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_678300(...);

struct Dispatcher_006783D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_006783D0 {
    void Sub_678300();
    void* Sub_006783D0(unsigned char flags);
};
void* Target_006783D0::Sub_006783D0(unsigned char flags) {
    Sub_678300();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006783D0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00678410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00675cd0(...);
extern int __cdecl Sub_0065ff10(...);
int __cdecl Sub_00678410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A9A468);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00675cd0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0065ff10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00678440 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00675cd0(...);
extern int __cdecl Sub_0065ff10(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00678440(int a1, int a2, int a3) {
    if (*reinterpret_cast<int*>(0x1a9a468) == 0) {
        *reinterpret_cast<int*>(0x1a9a468) = Sub_00675cd0(L"Engine");
        Sub_0065ff10();
    }
    Sub_004b7500(*reinterpret_cast<int*>(0x1a9a468), a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00678C10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00678480(int);
DWORD __cdecl Sub_00678C10(int i) {
    if (!reinterpret_cast<DWORD*>(0x1a9a3ac)[i]) Sub_00678480(i);
    return reinterpret_cast<DWORD*>(0x1a9a3c8)[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00678C40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00678480(...);
DWORD __cdecl Sub_00678C40(int i) {
    if (!reinterpret_cast<DWORD*>(0x1a9a3ac)[i]) Sub_00678480(i);
    return reinterpret_cast<DWORD*>(0x1a9a3ac)[i];
}

// ----------------------------------------------------------------------------
// Address: 0x00679CD0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_9056d0(int a, int b);
};
void __cdecl fn_6792a0(SetObj*, SetObj*);
SetObj* __cdecl Sub_00679CD0(SetObj* dst, SetObj* src) {
    fn_6792a0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_9056d0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x00679E40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064E870();
extern int __cdecl Sub_00679CD0();

struct V {
    virtual void f0();
    virtual void __thiscall vf04(void* p, int one);
};
void __cdecl Sub_00679CD0(V* a1, void* self);
void __cdecl Sub_0064E870(int a2, int z, V* a1);
struct S {
    char pad[0x3c];
    char f3c[4];
    void __thiscall Target(V* a1, int a2);
};
void __thiscall S::Target(V* a1, int a2) {
    a1->vf04(f3c, 1);
    Sub_00679CD0(a1, this);
    Sub_0064E870(a2, 0, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0067AF00 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_0067AF00(int a1) {
    if (a1 == 0 || a1 == 3) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0067AFC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e21e0();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual int v273(int); void __thiscall Sub_006e21e0(int); int __thiscall Sub_0067afc0(int a); }; int __thiscall _H::Sub_0067afc0(int a) { Sub_006e21e0(a); return v273(a); }

// ----------------------------------------------------------------------------
// Address: 0x0067AFF0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c1680();

struct _H0067AFF0 { void Sub_006c1680(DWORD); };
void __fastcall Sub_0067AFF0(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H0067AFF0*>(self)->Sub_006c1680(a);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(self))[273])(self, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x0067B110 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0059c640();

struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); int __thiscall Sub_0059c640(int); int __thiscall Sub_0067b110(int a); }; int __thiscall _H::Sub_0067b110(int a) { v287(); return Sub_0059c640(a); }

// ----------------------------------------------------------------------------
// Address: 0x0067B2E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067B2E0() { return 23766416; }

// ----------------------------------------------------------------------------
// Address: 0x0067B2F0 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_0067B2F0(int a0, int a1, int a2, int a3, int a4) { return 1; }

