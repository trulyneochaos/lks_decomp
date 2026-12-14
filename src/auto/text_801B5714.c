// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557568[];
extern char lbl_804D8578[];
extern char lbl_80471520[];
void *fn_80056288(void *);
int fn_801B4320(void *);
int fn_801B42AC(void *, void *);
int fn_801B6684(void);
void fn_80059AB4(void);
unsigned char fn_800E5810(void);
int fn_80079CF8(void *, int, int);
void fn_801B57F8(void);
void fn_801B65A4(void *, int);
void fn_801B5714(void *p)
{
    void *obj = fn_80056288(lbl_80557568);
    void *r30;
    if (obj != 0) {
        r30 = ((void *(*)(void *))((void **)obj)[0x50 / 4])(obj);
        if (((int (*)(void *))((void **)obj)[0x3c / 4])(obj) != 0) {
            return;
        }
        if (fn_801B4320(r30) != 0) {
            return;
        }
        if (fn_801B42AC(lbl_80471520, r30) != 0) {
            return;
        }
        if (fn_801B6684() != 0) {
            return;
        }
        fn_80059AB4();
        if ((signed char)fn_800E5810() != 0) {
            if (fn_80079CF8(lbl_804D8578, 0, 7) == 0) {
                return;
            }
            fn_801B57F8();
            fn_801B65A4(p, -1);
        }
    }
}
typedef struct Vtbl Vtbl;
struct Vtbl {
    void *slots[0x54 / 4];
};

typedef struct Object Object;
struct Object {
    Vtbl *vtbl;
};

extern char lbl_80557568[];
extern char lbl_804D8578[];
extern char lbl_80471520[];

void *fn_80056288(void *);
int fn_801B4320(void *);
int fn_801B42AC(void *, void *);
int fn_801B6684(void);
void fn_80059AB4(void);
unsigned char fn_800E5810(void);
int fn_80079CF8(void *, int, int);
void fn_801B57F8(void);
void fn_801B65A4(void *, int);
