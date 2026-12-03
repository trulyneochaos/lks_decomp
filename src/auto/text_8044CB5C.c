// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma exceptions off
extern signed char lbl_80554270[];
extern signed char lbl_80554271[];
extern char lbl_80554268[];
extern char lbl_8055426C[];
extern char lbl_80554250[];
extern char lbl_8055425C[];
extern void fn_8044A9A0(void *);
extern void fn_8044A9B0(void);
extern void fn_8044AD88(void *);
extern void fn_8044AD98(void);
extern void *__register_global_object(void *, void *, void *);
void fn_8044CB5C(void)
{
    if (lbl_80554270[0] == 0) {
        fn_8044A9A0(lbl_80554268);
        __register_global_object(lbl_80554268, fn_8044A9B0, lbl_80554250);
        lbl_80554270[0] = 1;
    }
    if (lbl_80554271[0] == 0) {
        fn_8044AD88(lbl_8055426C);
        __register_global_object(lbl_8055426C, fn_8044AD98, lbl_8055425C);
        lbl_80554271[0] = 1;
    }
}

#pragma force_active on
__declspec(section ".ctors") static void (*const sInitializer)(void) = fn_8044CB5C;
#pragma force_active reset
