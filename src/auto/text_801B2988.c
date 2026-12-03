// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { unsigned char a; unsigned char b; } Pair;
extern int fn_8016FEB0(void *);
extern void fn_8020EF08(void *, int, int);
extern void *fn_80158654(void);
extern void fn_8015B5E4(void *, int, int, int);

int fn_801B2988(char* args, int count) {
    int id;
    int slot;
    Pair p;
    if (count < 1) {
        return 0;
    }
    id = fn_8016FEB0(args);
    slot = -1;
    if (count >= 2) {
        slot = fn_8016FEB0(args + 8);
    }
    fn_8020EF08(&p, (short)id, 0);
    if (p.a != 0xff) {
        if (slot == -1) {
            fn_8015B5E4(fn_80158654(), p.a, 0, 0);
            fn_8015B5E4(fn_80158654(), p.a, 1, 0);
        } else {
            fn_8015B5E4(fn_80158654(), p.a, slot, 0);
        }
    }
    return 1;
}
