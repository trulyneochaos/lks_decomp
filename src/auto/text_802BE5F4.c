// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004BDB4(void* p);
void fn_802BE5F4(char* p) {
    fn_8004BDB4(p + 0x10);
}

extern char lbl_804AB9A8[];
void fn_802BE5FC(int *p)
{
    p[0] = (int)lbl_804AB9A8;
    p[1] = -1;
    p[2] = 0x15;
}

