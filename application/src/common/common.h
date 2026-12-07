/*
    Copyright (c) Arnaud BANNIER, Nicolas BODIN.
    Licensed under the MIT License.
    See LICENSE.md in the project root for license information.
*/

#pragma once

#include "settings.h"

#define MAX_PLAYER_COUNT 2

typedef enum GameLayer
{
    GAME_LAYER_BACKGROUND,
    GAME_LAYER_DEFAULT,
    GAME_LAYER_PARTICLE,
    GAME_LAYER_FOREGROUND,
    GAME_LAYER_UI = DEFAULT_UI_LAYER
} GameLayer;

typedef enum GameAudioGroup
{
    GAME_AUDIO_GROUP_MUSIC,
    GAME_AUDIO_GROUP_SFX,
    GAME_AUDIO_GROUP_UI,
    //
    GAME_AUDIO_GROUP_COUNT,
} GameAudioGroup;

typedef enum SceneType
{
    SCENE_TYPE_MAIN,
} SceneType;

#define GAME_MUSIC_TRACK_COUNT 2
#define GAME_SFX_TRACK_COUNT 12
#define GAME_UI_TRACK_COUNT 4
