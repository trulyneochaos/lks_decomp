// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_800B6BD0(void *a, void *b);
typedef struct { char pad[0xd4]; int (*f)(void); } VT;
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
    char *obj = *(char **)((char *)self + 0x77e4);
    void *list[30];
    int sel = -1;
    int selA = 0;
    int selB = 0;
    int i;
    int resCount = 0;
    char *cand = 0;

    for (i = 0; i < 30; i++, obj += 0x6c8) {
        int cmp;
        short idx;
        int score;
        void *t;
        char *q;
        int a, b, c, d;
        short v;
        short v2;

        if (*(int *)(obj + 0x288) != 0) {
            char *p = *(char **)(obj + 0x10);
            if (p != 0 && (*(int (**)(void))(*(char **)p + 0xd4))() >= 1
                && (*(int *)(obj + 0x214) & 0x10000) == 0) {
                v = fn_8011FCA4(obj);
                fn_8023A920();
                v2 = fn_8023C854(v);
                fn_8011FC9C(obj, 0);
                score = v2;
                q = *(char **)(fn_800EC4AC(obj) + 0x10);
                t = (void *)fn_8014DD08(q, fn_8011FCA4(obj), &idx);
                if (t == 0) {
                    list[resCount++] = obj;
                } else if (idx >= 7 && idx < 16) {
                    if (v2 > 0 && sel < 0)
                        sel = 0;
                    q = *(char **)(fn_800EC4AC(obj) + 0x10);
                    a = b = c = d = 0;
                    if (fn_8014E268(p) != 0 && fn_8014E268(q) != 0)
                        a = 1;
                    if ((unsigned char)fn_8014D074(q) != (unsigned char)fn_8014D074(p))
                        b = 1;
                    fn_8014CBC8(t, v2);
                    if (fn_8014DD08(q, fn_8014CF6C(p), &idx) != 0)
                        d = (signed char)fn_8014CBF0((void *)t);
                    if (fn_8023C83C(v2 + d) == 0)
                        c = 1;
                    if (fn_8023C83C(d + (signed char)fn_8014CBF0((void *)t)) == 0
                        && c && b && a && d) {
                        cmp = *(int *)(obj + 0x288);
                        if (!(cmp == selA ? *(int *)(obj + 0x288) == selB : cmp == selB)) {
                            selB = *(int *)(obj + 0x288);
                            selA = cmp;
                            sel++;
                        }
                    }
                }
            }
        }
    }
    qsort(list, resCount, 6, (void *)fn_800B6BD0);
    if (resCount != 0) {
        void *pick = list[fn_8012EDDC() % (unsigned)resCount];
        short *slot = 0;
        int k;
        short *e;
        int n = 0;
        int ok = 1;

        fn_8014DCDC(cand, 0);
        for (k = 7; k < 16; k++) {
            e = (short *)fn_8014DCDC(pick, k);
            if (*e < 0) {
                slot = e;
                break;
            }
        }
        if (slot == 0)
            slot = (short *)fn_8014DCDC(pick, 15);
        if (slot != 0 && cand != 0) {
            char *q2 = *(char **)(fn_800EC4AC(cand) + 0x10);
            if ((unsigned char)fn_8014D074(pick) == (unsigned char)fn_8014D074(q2)) {
                short *el = (short *)((char *)fn_8014DCC8(q2) + 0x2a);
                for (k = 7; k < 16; k++, el += 3) {
                    if (fn_8014E8EC(lbl_80557800, *el) != 0
                        && (unsigned char)fn_8014D074(pick) == (unsigned char)fn_8014D074(q2)) {
                        n++;
                        if ((unsigned short)n >= 4)
                            ok = 0, k = 16;
                    }
                }
            }
        }
        if (ok) {
            *slot = (short)fn_8014CF6C(pick);
            slot[1] = (short)fn_8014CF9C(pick);
            *((char *)slot + 4) = (char)n;
        }
    }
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
