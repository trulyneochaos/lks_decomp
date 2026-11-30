#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FBC[];
void fn_800A2388(void *, void *);
int fn_8006EF24(void *, void *);
void fn_8006D938(void);
void fn_80090358(void *, void *);
void fn_8008AE70(void *a, char *b) {
    if (b != 0) {
        fn_800A2388(b, a);
        if (fn_8006EF24(lbl_804D6FBC, b + 0x1c) != 0) {
            fn_8006D938();
        }
        fn_80090358(a, b);
    }
}
