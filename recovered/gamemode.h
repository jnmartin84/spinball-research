#ifndef GAMEMODE_H
#define GAMEMODE_H

#include "bonus.h"

extern long settings_magic;
extern unsigned short frame_start;
extern unsigned char game_paused;
extern short saved_player_state;
extern const char game_paused_text[];
extern const char jackpot_rising_text[];
extern const char lets_go_text[];
extern const char welcome_back_text[];
extern const char congratulations_text[];
extern const char level_completed_text[];
extern const char mission_accomplished_text[];

long RunBonusStage(long level);
void ResetOptionsAndHighScores(void);
void RunAttractMode(void);
void StartLevelExit(void);
void UpdateBonusTally(void);
void RestoreLevelAfterBonus(void);
void SetBonusGatesActive(unsigned char active);
void FadeOutExceptPalette2(void);
void GEMSPauseAll(void);
void GEMSResumeAll(void);
void StartToxicCavesCollapse(void);
void StartLavaPowerhouseCollapse(void);
void StartMachineCollapse(void);
void StartShowdownCollapse(void);
void UpdateToxicCavesCollapse(void);
void UpdateLavaPowerhouseCollapse(void);
void UpdateMachineCollapse(void);
void UpdateShowdownCollapse(void);

#endif
