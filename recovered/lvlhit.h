#ifndef LEVEL_HITS_H
#define LEVEL_HITS_H

#include "hitgroup.h"
#include "sound.h"

#define SELECTED_PLAYER ((struct Player *)((unsigned char *)players + \
    (short)(current_player * sizeof(struct Player))))

extern short level_music_ids[];
extern unsigned char collision_life_description[];
extern unsigned char counter_burst_description[];

void NewLife(long points);
long RandomNext(void);
void SetGameMode(long mode);
void UpdateEruptionTargetBank(struct LevelObject *object, short index, short message,
               struct Player *player);
void UpdateRockTargetTriple(struct LevelObject *object, short index, short message);
void IncrementVariableOnHit(short hit_index, short variable_index);
void UpdateRockTargetPair(struct LevelObject *object, short index, short message);
void UpdateMultiplierGates(short hit_index);
void StunPlayerIfRockUnarmed(short hit_index, short variable_index);
void RaiseEventOnHit(short hit_index, short message);
void AdvanceRampCounterLights(struct LevelObject *object, short hit_index, signed char count);
void AnimateShowdownLeftHit(void);
void AnimateShowdownRightHit(void);
void DisableShowdownLeftGrabber(void);
void DisableShowdownRightGrabber(void);
void DisableShowdownRightLauncher(void);
void DisableShowdownLeftLauncher(void);
void EnableShowdownRightLauncher(void);
void EnableShowdownLeftLauncher(void);
void EnableShowdownLeftGrabber(void);
void EnableShowdownRightGrabber(void);

#endif
