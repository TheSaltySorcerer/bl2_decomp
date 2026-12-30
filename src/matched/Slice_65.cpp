// Auto-exported verified 100% MSVC 2010 matches for Slice_65 (118 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00FD3850 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcac70();

void __cdecl Sub_00fcac70(int*, int, int); struct _H { int pad[15]; int m3c, m40; int* __thiscall Sub_00fd3850(int* out); }; int* __thiscall _H::Sub_00fd3850(int* out) { Sub_00fcac70(out, m3c, m40); return out; }

// ----------------------------------------------------------------------------
// Address: 0x00FD9450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcd3c0(...);
extern int __cdecl Sub_00fc75e0(...);
int __cdecl Sub_00FD9450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fcd3c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc75e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FD9480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fce290(...);
extern int __cdecl Sub_00fc7e30(...);
int __cdecl Sub_00FD9480()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc814);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fce290(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7e30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FD94B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0bd0(...);
extern int __cdecl Sub_00fc9110(...);
int __cdecl Sub_00FD94B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0bd0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9110();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FD9540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01acc7e4;
extern void* g_Dword_01acc7e8;
extern void* g_Dword_01a82b9c;
extern void* g_Dword_01acc7e0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00fcd3c0(...);
extern int __cdecl Sub_00fc75e0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00FD9540() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01acc7e4) {
        g_Dword_01acc7e4 = reinterpret_cast<void*>(Sub_00fcd3c0(L"WillowGame"));
        Sub_00fc75e0();
    }
    Sub_00453830(g_Dword_01acc7e4, g_Dword_01acc7e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FD95A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00fcd3c0(...);
extern int __cdecl Sub_00fc75e0(...);
int __fastcall Sub_00FD95A0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc7e4) == 0) {
        int res = Sub_00fcd3c0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc7e4) = res;
        Sub_00fc75e0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc7e4);
}

