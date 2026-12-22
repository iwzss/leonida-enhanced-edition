#ifndef LEONIDA_RADIO_GAME_DATA_H
#define LEONIDA_RADIO_GAME_DATA_H

/* GTA VI PPSA38500 01.002.001. Shared by the player, station helper and payload.
   These are eboot-relative offsets (same values the payload already used). */
#define RADIO_PED       0xDCDBCB0u   /* player character */
#define RADIO_OBJECT    0xDCEC6C0u   /* station list and current selection */
#define RADIO_CLONE     0xE7C6000u   /* station at +0, asset at +0x700 */
#define RADIO_SONG      0xE7C6CC0u   /* title, 192 bytes */
#define RADIO_STATE     0xE7C6E00u   /* shared player state */

#define RADIO_MAX_FOLDERS 32
#define RADIO_SONG_SIZE   192
#define RADIO_ASSET_OFF   0x700u
#define RADIO_ASSET_SIZE  0x400u

#endif
