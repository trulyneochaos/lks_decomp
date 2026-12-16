// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct E800B3740 {
    char pad0[0x18];
    int id;
    char pad1[0x4b2 - 0x1c];
    short s4b2;
    char pad2[0x594 - 0x4b4];
    unsigned char f594;
} E800B3740;

typedef struct Ctx800B3740 {
    unsigned short w0;
    char pad[0x10];
    unsigned short w12;
    char pad2[0x18 - 0x14];
    int f14;
    char pad3[0x20 - 0x18];
    unsigned char f20;
    char pad4[0x34 - 0x21];
} Ctx800B3740;

extern void *fn_8015371C(void);
extern void fn_80153C54(void *, int);
extern short fn_80153A8C(void *, void *, int, short);
extern int fn_80230FAC(void *);
extern int fn_802312E4(void *);
extern void fn_80230F20(void *);
extern void fn_80230F38(void *, unsigned short);
extern int fn_800735BC(int, void *);
extern void fn_80073618(void *, void *);
extern void fn_80118318(void *);
extern void fn_80118764(void *);
extern void fn_8011BBC8(void *);
extern void fn_801185F0(void *);
extern void fn_80114510(void *);
extern void fn_80114534(void *);
extern void fn_80114540(void *);
extern void fn_803C7660(int, int, int);
extern short lbl_8055AA38;
extern int lbl_805576AC;
#define V1(n) virtual void n##a();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V8(n) V4(n##0) V4(n##1)
#define V32(n) V8(n##0) V8(n##1) V8(n##2) V8(n##3)
#pragma cplusplus on
struct VObj {
    virtual void v0();
};
struct Obj800B3740 {
    V32(p) V32(q) V32(r) V8(s) V8(t)
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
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
    virtual void v121(char *, int, char *);
    virtual int v122(void *);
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
};
struct Mgr800B3740 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void rem(void *);
};
#pragma cplusplus reset

int fn_800B3740(char *self, void *pkt) {
    int i;
    int idx = -1;
    int obj = 0;
    char *p;
    int id;

    if (*(unsigned short *)(self + 0x788c) & 0x20) {
        return -1;
    }
    for (i = 0; i < 0x40; i++) {
        if (*(int *)(self + 0x76e4 + i * 4) == 0) {
            idx = i;
            break;
        }
    }
    if (idx < 0) {
        return -1;
    }
    fn_80230F20(self + 0x50);
    fn_80230F38(self + 0x50, *(unsigned short *)pkt);
    if (*(int *)(self + 0x64) == 0) {
        return -1;
    }
    p = self + 0xc8;
    if (*(unsigned char *)(fn_80230FAC(self + 0x50) + 0x20) == 2) {
        obj = fn_800735BC(0x106c, p);
    } else if (*(unsigned char *)(fn_80230FAC(self + 0x50) + 0x20) == 1) {
        obj = fn_800735BC(0xaec, p);
    } else if (*(unsigned char *)(fn_80230FAC(self + 0x50) + 0x20) == 3) {
        obj = fn_800735BC(0xaf0, p);
    } else if (*(unsigned char *)(fn_80230FAC(self + 0x50) + 0x20) == 0) {
        obj = fn_800735BC(0xaec, p);
    }
    if (obj == 0) {
        return -1;
    }
    return *(int *)(obj + 0x18);
}
