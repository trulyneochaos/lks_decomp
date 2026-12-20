// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#ifndef __MWERKS__
int fn_801C5E34(...);
#endif
typedef struct { float x, y, w, h; } RectF;

#pragma cplusplus on
class Enemy {
public:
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
    virtual void v121();
    virtual void v122();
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
};
class EnemyWrap : public Enemy { char pad[0x10]; };
#pragma cplusplus reset

extern float lbl_8055BB98;
extern double lbl_8055BB88;
extern float lbl_8055BB9C;
extern float lbl_8055BB80;
extern float lbl_8055BBA0;
extern char lbl_804D8578[];
extern char lbl_8047286C[];
extern int fn_801CB894(char *);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *);
extern void *fn_80069024(void *);
extern void fn_80096664(float *, float *);
extern void fn_80068F5C(void *, float *);
extern void fn_801C5F4C(void);
extern int fn_80079CF8(void *, int, int);
extern void OSReport(const char *, ...);
void fn_801C5C20(char *self)
{
    RectF r;
    int h;

    switch ((unsigned char)self[0xfdb]) {
    case 0:
        if (fn_801CB894(self + 4) >= 3) {
            h = (int)(lbl_8055BB98 * -GetFontHeight__Q34nw4r2ut10CharWriterCFv(self + 0x10));
            fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
            r.y = (float)(h + 0x154);
            fn_80068F5C(self + 0x10, &r.x);
        } else {
            fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
            r.y = lbl_8055BB9C;
            fn_80068F5C(self + 0x10, &r.x);
        }
        break;
    case 2:
        fn_801C5E34();
        break;
    case 3:
        fn_801C5F4C();
        fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
        r.y = r.y + *(float *)(self + 0xfcc);
        fn_80068F5C(self + 0x10, &r.x);
        break;
    }

    if (self[0xfd0]) {
        fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
        r.y = *(float *)(self + 0xfd4);
        fn_80068F5C(self + 0x10, &r.x);
    } else if (self[0xfc9]) {
        fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
        r.y = r.y + (lbl_8055BBA0 - (r.y - lbl_8055BB80));
        fn_80068F5C(self + 0x10, &r.x);
    }

    if (fn_80079CF8(lbl_804D8578, 0, 7)) {
        fn_80096664(&r.x, (float *)fn_80069024(self + 0x10));
        OSReport(lbl_8047286C + 0x26, r.x, r.y, r.w, r.h);
    }
}
