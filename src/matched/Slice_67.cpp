// Auto-exported verified 100% MSVC 2010 matches for Slice_67 (142 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x01018190 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_006fb980();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[3]; float mc; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H101 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137();
    virtual void v138();
    int pad[44];
    _Arr Arr;
    void __thiscall Sub_006fb980(int, int);
    void __thiscall Sub_01018190(int a, int b);
};
void __thiscall _H101::Sub_01018190(int a, int b) {
    Sub_006fb980(a, b);
    v138();
    Arr(0).mc = (float)1.0;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E0F0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_0101E0F0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>((BYTE*)obj + 0x8);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* free_func = (*reinterpret_cast<void(__thiscall***)(void*)>(global_obj))[3];
        reinterpret_cast<void(__thiscall*)(void*, void*)>(free_func)(global_obj, ptr);
        *reinterpret_cast<void**>((BYTE*)obj + 0x8) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0101E5D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101d880(...);
extern int __cdecl Sub_01008160(...);
int __cdecl Sub_0101E5D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accddc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101d880(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01008160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101d990(...);
extern int __cdecl Sub_01008350(...);
int __cdecl Sub_0101E600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accde8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101d990(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01008350();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101a660(...);
extern int __cdecl Sub_0100d430(...);
int __cdecl Sub_0101E630()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101a660(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101dbd0(...);
extern int __cdecl Sub_01008470(...);
int __cdecl Sub_0101E660()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101dbd0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01008470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101da50(...);
extern int __cdecl Sub_010083b0(...);
int __cdecl Sub_0101E690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101da50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010083b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0101E6C0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_0101E6C0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x1809560;
        p[84 / 4] = 0;
        p[88 / 4] = 0;
        p[92 / 4] = 0;
        p[96 / 4] = 0;
        p[100 / 4] = 0;
        p[104 / 4] = 0;
        p[108 / 4] = 0;
        p[112 / 4] = 0;
        p[144 / 4] = 0;
        p[148 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01026B70 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ECE60();
extern int __cdecl Sub_00DB8EA0();

struct Helper_00DB8EA0 { void __thiscall Sub_00DB8EA0(int* a); };
struct Sub_01026B70 {
    char p1[0x48]; Helper_00DB8EA0 m48;
    char p2[0x10c]; int m158;
    void __thiscall Sub_006ECE60();
    void __thiscall f();
};
void __thiscall Sub_01026B70::f() {
    Sub_006ECE60();
    if (m158) {
        int x = m158;
        m48.Sub_00DB8EA0(&x);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01028650 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a1, double d, int a4);
FString __cdecl Target(int a1, double d, int a4) {
    return Sub_00489360(a1, d, a4);
}

// ----------------------------------------------------------------------------
// Address: 0x01028E50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01028dc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01028E50(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01028dc0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01028F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01028f10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01028F70(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01028f10(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x80);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01029000 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01028fa0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01029000(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01028fa0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x80);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01029090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01029030(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01029090(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01029030(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01029120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_010290c0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01029120(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_010290c0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x80);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010332B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040bab0();

void __cdecl Sub_0040bab0(void*, int, float);
struct _H010332B0 { void* __thiscall Sub_010332b0(void* out, int unused); };
void* __thiscall _H010332B0::Sub_010332b0(void* out, int unused) {
    volatile int d = 0;
    Sub_0040bab0(out, 0x16d1fb8, *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this) + 0xf4));
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x01035EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01035d40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01035EF0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01035d40(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 236);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01035FA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_01035F20(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01035FA0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_01035F20(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 236);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01036090 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_01036090_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01036090(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_01036090_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a2d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010360B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010360B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a420;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010360D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010360D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a568;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010360F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010360F0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a6b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01036110 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01036110(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a7f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01036130 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01036130(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180a940;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0103C850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103c780(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103C850(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103c780(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 252);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103C9F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103c990(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103C9F0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103c990(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 528);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103CAB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_0103ca20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103CAB0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_0103ca20(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x58);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0103CC80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103cc10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103CC80(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103cc10(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 448);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103CE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103ce30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103CE90(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103ce30(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 288);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103CF80 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0103CF80(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x180c900;
    p[0x3C / 4] = 0x180c8cc;
    p[0x40 / 4] = 0x180c8c4;
    p[0x44 / 4] = 0x180c8a0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0103D100 | Size: 146 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0103D100(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0] = 0x180cd48;
    p[0xf4 / 4] = 0;
    p[0xf8 / 4] = 0;
    p[0xfc / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    p[0x108 / 4] = 0;
    p[0x10c / 4] = 0;
    p[0x140 / 4] = 0;
    p[0x144 / 4] = 0;
    p[0x148 / 4] = 0;
    p[0x14c / 4] = 0;
    p[0x150 / 4] = 0;
    p[0x154 / 4] = 0;
    p[0x158 / 4] = 0;
    p[0x15c / 4] = 0;
    p[0x160 / 4] = 0;
    p[0x164 / 4] = 0;
    p[0x168 / 4] = 0;
    p[0x16c / 4] = 0;
    p[0x170 / 4] = 0;
    p[0x174 / 4] = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0103D270 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b5a0(...);
extern int __cdecl Sub_0100fe30(...);
int __cdecl Sub_0103D270()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b5a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100fe30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0103D2A0 | Size: 110 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012B2460 {
    unsigned char pad0[56];
    virtual void V0() {}
    ~Base_012B2460();
};
struct I1_012B2460 {
    virtual void V1() {}
};
struct I2_012B2460 {
    virtual void V2() {}
};
struct I3_012B2460 {
    virtual void V3() {}
};
struct Sub_0103D2A0 : public Base_012B2460, public I1_012B2460, public I2_012B2460, public I3_012B2460 {
    void Inner();
    ~Sub_0103D2A0();
};
Sub_0103D2A0::~Sub_0103D2A0() { Inner(); }

// ----------------------------------------------------------------------------
// Address: 0x0103D590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103D530(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103D590(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103D530(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 272);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103D6F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103D650(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103D6F0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103D650(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 272);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103D8E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0103D880(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0103D8E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103D880(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xF0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103D970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103D910(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103D970(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103D910(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 288);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103DA00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103d9a0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103DA00(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103d9a0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 240);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103DB20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103dac0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103DB20(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103dac0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 256);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103DD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_0103dcb0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103DD10(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_0103dcb0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 224);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103DDA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103dd40(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103DDA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103dd40(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xf0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103DFD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103df30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103DFD0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103df30(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x110);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e000(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E060(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e000(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 240);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E0F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e090(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E0F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e090(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 272);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E180 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e120(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E180(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e120(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xe0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e1b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E210(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e1b0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x100);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E410(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e370(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x130);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E4A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e440(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E4A0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e440(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x130);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E560 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0103E560(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1810c38;
    p[0x3C / 4] = 0x1810c04;
    p[0x40 / 4] = 0x1810bfc;
    p[0x44 / 4] = 0x1810bd8;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E6B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103e600(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0103E6B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103e600(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1e4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0103E860 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00597ff0();

struct _Sub { int pad[15]; int m3c; }; struct _S { int m0, m4; void __thiscall Sub_00597ff0(int*); }; struct _H { int pad[80]; _Sub* m140; int __thiscall Sub_0103e860(_S* s); }; int __thiscall _H::Sub_0103e860(_S* s) { s->Sub_00597ff0(&m140->m3c); return s->m4; }

// ----------------------------------------------------------------------------
// Address: 0x0103FA30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce00;
extern void* g_Dword_1acce04;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0103b5a0(...);
extern int __cdecl Sub_0100fe30(...);
extern int __cdecl Sub_00453830(...);
void Sub_0103FA30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce00) {
        g_Dword_1acce00 = reinterpret_cast<void*>(Sub_0103b5a0(L"WillowGame"));
        Sub_0100fe30();
    }
    Sub_00453830(g_Dword_1acce00, g_Dword_1acce04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0103FA90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0103b5a0(...);
extern int __cdecl Sub_0100fe30(...);
int __fastcall Sub_0103FA90(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acce00) == 0) {
        int res = Sub_0103b5a0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acce00) = res;
        Sub_0100fe30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acce00);
}

// ----------------------------------------------------------------------------
// Address: 0x0103FF10 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0103FF10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x180b400;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x180b3e4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0103FF40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0103FF40(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180b548;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0103FF60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0103FF60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180b6a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040250 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01040250(void* this_ptr, void* _edx)
{
    (void)_edx;
    int value = *reinterpret_cast<volatile int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8B4);
    value &= 0xFFFF;
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x01040330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0103ff80(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01040330(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0103ff80(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x98C);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010404D0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_010404D0(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x180b828;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x180b7f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040500 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040500(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180baf8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040600(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180bc58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040620 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_01040620 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_01040620(Target_01040620* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x180be18;
        a1->f_3c = 0x180bde0;
        a1->f_40 = 0x180bdd8;
        a1->f_44 = 0x180bdb4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040650 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040650(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180c268;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040670 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040670(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180c3c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040690 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_01040690(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x180c528;
        *(volatile DWORD*)((BYTE*)a1 + 0x10c) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x110) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010406C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010406C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180c758;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010406E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0103CF80(void* this_ptr);
}

void __cdecl Sub_010406E0(void* a1) {
    if (a1 != 0) {
        Sub_0103CF80(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040700 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_0103D100(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x01040720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b660(...);
extern int __cdecl Sub_0103fa30(...);
int __cdecl Sub_01040720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b660(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0103fa30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01040750 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c71370();

struct _B01040750 { void __thiscall Sub_00c71370(); };
void __cdecl Sub_01040750(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B01040750*>(a1)->Sub_00c71370();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x180d3b0;
        p[60 / 4] = 0x180d378;
        p[64 / 4] = 0x180d370;
        p[68 / 4] = 0x180d34c;
        p[432 / 4] = 0;
        p[436 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010407A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010407A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180D7F0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010407C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010407C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180da18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010407E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010407E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180DC40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040800(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180de70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040820(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180E098;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Target {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040840(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Target*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180E2C0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040860(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180e4e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040880 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040880(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180E718;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010408A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_010408A0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010408A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_010408A0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180e940;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010408C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010408C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180EB68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010408E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_010408E0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010408E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_010408E0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180ed90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040900(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180efc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040920(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180F1F0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040940(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180f418;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_01040960_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040960(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_01040960_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180f640;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040980(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x0180F868;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010409A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_010409A0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010409A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_010409A0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180fa90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010409C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010409C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180fcb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010409E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_010409E0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010409E0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_010409E0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x180fee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040A00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040A00(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1810108;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040A20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040A20(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1810330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040A60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040A60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1810780;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040A80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_01040A80(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1810998;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01040AA0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_0103E560(void* this_ptr);
}

void __cdecl Sub_01040AA0(void* a1) {
    if (a1 != 0) {
        Sub_0103E560(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010432A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce08;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_010432A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043300 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce20;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043300() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce20, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010433C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce28;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_010433C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce28, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043420 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043420() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043480 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043480() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010434E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_010434E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043540() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010435A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_010435A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043600 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0103b660(...);
extern int __cdecl Sub_0103fa30(...);
int __fastcall Sub_01043600(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acce04) == 0) {
        int res = Sub_0103b660(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acce04) = res;
        Sub_0103fa30();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acce04);
}

// ----------------------------------------------------------------------------
// Address: 0x01043640 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce04;
extern void* g_Dword_1acce4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b660(...);
extern int __cdecl Sub_103fa30(...);
extern int __cdecl Sub_453830(...);
void Sub_01043640() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce04) {
        g_Dword_1acce04 = reinterpret_cast<void*>(Sub_103b660(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_103fa30();
    }
    Sub_453830(g_Dword_1acce04, g_Dword_1acce4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01043D20 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01043c70(void* this_ptr);

int __fastcall Sub_01043D20(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01043c70(esi);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x0) = 0x1811750;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x3c) = 0x181171c;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x40) = 0x1811714;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x44) = 0x18116f0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1c8) = 0x18116c8;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1cc) = 0x18116b8;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x898) = 0x1811698;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x89c) = 0x1811690;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a0) = 0x181167c;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a4) = 0x1811670;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01043F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010420c0(...);
extern int __cdecl Sub_0100d490(...);
int __cdecl Sub_01043F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACCD10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010420c0(reinterpret_cast<const char*>(0x1662D48));
        *g_ptr = eax;
        Sub_0100d490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01043FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b720(...);
extern int __cdecl Sub_010432a0(...);
int __cdecl Sub_01043FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce08);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b720(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010432a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01043FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bba0(...);
extern int __cdecl Sub_01043300(...);
int __cdecl Sub_01043FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bba0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bc60(...);
extern int __cdecl Sub_01043360(...);
int __cdecl Sub_01044010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bc60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bd20(...);
extern int __cdecl Sub_010433c0(...);
int __cdecl Sub_01044040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bd20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010433c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c1a0(...);
extern int __cdecl Sub_010435a0(...);
int __cdecl Sub_01044070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c1a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010435a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010440A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c020(...);
extern int __cdecl Sub_01043540(...);
int __cdecl Sub_010440A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce38);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c020(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010440D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bde0(...);
extern int __cdecl Sub_01043420(...);
int __cdecl Sub_010440D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bde0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01043420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01043760(...);
extern int __cdecl Sub_0100fff0(...);
int __cdecl Sub_01044100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01043760(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100fff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044130 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01043d20(void* this_ptr);

int __fastcall Sub_01044130(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01043d20(esi);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x0) = 0x1812800;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x3c) = 0x18127cc;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x40) = 0x18127c4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x44) = 0x18127a0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1c8) = 0x1812778;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1cc) = 0x1812768;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x898) = 0x1812748;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x89c) = 0x1812740;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a0) = 0x181272c;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a4) = 0x1812720;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01044310 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_01043d20(void* this_ptr);

int __fastcall Sub_01044310(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_01043d20(esi);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x0) = 0x1812db8;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x3c) = 0x1812d84;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x40) = 0x1812d7c;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x44) = 0x1812d58;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1c8) = 0x1812d30;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1cc) = 0x1812d20;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x898) = 0x1812d00;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x89c) = 0x1812cf8;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a0) = 0x1812ce4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8a4) = 0x1812cd8;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01044560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041700(...);
extern int __cdecl Sub_0100c7e0(...);
int __cdecl Sub_01044560()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041700(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c7e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041880(...);
extern int __cdecl Sub_0100c8a0(...);
int __cdecl Sub_01044590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accccc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041880(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c8a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010445C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010429e0(...);
extern int __cdecl Sub_0100ec70(...);
int __cdecl Sub_010445C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accda0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010429e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ec70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01044800 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1accccc;
extern void* g_Dword_1acccd0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_01041880(...);
extern int __cdecl Sub_0100c8a0(...);
extern int __cdecl Sub_00453830(...);
void Sub_01044800() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1accccc) {
        g_Dword_1accccc = reinterpret_cast<void*>(Sub_01041880(L"WillowGame"));
        Sub_0100c8a0();
    }
    Sub_00453830(g_Dword_1accccc, g_Dword_1acccd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01044860 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_01041880(...);
extern int __cdecl Sub_0100c8a0(...);
int __fastcall Sub_01044860(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1accccc) == 0) {
        int res = Sub_01041880(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1accccc) = res;
        Sub_0100c8a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1accccc);
}

// ----------------------------------------------------------------------------
// Address: 0x010448A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Internal {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_010448A0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Internal*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1812288;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010458D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce08;
extern void* g_Dword_1acce0c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0103b720(...);
extern int __cdecl Sub_010432a0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_010458D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce08) {
        g_Dword_1acce08 = reinterpret_cast<void*>(Sub_0103b720(L"WillowGame"));
        Sub_010432a0();
    }
    Sub_00453830(g_Dword_1acce08, g_Dword_1acce0c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045930 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce08;
extern void* g_Dword_1acce10;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b720(...);
extern int __cdecl Sub_10432a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01045930() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce08) {
        g_Dword_1acce08 = reinterpret_cast<void*>(Sub_103b720(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10432a0();
    }
    Sub_453830(g_Dword_1acce08, g_Dword_1acce10, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045990 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0103b720(...);
extern int __cdecl Sub_010432a0(...);
int __fastcall Sub_01045990(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acce08) == 0) {
        int res = Sub_0103b720(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acce08) = res;
        Sub_010432a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acce08);
}

// ----------------------------------------------------------------------------
// Address: 0x010459D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce08;
extern void* g_Dword_1acce14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b720(...);
extern int __cdecl Sub_10432a0(...);
extern int __cdecl Sub_453830(...);
void Sub_010459D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce08) {
        g_Dword_1acce08 = reinterpret_cast<void*>(Sub_103b720(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10432a0();
    }
    Sub_453830(g_Dword_1acce08, g_Dword_1acce14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce08;
extern void* g_Dword_1acce18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b720(...);
extern int __cdecl Sub_10432a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01045A30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce08) {
        g_Dword_1acce08 = reinterpret_cast<void*>(Sub_103b720(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10432a0();
    }
    Sub_453830(g_Dword_1acce08, g_Dword_1acce18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce08;
extern void* g_Dword_1acce1c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103b720(...);
extern int __cdecl Sub_10432a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01045A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce08) {
        g_Dword_1acce08 = reinterpret_cast<void*>(Sub_103b720(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10432a0();
    }
    Sub_453830(g_Dword_1acce08, g_Dword_1acce1c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce38;
extern void* g_Dword_1acce3c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0103c020(...);
extern int __cdecl Sub_01043540(...);
extern int __cdecl Sub_00453830(...);
void Sub_01045AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce38) {
        g_Dword_1acce38 = reinterpret_cast<void*>(Sub_0103c020(L"WillowGame"));
        Sub_01043540();
    }
    Sub_00453830(g_Dword_1acce38, g_Dword_1acce3c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045B50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0103c020(...);
extern int __cdecl Sub_01043540(...);
int __fastcall Sub_01045B50(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acce38) == 0) {
        int res = Sub_0103c020(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acce38) = res;
        Sub_01043540();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acce38);
}

// ----------------------------------------------------------------------------
// Address: 0x01045B90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce40;
extern void* g_Dword_1acce44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103c1a0(...);
extern int __cdecl Sub_10435a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01045B90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce40) {
        g_Dword_1acce40 = reinterpret_cast<void*>(Sub_103c1a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10435a0();
    }
    Sub_453830(g_Dword_1acce40, g_Dword_1acce44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045BF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acce40;
extern void* g_Dword_1acce48;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_103c1a0(...);
extern int __cdecl Sub_10435a0(...);
extern int __cdecl Sub_453830(...);
void Sub_01045BF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acce40) {
        g_Dword_1acce40 = reinterpret_cast<void*>(Sub_103c1a0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10435a0();
    }
    Sub_453830(g_Dword_1acce40, g_Dword_1acce48, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01045C50 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0103c1a0(...);
extern int __cdecl Sub_010435a0(...);
int __fastcall Sub_01045C50(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acce40) == 0) {
        int res = Sub_0103c1a0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acce40) = res;
        Sub_010435a0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acce40);
}

// ----------------------------------------------------------------------------
// Address: 0x010461F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041700(...);
extern int __cdecl Sub_0100c7e0(...);
extern int DAT_01acccc4;

int __cdecl Sub_010461F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acccc4 == 0) {
            DAT_01acccc4 = Sub_01041700(L"WillowGame");
            Sub_0100c7e0();
            if (DAT_01acccc4 == 0) {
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
            if (local_8 == DAT_01acccc4) {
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
// Address: 0x01046250 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010420c0(...);
extern int __cdecl Sub_0100d490(...);
extern int DAT_01accd10;

int __cdecl Sub_01046250(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01accd10 == 0) {
            DAT_01accd10 = Sub_010420c0(L"WillowGame");
            Sub_0100d490();
            if (DAT_01accd10 == 0) {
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
            if (local_8 == DAT_01accd10) {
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
// Address: 0x010462B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010462B0(...);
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
UObject_00942060* __cdecl Sub_010462B0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01046ED0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01046ED0(void* this_ptr, void* _edx)
{
    (void)_edx;
    int value = *reinterpret_cast<volatile int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xE3C);
    value &= 0xFFFF;
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x010470D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103c0e0(...);
extern int __cdecl Sub_01045af0(...);
int __cdecl Sub_010470D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103c0e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01047100 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01044130(void* this_ptr);
}

void __cdecl Sub_01047100(void* a1) {
    if (a1 != 0) {
        Sub_01044130(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x01047120 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01044310(void* this_ptr);
}

void __cdecl Sub_01047120(void* a1) {
    if (a1 != 0) {
        Sub_01044310(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0104AF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0104ade0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0104AF60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_0104ade0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x150);
    }

    return reinterpret_cast<int>(esi);
}

