// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8012E80C(void *p);
int fn_8012E890(void *p);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8005852C(void *self, int id)
{
    char *p = *(char **)((char *)self + 0x3ba8);
    unsigned int i;
    for (i = 0; i < 0xdc; i++) {
        if (fn_8012E80C(p) != 0 && id == fn_8012E890(p)) {
            return p;
        }
        p += 0x170;
    }
    return 0;
}
#pragma pop
