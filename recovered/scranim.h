#ifndef SCRANIM_H
#define SCRANIM_H

#include "introsc.h"
#include "scrspr.h"

extern long RandomRange(short first, short last);
extern void StartEruptionEffect(long x, long y, long depth);
extern void DeleteEruptionEffect(void);
extern void UpdateEruptionEffect(long x, long y);
extern void ClearTilemapAreaB(const void *tilemap, long column, long row);
extern void FadeScreenToWhite(short frames);
extern void CreateCutsceneSprites(long *handles);
extern void DeleteCutsceneSprites(long *handles);
extern void MoveCutsceneSprites(long *handles, long x, long y);
extern const unsigned char collapse_scene_frame_0[];
extern const unsigned char collapse_scene_frame_1[];
extern const unsigned char animation_tilemap[];
extern unsigned char animation_scroll_handler[];

#endif
