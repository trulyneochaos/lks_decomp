// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x8];
    short count;
    char pad2[0x6];
    short field10;
} Blk;

int OSReport(const char* fmt, ...);
int fn_802BE85C();
int fn_802BE820();
#pragma use_lmw_stmw on
int fn_802BECB4(Blk* root, int arg1, int arg2, void** out, unsigned int max)
{
    Blk* e;
    int n;
    unsigned int i;

    n = 0;
    e = *(Blk**)((char*)root + 4);
    for (i = 0; i < (unsigned int)root->count; i++) {
        if (arg2 < 0 || e->field10 == arg2) {
            if (fn_802BE85C(e) && (arg1 != 0 || fn_802BE820(e))) {
                out[n++] = e;
                if ((unsigned int)n >= max) {
                    OSReport("", max);
                    break;
                }
            }
        }
        e = (Blk*)((char*)e + 0x48);
    }
    return n;
}
