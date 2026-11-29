#include "lvlhit.h"
#include "player_array.h"

void UpdateShowdownEvents(void)
{
    short *variables = script_variables;
    struct LevelObject *objects = level_objects;
    register struct Player *player = PLAYER_ARRAY_AT(current_player);

    {
        register short *music_gate;

        if (!*(music_gate = &variables[39]) &&
            player->predicted_y.parts.integer < 448 &&
            player->predicted_x.parts.integer < 1114 &&
            player->predicted_x.parts.integer > 630) {
            showdown_multiplier = 1;
            PlayMusic(4);
            ShowEventMessage(47);
            *music_gate = 1;
        }
    }
    if (player->predicted_y.parts.integer > 500 &&
        level_music_ids[(long)current_level] != tracked_music_song) {
        PlayMusic(level_music_ids[(long)current_level]);
        variables[39] = 0;
    }
    {
        register struct LevelObject *object;

        object = &objects[60];
        UpdateEruptionTargetBank(object, 8, 91, player);
        object = &objects[69];
        UpdateEruptionTargetBank(object, 9, 96, player);
        object = &objects[72];
        UpdateRockTargetPair(object, 24, 95);
        object = &objects[74];
        UpdateRockTargetPair(object, 25, 97);
        object = &objects[78];
        UpdateRockTargetPair(object, 26, 95);
        object = &objects[76];
        UpdateRockTargetPair(object, 27, 97);
        object = &objects[63];
        UpdateRockTargetTriple(object, 28, 95);
        IncrementVariableOnHit(171, 28);
        object = &objects[66];
        UpdateRockTargetTriple(object, 29, 97);
        IncrementVariableOnHit(172, 29);
        if (collision_object_hits[29] == 1) {
            collision_object_hits[29] = 0;
            NewLife(15000);
            object = &objects[220];
            CreateObjectSprite(object, collision_life_description);
            object->sprite = 0;
            player->velocity_x.parts.integer = 5;
            player->velocity_y.parts.integer = -4;
            PlaySong(56);
        }
    }
    {
        register unsigned char *hit;

        if (*(hit = &collision_object_hits[32]) == 1) {
            register struct LevelObject *object;

            *hit = 0;
            NewLife(15000);
            object = &objects[221];
            CreateObjectSprite(object, collision_life_description);
            object->sprite = 0;
            player->velocity_x.parts.integer = -5;
            player->velocity_y.parts.integer = -4;
            PlaySong(56);
        }
    }
    UpdateMultiplierGates(86);
    UpdateMultiplierGates(89);
    StunPlayerIfRockUnarmed(80, 28);
    StunPlayerIfRockUnarmed(83, 29);
    RaiseEventOnHit(81, 13);
    RaiseEventOnHit(82, 13);
    RaiseEventOnHit(93, 13);
    RaiseEventOnHit(94, 13);
    RaiseEventOnHit(97, 13);
    RaiseEventOnHit(98, 13);
    RaiseEventOnHit(103, 13);
    RaiseEventOnHit(104, 13);
    {
        register struct LevelObject *object;

        object = &objects[157];
        AdvanceRampCounterLights(object, 84, 2);
        object = &objects[178];
        AdvanceRampCounterLights(object, 85, 2);
        object = &objects[232];
        AdvanceRampCounterLights(object, 95, 3);
        AdvanceRampCounterLights(object, 96, 3);
        object = &objects[226];
        AdvanceRampCounterLights(object, 92, 3);
    }
    if (collision_object_hits[166] == 1) {
        register struct LevelObject *object;

        collision_object_hits[166] = 0;
        collision_object_excluded = 166;
        hit_exclusion_timer = 30;
        PlaySong(58);
        AnimateShowdownRightHit();
        AnimateShowdownLeftHit();
        if (!variables[33]--) {
            variables[33] = 0;
        }
        if (!variables[33]) {
            SetGameMode(4);
        }
        object = &objects[217];
        CreateSecondaryObjectSprite(object, counter_burst_description,
                  (RandomNext() & 15) + (long)player->predicted_x.parts.integer - 4,
                  (RandomNext() & 15) + (long)object->sprite->y - 42,
                  16, 32, RandomNext() & 0x4000);
        ShowEventMessage(67);
        ShowEventMessage(0);
        screen_shake_timer = 60;
    }
    if (player->predicted_y.parts.integer > 200) {
        if (!variables[3]--) {
            variables[3] = 0;
        }
        if (variables[3] == 1) {
            variables[2]++;
            variables[1] = 1;
        }
        if (variables[3] == 500) {
            ShowEventMessage(55);
            ShowEventMessage(0);
        }
    }
    if (variables[1] == 1) {
        variables[1] = 0;
        switch ((unsigned short)variables[2]) {
        case 1:
            DisableShowdownLeftGrabber();
            break;
        case 2:
            DisableShowdownRightGrabber();
            break;
        case 3:
            DisableShowdownRightLauncher();
            DisableShowdownLeftLauncher();
            variables[3] = 1500;
            break;
        case 4:
            EnableShowdownRightLauncher();
            EnableShowdownLeftLauncher();
            ShowEventMessage(50);
            ShowEventMessage(0);
            variables[3] = 0;
            break;
        case 5:
            EnableShowdownLeftGrabber();
            break;
        case 6:
            EnableShowdownRightGrabber();
            variables[2] = 0;
            break;
        }
    }
    if (collision_object_hits[169] == 1) {
        collision_object_hits[169] = 0;
        collision_object_excluded = 169;
        hit_exclusion_timer = 10;
        AnimateShowdownLeftHit();
        ShowEventMessage(66);
        ShowEventMessage(0);
        screen_shake_timer = 10;
    }
    if (collision_object_hits[168] == 1) {
        collision_object_hits[168] = 0;
        collision_object_excluded = 168;
        hit_exclusion_timer = 10;
        AnimateShowdownRightHit();
        ShowEventMessage(66);
        ShowEventMessage(0);
        screen_shake_timer = 10;
    }
}
