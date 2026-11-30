// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8039A780(void);
typedef struct { unsigned char flag; char pad[3]; char mutex[0x20]; } Lbl;
extern Lbl lbl_80554E28;
void fn_803A02D0(void *);
void fn_803A03AC(void *);
void fn_803A24C8(void);
int fn_8039A820(void);
void fn_8039A75C(void);
int fn_804558C0(void) {
    int r;
    fn_803A02D0(lbl_80554E28.mutex);
    if (lbl_80554E28.flag != 0) {
        while (fn_8039A820() != 0) {
            fn_803A24C8();
        }
        r = 1;
    } else {
        fn_803A03AC(lbl_80554E28.mutex);
        r = 0;
    }
    return r;
}

void fn_80455930(void) {
    while (fn_8039A820() != 0) {
        fn_803A24C8();
    }
    fn_803A03AC(lbl_80554E28.mutex);
}

void fn_8039A6D8(void);
void fn_8039A738(void);
void LCDisable(void);
void fn_80455970(void) { fn_8039A738(); }

void fn_80455974(void) { fn_8039A75C(); }

void fn_80455978(void) { fn_8039A780(); }

