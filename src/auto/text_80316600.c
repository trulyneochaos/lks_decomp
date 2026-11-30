// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80316828(void* self, int count, unsigned int num, void* list, void* param, int flag);
void fn_80316600(char* self, void* a2)
{
    int count = *(int*)(self + 0x1c);
    if (count == 0)
        return;
    fn_80316828(self, count, *(unsigned int*)(self + 0x10), *(void**)(self + 4), a2, 1);
}

void fn_80316628(char* self, void* a2)
{
    int count = *(int*)(self + 0x20);
    if (count == 0)
        return;
    fn_80316828(self, count, *(unsigned int*)(self + 0x14), *(void**)(self + 8), a2, 0);
}

