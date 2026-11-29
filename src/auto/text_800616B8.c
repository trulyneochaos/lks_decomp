// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006E264(void *p);
void fn_80072A80(void *p);
void fn_800714E4(void *p);
extern char lbl_804D6FBC[];
extern char lbl_804D846C[];
void fn_800616B8(char *param_1)
{
    fn_8006E264(&lbl_804D6FBC);
    fn_80072A80(param_1 + 0x48);
    fn_80072A80(param_1 + 0x24);
    fn_80072A80(param_1);
    fn_800714E4(&lbl_804D846C);
}
