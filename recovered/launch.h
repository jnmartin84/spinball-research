#ifndef LAUNCH_H
#define LAUNCH_H

#include "lvlinit.h"
#include "credits.h"

extern short sequence_step;
extern long player_gravity;
extern const char launching_extra_message[];
extern unsigned char launch_sprite_description[];

void UpdateLevelObjects(void);
void UpdateGameplayFrame(void);
void UpdateToxicCavesObjects(void);
void UpdateToxicCavesEvents(void);
void UpdateLavaPowerhouseObjects(void);
void UpdateLavaPowerhouseEvents(void);
void UpdateMachineObjects(void);
void UpdateMachineEvents(void);
void UpdateShowdownObjects(void);
void UpdateShowdownEvents(void);
void UpdatePlayer(void);
void UpdateFlippers(void);
void UpdateCamera(void);
void UpdateMessageDisplay(void);
void UpdateLevelPaletteEffects(void);
void LevelStart(void);
void SetPlayerStanding(void);
void SetPlayerAirborne(void);

#endif
