typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int generation;
} HandleTarget;

typedef struct {
    unsigned int generation;
    HandleTarget* target;
} WordPair;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80372504(int* p) {
    p[0] = 0;
    p[1] = 0;
}

void fn_80372514(WordPair* dst, const WordPair* src) {
    *dst = *src;
}

void fn_80372528(WordPair* handle, HandleTarget* target) {
    if (target == 0) {
        handle->generation = 0;
        handle->target = 0;
    } else {
        handle->generation = target->generation;
        handle->target = target;
    }
}

void fn_80372550(WordPair* dst, const WordPair* src) {
    *dst = *src;
}

int fn_80372564(const WordPair* handle) {
    HandleTarget* target = handle->target;

    if (target == 0) {
        return 0;
    }
    return handle->generation == target->generation;
}

HandleTarget* fn_80372590(const WordPair* handle) {
    if (fn_80372564(handle)) {
        return handle->target;
    }
    return 0;
}

extern char lbl_804B0F00[];
void fn_803725D0(int* p) {
    p[7] = (int)lbl_804B0F00;
}

