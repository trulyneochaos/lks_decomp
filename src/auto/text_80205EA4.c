// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *name[4];
} Tbl80205EA4;

extern char lbl_8049717D[];
extern char lbl_8049719D[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern Tbl80205EA4 lbl_80473A48;
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, const char *);
extern char lbl_805575DC[];
extern int fn_80122A28(void *, int, int);
extern void *fn_801135FC(void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8007A5D0(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_8007E62C(void *);
extern int fn_80321158(void *, void *, void *);
int fn_80205EA4(char *self)
{
    int id;
    void *obj;
    void *entry;
    void *p;
    int out[3];
    Tbl80205EA4 tbl;
    char msg1[0x40];
    char msg2[0x40];
    void (*cb)(void *, const char *);

    if (fn_80122A28(self, 3, 3) != 0) {
        obj = (char *)fn_80122A28(self, 3, 3) - 0xc;
        if (obj == 0)
            return 0;
    } else {
        obj = fn_801135FC(self);
        if (obj == 0)
            return 0;
        if (*(int *)self == 2) {
            id = *(int *)(self + 4);
        } else {
            tbl = lbl_80473A48;
            sprintf(msg1, lbl_8049D6D8, tbl.name[0], tbl.name[*(int *)self]);
            cb = lbl_805575D8;
            if (cb != 0)
                cb(lbl_805575DC, msg1);
            OSReport(lbl_8049D6C8, msg1);
            OSReport(lbl_80555040);
            id = 0;
        }
        entry = fn_8007A5D0(obj, id);
        if (entry != 0) {
            if (entry == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
            p = entry != 0 ? *(void **)((char *)entry + 0xc) : 0;
            fn_80318598(out, fn_8007E62C(obj), p);
            if (out[0] != 0) {
                if (*(int *)(self + 8) == 0) {
                    id = *(int *)(self + 0xc);
                } else {
                    tbl = lbl_80473A48;
                    sprintf(msg2, lbl_8049D6D8, tbl.name[0], tbl.name[*(int *)(self + 8)]);
                    cb = lbl_805575D8;
                    if (cb != 0)
                        cb(lbl_805575DC, msg2);
                    OSReport(lbl_8049D6C8, msg2);
                    OSReport(lbl_80555040);
                    id = 0;
                }
                fn_8031841C(out, id);
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
