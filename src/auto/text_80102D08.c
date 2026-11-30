
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_8010DE24(void* p, void* a, void* b, void* c, int d);

void fn_80102D08(char* self, void* a2, void* a3, void* a4)
{
    char* p = self + 0xcc;
    unsigned int i;

    i = 0;
    do {
        fn_8010DE24(p, a2, a3, a4, 0);
        i++;
        p += 0x140;
    } while (i < 2);
}
