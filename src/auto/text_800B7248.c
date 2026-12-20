// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_800B6BD0(void *a, void *b);
typedef struct { char pad[0xd4]; int (*f)(void); } VT;
typedef struct { char pad[0x24]; int (*g)(void); } VT24;
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23();
    virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27();
    virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31();
    virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35();
    virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39();
    virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43();
    virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47();
    virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51();
    virtual int v52(); virtual int v53();
};
#pragma cplusplus reset

extern int fn_8011FCA4(void *);
extern void fn_8011FC9C(void *, int);
extern char *fn_800EC4AC(void *);
extern void *fn_8023A920(void);
extern int fn_8023C854(int);
extern int fn_8014DD08(void *, short, short *);
extern int fn_8014E268(void *);
extern int fn_8014D074(void *);
extern void fn_8014CBC8(void *, int);
extern int fn_8014CF6C(void *);
extern int fn_8014CF9C(void *);
extern int fn_8014CBF0(void *);
extern int fn_8023C83C(int);
extern char *fn_8014DCDC(void *, int);
extern int fn_8014DCC8(void *);
extern void *fn_8014E8EC(void *, int);
extern unsigned int fn_8012EDDC(void);
extern int fn_802322A0(void);
extern void fn_80232BEC(void *, int, int);
extern int fn_800B6BD0(void *a, void *b);
extern char *lbl_80557800;
void fn_800B7248(void *self, int flag)
{
    char *base = *(char **)((char *)self + 0x77e4);
    void *list[30];
    void *cand = 0;
    int i;
    int resCount = 0;
    int sel = -1;
    int selA = 0;
    int selB = 0;
    char *obj;

    for (i = 0; i < 30; i++, base += 0x6c8) {
        char *p;
        int v, score;
        short idx;
        char *t;
        char *q;
        int a, b, c, d;

        obj = base;
        if (*(int *)(obj + 0x288) == 0)
            continue;
        p = *(char **)(obj + 0x10);
        if (((VT *)*(void **)p)->f() < 1)
            continue;
        if (*(int *)(obj + 0x214) & 0x10000)
            continue;
        v = fn_8011FCA4(obj);
        fn_8023A920();
        score = (short)fn_8023C854(v);
        fn_8011FC9C(obj, 0);
        q = *(char **)(fn_800EC4AC(obj) + 0x10);
        t = (char *)fn_8014DD08(q, (short)fn_8011FCA4(obj), &idx);
        if (t == 0) {
            list[resCount++] = obj;
            continue;
        }
        if (idx < 7 || idx >= 16)
            continue;
        if (score > 0 && sel < 0)
            sel = 0;
        {
            char *q2 = *(char **)(fn_800EC4AC(obj) + 0x10);
            a = 0;
            if (fn_8014E268(*(char **)(obj + 0x10)) != 0 && fn_8014E268(q2) != 0)
                a = 1;
            b = 0;
            if ((unsigned char)fn_8014D074(q2) != (unsigned char)fn_8014D074(*(char **)(obj + 0x10)))
                b = 1;
            fn_8014CBC8(t, score);
            d = 0;
            if (fn_8014DD08(q2, (short)fn_8014CF6C(*(char **)(obj + 0x10)), &idx) != 0)
                d = (signed char)fn_8014CBF0(t);
            c = 0;
            if (fn_8023C83C((short)(score + d)) == 0)
                c = 1;
            {
                int d2 = (signed char)fn_8014CBF0(t);
                if (fn_8023C83C((short)(d + d2)) == 0)
                    ;
                else
                    d = 0;
            }
            if (!c)
                continue;
            if (!d)
                continue;
            if (!a)
                continue;
            if (!b)
                continue;
            {
                int cmp = *(int *)(obj + 0x288);
                if (cmp == selA) {
                    if (selB == *(int *)(obj + 0x288))
                        continue;
                } else if (selB == cmp) {
                    continue;
                }
                selB = *(int *)(obj + 0x288);
                selA = cmp;
                sel++;
            }
        }
    }
#ifndef __MWERKS__
    extern void qsort(...);
#endif
    qsort(list, resCount, 6, (void *)fn_800B6BD0);
    if (resCount != 0) {
        void *pick = list[fn_8012EDDC() % (unsigned)resCount];
        char *slot = 0;
        int k;
        int n;
        int ok = 1;

        for (k = 7; k < 16; k++) {
            char *e = fn_8014DCDC(pick, k);
            if (*(short *)e < 0) {
                slot = e;
                break;
            }
        }
        if (slot == 0)
            slot = fn_8014DCDC(pick, 15);
        if (slot == 0)
            goto done;
        if (cand == 0)
            goto done;
        {
            char *q2 = *(char **)(fn_800EC4AC(cand) + 0x10);
            n = 0;
            if ((unsigned char)fn_8014D074(pick) == (unsigned char)fn_8014D074(q2)) {
                char *el = (char *)fn_8014DCC8(q2) + 0x2a;
                for (k = 7; k < 16; k++, el += 6) {
                    if (fn_8014E8EC(lbl_80557800, *(short *)el) != 0
                        && (unsigned char)fn_8014D074(pick) == (unsigned char)fn_8014D074(q2)) {
                        n++;
                        if ((unsigned short)n >= 4) {
                            ok = 0;
                            goto done;
                        }
                    }
                }
            }
        }
        if (ok) {
            *(short *)slot = (short)fn_8014CF6C(pick);
            *(short *)(slot + 2) = (short)fn_8014CF9C(pick);
            *(char *)(slot + 4) = (char)n;
        }
    }
done:
    if (flag) {
        char *h = (char *)fn_802322A0();
        if (sel < 0) {
            fn_80232BEC(h, 0x5f, -1);
        } else if (sel == 1) {
            fn_80232BEC(h, 0x60, selA);
            fn_80232BEC(h, 0x61, selB);
        } else if (sel >= 2) {
            fn_80232BEC(h, 0x60, selA);
            fn_80232BEC(h, 0x61, selB);
            fn_80232BEC(h, 0x62, -1);
        }
    }
}
