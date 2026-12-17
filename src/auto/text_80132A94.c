// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma inline on
struct Action {
    virtual void destroy(int);
    virtual int update();
    virtual void stop();
};
struct State {
    char data[32];
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void reset(int);
};
struct Sequence {
    int unk0;
    void *table;
    void *owner;
    unsigned short id;
    Action *action;
    int slots[28][2];
    int unkF4;
    State state;
    short index;
    int unk120;
    unsigned char pending;
};
extern "C" {
extern char lbl_80466E70[];
extern unsigned char lbl_8055A808;
void OSReport(const char *, ...);
void *fn_801321E8(void *, unsigned short, unsigned short);
int fn_80132240(void *, unsigned short);
Action *fn_80134E44(void *, void *, void *, State *, short *);
}

static inline void loadAction(Sequence *s)
{
    s->state.reset(0);
    int index = s->index;
    void *entry = fn_801321E8(s->table, s->id, (unsigned short)index);
    if (entry)
        s->action = fn_80134E44(entry, s->slots, s->owner, &s->state, &s->index);
}

static inline void stopAction(Sequence *s)
{
    if (s->action) {
        s->action->stop();
        s->action->destroy(-1);
    }
    s->state.reset(0);
    s->action = 0;
    s->index = 0;
}

static inline int advanceAction(Sequence *s)
{
    short next = s->index + 1;
    if (!s->owner)
        return 0;
    if (next < 0) {
        OSReport(lbl_80466E70);
        stopAction(s);
        return 0;
    }
    s->index = next;
    if (s->index >= fn_80132240(s->table, s->id)) {
        stopAction(s);
        return 0;
    }
    return 1;
}

static inline void clearSequence(Sequence *s)
{
    if (s->action) {
        s->action->stop();
        s->action->destroy(-1);
    }
    s->state.reset(0);
    int count = lbl_8055A808;
    s->action = 0;
    s->id = 0xffff;
    s->index = 0;
    s->unk120 = 0;
    s->pending = 0;
    for (int i = 0; i < count; i++)
        s->slots[i][0] = 0;
}

extern "C" int fn_80132A94(Sequence *s)
{
    if (s->pending) {
        s->pending = 0;
        loadAction(s);
    }
    if (s->id == 0xffff || !s->action)
        return 0;
    int result;
    while ((result = s->action->update()) == 0) {
        if (!advanceAction(s)) {
            clearSequence(s);
            return 2;
        }
        loadAction(s);
    }
    if (result == 2) {
        if (!advanceAction(s)) {
            clearSequence(s);
            return 2;
        }
        s->pending = 1;
    }
    return 1;
}
