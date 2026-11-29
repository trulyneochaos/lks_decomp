// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F7428(char*);
void fn_80190158(char* p, int a, int b, int c, int d) {
    *(int*)(p + 0x1440) = a;
    *(int*)(p + 0x1444) = b;
    *(int*)(p + 0x1448) = c;
    *(int*)(p + 0x144c) = d;
    fn_800F7428(p + 0x10);
    *(int*)(p + 8) = 0;
    *(char*)(p + 0x1450) = 0;
}
