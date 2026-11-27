// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804745F8[];
extern int sprintf(char*, const char*, ...);
int fn_8020C7FC(void* arg0, char* buf)
{
    if (buf == 0) {
        return 0;
    }
    sprintf(buf, lbl_804745F8 + 0xd, *(void**)((char*)arg0 + 0x24));
    return 1;
}
