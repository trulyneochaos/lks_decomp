// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int IsValid__Q34nw4r2ef10HandleBaseCFv(void*);
void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void*, void*);
int GetPtr__Q34nw4r2ef10HandleBaseCFv(void*);
int fn_80083FF0(char* p)
{
    char buf[16];
    if (IsValid__Q34nw4r2ef10HandleBaseCFv(p + 4) == 0) {
        return 0;
    }
    __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(buf, p + 4);
    return GetPtr__Q34nw4r2ef10HandleBaseCFv(buf);
}
