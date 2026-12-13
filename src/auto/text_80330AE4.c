// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF600[];
extern char lbl_8049C4BC[];
extern char lbl_8049C4A0[];
extern char lbl_80498544[];
extern char lbl_8049851E[];
extern char lbl_80555838;
extern char lbl_80556CB0;
void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
void* fn_802F92A8(void*, int);
unsigned fn_803305B8(void*, void*);
unsigned* fn_80330A90(void*, unsigned);
#pragma use_lmw_stmw on
unsigned fn_80330AE4(int *param_1, unsigned *param_2)
{
    struct {
        unsigned empty, y, x, found;
        void* end;
        unsigned key;
    } local;
    int valid = !*param_1;
    void** p = &local.end;
    unsigned x;
    local.end = lbl_804AF600;
    if (valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049C4BC, 0x3c, lbl_8049C4A0, &lbl_80555838, &lbl_80556CB0);
    }
    x = fn_803305B8(fn_802F92A8(&local.key, *param_1 + 0x18), p);
    if (x != 0) {
        unsigned flags = x & 3;
        local.y = *param_2;
        local.x = x;
        p = (void**)&local.y;
        if (flags) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498544, 0x54, lbl_8049851E);
        }
        return *fn_80330A90(&local.found, fn_803305B8(&local.x, p));
    }
    return *fn_80330A90(&local.empty, 0);
}
