// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8019C020(void* p);
unsigned int fn_801668E0(const unsigned int* words);
unsigned int fn_8019BFDC(void* obj)
{
    unsigned int count = 0;
    unsigned int* p = (unsigned int*)fn_8019C020(obj);

    while (p != 0) {
        count++;
        p = (unsigned int*)fn_801668E0(p);
    }
    return count;
}
