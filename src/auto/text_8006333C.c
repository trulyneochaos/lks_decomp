// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern void fn_80079DC0(void*, int, int, int, int);
void fn_8006333C(void* self, int mode)
{
    switch (mode) {
    case 0:
        fn_80079DC0(lbl_804D8578, 0, 0, 10, 2);
        fn_80079DC0(lbl_804D8578, 0, 1, 10, 2);
        fn_80079DC0(lbl_804D8578, 0, 2, 10, 2);
        fn_80079DC0(lbl_804D8578, 0, 3, 10, 2);
        break;
    case 1:
    default:
        fn_80079DC0(lbl_804D8578, 0, 0, 10, 1);
        fn_80079DC0(lbl_804D8578, 0, 1, 10, 1);
        fn_80079DC0(lbl_804D8578, 0, 2, 10, 1);
        fn_80079DC0(lbl_804D8578, 0, 3, 10, 1);
        break;
    }
}
