// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec38F0;

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8005FE94(int);
extern int fn_80060470(void);
extern int fn_800E359C(Vec38F0 pos, Vec38F0 b);
extern int fn_800E3684(Vec38F0 pos, Vec38F0 b);
extern int fn_800E376C(Vec38F0 pos, Vec38F0 b);
extern int fn_800E3850(Vec38F0 pos, Vec38F0 b);

int fn_800E38F0(Vec38F0 *a, Vec38F0 *b)
{
    unsigned short id;

    fn_8005FE94(0);
    id = fn_80060470();

    if (id == 2) {
        if (fn_800E359C(*a, *b) != 0) {
            return 1;
        }
        if (fn_800E3684(*a, *b) != 0) {
            return 1;
        }
        if (fn_800E376C(*a, *b) != 0) {
            return 1;
        }
    } else if (id == 1) {
        if (fn_800E3850(*a, *b) != 0) {
            return 1;
        }
    }
    return 0;
}
