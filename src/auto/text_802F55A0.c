// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct RuntimeTypeInfo {
    const struct RuntimeTypeInfo* mParentTypeInfo;
};

static int isDerivedFrom(const struct RuntimeTypeInfo* self, const struct RuntimeTypeInfo* typeInfo) {
    while (self != 0) {
        if (self == typeInfo) {
            return 1;
        }
        self = self->mParentTypeInfo;
    }
    return 0;
}

