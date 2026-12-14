// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Cmd {
    int a;
    int b;
    char c;
};

extern void *lbl_80557800;
extern int lbl_80557570;
extern char lbl_80557574;
extern char lbl_8045C666[];
extern void fn_8014EA80(void *);
extern void fn_80052F0C(int *p, int a, int b);
extern int fn_80052884(void);
extern int fn_80052AC0(void);
extern int fn_80052BB4(void);
extern int fn_80052D44(void);
extern void *fn_8014A978(void);
extern void fn_8014AA0C(void *);
extern int lbl_804D6B90[];
#pragma use_lmw_stmw on
int fn_80052DEC(int mgr, int a, int b, int name)
{
    if (a != 0) {
        lbl_80557570 = name;
        if (name == 0) {
            if (lbl_80557800 != 0)
                fn_8014EA80(lbl_80557800);
        }
        if (lbl_80557574 == 0) {
            lbl_804D6B90[0] = (int)(lbl_8045C666 + 0x102);
            lbl_804D6B90[1] = (int)fn_80052884;
            lbl_804D6B90[2] = 0;
            fn_80052F0C(lbl_804D6B90 + 3, (int)(lbl_8045C666 + 0x106), (int)fn_80052AC0);
            fn_80052F0C(lbl_804D6B90 + 6, (int)(lbl_8045C666 + 0x10c), (int)fn_80052BB4);
            fn_80052F0C(lbl_804D6B90 + 9, (int)(lbl_8045C666 + 0x113), (int)fn_80052D44);
            fn_80052F0C(lbl_804D6B90 + 12, 0, 0);
            lbl_80557574 = 1;
        }
        {
            int cmd[2];
            char c;
            cmd[0] = 0;
            cmd[1] = 0;
            c = 0;
            fn_800780D4((void *)cmd, (void *)mgr);
            fn_800781B4((void *)cmd, a, b);
        }
        if (fn_8014A978() != 0)
            fn_8014AA0C(fn_8014A978());
    }
    return 0;
}
