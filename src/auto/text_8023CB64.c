// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80090AD4(void* a, void* b);

typedef struct {
    void* key;
    void* value;
} Entry;

void* fn_8023CB64(void* self, void* arg)
{
    unsigned int i;

    if (arg != 0) {
        Entry* e = self;
        for (i = 0; i < 8; i++) {
            if (e[i].key != 0 && fn_80090AD4(e[i].key, arg) == 0)
                return e[i].value;
        }
    }
    return 0;
}
