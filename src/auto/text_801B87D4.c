// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B8008();
void dtor_801B88CC();
void fn_801B8234();
void fn_801B827C();
void fn_801B82C4();
void fn_801B7D34();
void fn_801B8420();
void fn_801B89CC();
void fn_801B85BC();
void fn_801B8308();
void __construct_array();
extern char lbl_804A55A8[];
extern float lbl_8055B978;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_801B87D4(char *self)
{
    __construct_array(self + 4, &fn_801B8008, &dtor_801B88CC, 0x30, 3);
    fn_801B8234(self + 0x94);
    __construct_array(self + 0x9c, &fn_801B8008, &dtor_801B88CC, 0x30, 3);
    fn_801B8234(self + 0x12c);
    fn_801B827C(self + 0x134);
    fn_801B82C4(self + 0x13c);
    *(void **)(self + 0x150) = &lbl_804A55A8;
    fn_801B7D34(self + 0x150);
    *(void **)(self + 0x158) = &lbl_804A55A8;
    fn_801B7D34(self + 0x158);
    __construct_array(self + 0x160, &fn_801B8420, &fn_801B89CC, 0x18, 2);
    fn_801B85BC(self + 0x190);
    *(void **)(self + 0x1b4) = &lbl_804A55A8;
    fn_801B7D34(self + 0x1b4);
    *(float *)self = lbl_8055B978;
    fn_801B8308(self + 0x13c);
    fn_801B7D34(self + 0x150);
    return self;
}
