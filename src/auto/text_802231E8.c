// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S_802231E8 { int a; int b; float c; int d; unsigned char e; float f; int g; } S_802231E8;

void fn_802231E8(void *dst, const void *src)
{
    *(S_802231E8 *)dst = *(const S_802231E8 *)src;
}
