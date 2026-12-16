// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_800A5774(const void *);
extern void *fn_800651A8(void);
extern void *fn_8005FE94(int);
extern void *fn_8020A620(void);
extern void *fn_800E9F8C(void *, unsigned int);
extern int fn_800A5E18(int, void *, void *);
extern void *fn_8020C2C8(void *, int);
extern void fn_800A5FFC(void *, void *);
extern void fn_800A6064(void *, void *);
extern int fn_800A60CC(void *);
extern void fn_80090B8C(int, void *, void *, void *);
extern int fn_80181F60(void *, int);
extern void fn_800EA410(void *, void *);
extern void *fn_800FBB5C(void *);
extern char *strstr(const char *, const char *);
extern unsigned int strlen(const char *);
extern int atoi(const char *);
void OSReport(const char *, ...);
typedef struct {
    void *p0[7];
} Blob7;
typedef struct {
    short id;
    int a;
    void *src;
    char *dst;
    unsigned char flag;
    int f2;
    int f3;
} Ent;
extern char lbl_804655A0[];
extern int lbl_8049C0F8[];
#pragma use_lmw_stmw on
int fn_800F6068(int self, int a2, int a3, int a4, int *out)
{
    char *base;
    char *mgr;
    void *head;
    void *it;
    void *q;
    int i;
    int ok = 0;
    int cnt = 0;
    int fail = 0;
    unsigned int v;
    int k;
    char buf[0x20];
    int tmp[7];
    Ent ent;
    char *sr;

    if (!fn_800A5774((const void *)a2))
        return 0;
    base = (char *)fn_800651A8();
    mgr = (char *)fn_8005FE94(0) + 0x32030;
    it = (char *)fn_8020A620() + 0x40;
    head = *(void **)it;
    ent.f2 = 0;
    ent.a = a3;
    ent.src = base + 0xcac;
    ent.dst = (char *)self + 0x18;
    if (a4 != 0) {
        ent.dst = (char *)a4;
        *(int *)(self + 0x14) = a4;
    }
    for (i = 0;; i++) {
        it = fn_800E9F8C(head, i);
        if (it == 0)
            break;
        if (fn_800A5E18(a2, (char *)it + 0x20, buf) <= 0)
            continue;
        if (*(unsigned int *)((char *)it + 0x34) == 0xfa2) {
            v = *(unsigned char *)((char *)fn_8005FE94(0) + 0x331c4);
            if (v >= 6)
                v = 5;
            it = fn_8020C2C8(fn_8020A620(), lbl_8049C0F8[v]);
            if (it == 0) {
                OSReport(lbl_804655A0 + 6, v, lbl_8049C0F8[v]);
                continue;
            }
        }
        if (*(int *)((char *)it + 0x30) == 0) {
            OSReport(lbl_804655A0 + 0x30, *(unsigned int *)((char *)it + 0x34));
            continue;
        }
        ent.flag = 0;
        if (strstr((char *)it + 0x20, lbl_804655A0) != 0)
            ent.flag = 1;
        ent.id = *(unsigned int *)((char *)it + 0x34);
        ent.src = it;
        fn_800A5FFC(tmp, buf);
        {
            int *d = (int *)buf;
            int *s = tmp;
            d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; d[6] = s[6];
        }
        fn_80090B8C(*(int *)(buf + 0xc), &ent.a, &ent.src + 1, &ent.dst + 2);
        k = 1;
        fail = 0;
        {
            char *p = strstr(*(char **)(buf + 4), lbl_804655A0 + 0x46);
            if (p != 0)
                fail = atoi(p + strlen(lbl_804655A0 + 0x46));
            p = strstr(*(char **)(buf + 4), lbl_804655A0 + 0x4b);
            if (p != 0) {
                if (fn_80181F60(mgr, (short)atoi(p + strlen(lbl_804655A0 + 0x4b))) != 0)
                    k = 0;
            }
        }
        if (k != 0) {
            if (*(unsigned int *)self > *(unsigned int *)(self + 4)) {
                q = (void *)(*(int *)(self + 8) + *(int *)(self + 4) * 0x198);
            } else {
                q = 0;
            }
            if (ent.flag == 0)
                ent.f3 = 0;
            fn_800EA410(q, &ent);
            if (*(unsigned char *)(self + 0x44) != 0) {
                void *a = (void *)fn_800FBB5C((char *)q + 0xc);
                char *o = *(char **)(self + 0x40);
                (*(void (**)(char *, int, void *))*(void **)(*(int *)o + 0x34))(o, *(int *)(o + 0xe4), a);
            }
            *(int *)(self + 4) = *(int *)(self + 4) + 1;
            if (q == 0)
                fail++;
            else
                ok++;
        } else {
            cnt++;
            fail++;
        }
        for (;;) {
            fn_800A6064(tmp, buf);
            {
                int *d = (int *)buf;
                int *s = tmp;
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; d[6] = s[6];
            }
            if (!fn_800A60CC(buf))
                break;
        }
    }
    if (out != 0)
        *out = fail;
    return ok + cnt - cnt;
}
