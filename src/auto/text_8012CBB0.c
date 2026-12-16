// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    const char *name;
    void (*fn)(int, int, int);
} Entry;

extern int fn_80090AD4(int, char *);

extern char lbl_80466AD7[];
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, const char *);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern char lbl_8049711C[];
extern char lbl_80555A50[];
extern char *strstr(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern int strlen(const char *);
extern int fn_80337CD8(char *);
extern int fn_80337C4C(char *, int);
extern int fn_80090B34(char *, char *, int);
extern int fn_80090AD4(int, char *);
extern int fn_8004FD90(void *);
extern void fn_80317F38(void *, void *, int);
extern void fn_8012C79C(void *, void *, void *);
extern void fn_8018BA68(void *, void *, void *);
extern Entry lbl_8049F290[];
#pragma use_lmw_stmw on
void fn_8012CBB0(char *self)
{
    int n, i, r;
    int v20, v25;
    int *v26;
    int v27;
    int v24;
    int v18, v19;
    char *v23;
    int *v3c;
    char buf[84];
    char *obj;
    void *key;

    if (self == 0)
        return;
    n = fn_80337CD8(self + 0x38);
    v26 = *(int **)(self + 0x24);
    v25 = 0;
    v20 = 0;
    if (v26 != 0) {
        key = TYPE_NAME__Q34nw4r3g3d6ScnMdl;
        if (((int (*)(int *, void **))(*(void ***)v26)[2])(v26, &key) != 0)
            v20 = 1;
        if (v20 == 0)
            v26 = 0;
    }
    if (v26 != 0)
        v25 = 1;
    for (v24 = 0; v24 < n; v24++) {
        v3c = (int *)fn_80337C4C(self + 0x38, v24);
        if (v3c == 0) {
            OSReport(lbl_80466AD7 + 0x82);
            continue;
        }
        if (v3c[2] != 0)
            obj = (char *)v3c + v3c[2];
        else
            obj = 0;
        if (obj == 0) {
            OSReport(lbl_80466AD7 + 0x96);
            continue;
        }
        if (strstr(obj, lbl_80466AD7 + 0xb0) != 0) {
            v23 = strstr(obj, lbl_80466AD7 + 0xb0) + 2;
            v19 = 1;
            v18 = 0;
            for (i = 0; i < 9 && *v23 != 0; i++) {
                v20 = 0;
                sprintf(buf, lbl_80466AD7 + 0xb3, lbl_8049F290[i].name);
                r = strlen(lbl_8049F290[i].name);
                if (fn_80090B34(v23, buf, r) == 0) {
                    if (self[0] == 0) {
                        if (v25 != 0) {
                            fn_80317F38(buf + 0x54, v26, fn_8004FD90(&v25));
                            lbl_8049F290[i].fn(0, 0, (int)self);
                        } else {
                            lbl_8049F290[i].fn(0, (int)&v25, (int)self);
                        }
                    } else if (self[0] == 1) {
                        *(int *)(self + 0x3c + v18 * 4) += 1;
                        v19 = r;
                    }
                    break;
                }
                v18++;
            }
            v23 = &v23[v19];
            if (*v23 != 0)
                continue;
        }
        ((int (*)(char *))(*(void ***)(*(char **)(self + 0x24)))[6])(*(char **)(self + 0x24));
        if (fn_80090AD4(0, lbl_80466AD7 + 0xb6) != 0) {
            fn_80317F38(buf, *(void **)(self + 0x24), fn_8004FD90(&v25));
            fn_8012C79C(buf, 0, self);
        } else {
            fn_8012C79C(0, &v25, self);
        }
        continue;
    }
    if (*(int *)(self + 0x28) != 0) {
        ((int (*)(char *))(*(void ***)(*(char **)(self + 0x24)))[6])(*(char **)(self + 0x24));
        if (fn_80090AD4(0, lbl_80466AD7 + 0xb6) == 0)
            fn_8018BA68(*(void **)(self + 0x28), self + 0x38, *(void **)(self + 0x24));
    }
}
