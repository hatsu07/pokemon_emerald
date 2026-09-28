#ifndef GUARD_PLAYER_AVATAR_COMPAT_H
#define GUARD_PLAYER_AVATAR_COMPAT_H

/*
 * 8-byte player avatar state layout used by field-effect compatibility owners.
 * The owner must define u8 before including this header.
 */
struct PlayerAvatar {
    u8 flags;
    u8 transitionFlags;
    u8 runningState;
    u8 tileTransitionState;
    u8 spriteId;
    u8 objectEventId;
    u8 preventStep;
    u8 pad7;
};

u8 TestPlayerAvatarFlags(u8 flags);

#endif
