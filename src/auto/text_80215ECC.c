// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80169180(void *);
extern void *fn_801A0F0C(void);
extern int fn_8021224C(void *);
extern void fn_8021216C(void *);
extern void fn_8023E494(void);
extern void fn_8023E790(void);
void fn_80215ECC(int *p)
{
    void *state;
    fn_80169180(p);
    state = fn_801A0F0C();
    if (fn_8021224C(state)) {
        fn_8021216C(state);
        fn_8023E494();
        fn_8023E790();
    }
    p[4] = 0;
}
