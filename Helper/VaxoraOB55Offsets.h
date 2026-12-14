#pragma once
#include <cstdint>

namespace VaxoraHooksOffsets {
    // Functions in Hooks.h
    constexpr const char* LCLHHHKFCFP               = "0x1003C2E44";
    constexpr const char* GET_DAMAGE                  = "0x10039D4F8";
    constexpr const char* START_FIRING                = "0x104AF289C";
    constexpr const char* STOP_FIRE_1                 = "0x104AC9ABC";
    constexpr const char* GET_WEAPON_ON_HAND_1        = "0x10492FBA4";
    constexpr const char* GET_WEAPON                  = "0x10302C5DC";
    constexpr const char* GET_HEAD_COLLIDER           = "0x104933544";
    constexpr const char* GET_GAME_OBJECT             = "0x105850AF8";
    constexpr const char* GKHECDLGAJA                 = "0x10499485C";
    constexpr const char* START_WHOLE_BODY_FIRING     = "0x104AF2E18";
    constexpr const char* TAKE_DAMAGE_FULL            = "0x104AC7E08";
    constexpr const char* GET_PLAYER_ID               = "0x104914BB0";
    constexpr const char* SWAP_WEAPON                 = "0x104AF3484";
    constexpr const char* DAMAGER_WEAPON_DYN_INFO     = "0x1003DFA84";
    constexpr const char* STRING_CREATE_STRING        = "0x1059DCFA4";
    constexpr const char* TRANSFORM_SET_POSITION      = "0x105899B54";
    constexpr const char* PLAYER_TAKE_DAMAGE_HELPER   = "0x1001BC018";
    constexpr const char* PHYSICS_RAYCAST_HOOKS       = "0x1048FA8E4";
    constexpr const char* CAMERA_MAIN_FN              = "0x10584E620";
    constexpr const char* GET_RUNTIME_MAIN_CAM_TF     = "0x10492F444";
    constexpr const char* GET_ROTATION_FN             = "0x105899D58";
    constexpr const char* GET_WEAPON_DATA_FN          = "0x1012FEAB0";

    // game_sdk_t::init() offsets in Hooks.h
    constexpr const char* SDK_IS_CATAPULT_FALLING     = "0x104947B18";
    constexpr const char* SDK_ON_STOP_CATAPULT        = "0x1049DC1C8";
    constexpr const char* SDK_ATTACKABLE_CENTER_WS    = "0x10492F598";
    constexpr const char* SDK_CAMERA_POSITION         = "0x105899AB0";
    constexpr const char* SDK_PLAYER_TAKE_DAMAGE      = "0x1049951C8";
    constexpr const char* SDK_GAME_FACADE_LOCAL_PLR   = "0x100FE57AC";
    constexpr const char* SDK_PLAYER_HEAD_POS         = "0x1049AF530";
    constexpr const char* SDK_SPOOF_NICK              = "0x104930348";
    constexpr const char* SDK_GET_HP                  = "0x10499719C";
    constexpr const char* SDK_COMP_GET_TRANSFORM      = "0x105850A8C";
    constexpr const char* SDK_GET_POSITION            = "0x105899A80";
    constexpr const char* SDK_GET_FORWARD             = "0x10589A430";
    constexpr const char* SDK_CURRENT_MATCH           = "0x100FE52DC";
    constexpr const char* SDK_GET_LOCAL_PLAYER        = "0x101B14DA8";
    constexpr const char* SDK_GET_CAMERA              = "0x10584E620";
    constexpr const char* SDK_WORLD_TO_SCREEN         = "0x10584DF68";
    constexpr const char* SDK_IS_VISIBLE              = "0x104938678";
    constexpr const char* SDK_IS_LOCAL_TEAM           = "0x10494E65C";
    constexpr const char* SDK_IS_DIEING               = "0x10491076C";
    constexpr const char* SDK_MAX_HP                  = "0x104997244";
    constexpr const char* SDK_SET_AIM                 = "0x104934BE0";
    constexpr const char* SDK_IS_SIGHTING             = "0x104929520";
    constexpr const char* SDK_IS_FIRING               = "0x10492946C";
    constexpr const char* SDK_PLAYER_NAME             = "0x1049302E8";
    constexpr const char* SDK_SKEL_HIP                = "0x1049AF680";
    constexpr const char* SDK_SKEL_L_ANKLE            = "0x1049AF9B4";
    constexpr const char* SDK_SKEL_R_ANKLE            = "0x1049AFA58";
    constexpr const char* SDK_SKEL_L_TOE              = "0x1049AFAFC";
    constexpr const char* SDK_SKEL_R_TOE              = "0x1049AFBA0";
    constexpr const char* SDK_SKEL_L_HAND             = "0x104933F3C";
    constexpr const char* SDK_SKEL_R_HAND             = "0x104933FE8";
    constexpr const char* SDK_SKEL_L_FOREARM          = "0x10493408C";
    constexpr const char* SDK_SKEL_R_FOREARM          = "0x104934130";

    // Field / Struct offsets in Hooks.h
    constexpr uint64_t MATCH_PLAYERS_OFFSET_C8        = 0xC8;
    constexpr uint64_t PLAYER_CAMERA_OFFSET_2B0       = 0x2B0;
    constexpr uint64_t PLAYER_HITINFO_OFFSET_970      = 0x970;
    constexpr uint64_t PLAYER_ATTR_OFFSET_618         = 0x618;
    constexpr uint64_t ATTR_DAMAGE_MODULE_2A0         = 0x2A0;
    constexpr uint64_t MODULE_DAMAGE_INFO_10          = 0x10;
}
