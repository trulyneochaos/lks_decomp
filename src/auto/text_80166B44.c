// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80166B00(void* obj);
unsigned int fn_80166BA8(void* unused, const unsigned int* words);
unsigned int fn_80166B44(void* obj, unsigned int n)
{
    const unsigned int* p;

    if (fn_80166B00(obj) <= n) {
        return 0;
    }

    p = *(const unsigned int**)obj;
    while (n != 0) {
        p = (const unsigned int*)fn_80166BA8(obj, p);
        n--;
    }
    return (unsigned int)p;
}
