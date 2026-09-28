#ifndef GUARD_POKEMON_COMPAT_H
#define GUARD_POKEMON_COMPAT_H

/*
 * Opaque 100-byte party Pokemon layout used by compatibility owners.
 * The owner must define u8 before including this header.
 */
struct PokemonCompat {
  u8 raw[100];
};

extern struct PokemonCompat gPlayerParty[];

#endif
