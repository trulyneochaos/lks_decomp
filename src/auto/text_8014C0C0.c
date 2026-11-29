// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int id;
    float x;
    float y;
    short mode;
} ActionData;

typedef struct {
    int type;
    short unk4;
    short index;
    int unk8;
    ActionData *data;
} Action;

extern void fn_8014C114(void *self, int index, int id, float x, float y);
extern void fn_8014C368(void *self, int index, int id, float x, float y, int mode);
#pragma optimize_for_size on
void fn_8014C0C0(void *self, Action *action)
{
    int type = action->type;
    int index = action->index;
    ActionData *data;
    if (type == 16) {
        goto extended;
    }
    if (type >= 16) {
        return;
    }
    if (type < 15) {
        return;
    }
    data = action->data;
    fn_8014C114(self, index, data->id, data->x, data->y);
    return;

extended:
    data = action->data;
    fn_8014C368(self, index, data->id, data->x, data->y, data->mode);
}
