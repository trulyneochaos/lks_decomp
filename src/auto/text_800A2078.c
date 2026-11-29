// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008AA6C(void*, void*);
void fn_800A2078(char* p, void* q)
{
    if (*(void**)(p + 0x84) != 0 && q != 0) {
        fn_8008AA6C(q, *(void**)(p + 0x84));
    }
    *(int*)(p + 0x84) = 0;
    *(int*)(p + 0x88) = 0;
    *(int*)(p + 0x80) = 5;
}
