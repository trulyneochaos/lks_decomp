// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x100];
    char buf[0x100];
    char pad1[0x48];
    char buf2[0x100];
    char buf3[0x200];
} Frame80167064;
extern char lbl_8046BDD1[];
extern char lbl_804A27C2[];
extern char lbl_80468B04[];
extern char *lbl_80555BB8;
extern float lbl_8055AC60;
extern void OSReport(const char *, ...);
extern void *strstr(const char *, const char *);
extern int sprintf(char *, const char *, ...);
extern unsigned int strlen(const char *);
extern int fn_80166EC8(char *);
extern int fn_80166ED0(void *);
extern char *fn_80166ED8(void *);
extern int fn_8016748C(void *);
extern char *fn_80167494(char *, const char *);
extern void fn_801682E4(char *, int, int);
extern char *fn_801682F8(void *);
extern int fn_80168350(void *, int);
extern int fn_801683F8(void *, int);
extern int fn_801684F4(void *, int);
extern void fn_801638F4(void *);
extern int fn_8016472C(void *, void *, char *, int, float);
extern int fn_80163950(void *, void *, char *, void *, char *, void *, void *, void *);
extern int fn_80167B80(void *, int, int);
extern int fn_80090AD4(char *, char *);
extern unsigned char fn_802D7728(void);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
void fn_80167064(char *self, char *arg, void *arg2)
{
    char buf[0x100];
    char buf2[0x100];
    char buf3[0x200];
    char *obj;
    char *p;
    int i;
    int *s;
    int id;
    int r;
    int flag;
    int *found;

    if (*(unsigned char *)(self + 0xbe6) != 0) {
        OSReport(lbl_8046BDD1 + 0x220);
        *(unsigned char *)(self + 0xbe6) = 0;
        *(unsigned char *)(self + 0xbe5) = 0;
        fn_801682E4(self, *(int *)(self + 0xbe8), 0);
        *(int *)(self + 0xbe8) = 0x85;
        return;
    }

    *(unsigned char *)(self + 0xbe5) = 0;
    s = (int *)fn_80166ED0(arg);
    if (s == 0) {
        OSReport(lbl_8046BDD1 + 0x23c, lbl_804A27C2);
        return;
    }

    p = (char *)fn_80166EC8(arg);
    if (strstr(p, lbl_8046BDD1 + 0x25c) != 0) {
        if (fn_80167B80(self, (int)s, fn_8016748C(arg)) != 0)
            return;
        OSReport(lbl_8046BDD1 + 0x267);
        return;
    }

    obj = fn_80166ED8(self);
    if (obj == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8046BDD1 + 0x31, 0x2b9, lbl_8046BDD1 + 0x29f);
    fn_801638F4(obj);

    i = 0;
    flag = 0;
    found = 0;
    for (; i < 0x7a; i++) {
        int *type = (int *)(lbl_80468B04 + i * 0x50);
        if (!fn_80168350(self, type[0])) {
            if (fn_80168350(self, type[0])) {
                sprintf(buf, lbl_8046BDD1 + 0x2ca, fn_801682F8(self));
            } else {
                sprintf(buf, lbl_80555BB8);
            }
            if (fn_801683F8(self, type[0])) {
                sprintf(buf2, lbl_8046BDD1 + 0x2cf, buf, fn_802D7728() & 0xff,
                        (char *)type + 4, lbl_8046BDD1 + 0x17b);
            } else {
                sprintf(buf2, lbl_8046BDD1 + 0x2d8, buf, (char *)type + 4,
                        lbl_8046BDD1 + 0x17b);
            }
            if (fn_80090AD4(p, buf2) == 0) {
                found = type;
                flag = 1;
                break;
            }
        }
    }
    if (!flag) {
        OSReport(lbl_8046BDD1 + 0x2df, lbl_804A27C2, p);
        return;
    }

    sprintf(buf3, lbl_8046BDD1 + 0x32e, (char *)found + 4);
    id = (int)fn_80167494(buf3, lbl_8046BDD1 + 0x331);
    if (id != 0) {
        id++;
        if (fn_80168350(self, found[0])) {
            sprintf(buf, lbl_8046BDD1 + 0x333, (char *)id, fn_802D7728() & 0xff,
                    lbl_8046BDD1 + 0x33a);
        } else {
            sprintf(buf, lbl_8046BDD1 + 0x2ca, (char *)id, lbl_8046BDD1 + 0x33a);
        }
    }
    r = fn_80163950(obj, self + 4, (char *)s, found, buf, (void *)fn_801684F4(self, found[0]),
                     (void *)found[0], (void *)found[9]);
    if (r == 0) {
        for (i = 0; i < found[9]; i++) {
            char *nm = *(char **)((char *)found + 0x28 + i * 4);
            if (*(int *)((char *)found + 0x24) == 1 && strlen(nm) < 2) {
                sprintf(buf, lbl_8046BDD1 + 0x341, (char *)id);
            } else {
                sprintf(buf, lbl_8046BDD1 + 0x34a, (char *)id, nm);
            }
            if (fn_8016472C(obj, self + 4, buf, i, lbl_8055AC60) == 0) {
                OSReport(lbl_8046BDD1 + 0x356, lbl_804A27C2, (char *)id, nm);
                return;
            }
        }
        if (r == 0) {
            OSReport(lbl_8046BDD1 + 0x399, lbl_804A27C2, (char *)id);
        }
        return;
    }
    return;
}
