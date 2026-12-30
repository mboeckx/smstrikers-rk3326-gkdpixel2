#ifndef _CONTROL_PRESETS_H_
#define _CONTROL_PRESETS_H_

enum eControlPreset
{
    CPRESET_ARKOS = 0,       // ArkOS / RG351MP (SWAP Y)
    CPRESET_NORMAL = 1,      // Normal / Estándar
    CPRESET_DPAD = 2,        // Cruceta D-Pad como Stick
    CPRESET_SWAP_STICKS = 3  // Invertir Sticks
};

void Strikers_InitControlPreset();
void Strikers_ApplyControlPreset(int presetIdx, bool saveToFile = true);
int Strikers_GetCurrentControlPreset();
void Strikers_SetGamepadStickMode(bool swapSticks, bool swapY, bool invertY, bool dpadAsStick);
// True when controllers are connected and none of them has a stick. Such a pad always moves the
// player with its d-pad, whatever the preset, so the stick presets mean nothing to it.
bool Strikers_NoSticks();

#endif // _CONTROL_PRESETS_H_
