// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80310564(void **, float, float, float, float);
void fn_80183F98(void *object, float value)
{
    struct Object {
        void *owner;
        float left;
        float top;
        volatile float right;
        float bottom;
    };
    struct Object *self = object;
    void *handle;

    self->right = value;
    handle = *(void **)((char *)self->owner + 0x20);
    fn_80310564(&handle, self->left, self->top, self->right, self->bottom);
}
