#pragma once

#include <windows.h>

bool MacSDL_SetMode(int width, int height);
bool MacSDL_SetFullscreen(bool enabled);
bool MacSDL_GetFullscreen(void);
void MacSDL_Shutdown(void);
void MacSDL_SetPalette(PALETTEENTRY const *entries, int count);
void MacSDL_Present8(unsigned char const *pixels, int width, int height, int pitch);
void MacSDL_PumpEvents(void);
bool MacSDL_QuitRequested(void);
bool MacSDL_TouchCursorHidden(void);
bool MacSDL_InTimerPump(void);
int MacSDL_ConsumeMobilePointerDrag(int *x, int *y);
int MacSDL_ConsumeMobilePlainMove(void);

bool MacAudio_MovieOpen(int rate, int channels, int bits);
void MacAudio_MovieQueue(unsigned char const *data, unsigned long size);
void MacAudio_MovieClose(void);
void MacAudio_MovieFlush(void);
void MacAudio_MoviePause(bool paused);
