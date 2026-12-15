// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Ent8005802C {
    unsigned char id;
    unsigned char pad;
    short idx;
} Ent8005802C;

typedef struct Tbl8005802C {
    Ent8005802C e[20];
} Tbl8005802C;

extern Tbl8005802C lbl_8045C616;
extern int fn_8004B4C4(void *);
extern int fn_8014D818(void *);
extern short fn_8014D160(void *);
extern int fn_8014D5C0(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern int fn_8014D7B8(void *);
extern unsigned char fn_8014D7DC(void *);