// ----------------------------------------------------------------------------
// Address: 0x00FD9D30 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_FD { virtual void f(); };
struct Target_FD { unsigned char pad[0x3C]; Iface_FD iface; };
struct Pair_FD {
    Target_FD* obj;
    Iface_FD* ifc;
    Pair_FD(Target_FD* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Obj_FD {
    unsigned char pad[0xC];
    Target_FD* tgt;
    __declspec(noinline) Pair_FD __thiscall Sub_00FD9D30();
};
__declspec(noinline) Pair_FD __thiscall Obj_FD::Sub_00FD9D30() {
    return Pair_FD(tgt);
}

// ----------------------------------------------------------------------------
// Address: 0x00FDAED0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00bd76f0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr_00FDAED0 {
    BYTE** Data; int Num; int Max;
    int __thiscall Sub_00bd76f0(int);
    BYTE*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H00FDAED0 {
    void __thiscall Sub_00fdaed0(_Arr_00FDAED0* arr);
};
void __thiscall _H00FDAED0::Sub_00fdaed0(_Arr_00FDAED0* arr) {
    int idx = arr->Sub_00bd76f0(1);
    (*arr)(idx) = reinterpret_cast<BYTE*>(this) + 0x20;
}

// ----------------------------------------------------------------------------
// Address: 0x00FDB3D0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FD0360();

struct H2 { void __thiscall Sub_00FD0360(int a1, void* self, int one); };
struct V {
    void* pad[0x5cc / 4];
};
struct S {
    char pad[0x1084];
    void*** f1084;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (f1084) {
        typedef H2* (__thiscall *Fn)(void*);
        H2* p = ((Fn)((*f1084)[0x5cc / 4]))(f1084);
        if (p) p->Sub_00FD0360(a1, this, 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE0090 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FD9170(...);

int __fastcall Sub_00FE0090(void* this_ptr, void* _edx) {
    void* result = reinterpret_cast<void*>(Sub_00FD9170(reinterpret_cast<BYTE*>(this_ptr) + 0x128));
    if (result) {
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x160) = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(result) + 0x40);
    }
    return reinterpret_cast<int>(result);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE0170 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fce290(...);
extern int __cdecl Sub_00fc7e30(...);
extern int DAT_01acc814;

int __cdecl Sub_00FE0170(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc814 == 0) {
            DAT_01acc814 = Sub_00fce290(L"WillowGame");
            Sub_00fc7e30();
            if (DAT_01acc814 == 0) {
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
            if (local_8 == DAT_01acc814) {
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
// Address: 0x00FE0A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fe0950(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE0A40(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fe0950(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 136);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE2030 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009BA8F0();

struct H_009BA8F0 { void __thiscall Sub_009BA8F0(int i, int n); };
struct Sub_00FE2030 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual void v288(); virtual int v289(int);
    char pad[0x250];
    H_009BA8F0 m254;
    void __thiscall f(int a);
};
void __thiscall Sub_00FE2030::f(int a) {
    int i = v289(a);
    if (i != -1) m254.Sub_009BA8F0(i, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE22F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101df40();

struct _T00FE22F0 { void __thiscall Sub_0101df40(int a); };
struct _H00FE22F0 { void __thiscall Sub_00FE22F0(int a); };
void __thiscall _H00FE22F0::Sub_00FE22F0(int a) {
    reinterpret_cast<_T00FE22F0*>(reinterpret_cast<BYTE*>(this) + 0xb8)->Sub_0101df40(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE2300 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FE2300(...);
struct _T00FE22F0 { void __thiscall Sub_00FE2300(int a); };
struct _H00FE22F0 { void __thiscall Sub_00FE2300(int a); };
void __thiscall _H00FE22F0::Sub_00FE2300(int a) {
    reinterpret_cast<_T00FE22F0*>(reinterpret_cast<BYTE*>(this) + 0xb8)->Sub_00FE2300(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE5380 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _H { void Sub_00db8ea0(DWORD*); };
void __fastcall Sub_00FE5380(BYTE* self, void* _edx, DWORD a1) {
    if (a1) {
        reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x1a4)->Sub_00db8ea0(&a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE53A0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _H { void Sub_00db8ea0(DWORD*); };
void __fastcall Sub_00FE53A0(BYTE* self, void* _edx, DWORD a1) {
    if (a1) {
        reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x1b0)->Sub_00db8ea0(&a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6330 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6330(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3480;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE63B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fe6350(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE63B0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fe6350(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 192);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fe63e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE6440(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_00fe63e0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 268);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f35c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6620 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6620(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3718;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6640(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3868;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6660(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f39b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE6680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE6680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3b08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE66A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE66A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3c58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE66C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE66C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3da8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE66E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE66E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f3ef8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE87B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fe86e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE87B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fe86e0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x9c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE8D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fe8ce0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE8D40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    
    Sub_00fe8ce0(esi);
    
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xdc);
    }
    
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE8FB0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010(...);

int __fastcall Sub_00FE8FB0(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_00ac9010();
    p[0x188 / 4] = 0x179e440;
    p[0x1f0 / 4] = 0x17f0eb8;
    p[0 / 4] = 0x17f5d00;
    p[0x3c / 4] = 0x17f5cc8;
    p[0x40 / 4] = 0x17f5cc0;
    p[0x44 / 4] = 0x17f5c9c;
    p[0x188 / 4] = 0x17f5c78;
    p[0x1f0 / 4] = 0x17f5c50;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9000 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010(...);
int __fastcall Sub_00FE9000(void* this_ptr, void* _edx)
{
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    Sub_00ac9010();
    p[0x188 / 4] = 0x179e440;
    p[0x1f0 / 4] = 0x17f0eb8;
    p[0 / 4] = 0x17f6290;
    p[0x3c / 4] = 0x17f6258;
    p[0x40 / 4] = 0x17f6250;
    p[0x44 / 4] = 0x17f622c;
    p[0x188 / 4] = 0x17f6208;
    p[0x1f0 / 4] = 0x17f61e0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE91D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fe9170(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE91D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fe9170(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9680 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FE9680(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x17f7f08;
    p[0x3C / 4] = 0x17f7ed0;
    p[0x40 / 4] = 0x17f7ec8;
    p[0x44 / 4] = 0x17f7ea4;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE97C0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FE97C0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x74);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fe9960(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE9A40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fe9960(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x260);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9DD0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fe9cc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE9DD0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fe9cc0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x74);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9F10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fe9e30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FE9F10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fe9e30(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1C4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9F40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE9F40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4390;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FE9F60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FE9F60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4530;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA010 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00fe9f80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEA010(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_00fe9f80(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x48);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA040 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FEA040(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x17f96e0;
    p[0x3C / 4] = 0x17f96a8;
    p[0x40 / 4] = 0x17f96a0;
    p[0x44 / 4] = 0x17f967c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fea290(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEA3B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fea290(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1D8);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fea3e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEA480(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fea3e0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xac);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fea4b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEA550(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fea4b0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xD0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEA680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00fea580(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEA680(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00fea580(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x170);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00fedfd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FEE320(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00fedfd0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x234);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE350 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE350(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4a40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE370 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE370(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4b88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE390 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE390(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4cd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE3B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE3B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4e20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE3D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE3D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f4f70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE3F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FE88A0(void* this_ptr);
}

void __cdecl Sub_00FEE3F0(void* a1) {
    if (a1 != 0) {
        Sub_00FE88A0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE410 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct SubBase_012B4480 { unsigned char pad[68]; virtual void V1() {} };
struct Iface_012B4480 { virtual void V2() {} };
struct Base_012B4480 : public SubBase_012B4480, public Iface_012B4480 { Base_012B4480(); };
struct Derived_012B4480 : public Base_012B4480 { Derived_012B4480() {} virtual void V1() {} virtual void V2() {} };
void __cdecl Sub_00FEE410(void* p) { if (p) new (p) Derived_012B4480(); }

// ----------------------------------------------------------------------------
// Address: 0x00FEE470 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE470(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f4218;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f420c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE4A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE4A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f5950;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f5944;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE4D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE4D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f5ad8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f5ac8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE500 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FE8FB0(void* this_ptr);
}

void __cdecl Sub_00FEE500(void* a1) {
    if (a1 != 0) {
        Sub_00FE8FB0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE520 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FE9000(void* this_ptr);
}

void __cdecl Sub_00FEE520(void* a1) {
    if (a1 != 0) {
        Sub_00FE9000(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f6a78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE590 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cef3f0(...);

struct Target_00FEE590 {
    void Sub_cef3f0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00FEE590(Target_00FEE590* a1) {
    if (a1) {
        a1->Sub_cef3f0();
        a1->vtbl = 0x17f6c50;
        a1->f_3c = 0x17f6c18;
        a1->f_40 = 0x17f6c10;
        a1->f_44 = 0x17f6bec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE5C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6caeb0(...);

struct Target_00FEE5C0 {
    void Sub_6caeb0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00FEE5C0(Target_00FEE5C0* a1) {
    if (a1) {
        a1->Sub_6caeb0();
        a1->vtbl = 0x17f70f8;
        a1->f_3c = 0x17f70c0;
        a1->f_40 = 0x17f70b8;
        a1->f_44 = 0x17f7094;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE5F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6caeb0(...);

struct Target_00FEE5F0 {
    void Sub_6caeb0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00FEE5F0(Target_00FEE5F0* a1) {
    if (a1) {
        a1->Sub_6caeb0();
        a1->vtbl = 0x17f7598;
        a1->f_3c = 0x17f7560;
        a1->f_40 = 0x17f7558;
        a1->f_44 = 0x17f7534;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE620 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FE9500(void* this_ptr);
}

void __cdecl Sub_00FEE620(void* a1) {
    if (a1 != 0) {
        Sub_00FE9500(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE660(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f8348;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE680 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00FEE680(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x17f84c8;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x17f8494;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE6B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_00FEE6B0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00FEE6B0(Target_00FEE6B0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x17f87f8;
        a1->f_3c = 0x17f87c0;
        a1->f_40 = 0x17f87b8;
        a1->f_44 = 0x17f8794;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE6E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE6E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f8c80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE700 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f8dd8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f8dc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE730 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE730(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f8f20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE750 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00FEE750 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00FEE750(Target_00FEE750* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x17f90c8;
        a1->f_3c = 0x17f9090;
        a1->f_40 = 0x17f9088;
        a1->f_44 = 0x17f9064;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE780 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE780(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17f9508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE7A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FEA040(void* this_ptr);
}

void __cdecl Sub_00FEE7A0(void* a1) {
    if (a1 != 0) {
        Sub_00FEA040(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE7C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE7C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f46d8;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f46c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE7F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00FEE7F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x1671774;
        *(volatile DWORD*)a1 = 0x17f9b38;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17f9b28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE820 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc4b40();

struct _B00FEE820 { void __thiscall Sub_00dc4b40(); };
void __cdecl Sub_00FEE820(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00FEE820*>(a1)->Sub_00dc4b40();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[452 / 4] = 0x1671de0;
        p[0 / 4] = 0x17f9d38;
        p[60 / 4] = 0x17f9d04;
        p[64 / 4] = 0x17f9cfc;
        p[68 / 4] = 0x17f9cd8;
        p[452 / 4] = 0x17f9cac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE870 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE870(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fa2e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEE890 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00FEE890(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17fa438;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FEF090 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FEAB50();

struct V_00FEF090 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual int v81(int); };
struct S_00FEF090 { V_00FEF090* m0; char pad[0x18]; int m1c; };
struct Sub_00FEF090 {
    S_00FEF090* __thiscall Sub_00FEAB50(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00FEF090::f(int a) {
    S_00FEF090* s = Sub_00FEAB50(a);
    if (s) return s->m0->v81(s->m1c);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00FEF710 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl target();
void __stdcall Sub_00FEF710(int a) {
    if (a)
        target();
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1110 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00FEDDC0(...);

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
    void Sub_00FEDDC0();
    UBOOL Sub_00FF1110(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00FF1110(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00FEDDC0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0900(...);
extern int __cdecl Sub_00fcab10(...);
int __cdecl Sub_00FF1540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc930);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0900(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcab10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0600(...);
extern int __cdecl Sub_00fcaa50(...);
int __cdecl Sub_00FF1920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0600(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcaa50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feeca0(...);
extern int __cdecl Sub_00fd9540(...);
int __cdecl Sub_00FF1950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc7e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00feeca0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fd9540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feee20(...);
extern int __cdecl Sub_00fc7d10(...);
int __cdecl Sub_00FF1B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc808);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00feee20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc7d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef1d0(...);
extern int __cdecl Sub_00fc8790(...);
int __cdecl Sub_00FF1D90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef1d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef590(...);
extern int __cdecl Sub_00fc8910(...);
int __cdecl Sub_00FF1DC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACC850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef590(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_00fc8910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fefe90(...);
extern int __cdecl Sub_00fc9b50(...);
int __cdecl Sub_00FF1E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fefe90(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feff50(...);
extern int __cdecl Sub_00fc9bf0(...);
int __cdecl Sub_00FF1E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00feff50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0c00(...);
extern int __cdecl Sub_00fcae80(...);
int __cdecl Sub_00FF1E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc944);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0c00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcae80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF1E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0a80(...);
extern int __cdecl Sub_00fcadc0(...);
int __cdecl Sub_00FF1E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc93c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0a80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fcadc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF20A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef410(...);
extern int __cdecl Sub_00fc8850(...);
int __cdecl Sub_00FF20A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef410(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8850();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF20D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ff0e40(...);
extern int __cdecl Sub_00fccae0(...);
int __cdecl Sub_00FF20D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc99c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ff0e40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fccae0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF24B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff2380(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF24B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff2380(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x254);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF28B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc7e8;
extern void* g_Dword_1acc7ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_feeca0(...);
extern int __cdecl Sub_fd9540(...);
extern int __cdecl Sub_453830(...);
void Sub_00FF28B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc7e8) {
        g_Dword_1acc7e8 = reinterpret_cast<void*>(Sub_feeca0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fd9540();
    }
    Sub_453830(g_Dword_1acc7e8, g_Dword_1acc7ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF2910 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00feeca0(...);
extern int __cdecl Sub_00fd9540(...);
int __fastcall Sub_00FF2910(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc7e8) == 0) {
        int res = Sub_00feeca0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc7e8) = res;
        Sub_00fd9540();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc7e8);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF2950 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc99c;
extern void* g_Dword_1acc7f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ff0e40(...);
extern int __cdecl Sub_fccae0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FF2950() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc99c) {
        g_Dword_1acc99c = reinterpret_cast<void*>(Sub_ff0e40(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fccae0();
    }
    Sub_453830(g_Dword_1acc99c, g_Dword_1acc7f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF29B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ff0e40(...);
extern int __cdecl Sub_00fccae0(...);
int __fastcall Sub_00FF29B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc99c) == 0) {
        int res = Sub_00ff0e40(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc99c) = res;
        Sub_00fccae0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc99c);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF33F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc8c8;
extern void* g_Dword_1acc8cc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_feff50(...);
extern int __cdecl Sub_fc9bf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00FF33F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc8c8) {
        g_Dword_1acc8c8 = reinterpret_cast<void*>(Sub_feff50(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fc9bf0();
    }
    Sub_453830(g_Dword_1acc8c8, g_Dword_1acc8cc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF3450 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00feff50(...);
extern int __cdecl Sub_00fc9bf0(...);
int __fastcall Sub_00FF3450(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc8c8) == 0) {
        int res = Sub_00feff50(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc8c8) = res;
        Sub_00fc9bf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc8c8);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF3490 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc920;
extern void* g_Dword_1acc924;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ff0600(...);
extern int __cdecl Sub_fcaa50(...);
extern int __cdecl Sub_453830(...);
void Sub_00FF3490() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc920) {
        g_Dword_1acc920 = reinterpret_cast<void*>(Sub_ff0600(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fcaa50();
    }
    Sub_453830(g_Dword_1acc920, g_Dword_1acc924, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF34F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ff0600(...);
extern int __cdecl Sub_00fcaa50(...);
int __fastcall Sub_00FF34F0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1acc920) == 0) {
        int res = Sub_00ff0600(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x1acc920) = res;
        Sub_00fcaa50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1acc920);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF3530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acc920;
extern void* g_Dword_1acc928;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ff0600(...);
extern int __cdecl Sub_fcaa50(...);
extern int __cdecl Sub_453830(...);
void Sub_00FF3530() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acc920) {
        g_Dword_1acc920 = reinterpret_cast<void*>(Sub_ff0600(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_fcaa50();
    }
    Sub_453830(g_Dword_1acc920, g_Dword_1acc928, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF3820 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feee20(...);
extern int __cdecl Sub_00fc7d10(...);
extern int DAT_01acc808;

int __cdecl Sub_00FF3820(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc808 == 0) {
            DAT_01acc808 = Sub_00feee20(L"WillowGame");
            Sub_00fc7d10();
            if (DAT_01acc808 == 0) {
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
            if (local_8 == DAT_01acc808) {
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
// Address: 0x00FF3880 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef590(...);
extern int __cdecl Sub_00fc8910(...);
extern int DAT_01acc850;

int __cdecl Sub_00FF3880(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc850 == 0) {
            DAT_01acc850 = Sub_00fef590(L"WillowGame");
            Sub_00fc8910();
            if (DAT_01acc850 == 0) {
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
            if (local_8 == DAT_01acc850) {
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
// Address: 0x00FF38E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00feff50(...);
extern int __cdecl Sub_00fc9bf0(...);
extern int DAT_01acc8c8;

int __cdecl Sub_00FF38E0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc8c8 == 0) {
            DAT_01acc8c8 = Sub_00feff50(L"WillowGame");
            Sub_00fc9bf0();
            if (DAT_01acc8c8 == 0) {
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
            if (local_8 == DAT_01acc8c8) {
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
// Address: 0x00FF3940 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fefe90(...);
extern int __cdecl Sub_00fc9b50(...);
extern int DAT_01acc8c4;

int __cdecl Sub_00FF3940(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc8c4 == 0) {
            DAT_01acc8c4 = Sub_00fefe90(L"WillowGame");
            Sub_00fc9b50();
            if (DAT_01acc8c4 == 0) {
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
            if (local_8 == DAT_01acc8c4) {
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
// Address: 0x00FF39A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF1270(void* this_ptr);
}

void __cdecl Sub_00FF39A0(void* a1) {
    if (a1 != 0) {
        Sub_00FF1270(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF39C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF1360(void* this_ptr);
}

void __cdecl Sub_00FF39C0(void* a1) {
    if (a1 != 0) {
        Sub_00FF1360(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF39E0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00FF17D0(void* this_ptr);
}

struct _HX_00FF39E0 {
    void Sub_00FF17D0();
};

void __cdecl Sub_00FF39E0(void* a1) {
    if (a1) {
        reinterpret_cast<_HX_00FF39E0*>(a1)->Sub_00FF17D0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x17fbb68;
        p[0x3c / 4] = 0x17fbb5c;
        p[0x40 / 4] = 0x17fbb50;
        p[0x44 / 4] = 0x17fbb38;
        p[0x48 / 4] = 0x17fbb2c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00FF3A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00ff3a20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF3A90(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_00ff3a20(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xa0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4470 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00FF4470(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xBC);
    return static_cast<int>((value >> 0xA) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4490 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H00FF4490 { _W __thiscall Sub_00FF4490(); };
_W __thiscall _H00FF4490::Sub_00FF4490() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x178);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4B10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00ff3ae0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00FF4B10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ff3ae0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x3B4);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4D30 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _HFA7AF0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1cd0;
extern DWORD g_Dword_01ad1cd4;
void __fastcall Sub_00FF4D30(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3b4;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_HFA7AF0*>(obj)->Sub_004b73a0(g_Dword_01ad1cd0, g_Dword_01ad1cd4, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4D80 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_00FF4D80 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad1308;
extern DWORD g_Dword_01ad130c;
void __fastcall Sub_00FF4D80(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3b4;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_00FF4D80*>(obj)->Sub_004b73a0(g_Dword_01ad1308, g_Dword_01ad130c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF4E30 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0(...);
struct _H_00FF4E30 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01ad0dbc;
extern DWORD g_Dword_01ad0dc0;
void __fastcall Sub_00FF4E30(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    BYTE* obj = self - 0x3b4;
    void** vtbl = *reinterpret_cast<void***>(obj);
    DWORD r = reinterpret_cast<_H_00FF4E30*>(obj)->Sub_004b73a0(g_Dword_01ad0dbc, g_Dword_01ad0dc0, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(obj, r);
}

// ----------------------------------------------------------------------------
// Address: 0x00FF5160 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00FF1B60(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

