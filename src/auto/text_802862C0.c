// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802862C0(void *object)
{
    void (*callback)(int, int, void *) = *(void (**)(int, int, void *))((char *)object + 0x1c);

    if (callback != 0) {
        callback(0, 0, *(void **)((char *)object + 0x20));
    }
}

void fn_802862E4(void *object)
{
    void *child = *(void **)((char *)object + 0x10);

    *(void (**)(int, int, void *))((char *)object + 0x1c) = 0;
    if (child != 0) {
        void (**vtable)(void *) = *(void (***)(void *))child;
        vtable[0x48 / sizeof(*vtable)](child);
    }
}

void *fn_80286310(void *object)
{
    return (char *)object + 0x100;
}

unsigned char fn_80286320(const void *object)
{
    return ((const unsigned char *)object)[0x295];
}

