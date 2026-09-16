typedef unsigned char u8;
typedef unsigned int u32;

struct MEventClientInitState
{
    u32 field_00;
    u32 field_04;
    u32 field_08;
    u32 field_0C;
    u32 field_10;
    void *buffer_14;
    void *buffer_18;
    void *buffer_1C;
    void *buffer_20;
    u8 serverSubState[1];
};

extern void *AllocZeroed(u32 size);
extern void mevent_srv_sub_init(void *state, void *arg1, void *arg2);

void mevent_client_init(struct MEventClientInitState *client, void *arg1, void *arg2)
{
    client->field_00 = 0;
    client->field_08 = 0;
    client->field_0C = 0;
    client->buffer_14 = AllocZeroed(0x400);
    client->buffer_18 = AllocZeroed(0x400);
    client->buffer_1C = AllocZeroed(0x400);
    client->buffer_20 = AllocZeroed(0x40);
    mevent_srv_sub_init(client->serverSubState, arg1, arg2);
}
