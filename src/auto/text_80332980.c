// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556CB4;
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80556CB8;
extern char lbl_80498BF4[];
extern char lbl_80498BD8[];
extern char lbl_80498BCC[];
extern char lbl_80556CBC;
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_80556CC0;
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_80556CC4;
extern char lbl_80498B70[];
extern char lbl_80498B54[];
extern char lbl_80498B44[];
extern char lbl_80556CC8;
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80556CCC;
extern char lbl_804A5854[];
extern char lbl_804A583A[];
extern char lbl_804A5830[];
extern char lbl_80556CD0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int fn_803308E4(void *);
extern unsigned int *fn_803307F8(void *, unsigned int);
extern unsigned int fn_803310A4(void *);
extern int fn_80330FB8(void *, unsigned int);
extern int fn_8033A8F8(int *);
extern unsigned int fn_80330CC4(void *);
extern int fn_80330BD8(void *, unsigned int);
extern int fn_8033A4F8(int *);
extern unsigned int fn_80331390(void *);
extern unsigned int *fn_803312A4(void *, unsigned int);
extern unsigned int fn_80331594(void *);
extern unsigned int *fn_803314A8(void *, unsigned int);
extern unsigned int fn_80331880(void *);
extern unsigned int *fn_80331794(void *, unsigned int);
extern unsigned int fn_80331B68(void *);
extern unsigned int *fn_80331A80(void *, unsigned int);
extern unsigned int fn_80331E54(void *);
extern unsigned int *fn_80331D68(void *, unsigned int);
extern unsigned int fn_80332054(void *);
extern unsigned int *fn_80331F6C(void *, unsigned int);
extern unsigned int fn_80332200(void *);
extern unsigned int *fn_80332118(void *, unsigned int);
int fn_80332980(void *self)
{
    unsigned int n;
    unsigned int i;
    unsigned int *r;
    int t;

    n = fn_803308E4(self);
    for (i = 0; i < n; i++) {
        r = fn_803307F8(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556CB4);
        if (r[2] != 0xb)
            return 0;
    }

    n = fn_803310A4(self);
    for (i = 0; i < n; i++) {
        t = fn_80330FB8(self, i);
        if (!fn_8033A8F8(&t))
            return 0;
    }

    n = fn_80330CC4(self);
    for (i = 0; i < n; i++) {
        {
            int t2 = fn_80330BD8(self, i);
            if (!fn_8033A4F8(&t2))
                return 0;
        }
    }

    n = fn_80331390(self);
    for (i = 0; i < n; i++) {
        r = fn_803312A4(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, &lbl_80556CB8);
        if (r[2] != 5)
            return 0;
    }

    n = fn_80331594(self);
    for (i = 0; i < n; i++) {
        r = fn_803314A8(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498BF4, 0x27, lbl_80498BD8, lbl_80498BCC, &lbl_80556CBC);
        if (r[2] != 4)
            return 0;
    }

    n = fn_80331880(self);
    for (i = 0; i < n; i++) {
        r = fn_80331794(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, &lbl_80556CC0);
        if (r[2] != 4)
            return 0;
    }

    n = fn_80331B68(self);
    for (i = 0; i < n; i++) {
        r = fn_80331A80(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, &lbl_80556CC4);
        if (r[2] != 4)
            return 0;
    }

    n = fn_80331E54(self);
    for (i = 0; i < n; i++) {
        r = fn_80331D68(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, &lbl_80556CC8);
        if (r[2] != 5)
            return 0;
    }

    n = fn_80332054(self);
    for (i = 0; i < n; i++) {
        r = fn_80331F6C(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, &lbl_80556CCC);
        if (r[2] != 4)
            return 0;
    }

    n = fn_80332200(self);
    for (i = 0; i < n; i++) {
        r = fn_80332118(self, i);
        if (r == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A5854, 0x28, lbl_804A583A, lbl_804A5830, &lbl_80556CD0);
        if (r[2] != 5)
            return 0;
    }

    return 1;
}
