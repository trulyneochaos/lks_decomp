
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8005FE94(int a);
int fn_8016FEB0(void* p);
void fn_8016CD68(void* p, void* a);

int fn_8017B528(void* self, int a2)
{
    int v;

    if (a2 != 1) {
        return 0;
    }
    v = fn_8005FE94(0);
    fn_8016CD68((char*)v + 0x32a4c, (void*)fn_8016FEB0(self));
    return 1;
}
