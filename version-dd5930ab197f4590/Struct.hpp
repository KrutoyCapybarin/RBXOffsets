#pragma once
/* =============================================================
/*                       KrutoyCapybarin`s                     
/*                  https://CapyWare.fun                        
/* -------------------------------------------------------------
/*  Dumped With     : CSDP (CapySDumPer)                        
/*  Roblox Version  : version-dd5930ab197f4590
/*  Dumper Version  : 1.0.0
/*  Dumped At       : 11:53 16/12/2026 (GMT)
/*  Total Offsets   : 2212
/* -------------------------------------------------------------
/*  Join the discord! (Find discord link on the website)         
/*  https://CapyWare.fun                                          
/*  Get CapyWare! Its OpenSource!                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace Structs {
    inline std::string ClientVersion = "version-dd5930ab197f4590";

    struct AccessoryDescription {
        char pad_0[0xa8];
        uintptr_t AssetId; // 0xa8
        uintptr_t Position; // 0xb0
        char pad_1[0x4];
        uintptr_t Rotation; // 0xbc
        char pad_2[0x4];
        uintptr_t Scale; // 0xc8
        char pad_3[0xc];
        uintptr_t Puffiness; // 0xdc
        uintptr_t IsLayered; // 0xe0
    }; // sizeof = ec

    struct Accoutrement {
        char pad_0[0xa0];
        uintptr_t AttachmentPoint; // 0xa0
        char pad_1[0x28];
        uintptr_t BackendAccoutrementState; // 0xd0
    }; // sizeof = d8

    struct AdGui {
        char pad_0[0x644];
        uintptr_t EnableVideoAds; // 0x644
    }; // sizeof = 64c

    struct AdPlacement {
        char pad_0[0x118];
        uintptr_t PlacementId; // 0x118
        char pad_1[0x4];
        uintptr_t Visible; // 0x124
    }; // sizeof = 12c

    struct AdPortal {
        char pad_0[0xc0];
        uintptr_t PortalVersion; // 0xc0
    }; // sizeof = c8

    struct AirController {
        char pad_0[0xc8];
        uintptr_t LinearImpulse; // 0xc8
        char pad_1[0x4];
        uintptr_t BalanceMaxTorque; // 0xd4
        uintptr_t BalanceSpeed; // 0xd8
        uintptr_t MoveMaxForce; // 0xdc
        uintptr_t TurnSpeedFactor; // 0xe4
        uintptr_t MaintainAngularMomentum; // 0xe8
        uintptr_t MaintainLinearMomentum; // 0xe9
    }; // sizeof = 104

    struct AirProperties {
        Vector3 GlobalWind; // 0x0
        char pad_0[0x54];
        float AirDensity; // 0x60
    }; // sizeof = 64

    struct AlignOrientation {
        char pad_0[0x158];
        uintptr_t CFrame; // 0x158
        char pad_1[0x2c];
        uintptr_t MaxAngularVelocity; // 0x18c
        uintptr_t MaxTorque; // 0x190
        uintptr_t Responsiveness; // 0x198
        uintptr_t PrimaryAxisOnly; // 0x19c
        uintptr_t ReactionTorqueEnabled; // 0x19d
        uintptr_t RigidityEnabled; // 0x19e
    }; // sizeof = 1bc

    struct AlignPosition {
        char pad_0[0x158];
        uintptr_t MaxAxesForce; // 0x158
        char pad_1[0x18];
        uintptr_t MaxForce; // 0x178
        char pad_2[0x4];
        uintptr_t Responsiveness; // 0x184
        uintptr_t ReactionForceEnabled; // 0x189
        uintptr_t RigidityEnabled; // 0x18a
    }; // sizeof = 19c

    struct AngularVelocity {
        char pad_0[0x158];
        uintptr_t AngularVelocity; // 0x158
        char pad_1[0x4];
        uintptr_t MaxTorque; // 0x164
        uintptr_t ReactionTorqueEnabled; // 0x16c
    }; // sizeof = 174

    struct AnimationClip {
        char pad_0[0xa8];
        uintptr_t Guid; // 0xa8
        char pad_1[0x4];
        uintptr_t Loop; // 0xb4
    }; // sizeof = bc

    struct AnimationConstraint {
        char pad_0[0x158];
        uintptr_t AngularDamping; // 0x158
        uintptr_t AngularStrength; // 0x15c
        uintptr_t LinearDamping; // 0x160
        uintptr_t LinearStrength; // 0x164
        uintptr_t MaxForce; // 0x168
        uintptr_t MaxTorque; // 0x16c
        uintptr_t EnableSkinning; // 0x170
        uintptr_t IsKinematic; // 0x171
    }; // sizeof = 198

    struct AnimationPlayer {
        char pad_0[0x130];
        uintptr_t TimePosition; // 0x130
        uintptr_t CurrentFrame; // 0x138
        uintptr_t Speed; // 0x13c
        uintptr_t AutoPlay; // 0x140
        uintptr_t Enabled; // 0x141
        uintptr_t IsActive; // 0x142
        uintptr_t Loop; // 0x144
    }; // sizeof = 168

    struct AnimationStreamTrack {
        char pad_0[0xa8];
        uintptr_t WeightTarget; // 0xa8
    }; // sizeof = b0

    struct AnimationTrack {
        char pad_0[0xa0];
        uintptr_t Animation; // 0xa0
        char pad_1[0x14];
        float Speed; // 0xbc
        float TimePosition; // 0xc0
        char pad_2[0x4];
        uintptr_t WeightTarget; // 0xc8
        bool Looped; // 0xcc
        char pad_3[0x27];
        uintptr_t Animator; // 0xf8
        char pad_4[0x968];
        bool IsPlaying; // 0xa68
    }; // sizeof = a69

    struct Animator {
        char pad_0[0xd8];
        uintptr_t AnimTrackPlayState0; // 0xd8
        char pad_1[0x8];
        uintptr_t AnimTrackPlayState1; // 0xe8
        char pad_2[0x8];
        uintptr_t AnimTrackPlayState10; // 0xf8
        char pad_3[0x8];
        uintptr_t AnimTrackPlayState11; // 0x108
        char pad_4[0x8];
        uintptr_t AnimTrackPlayState12; // 0x118
        char pad_5[0x8];
        uintptr_t AnimTrackPlayState13; // 0x128
        char pad_6[0x8];
        uintptr_t AnimTrackPlayState14; // 0x138
        char pad_7[0x8];
        uintptr_t AnimTrackPlayState15; // 0x148
        char pad_8[0x8];
        uintptr_t AnimTrackPlayState2; // 0x158
        char pad_9[0x8];
        uintptr_t AnimTrackPlayState3; // 0x168
        char pad_10[0x8];
        uintptr_t AnimTrackPlayState4; // 0x178
        char pad_11[0x8];
        uintptr_t AnimTrackPlayState5; // 0x188
        char pad_12[0x8];
        uintptr_t AnimTrackPlayState6; // 0x198
        char pad_13[0x8];
        uintptr_t AnimTrackPlayState7; // 0x1a8
        char pad_14[0x8];
        uintptr_t AnimTrackPlayState8; // 0x1b8
        char pad_15[0x8];
        uintptr_t AnimTrackPlayState9; // 0x1c8
        char pad_16[0x8];
        uintptr_t AnimTrackWeight0; // 0x1d8
        char pad_17[0x8];
        uintptr_t AnimTrackWeight1; // 0x1e8
        char pad_18[0x8];
        uintptr_t AnimTrackWeight10; // 0x1f8
        char pad_19[0x8];
        uintptr_t AnimTrackWeight11; // 0x208
        char pad_20[0x8];
        uintptr_t AnimTrackWeight12; // 0x218
        char pad_21[0x8];
        uintptr_t AnimTrackWeight13; // 0x228
        char pad_22[0x8];
        uintptr_t AnimTrackWeight14; // 0x238
        char pad_23[0x8];
        uintptr_t AnimTrackWeight15; // 0x248
        char pad_24[0x8];
        uintptr_t AnimTrackWeight2; // 0x258
        char pad_25[0x8];
        uintptr_t AnimTrackWeight3; // 0x268
        char pad_26[0x8];
        uintptr_t AnimTrackWeight4; // 0x278
        char pad_27[0x8];
        uintptr_t AnimTrackWeight5; // 0x288
        char pad_28[0x8];
        uintptr_t AnimTrackWeight6; // 0x298
        char pad_29[0x8];
        uintptr_t AnimTrackWeight7; // 0x2a8
        char pad_30[0x8];
        uintptr_t AnimTrackWeight8; // 0x2b8
        char pad_31[0x8];
        uintptr_t AnimTrackWeight9; // 0x2c8
        char pad_32[0x8];
        uintptr_t AnimationId0; // 0x2d8
        uintptr_t AnimationId1; // 0x2e0
        uintptr_t AnimationId10; // 0x2e8
        uintptr_t AnimationId11; // 0x2f0
        uintptr_t AnimationId12; // 0x2f8
        uintptr_t AnimationId13; // 0x300
        uintptr_t AnimationId14; // 0x308
        uintptr_t AnimationId15; // 0x310
        uintptr_t AnimationId2; // 0x318
        uintptr_t AnimationId3; // 0x320
        uintptr_t AnimationId4; // 0x328
        uintptr_t AnimationId5; // 0x330
        uintptr_t AnimationId6; // 0x338
        uintptr_t AnimationId7; // 0x340
        uintptr_t AnimationId8; // 0x348
        uintptr_t AnimationId9; // 0x350
        uintptr_t RootMotion; // 0x358
        char pad_33[0x28];
        uintptr_t RootMotionWeight; // 0x388
        uintptr_t AnimTrackMetadata0; // 0x38c
        uintptr_t AnimTrackMetadata1; // 0x390
        uintptr_t AnimTrackMetadata10; // 0x394
        uintptr_t AnimTrackMetadata11; // 0x398
        uintptr_t AnimTrackMetadata12; // 0x39c
        uintptr_t AnimTrackMetadata13; // 0x3a0
        uintptr_t AnimTrackMetadata14; // 0x3a4
        uintptr_t AnimTrackMetadata15; // 0x3a8
        uintptr_t AnimTrackMetadata2; // 0x3ac
        uintptr_t AnimTrackMetadata3; // 0x3b0
        uintptr_t AnimTrackMetadata4; // 0x3b4
        uintptr_t AnimTrackMetadata5; // 0x3b8
        uintptr_t AnimTrackMetadata6; // 0x3bc
        uintptr_t AnimTrackMetadata7; // 0x3c0
        uintptr_t AnimTrackMetadata8; // 0x3c4
        uintptr_t AnimTrackMetadata9; // 0x3c8
        uintptr_t PreferLodEnabled; // 0x3cc
        char pad_34[0x528];
        uintptr_t ActiveAnimations; // 0x940
    }; // sizeof = 948

    struct ArcHandles {
        char pad_0[0x108];
        uintptr_t Axes; // 0x108
        uintptr_t MouseButton1DownConnectionCount; // 0x10c
        uintptr_t MouseButton1UpConnectionCount; // 0x110
        uintptr_t MouseDragConnectionCount; // 0x114
        uintptr_t MouseEnterConnectionCount; // 0x118
        uintptr_t MouseLeaveConnectionCount; // 0x11c
    }; // sizeof = 138

    struct AssetDeliveryProxy {
        char pad_0[0xb0];
        uintptr_t Interface; // 0xb0
        char pad_1[0x1c];
        uintptr_t StartServer; // 0xd4
    }; // sizeof = dc

    struct AssetService {
        char pad_0[0xa8];
        uintptr_t AllowInsertFreeAssets; // 0xa8
    }; // sizeof = b0

    struct Atmosphere {
        char pad_0[0xa0];
        Color3 Color; // 0xa0
        char pad_1[0xc];
        Color3 Decay; // 0xac
        char pad_2[0xc];
        float Density; // 0xb8
        float Glare; // 0xbc
        float Haze; // 0xc0
        float Offset; // 0xc4
        uintptr_t StartDistance; // 0xc8
    }; // sizeof = d0

    struct Attachment {
        char pad_0[0xa0];
        uintptr_t Axis; // 0xa0
        char pad_1[0x4];
        Vector3 Position; // 0xac
        char pad_2[0xc];
        uintptr_t Visible; // 0xc4
    }; // sizeof = cc

    struct Attribute {
        uintptr_t ToNextAlt; // 0x0
        char pad_0[0x8];
        uintptr_t ToNext; // 0x10
        char pad_1[0x8];
        uintptr_t ToValue; // 0x20
        char pad_2[0x8];
        uintptr_t ToValueAlt; // 0x30
    }; // sizeof = 38

    struct AudioChorus {
        char pad_0[0x120];
        uintptr_t Depth; // 0x120
        uintptr_t Mix; // 0x124
        uintptr_t Rate; // 0x128
        uintptr_t Bypass; // 0x12c
    }; // sizeof = 140

    struct AudioCompressor {
        char pad_0[0x120];
        uintptr_t Attack; // 0x120
        uintptr_t MakeupGain; // 0x124
        uintptr_t Ratio; // 0x128
        uintptr_t Release; // 0x12c
        uintptr_t Threshold; // 0x130
        uintptr_t Bypass; // 0x134
    }; // sizeof = 150

    struct AudioDeviceInput {
        char pad_0[0x15c];
        uintptr_t Volume; // 0x15c
        uintptr_t Active; // 0x160
        uintptr_t DictationEnabled; // 0x161
        uintptr_t EchoCancellation; // 0x162
        uintptr_t GainControl; // 0x163
        uintptr_t Muted; // 0x164
        uintptr_t MutedByLocalUser; // 0x165
        uintptr_t NoiseSuppression; // 0x166
        uintptr_t Streaming; // 0x167
    }; // sizeof = 1a4

    struct AudioDistortion {
        char pad_0[0x120];
        uintptr_t Level; // 0x120
    }; // sizeof = 128

    struct AudioEcho {
        char pad_0[0x120];
        uintptr_t DelayTime; // 0x120
        uintptr_t DryLevel; // 0x124
        uintptr_t Feedback; // 0x128
        uintptr_t RampTime; // 0x12c
        uintptr_t WetLevel; // 0x130
        uintptr_t Bypass; // 0x134
    }; // sizeof = 150

    struct AudioEmitter {
        char pad_0[0x138];
        uintptr_t AudioInteractionGroup; // 0x138
        char pad_1[0x8];
        uintptr_t DistanceAttenuationBounds; // 0x148
        char pad_2[0x18];
        uintptr_t AcousticSimulationEnabled; // 0x168
    }; // sizeof = 170

    struct AudioEqualizer {
        char pad_0[0x120];
        uintptr_t MidRange; // 0x120
        uintptr_t HighGain; // 0x128
        uintptr_t LowGain; // 0x12c
        uintptr_t MidGain; // 0x130
        uintptr_t Bypass; // 0x134
    }; // sizeof = 148

    struct AudioFader {
        char pad_0[0x120];
        uintptr_t Volume; // 0x120
    }; // sizeof = 128

    struct AudioFilter {
        char pad_0[0x124];
        uintptr_t Frequency; // 0x124
        uintptr_t Gain; // 0x128
        uintptr_t Q; // 0x12c
        uintptr_t Bypass; // 0x130
    }; // sizeof = 144

    struct AudioFlanger {
        char pad_0[0x120];
        uintptr_t Depth; // 0x120
        uintptr_t Mix; // 0x124
        uintptr_t Rate; // 0x128
        uintptr_t Bypass; // 0x12c
    }; // sizeof = 140

    struct AudioGate {
        char pad_0[0x120];
        uintptr_t Threshold; // 0x120
        uintptr_t Attack; // 0x128
        uintptr_t Release; // 0x12c
        uintptr_t Bypass; // 0x130
    }; // sizeof = 140

    struct AudioLimiter {
        char pad_0[0x120];
        uintptr_t MaxLevel; // 0x120
        uintptr_t Release; // 0x124
        uintptr_t Bypass; // 0x128
    }; // sizeof = 138

    struct AudioListener {
        char pad_0[0x138];
        uintptr_t AudioInteractionGroup; // 0x138
        char pad_1[0x1c];
        uintptr_t AcousticSimulationEnabled; // 0x15c
    }; // sizeof = 164

    struct AudioPitchShifter {
        char pad_0[0x120];
        uintptr_t Pitch; // 0x120
        uintptr_t Bypass; // 0x128
    }; // sizeof = 130

    struct AudioPlayer {
        char pad_0[0x128];
        uintptr_t Asset; // 0x128
        uintptr_t PlaybackSpeed; // 0x130
        uintptr_t TimePosition; // 0x138
        uintptr_t LoopRegion; // 0x140
        uintptr_t PlaybackRegion; // 0x148
        char pad_1[0x4];
        uintptr_t Volume; // 0x154
        uintptr_t AutoPlay; // 0x159
        uintptr_t IsPlaying; // 0x15a
        uintptr_t Looping; // 0x15b
    }; // sizeof = 174

    struct AudioReverb {
        char pad_0[0x120];
        uintptr_t DecayRatio; // 0x120
        uintptr_t DecayTime; // 0x124
        uintptr_t Density; // 0x128
        uintptr_t Diffusion; // 0x12c
        uintptr_t DryLevel; // 0x130
        uintptr_t EarlyDelayTime; // 0x134
        uintptr_t LateDelayTime; // 0x13c
        uintptr_t LowShelfFrequency; // 0x140
        uintptr_t ReferenceFrequency; // 0x148
        uintptr_t WetLevel; // 0x14c
    }; // sizeof = 170

    struct AudioSearchParams {
        char pad_0[0x144];
        uintptr_t MaxDuration; // 0x144
        uintptr_t MaxPageSize; // 0x148
        uintptr_t MinDuration; // 0x14c
    }; // sizeof = 15c

    struct AudioSpeechToText {
        char pad_0[0x188];
        uintptr_t DictationEnabled; // 0x188
        uintptr_t DisableVoiceDetection; // 0x189
        uintptr_t EnableVolumeCheck; // 0x18a
        uintptr_t Enabled; // 0x18b
        uintptr_t Streaming; // 0x18c
        uintptr_t VoiceDetected; // 0x18d
        uintptr_t VoiceDetectedOverride; // 0x18e
    }; // sizeof = 1c0

    struct AudioStreamReader {
        char pad_0[0x120];
        uintptr_t SampleRate; // 0x120
    }; // sizeof = 128

    struct AudioStreamWriter {
        char pad_0[0x120];
        uintptr_t SampleRate; // 0x120
    }; // sizeof = 128

    struct AudioTextToSpeech {
        char pad_0[0x160];
        uintptr_t TimePosition; // 0x160
        uintptr_t Pitch; // 0x168
        uintptr_t PlaybackSpeed; // 0x16c
        uintptr_t Speed; // 0x170
        uintptr_t Volume; // 0x174
        uintptr_t AutoLocalize; // 0x178
        uintptr_t IsPlaying; // 0x179
        uintptr_t Looping; // 0x17a
    }; // sizeof = 1a0

    struct AudioTremolo {
        char pad_0[0x120];
        uintptr_t Depth; // 0x120
        uintptr_t Duty; // 0x124
        uintptr_t Frequency; // 0x128
        uintptr_t Shape; // 0x12c
        uintptr_t Skew; // 0x130
        uintptr_t Square; // 0x134
        uintptr_t Bypass; // 0x138
    }; // sizeof = 158

    struct AudioWindSynthesizer {
        char pad_0[0x130];
        uintptr_t Volume; // 0x130
        uintptr_t Enabled; // 0x134
    }; // sizeof = 140

    struct AuroraScript {
        char pad_0[0x120];
        uintptr_t LODCriticality; // 0x120
        uintptr_t Priority; // 0x124
        uintptr_t EnableCulling; // 0x128
        uintptr_t EnableLOD; // 0x129
    }; // sizeof = 140

    struct AuroraScriptObject {
        char pad_0[0xb8];
        uintptr_t FrameId; // 0xb8
        uintptr_t MaxFrequency; // 0xc0
        uintptr_t PriorFrameInvoked; // 0xc4
    }; // sizeof = d0

    struct AuroraService {
        char pad_0[0xb8];
        uintptr_t HashRoundingPoint; // 0xb8
        uintptr_t RCCHeartbeatFPS; // 0xc0
        uintptr_t BufferFullInputCount; // 0xc8
        uintptr_t InputDropRate; // 0xcc
        uintptr_t OutOfOrderInputCount; // 0xd0
        uintptr_t RollbackOffset; // 0xd4
        uintptr_t TooOldInputCount; // 0xd8
        uintptr_t LockStepIdOffset; // 0xdd
    }; // sizeof = f8

    struct AvatarAbilityRules {
        char pad_0[0x9c];
        uintptr_t EnableClimbing; // 0x9c
        uintptr_t EnableCrouching; // 0x9d
        uintptr_t EnableFallingDown; // 0x9e
        uintptr_t EnableGettingUp; // 0x9f
        uintptr_t EnableHolding; // 0xa0
        uintptr_t EnableJumping; // 0xa1
        uintptr_t HighFidelityMotionEnabled; // 0xa8
    }; // sizeof = d4

    struct AvatarAccessoryRules {
        char pad_0[0xa0];
        uintptr_t CustomBackAccessoryId; // 0xa0
        uintptr_t CustomFaceAccessoryId; // 0xa8
        uintptr_t CustomFrontAccessoryId; // 0xb0
        uintptr_t CustomHairAccessoryId; // 0xb8
        uintptr_t CustomHeadAccessoryId; // 0xc0
        uintptr_t CustomNeckAccessoryId; // 0xc8
        uintptr_t CustomShoulderAccessoryId; // 0xd0
        uintptr_t CustomWaistAccessoryId; // 0xd8
        char pad_1[0x58];
        uintptr_t EnableEmissives; // 0x138
    }; // sizeof = 140

    struct AvatarAnimationRules {
        char pad_0[0x98];
        uintptr_t CheerEmoteOverride; // 0x98
        char pad_1[0x8];
        uintptr_t CustomClimbAnimationId; // 0xa8
        uintptr_t CustomFallAnimationId; // 0xb0
        uintptr_t CustomIdleAlt1AnimationId; // 0xb8
        uintptr_t CustomIdleAlt2AnimationId; // 0xc0
        uintptr_t CustomIdleAnimationId; // 0xc8
        uintptr_t CustomJumpAnimationId; // 0xd0
        uintptr_t CustomRunAnimationId; // 0xd8
        uintptr_t CustomSwimAnimationId; // 0xe0
        uintptr_t CustomSwimIdleAnimationId; // 0xe8
        uintptr_t CustomWalkAnimationId; // 0xf0
        uintptr_t Dance2EmoteOverride; // 0xf8
        uintptr_t Dance3EmoteOverride; // 0x100
        uintptr_t DanceEmoteOverride; // 0x108
        char pad_2[0x20];
        uintptr_t LaughEmoteOverride; // 0x130
        char pad_3[0x8];
        uintptr_t PointEmoteOverride; // 0x140
        char pad_4[0x20];
        uintptr_t WaveEmoteOverride; // 0x168
    }; // sizeof = 170

    struct AvatarBodyRules {
        char pad_0[0x98];
        uintptr_t CustomBodyBundleId; // 0x98
        uintptr_t CustomEyebrowId; // 0xa0
        uintptr_t CustomEyelashId; // 0xa8
        uintptr_t CustomFaceId; // 0xb0
        uintptr_t CustomHeadId; // 0xb8
        uintptr_t CustomLeftArmId; // 0xc0
        uintptr_t CustomLeftLegId; // 0xc8
        uintptr_t CustomMoodId; // 0xd0
        uintptr_t CustomRightArmId; // 0xd8
        uintptr_t CustomRightLegId; // 0xe0
        uintptr_t CustomTorsoId; // 0xe8
        char pad_1[0x78];
        uintptr_t CustomLeftArmEnabled; // 0x168
        uintptr_t CustomLeftLegEnabled; // 0x169
        uintptr_t CustomRightLegEnabled; // 0x16c
        uintptr_t CustomTorsoEnabled; // 0x16d
        uintptr_t KeepPlayerHead; // 0x16e
    }; // sizeof = 190

    struct AvatarClothingRules {
        char pad_0[0xb0];
        uintptr_t CustomClassicPantsAccessoryId; // 0xb0
        uintptr_t CustomClassicShirtsAccessoryId; // 0xb8
        uintptr_t CustomClassicTShirtsAccessoryId; // 0xc0
        uintptr_t CustomDressSkirtAccessoryId; // 0xc8
        uintptr_t CustomJacketAccessoryId; // 0xd0
        uintptr_t CustomLeftShoesAccessoryId; // 0xd8
        uintptr_t CustomPantsAccessoryId; // 0xe0
        uintptr_t CustomRightShoesAccessoryId; // 0xe8
        uintptr_t CustomShirtAccessoryId; // 0xf0
        uintptr_t CustomShortsAccessoryId; // 0xf8
        uintptr_t CustomSweaterAccessoryId; // 0x100
        uintptr_t CustomTShirtAccessoryId; // 0x108
        char pad_1[0x48];
        uintptr_t LimitBounds; // 0x158
        char pad_2[0xc];
        uintptr_t CustomClassicPantsAccessoryEnabled; // 0x16c
        uintptr_t CustomClassicShirtsAccessoryEnabled; // 0x16d
        uintptr_t CustomClassicTShirtsAccessoryEnabled; // 0x16e
        uintptr_t CustomDressSkirtAccessoryEnabled; // 0x16f
        uintptr_t CustomJacketAccessoryEnabled; // 0x170
        uintptr_t CustomLeftShoesAccessoryEnabled; // 0x171
        uintptr_t CustomPantsAccessoryEnabled; // 0x172
        uintptr_t CustomRightShoesAccessoryEnabled; // 0x173
        uintptr_t CustomShirtAccessoryEnabled; // 0x174
        uintptr_t CustomShortsAccessoryEnabled; // 0x175
        uintptr_t CustomSweaterAccessoryEnabled; // 0x176
        uintptr_t CustomTShirtAccessoryEnabled; // 0x177
    }; // sizeof = 1cc

    struct AvatarCollisionRules {
        char pad_0[0x98];
        uintptr_t HitboxSize; // 0x98
        char pad_1[0x4];
        uintptr_t SingleColliderSize; // 0xa4
        char pad_2[0x10];
        uintptr_t BodyPartsCollidableOnDeath; // 0xbc
    }; // sizeof = c4

    struct AvatarEffectDescription {
        char pad_0[0x98];
        uintptr_t AssetId; // 0x98
    }; // sizeof = a0

    struct AvatarSettings {
        char pad_0[0xc8];
        uintptr_t RulesSchemaVersion; // 0xc8
        uintptr_t Loaded; // 0xcc
    }; // sizeof = d8

    struct BallSocketConstraint {
        char pad_0[0x158];
        uintptr_t MaxFrictionTorque; // 0x158
        uintptr_t Radius; // 0x15c
        uintptr_t Restitution; // 0x160
        uintptr_t TwistLowerAngle; // 0x164
        uintptr_t TwistUpperAngle; // 0x168
        uintptr_t UpperAngle; // 0x16c
        uintptr_t EnableSkinning; // 0x170
        uintptr_t LimitsEnabled; // 0x171
        uintptr_t TwistLimitsEnabled; // 0x172
    }; // sizeof = 1a0

    struct BaseCoreGuiConfiguration {
        char pad_0[0x98];
        uintptr_t Enabled; // 0x98
    }; // sizeof = a0

    struct BasePart {
        char pad_0[0xb0];
        uintptr_t BackParamA; // 0xb0
        uintptr_t BackParamB; // 0xb4
        uintptr_t CollisionGroupReplicate; // 0xb8
        uintptr_t BottomParamA; // 0xc0
        uintptr_t BottomParamB; // 0xc4
        char pad_1[0xc];
        uintptr_t LeftParamB; // 0xe4
        char pad_2[0x4];
        uintptr_t LocalTransparencyModifier; // 0xf0
        float Reflectance; // 0xf4
        uintptr_t RightParamA; // 0xf8
        uintptr_t RightParamB; // 0xfc
        uintptr_t TopParamA; // 0x108
        uintptr_t TopParamB; // 0x10c
        float Transparency; // 0x118
        unsigned char Color3; // 0x11c
        uintptr_t AudioCanCollide; // 0x11f
        bool CastShadow; // 0x120
        bool Locked; // 0x121
        bool Massless; // 0x122
        char pad_3[0x4d];
        uintptr_t Primitive; // 0x178
        uintptr_t ClusterNode; // 0x180
        char pad_4[0x38];
        int Shape; // 0x1c0
    }; // sizeof = 1c4

    struct BaseScript {
        char pad_0[0xf0];
        uintptr_t LinkedSource; // 0xf0
    }; // sizeof = f8

    struct BaseWrap {
        char pad_0[0xa0];
        uintptr_t CageMeshContent; // 0xa0
        char pad_1[0x90];
        uintptr_t HSRData; // 0x138
        uintptr_t HSRMeshIdData; // 0x140
        uintptr_t CageOrigin; // 0x148
        char pad_2[0x28];
        uintptr_t ImportOrigin; // 0x178
        char pad_3[0x28];
        uintptr_t ImportInProcess; // 0x1a8
    }; // sizeof = 1b0

    struct Beam {
        char pad_0[0xa0];
        uintptr_t Transparency; // 0xa0
        char pad_1[0x38];
        uintptr_t Color; // 0xe0
        char pad_2[0x40];
        string Texture; // 0x128
        char pad_3[0x20];
        uintptr_t Attachment0; // 0x148
        char pad_4[0x8];
        uintptr_t Attachment1; // 0x158
        char pad_5[0x8];
        float Brightness; // 0x168
        float CurveSize0; // 0x16c
        float CurveSize1; // 0x170
        float LightEmission; // 0x174
        float LightInfluence; // 0x178
        uintptr_t LocalTransparencyModifier; // 0x17c
        uintptr_t Segments; // 0x180
        float TextureLength; // 0x184
        float TextureSpeed; // 0x18c
        float Width0; // 0x190
        float Width1; // 0x194
        float ZOffset; // 0x198
        uintptr_t Enabled; // 0x19c
        uintptr_t FaceCamera; // 0x19d
    }; // sizeof = 1b0

    struct BevelMesh {
        char pad_0[0xc8];
        uintptr_t Bevel; // 0xc8
        uintptr_t Data; // 0xcc
        uintptr_t Bulge; // 0xd0
    }; // sizeof = e0

    struct BillboardGui {
        char pad_0[0x528];
        uintptr_t Size; // 0x528
        char pad_1[0x8];
        uintptr_t ExtentsOffset; // 0x538
        char pad_2[0x4];
        uintptr_t ExtentsOffsetWorldSpace; // 0x544
        char pad_3[0x4];
        uintptr_t StudsOffset; // 0x550
        char pad_4[0x4];
        uintptr_t StudsOffsetWorldSpace; // 0x55c
        char pad_5[0x4];
        uintptr_t SizeOffset; // 0x568
        uintptr_t Brightness; // 0x570
        uintptr_t CurrentDistance; // 0x574
        uintptr_t DistanceLowerLimit; // 0x578
        uintptr_t DistanceStep; // 0x57c
        uintptr_t DistanceUpperLimit; // 0x580
        uintptr_t LightInfluence; // 0x584
        uintptr_t MaxDistance; // 0x588
        uintptr_t Active; // 0x58c
        uintptr_t AlwaysOnTop; // 0x58d
        uintptr_t ClipsDescendants; // 0x58e
    }; // sizeof = 5c0

    struct BloomEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Size; // 0xa4
        float Threshold; // 0xa8
    }; // sizeof = ac

    struct BlurEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Size; // 0xa0
    }; // sizeof = a4

    struct BodyAngularVelocity {
        char pad_0[0x270];
        uintptr_t AngularVelocity; // 0x270
    }; // sizeof = 278

    struct BodyColors {
        char pad_0[0xa8];
        uintptr_t HeadColor; // 0xa8
        uintptr_t HeadColor3; // 0xac
        char pad_1[0x4];
        uintptr_t LeftArmColor3; // 0xbc
        char pad_2[0x8];
        uintptr_t LeftLegColor3; // 0xcc
        char pad_3[0x8];
        uintptr_t RightArmColor3; // 0xdc
        char pad_4[0x8];
        uintptr_t RightLegColor3; // 0xec
        char pad_5[0x8];
        uintptr_t TorsoColor3; // 0xfc
    }; // sizeof = 104

    struct BodyForce {
        char pad_0[0x268];
        uintptr_t Force; // 0x268
    }; // sizeof = 270

    struct BodyGyro {
        char pad_0[0x2ac];
        uintptr_t D; // 0x2ac
        uintptr_t P; // 0x2b0
    }; // sizeof = 2bc

    struct BodyPartDescription {
        char pad_0[0xc8];
        uintptr_t AssetId; // 0xc8
    }; // sizeof = d0

    struct BodyPosition {
        char pad_0[0x270];
        uintptr_t MaxForce; // 0x270
        char pad_1[0x14];
        uintptr_t P; // 0x28c
    }; // sizeof = 294

    struct BodyThrust {
        char pad_0[0x268];
        uintptr_t Force; // 0x268
        char pad_1[0x4];
        uintptr_t Location; // 0x274
    }; // sizeof = 27c

    struct BodyVelocity {
        char pad_0[0x270];
        uintptr_t MaxForce; // 0x270
    }; // sizeof = 278

    struct Bone {
        char pad_0[0x168];
        uintptr_t Transform; // 0x168
    }; // sizeof = 170

    struct BoolValue {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct BoxHandleAdornment {
        char pad_0[0x190];
        uintptr_t Size; // 0x190
        char pad_1[0x8];
        uintptr_t DoubleSided; // 0x1a0
    }; // sizeof = 1a8

    struct BrickColorValue {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct BubbleChatConfiguration {
        char pad_0[0xc0];
        uintptr_t BackgroundTransparency; // 0xc0
        char pad_1[0x8];
        uintptr_t TextSize; // 0xd0
        uintptr_t BackgroundColor3; // 0xd8
        char pad_2[0x4];
        uintptr_t LocalPlayerStudsOffset; // 0xe4
        char pad_3[0x10];
        uintptr_t BubbleDuration; // 0xfc
        uintptr_t BubblesSpacing; // 0x100
        uintptr_t MaxBubbles; // 0x104
        uintptr_t MaxDistance; // 0x108
        uintptr_t MinimizeDistance; // 0x10c
        uintptr_t VerticalStudsOffset; // 0x110
        uintptr_t Enabled; // 0x114
        uintptr_t TailVisible; // 0x115
    }; // sizeof = 13c

    struct BubbleChatMessageProperties {
        char pad_0[0x108];
        uintptr_t TextSize; // 0x108
        uintptr_t BackgroundColor3; // 0x110
        char pad_1[0x4];
        uintptr_t TextColor3; // 0x11c
        char pad_2[0x4];
        uintptr_t TailVisible; // 0x128
    }; // sizeof = 130

    struct ByteCode {
        char pad_0[0x18];
        uintptr_t Pointer; // 0x18
        char pad_1[0x8];
        uintptr_t Size; // 0x28
    }; // sizeof = 30

    struct CachedItem {
        char pad_0[0x28];
        unknown FileMeshData; // 0x28
    }; // sizeof = 28

    struct Camera {
        char pad_0[0xb0];
        uintptr_t CameraSubject; // 0xb0
        char pad_1[0x8];
        Matrix3x3 Rotation; // 0xc0
        uintptr_t CFrame; // 0xc0
        Vector3 Position; // 0xe4
        uintptr_t focus; // 0xf0
        char pad_2[0x20];
        int CameraType; // 0x120
        char pad_3[0x4];
        float FieldOfView; // 0x128
        char pad_4[0x4];
        uintptr_t HeadScale; // 0x130
        uintptr_t NearPlaneZ; // 0x138
        uintptr_t OrthographicSize; // 0x140
        uintptr_t ViewStretch; // 0x148
        uintptr_t HeadLocked; // 0x14c
        uintptr_t VRTiltAndRollEnabled; // 0x14d
        char pad_5[0x124];
        short Viewport; // 0x284
        char pad_6[0x40];
        Vector2 ViewportSize; // 0x2c4
        char pad_7[0x8];
        float ImagePlaneDepth; // 0x2d4
    }; // sizeof = 2d8

    struct CanvasGroup {
        char pad_0[0x66c];
        uintptr_t GroupTransparency; // 0x66c
        uintptr_t ResolutionScale; // 0x670
    }; // sizeof = 67c

    struct CapturesViewConfiguration {
        char pad_0[0xa0];
        uintptr_t Open; // 0xa0
    }; // sizeof = a8

    struct ChannelSelectorSoundEffect {
        char pad_0[0xe8];
        uintptr_t Channel; // 0xe8
    }; // sizeof = f0

    struct ChannelTabsConfiguration {
        char pad_0[0xa0];
        uintptr_t BackgroundTransparency; // 0xa0
        char pad_1[0x8];
        uintptr_t TextSize; // 0xb0
        uintptr_t TextStrokeTransparency; // 0xb8
        uintptr_t BackgroundColor3; // 0xc0
        char pad_2[0x4];
        uintptr_t HoverBackgroundColor3; // 0xcc
        char pad_3[0x4];
        uintptr_t SelectedTabTextColor3; // 0xd8
        char pad_4[0x4];
        uintptr_t TextColor3; // 0xe4
        char pad_5[0x20];
        uintptr_t Enabled; // 0x10c
    }; // sizeof = 114

    struct CharacterMesh {
        char pad_0[0xb0];
        string BaseTextureId; // 0xb0
        char pad_1[0x30];
        string MeshId; // 0xe0
        char pad_2[0x30];
        string OverlayTextureId; // 0x110
        char pad_3[0x20];
        int BodyPart; // 0x130
    }; // sizeof = 134

    struct Chat {
        char pad_0[0x118];
        uintptr_t BubbleChatEnabled; // 0x118
        uintptr_t IsAutoMigrated; // 0x119
        uintptr_t LoadDefaultChat; // 0x11a
    }; // sizeof = 130

    struct ChatInputBarConfiguration {
        char pad_0[0xc0];
        uintptr_t BackgroundTransparency; // 0xc0
        char pad_1[0x8];
        uintptr_t TextSize; // 0xd0
        char pad_2[0x8];
        uintptr_t BackgroundColor3; // 0xe0
        char pad_3[0x28];
        uintptr_t AbsolutePosition; // 0x110
        uintptr_t AbsoluteSize; // 0x118
        char pad_4[0x4];
        uintptr_t AutocompleteEnabled; // 0x124
        uintptr_t Enabled; // 0x125
        uintptr_t IsFocused; // 0x126
    }; // sizeof = 13c

    struct ChatWindowConfiguration {
        char pad_0[0xa0];
        uintptr_t BackgroundTransparency; // 0xa0
        char pad_1[0x8];
        uintptr_t TextSize; // 0xb0
        uintptr_t TextStrokeTransparency; // 0xb8
        uintptr_t BackgroundColor3; // 0xc0
        char pad_2[0x4];
        uintptr_t TextColor3; // 0xcc
        char pad_3[0x4];
        uintptr_t TextStrokeColor3; // 0xd8
        char pad_4[0x14];
        uintptr_t HeightScale; // 0xf4
        char pad_5[0x8];
        uintptr_t WidthScale; // 0x104
        uintptr_t Enabled; // 0x108
    }; // sizeof = 114

    struct ChatWindowMessageProperties {
        char pad_0[0x110];
        uintptr_t TextStrokeTransparency; // 0x110
        char pad_1[0xc];
        uintptr_t TextStrokeColor3; // 0x124
        char pad_2[0x4];
        uintptr_t TextSize; // 0x130
    }; // sizeof = 138

    struct ChorusSoundEffect {
        char pad_0[0xe0];
        uintptr_t Depth; // 0xe0
        uintptr_t Mix; // 0xe4
        uintptr_t Rate; // 0xe8
    }; // sizeof = f8

    struct ClickDetector {
        char pad_0[0xb0];
        string MouseIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
    }; // sizeof = d4

    struct ClimbController {
        char pad_0[0xc8];
        uintptr_t AccelerationTime; // 0xc8
        uintptr_t BalanceMaxTorque; // 0xcc
        uintptr_t BalanceSpeed; // 0xd0
        uintptr_t MoveMaxForce; // 0xd4
    }; // sizeof = e8

    struct Closure {
        char pad_0[0x4];
        uintptr_t isC; // 0x4
        char pad_1[0x2c];
        uintptr_t proto; // 0x38
    }; // sizeof = 40

    struct Clothing {
        char pad_0[0xb8];
        uintptr_t Outfit1; // 0xb8
        char pad_1[0x28];
        string Template; // 0xe8
        char pad_2[0x20];
        Color3 Color3; // 0x108
    }; // sizeof = 108

    struct CloudClientService {
        char pad_0[0xb0];
        uintptr_t SessionTimeLimit; // 0xb0
        uintptr_t IsCloudClient; // 0xb8
        uintptr_t RobloxRealityFilterEnabled; // 0xba
    }; // sizeof = c8

    struct Clouds {
        char pad_0[0xa4];
        uintptr_t Cover; // 0xa4
        uintptr_t Density; // 0xa8
        uintptr_t Enabled; // 0xac
    }; // sizeof = bc

    struct Color3Value {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct ColorCorrectionEffect {
        char pad_0[0x7f];
        float Contrast; // 0x7f
        char pad_1[0x15];
        bool Enabled; // 0x98
        char pad_2[0x37];
        Color3 TintColor; // 0xd0
        char pad_3[0xc];
        float Brightness; // 0xdc
        uintptr_t ColorLutIntensity; // 0xe0
        uintptr_t Saturation; // 0xe8
    }; // sizeof = f0

    struct ColorGradingEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        int TonemapperPreset; // 0xa0
    }; // sizeof = a4

    struct CompressorSoundEffect {
        char pad_0[0xf0];
        uintptr_t Attack; // 0xf0
        uintptr_t GainMakeup; // 0xf4
        uintptr_t Release; // 0xfc
        uintptr_t Threshold; // 0x100
    }; // sizeof = 110

    struct ConeHandleAdornment {
        char pad_0[0x190];
        uintptr_t Height; // 0x190
        uintptr_t Radius; // 0x194
    }; // sizeof = 1a0

    struct Constraint {
        char pad_0[0xa1];
        uintptr_t Enabled; // 0xa1
    }; // sizeof = a9

    struct ControllerBase {
        char pad_0[0xa0];
        uintptr_t MoveSpeedFactor; // 0xa0
    }; // sizeof = a8

    struct ControllerManager {
        char pad_0[0xec];
        uintptr_t MovingDirection; // 0xec
        char pad_1[0x4];
        uintptr_t UpDirection; // 0xf8
        char pad_2[0x4];
        uintptr_t BaseMoveSpeed; // 0x104
        uintptr_t BaseTurnSpeed; // 0x108
    }; // sizeof = 114

    struct ControllerPartSensor {
        char pad_0[0x28c];
        uintptr_t LadderSearchHeight; // 0x28c
        uintptr_t LadderSearchOffset; // 0x290
        uintptr_t SearchDistance; // 0x294
    }; // sizeof = 2a4

    struct CustomEvent {
        char pad_0[0x98];
        uintptr_t PersistedCurrentValue; // 0x98
    }; // sizeof = a0

    struct CylinderHandleAdornment {
        char pad_0[0x190];
        uintptr_t Angle; // 0x190
        uintptr_t Height; // 0x194
        uintptr_t InnerRadius; // 0x198
        uintptr_t Radius; // 0x19c
        uintptr_t DoubleSided; // 0x1a4
    }; // sizeof = 1b8

    struct CylindricalConstraint {
        char pad_0[0x1bc];
        uintptr_t AngularResponsiveness; // 0x1bc
        uintptr_t AngularRestitution; // 0x1c0
        uintptr_t AngularSpeed; // 0x1c4
        uintptr_t AngularVelocity; // 0x1c8
        uintptr_t InclinationAngle; // 0x1cc
        uintptr_t LowerAngle; // 0x1d0
        uintptr_t MotorMaxAngularAcceleration; // 0x1d4
        uintptr_t MotorMaxTorque; // 0x1d8
        uintptr_t ServoMaxTorque; // 0x1dc
        uintptr_t TargetAngle; // 0x1e0
        uintptr_t UpperAngle; // 0x1e4
        uintptr_t RotationAxisVisible; // 0x1e9
        uintptr_t SoftlockAngularServoUponReachingTarget; // 0x1ea
    }; // sizeof = 224

    struct DataModel {
        char pad_0[0x8];
        uintptr_t ToRenderView2; // 0x8
        char pad_1[0x18];
        uintptr_t ToRenderView3; // 0x28
        char pad_2[0xd8];
        string JobId; // 0x108
        char pad_3[0x60];
        uintptr_t Workspace; // 0x168
        char pad_4[0x28];
        uintptr_t CreatorId; // 0x198
        uintptr_t GameId; // 0x1a0
        uintptr_t PlaceId; // 0x1a8
        char pad_5[0x14];
        int PlaceVersion; // 0x1c4
        char pad_6[0x18];
        uintptr_t ToRenderView1; // 0x1e0
        char pad_7[0x268];
        uintptr_t ScriptContext; // 0x450
        char pad_8[0x8];
        int PrimitiveCount; // 0x460
        char pad_9[0x16c];
        string ServerIP; // 0x5d0
        char pad_10[0x18];
        uintptr_t GameLoaded; // 0x5e8
    }; // sizeof = 5f0

    struct DataModelMesh {
        char pad_0[0xa0];
        uintptr_t Offset; // 0xa0
        char pad_1[0x4];
        uintptr_t Scale; // 0xac
    }; // sizeof = b4

    struct DataStoreGetOptions {
        char pad_0[0x98];
        uintptr_t UseCache; // 0x98
    }; // sizeof = a0

    struct DataStoreInfo {
        char pad_0[0xb8];
        uintptr_t CreatedTime; // 0xb8
        uintptr_t UpdatedTime; // 0xc0
    }; // sizeof = c8

    struct DataStoreKeyInfo {
        char pad_0[0xb8];
        uintptr_t CreatedTime; // 0xb8
        uintptr_t UpdatedTime; // 0xc0
    }; // sizeof = c8

    struct DataStoreObjectVersionInfo {
        char pad_0[0xb8];
        uintptr_t CreatedTime; // 0xb8
        uintptr_t IsDeleted; // 0xc0
    }; // sizeof = c8

    struct DataStoreOptions {
        char pad_0[0x98];
        uintptr_t AllScopes; // 0x98
    }; // sizeof = a0

    struct DataStoreService {
        char pad_0[0xb0];
        uintptr_t AutomaticRetry; // 0xb0
        uintptr_t LegacyNamingScheme; // 0xb1
    }; // sizeof = c0

    struct Debris {
        char pad_0[0xb0];
        uintptr_t MaxItems; // 0xb0
    }; // sizeof = b8

    struct DebuggerBreakpoint {
        char pad_0[0xa0];
        uintptr_t Line; // 0xa0
    }; // sizeof = a8

    struct DebuggerManager {
        char pad_0[0xa8];
        uintptr_t DebuggingEnabled; // 0xa8
    }; // sizeof = b0

    struct Decal {
        char pad_0[0xc8];
        uintptr_t EmissiveMaskContent; // 0xc8
        char pad_1[0x58];
        uintptr_t MetalnessMapContent; // 0x128
        char pad_2[0x58];
        uintptr_t RoughnessMapContent; // 0x188
        char pad_3[0x28];
        uintptr_t TextureContent; // 0x1b8
        char pad_4[0x28];
        uintptr_t TexturePackContent; // 0x1e8
        char pad_5[0x48];
        uintptr_t Color3; // 0x238
        char pad_6[0x4];
        uintptr_t EmissiveTint; // 0x244
        char pad_7[0x4];
        uintptr_t UVOffset; // 0x250
        uintptr_t UVScale; // 0x258
        char pad_8[0x4];
        uintptr_t LocalTransparencyModifier; // 0x264
        uintptr_t Rotation; // 0x26c
        uintptr_t Shiny; // 0x270
        uintptr_t Transparency; // 0x278
        uintptr_t ZIndex; // 0x27c
        uintptr_t AutoLocalize; // 0x280
    }; // sizeof = 294

    struct DeferredAssetManagerService {
        char pad_0[0xb0];
        uintptr_t JoiningPlaceId; // 0xb0
        uintptr_t JoiningUniverseId; // 0xb8
        uintptr_t PregameLoadingScreenOnly; // 0xc0
    }; // sizeof = c8

    struct DepthOfFieldEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float FarIntensity; // 0xa0
        float FocusDistance; // 0xa4
        float InFocusRadius; // 0xa8
        float NearIntensity; // 0xac
    }; // sizeof = b0

    struct DeviceD3D11Gfx {
        char pad_0[0x18];
        uintptr_t ContextObjToContext; // 0x18
        uintptr_t ContextObjDrawSlot; // 0x1b
        char pad_1[0x58];
        uintptr_t SwapChainPtr; // 0x80
        char pad_2[0x50];
        uintptr_t SwapChainDevice; // 0xd8
        char pad_3[0xb8];
        uintptr_t DevicePtr; // 0x198
        uintptr_t ContextPtr; // 0x1a0
        char pad_4[0x48];
        uintptr_t ContextObj; // 0x1f0
        char pad_5[0x75b2758];
        uintptr_t VTableRva; // 0x75b2950
        char pad_6[0x488];
        uintptr_t ContextObjVTableRva; // 0x75b2de0
    }; // sizeof = 75b2de8

    struct Dialog {
        char pad_0[0xd8];
        uintptr_t TriggerOffset; // 0xd8
        char pad_1[0x8];
        uintptr_t ConversationDistance; // 0xe8
        char pad_2[0x4];
        uintptr_t TriggerDistance; // 0xf4
        uintptr_t GoodbyeChoiceActive; // 0xf8
        uintptr_t InUse; // 0xf9
    }; // sizeof = 10c

    struct DialogChoice {
        char pad_0[0x100];
        uintptr_t GoodbyeChoiceActive; // 0x100
    }; // sizeof = 108

    struct DistortionSoundEffect {
        char pad_0[0xe0];
        uintptr_t Level; // 0xe0
    }; // sizeof = e8

    struct DockWidgetPluginGui {
        char pad_0[0x638];
        uintptr_t HostWidgetWasRestored; // 0x638
    }; // sizeof = 640

    struct DoubleConstrainedValue {
        char pad_0[0xa0];
        uintptr_t MaxValue; // 0xa0
        uintptr_t MinValue; // 0xa8
        uintptr_t value; // 0xb0
    }; // sizeof = b8

    struct DragDetector {
        char pad_0[0xb0];
        string CursorIcon; // 0xb0
        char pad_1[0x20];
        float MaxActivationDistance; // 0xd0
        char pad_2[0xb4];
        string ActivatedCursorIcon; // 0x188
        char pad_3[0x30];
        uintptr_t ReferenceInstance; // 0x1b8
        char pad_4[0x8];
        uintptr_t DragFrame; // 0x1c8
        char pad_5[0x28];
        uintptr_t PhysicalDragTargetFrame; // 0x1f8
        char pad_6[0x28];
        uintptr_t Axis; // 0x228
        char pad_7[0x4];
        Vector3 MaxDragTranslation; // 0x234
        Vector3 MinDragTranslation; // 0x240
        uintptr_t PhysicalDragHitPoint; // 0x24c
        char pad_8[0x4];
        uintptr_t SecondaryAxis; // 0x258
        char pad_9[0x10];
        float MaxDragAngle; // 0x270
        float MaxForce; // 0x274
        float MaxTorque; // 0x278
        float MinDragAngle; // 0x27c
        char pad_10[0x8];
        float Responsiveness; // 0x288
        uintptr_t TrackballRadialPullFactor; // 0x28c
        uintptr_t TrackballRollFactor; // 0x290
        uintptr_t ApplyAtCenterOfMass; // 0x298
        uintptr_t Enabled; // 0x299
        uintptr_t PhysicalDragIsInVR; // 0x29a
        uintptr_t RunLocally; // 0x29b
    }; // sizeof = 2bc

    struct EchoSoundEffect {
        char pad_0[0xe0];
        uintptr_t Delay; // 0xe0
        uintptr_t DryLevel; // 0xe4
        uintptr_t Feedback; // 0xe8
        uintptr_t WetLevel; // 0xec
    }; // sizeof = 100

    struct EditableImage {
        char pad_0[0xc0];
        uintptr_t IsReplicatedCopy; // 0xc0
    }; // sizeof = c8

    struct EditableMesh {
        char pad_0[0xc0];
        uintptr_t FixedSize; // 0xc0
        uintptr_t IsReplicatedCopy; // 0xc1
    }; // sizeof = d0

    struct EqualizerSoundEffect {
        char pad_0[0xe0];
        uintptr_t HighGain; // 0xe0
        uintptr_t LowGain; // 0xe4
        uintptr_t MidGain; // 0xe8
    }; // sizeof = f8

    struct ExperienceInviteOptions {
        char pad_0[0xf8];
        uintptr_t InviteUser; // 0xf8
    }; // sizeof = 100

    struct ExperienceStateCaptureService {
        char pad_0[0xac];
        uintptr_t AnimatedImageLabelSelectionEnabled; // 0xac
        uintptr_t HiddenSelectionEnabled; // 0xad
        uintptr_t IsInBackground; // 0xae
        uintptr_t IsInCaptureMode; // 0xaf
    }; // sizeof = cc

    struct ExperienceStateRecordingService {
        char pad_0[0xb8];
        uintptr_t IsServerDataModelRecorderActive; // 0xb8
    }; // sizeof = c0

    struct Explosion {
        char pad_0[0xe4];
        uintptr_t BlastPressure; // 0xe4
        uintptr_t BlastRadius; // 0xe8
        uintptr_t DestroyJointRadiusPercent; // 0xec
        uintptr_t LocalTransparencyModifier; // 0xf4
        uintptr_t Visible; // 0xfc
    }; // sizeof = 10c

    struct FaceControls {
        char pad_0[0xa0];
        uintptr_t InternalOverrideFACSData; // 0xa0
        char pad_1[0x20];
        uintptr_t ChinRaiser; // 0xc8
        uintptr_t ChinRaiserUpperLip; // 0xcc
        uintptr_t Corrugator; // 0xd0
        uintptr_t EyesLookDown; // 0xd4
        uintptr_t EyesLookLeft; // 0xd8
        uintptr_t EyesLookRight; // 0xdc
        uintptr_t EyesLookUp; // 0xe0
        uintptr_t FlatPucker; // 0xe4
        uintptr_t Funneler; // 0xe8
        uintptr_t JawDrop; // 0xec
        uintptr_t JawLeft; // 0xf0
        uintptr_t JawRight; // 0xf4
        uintptr_t LeftBrowLowerer; // 0xf8
        uintptr_t LeftCheekPuff; // 0xfc
        uintptr_t LeftCheekRaiser; // 0x100
        uintptr_t LeftDimpler; // 0x104
        uintptr_t LeftEyeClosed; // 0x108
        uintptr_t LeftEyeUpperLidRaiser; // 0x10c
        uintptr_t LeftInnerBrowRaiser; // 0x110
        uintptr_t LeftLipCornerDown; // 0x114
        uintptr_t LeftLipCornerPuller; // 0x118
        uintptr_t LeftLipStretcher; // 0x11c
        uintptr_t LeftLowerLipDepressor; // 0x120
        uintptr_t LeftNoseWrinkler; // 0x124
        uintptr_t LeftOuterBrowRaiser; // 0x128
        uintptr_t LeftUpperLipRaiser; // 0x12c
        uintptr_t LipPresser; // 0x130
        uintptr_t LipsTogether; // 0x134
        uintptr_t LowerLipSuck; // 0x138
        uintptr_t MouthLeft; // 0x13c
        uintptr_t MouthRight; // 0x140
        uintptr_t Pucker; // 0x144
        uintptr_t RightBrowLowerer; // 0x148
        uintptr_t RightCheekPuff; // 0x14c
        uintptr_t RightCheekRaiser; // 0x150
        uintptr_t RightDimpler; // 0x154
        uintptr_t RightEyeClosed; // 0x158
        uintptr_t RightEyeUpperLidRaiser; // 0x15c
        uintptr_t RightInnerBrowRaiser; // 0x160
        uintptr_t RightLipCornerDown; // 0x164
        uintptr_t RightLipCornerPuller; // 0x168
        uintptr_t RightLipStretcher; // 0x16c
        uintptr_t RightLowerLipDepressor; // 0x170
        uintptr_t RightNoseWrinkler; // 0x174
        uintptr_t RightOuterBrowRaiser; // 0x178
        uintptr_t RightUpperLipRaiser; // 0x17c
        uintptr_t TongueDown; // 0x180
        uintptr_t TongueOut; // 0x184
        uintptr_t TongueUp; // 0x188
        uintptr_t UpperLipSuck; // 0x18c
    }; // sizeof = 258

    struct FakeDataModel {
        char pad_0[0x1f8];
        uintptr_t RealDataModel; // 0x1f8
        char pad_1[0x9c92250];
        uintptr_t Pointer; // 0x9c92450
    }; // sizeof = 9c92458

    struct FastCluster {
        uintptr_t TechniqueBegin; // 0x0
        uintptr_t TechniqueEnd; // 0x8
        char pad_0[0x1];
        uintptr_t MaterialFillMode; // 0x11
        uintptr_t MaterialMatFlags; // 0x18
        uintptr_t MaterialParam; // 0x1c
        uintptr_t MaterialFlags; // 0x20
        uintptr_t MaterialColor; // 0x24
        char pad_1[0xf];
        uintptr_t EntityBegin; // 0x48
        uintptr_t EntityEnd; // 0x50
        char pad_2[0x30];
        uintptr_t MaterialStride; // 0x88
        uintptr_t Subobject; // 0x90
        char pad_3[0x10];
        uintptr_t BindingSubobject; // 0xa8
        char pad_4[0x7617458];
        uintptr_t VTableRva; // 0x7617508
        char pad_5[0x138];
        uintptr_t VTableRvaSub; // 0x7617648
    }; // sizeof = 7617650

    struct FastClusterBinding {
        char pad_0[0x10];
        uintptr_t Owner; // 0x10
        char pad_1[0x48];
        uintptr_t Cluster; // 0x60
        char pad_2[0x7618468];
        uintptr_t VTableRva; // 0x76184d0
    }; // sizeof = 76184d8

    struct FastClusterEntity {
        char pad_0[0x8];
        uintptr_t ContextPtr; // 0x8
        uintptr_t RenderQueueId; // 0x10
        uintptr_t AlphaByte; // 0x14
        uintptr_t MaterialPtr; // 0x20
        char pad_1[0x20];
        uintptr_t DecalMaterialPtr; // 0x48
        char pad_2[0x20];
        uintptr_t TechniqueArrayPtr; // 0x70
        char pad_3[0x8];
        uintptr_t PrimitiveIndexArrayPtr; // 0x80
        char pad_4[0x10];
        uintptr_t BBoxMinX; // 0x98
        uintptr_t BBoxMinY; // 0x9c
        uintptr_t BBoxMinZ; // 0xa0
        uintptr_t BBoxMaxX; // 0xa4
        uintptr_t BBoxMaxY; // 0xa8
        uintptr_t BBoxMaxZ; // 0xac
        char pad_5[0x75b3068];
        uintptr_t MeshVTableRva; // 0x75b3130
        char pad_6[0x65478];
        uintptr_t VTableRva; // 0x76185b0
    }; // sizeof = 76185b8

    struct FeatureMatchingTable {
        char pad_0[0xc0];
        uintptr_t Data; // 0xc0
    }; // sizeof = c8

    struct FeatureSearchParams {
        char pad_0[0x58];
        uintptr_t NormalizationKey; // 0x58
        uintptr_t SelectionSeed; // 0x60
        uintptr_t AnchorCostScale; // 0x68
        uintptr_t AnchorRow; // 0x6c
        uintptr_t MaxDistance; // 0x70
        uintptr_t MaxResults; // 0x74
        uintptr_t SelectionTemperature; // 0x7c
        uintptr_t AnchorIgnoresTagFilters; // 0x80
        uintptr_t ReturnChannelCosts; // 0x81
    }; // sizeof = a0

    struct FileMesh {
        char pad_0[0xe0];
        uintptr_t MeshId; // 0xe0
    }; // sizeof = e8

    struct FileMeshData {
        unknown Vertices; // 0x0
        char pad_0[0x8];
        unknown VerticesEnd; // 0x8
        char pad_1[0x4];
        uintptr_t FaceStride; // 0xc
        char pad_2[0x14];
        uintptr_t VertexStride; // 0x28
        unknown Faces; // 0x30
        char pad_3[0x8];
        unknown FacesEnd; // 0x38
        char pad_4[0x148];
        unknown AABBMin; // 0x180
        char pad_5[0xc];
        unknown AABBMax; // 0x18c
    }; // sizeof = 18c

    struct Fire {
        char pad_0[0xa0];
        uintptr_t Color; // 0xa0
        char pad_1[0x14];
        uintptr_t TimeScale; // 0xbc
        uintptr_t Heat; // 0xc0
        uintptr_t Enabled; // 0xc8
    }; // sizeof = d4

    struct Flag {
        char pad_0[0x5b0];
        uintptr_t TeamColor; // 0x5b0
    }; // sizeof = 5b8

    struct FlagStand {
        char pad_0[0x1c8];
        uintptr_t TeamColor; // 0x1c8
    }; // sizeof = 1d0

    struct FlangeSoundEffect {
        char pad_0[0xe0];
        uintptr_t Depth; // 0xe0
        uintptr_t Mix; // 0xe4
        uintptr_t Rate; // 0xe8
    }; // sizeof = f8

    struct FloorWire {
        char pad_0[0x128];
        uintptr_t TextureSize; // 0x128
        uintptr_t CycleOffset; // 0x130
        uintptr_t StudsBetweenTextures; // 0x134
        uintptr_t Velocity; // 0x138
        uintptr_t WireRadius; // 0x13c
    }; // sizeof = 150

    struct FollowRotationBoneBehavior {
        char pad_0[0xa8];
        uintptr_t Driver; // 0xa8
        uintptr_t Weight; // 0xb0
        uintptr_t CounterRotate; // 0xb4
    }; // sizeof = c0

    struct FollowTwistBoneBehavior {
        char pad_0[0xd8];
        uintptr_t Weight; // 0xd8
        uintptr_t CounterRotate; // 0xdc
    }; // sizeof = e8

    struct ForceField {
        char pad_0[0xa0];
        uintptr_t Visible; // 0xa0
    }; // sizeof = a8

    struct FriendsCallingInstance {
        char pad_0[0xd8];
        uintptr_t InitiatorUserId; // 0xd8
        char pad_1[0x8];
        uintptr_t Volume; // 0xe8
        uintptr_t IsDeafened; // 0xec
    }; // sizeof = f8

    struct FriendsCallingParticipant {
        char pad_0[0x98];
        uintptr_t UserId; // 0x98
        char pad_1[0xc];
        uintptr_t Volume; // 0xac
        uintptr_t IsLocalMuted; // 0xb0
        uintptr_t IsSpeaking; // 0xb1
    }; // sizeof = c4

    struct FunctionalTest {
        char pad_0[0xb8];
        uintptr_t Timeout; // 0xb8
        uintptr_t AllowSleep; // 0xc0
        uintptr_t HasMigratedSettingsToTestService; // 0xc1
        uintptr_t Is30FpsThrottleEnabled; // 0xc2
        uintptr_t PhysicsEnvironmentalThrottle; // 0xc3
    }; // sizeof = e0

    struct GCObject {
        uintptr_t tt; // 0x0
        uintptr_t marked; // 0x1
        uintptr_t memcat; // 0x2
        uintptr_t FIXEDBIT; // 0x3
    }; // sizeof = 20

    struct GamepadService {
        char pad_0[0xb0];
        uintptr_t GamepadCursorEnabled; // 0xb0
    }; // sizeof = b8

    struct GeometryD3D11 {
        char pad_0[0x75b3130];
        uintptr_t VTableRva; // 0x75b3130
    }; // sizeof = 75b3138

    struct GetTextBoundsParams {
        char pad_0[0xa0];
        uintptr_t Text; // 0xa0
        char pad_1[0x18];
        uintptr_t Font; // 0xc0
        char pad_2[0x4];
        uintptr_t Width; // 0xcc
    }; // sizeof = d4

    struct Glue {
        char pad_0[0x170];
        uintptr_t F0; // 0x170
        char pad_1[0x4];
        uintptr_t F1; // 0x17c
        char pad_2[0x4];
        uintptr_t F2; // 0x188
        char pad_3[0x4];
        uintptr_t F3; // 0x194
    }; // sizeof = 19c

    struct GroundController {
        char pad_0[0xc8];
        uintptr_t AccelerationLean; // 0xc8
        uintptr_t AccelerationTime; // 0xcc
        uintptr_t BalanceMaxTorque; // 0xd0
        uintptr_t BalanceSpeed; // 0xd4
        uintptr_t DecelerationTime; // 0xd8
        uintptr_t Friction; // 0xdc
        uintptr_t GroundOffset; // 0xe4
        uintptr_t StandForce; // 0xe8
        uintptr_t TurnSpeedFactor; // 0xf0
    }; // sizeof = 110

    struct GuiBase2D {
        char pad_0[0xd0];
        float AbsoluteRotation; // 0xd0
        char pad_1[0x20];
        float AbsolutePosition; // 0xf4
        char pad_2[0x4];
        float AbsoluteSize; // 0xfc
        char pad_3[0x4];
        uintptr_t ReplicatedInsertionOrder; // 0x104
        char pad_4[0xc];
        uintptr_t TotalGroupScale; // 0x118
        uintptr_t AutoLocalize; // 0x11c
        uintptr_t IsNotOccluded; // 0x11d
        uintptr_t SelectionGroup; // 0x11e
    }; // sizeof = 138

    struct GuiBase3d {
        char pad_0[0xc0];
        uintptr_t Color3; // 0xc0
        char pad_1[0x4];
        uintptr_t Transparency; // 0xcc
        uintptr_t Visible; // 0xd0
    }; // sizeof = dc

    struct GuiButton {
        char pad_0[0x690];
        uintptr_t MouseButton1ClickConnectionCount; // 0x690
        uintptr_t MouseButton1DownConnectionCount; // 0x694
        uintptr_t MouseButton1UpConnectionCount; // 0x698
        uintptr_t MouseButton2ClickConnectionCount; // 0x69c
        uintptr_t MouseButton2DownConnectionCount; // 0x6a0
        uintptr_t MouseButton2UpConnectionCount; // 0x6a4
        uintptr_t AutoButtonColor; // 0x6ac
        uintptr_t Modal; // 0x6ad
        uintptr_t Selected; // 0x6ae
    }; // sizeof = 6d8

    struct GuiObject {
        char pad_0[0xd0];
        float Rotation; // 0xd0
        char pad_1[0x1d4];
        UDim2 Position; // 0x2a8
        char pad_2[0x10];
        UDim2 Size; // 0x2c8
        Color3 BackgroundColor3; // 0x2d8
        char pad_3[0xc];
        Color3 BorderColor3; // 0x2e4
        float BackgroundTransparency; // 0x2e4
        char pad_4[0x8];
        uintptr_t AnchorPoint; // 0x2f0
        char pad_5[0xc];
        uintptr_t BorderSizePixel; // 0x304
        uintptr_t DragBeginConnectionCount; // 0x308
        uintptr_t DragStoppedConnectionCount; // 0x30c
        int LayoutOrder; // 0x314
        uintptr_t MouseEnterConnectionCount; // 0x318
        uintptr_t MouseLeaveConnectionCount; // 0x31c
        uintptr_t MouseMovedConnectionCount; // 0x320
        uintptr_t MouseWheelBackwardConnectionCount; // 0x324
        uintptr_t MouseWheelForwardConnectionCount; // 0x328
        uintptr_t SelectionOrder; // 0x330
        int ZIndex; // 0x33c
        uintptr_t Active; // 0x340
        uintptr_t ClipsDescendants; // 0x341
        uintptr_t Draggable; // 0x342
        uintptr_t Interactable; // 0x343
        uintptr_t Selectable; // 0x344
        char pad_6[0x91];
        bool ScreenGui_Enabled; // 0x40d
        char pad_7[0x262];
        string Image; // 0x670
        char pad_8[0x160];
        string RichText; // 0x7d0
        char pad_9[0x15d];
        bool Visible; // 0x92d
        char pad_10[0x10a];
        string Text; // 0xa38
        char pad_11[0xb0];
        Color3 TextColor3; // 0xae8
    }; // sizeof = ae8

    struct GuiService {
        char pad_0[0xd0];
        uintptr_t FullscreenViewport; // 0xd0
        char pad_1[0x8];
        uintptr_t ScreenContextTopbarInset; // 0xe0
        char pad_2[0x18];
        uintptr_t CoreUISafeAreaInsetBottomRight; // 0x100
        uintptr_t CoreUISafeAreaInsetTopLeft; // 0x108
        uintptr_t HardwareSafeAreaInsetBottomRight; // 0x110
        uintptr_t HardwareSafeAreaInsetTopLeft; // 0x118
        uintptr_t ViewportSizeInMM; // 0x120
        char pad_3[0x4];
        uintptr_t ScreenContextRawScreenScale; // 0x12c
        uintptr_t GuiNavigationEnabled; // 0x134
        uintptr_t MenuIsOpen; // 0x135
        uintptr_t TouchControlsEnabled; // 0x136
    }; // sizeof = 14c

    struct HandleAdornment {
        char pad_0[0x100];
        CFrame CFrame; // 0x100
        char pad_1[0x30];
        uintptr_t SizeRelativeOffset; // 0x130
        char pad_2[0x8];
        uintptr_t ZIndex; // 0x140
        uintptr_t AlwaysOnTop; // 0x144
    }; // sizeof = 150

    struct Handles {
        char pad_0[0x108];
        uintptr_t Faces; // 0x108
        uintptr_t MouseButton1DownConnectionCount; // 0x10c
        uintptr_t MouseButton1UpConnectionCount; // 0x110
        uintptr_t MouseDragConnectionCount; // 0x114
        uintptr_t MouseEnterConnectionCount; // 0x118
        uintptr_t MouseLeaveConnectionCount; // 0x11c
    }; // sizeof = 138

    struct HapticEffect {
        char pad_0[0xc0];
        uintptr_t Position; // 0xc0
        char pad_1[0x4];
        uintptr_t Radius; // 0xcc
        uintptr_t Looped; // 0xd4
    }; // sizeof = dc

    struct Highlight {
        char pad_0[0xb0];
        uintptr_t FillColor; // 0xb0
        char pad_1[0x4];
        uintptr_t OutlineColor; // 0xbc
        char pad_2[0x8];
        uintptr_t FillTransparency; // 0xcc
        uintptr_t LineThickness; // 0xd0
        uintptr_t OutlineTransparency; // 0xd4
        uintptr_t Enabled; // 0xdc
    }; // sizeof = ec

    struct HingeConstraint {
        char pad_0[0x15c];
        uintptr_t AngularResponsiveness; // 0x15c
        uintptr_t AngularSpeed; // 0x160
        uintptr_t AngularVelocity; // 0x164
        uintptr_t LowerAngle; // 0x168
        uintptr_t MotorMaxAcceleration; // 0x16c
        uintptr_t Radius; // 0x174
        uintptr_t Restitution; // 0x178
        uintptr_t TargetAngle; // 0x180
        uintptr_t UpperAngle; // 0x184
        uintptr_t SoftlockServoUponReachingTarget; // 0x189
    }; // sizeof = 1ac

    struct HttpService {
        char pad_0[0xa8];
        uintptr_t HttpEnabled; // 0xa8
    }; // sizeof = b0

    struct Humanoid {
        char pad_0[0x20];
        int HumanoidStateID; // 0x20
        char pad_1[0x7c];
        string DisplayName; // 0xa0
        char pad_2[0xd];
        bool AutomaticScalingEnabled; // 0xad
        char pad_3[0x42];
        uintptr_t SeatPart; // 0xf0
        char pad_4[0x8];
        uintptr_t MoveToPart; // 0x100
        char pad_5[0x8];
        Vector3 CameraOffset; // 0x110
        uintptr_t InternalAvatarRulesRootPartSize; // 0x11c
        char pad_6[0x4];
        uintptr_t InternalBodyScale; // 0x128
        char pad_7[0x4];
        Vector3 MoveDirection; // 0x134
        Vector3 TargetPoint; // 0x140
        uintptr_t WalkDirection; // 0x14c
        char pad_8[0x4];
        Vector3 MoveToPoint; // 0x158
        uintptr_t WalkToPoint; // 0x158
        uintptr_t CameraMaxDistance; // 0x164
        uintptr_t CameraMinDistance; // 0x168
        int DisplayDistanceType; // 0x174
        int FloorMaterial; // 0x178
        float HealthDisplayDistance; // 0x17c
        int HealthDisplayType; // 0x180
        float Health; // 0x184
        uintptr_t Health_XML; // 0x184
        float HipHeight; // 0x188
        uintptr_t InternalAnimationHipHeight; // 0x18c
        uintptr_t InternalHeadScale; // 0x190
        uintptr_t InternalOriginalHipHeight; // 0x194
        float JumpHeight; // 0x198
        float JumpPower; // 0x19c
        float MaxHealth; // 0x1a0
        float MaxSlopeAngle; // 0x1a4
        float NameDisplayDistance; // 0x1a8
        int NameOcclusion; // 0x1ac
        uintptr_t NoFloorTimerState; // 0x1b4
        int RigType; // 0x1b8
        uintptr_t TimerState; // 0x1c0
        uintptr_t WalkAngleError; // 0x1c4
        float Walkspeed; // 0x1c8
        bool AutoJumpEnabled; // 0x1cc
        bool AutoRotate; // 0x1cd
        uintptr_t BodyPartsCollidableOnDeath; // 0x1cf
        bool BreakJointsOnDeath; // 0x1d0
        bool EvaluateStateMachine; // 0x1d1
        uintptr_t FinishedState; // 0x1d2
        uintptr_t InternalAvatarRulesRootPartSizeScalesWithBody; // 0x1d3
        bool Jump; // 0x1d4
        bool PlatformStand; // 0x1d5
        bool RequiresNeck; // 0x1d6
        bool Sit; // 0x1d6
        uintptr_t Strafe; // 0x1d8
        bool UseJumpPower; // 0x1d9
        char pad_9[0x187];
        float WalkspeedCheck; // 0x39c
        char pad_10[0x48];
        double WalkTimer; // 0x3e8
        char pad_11[0x70];
        uintptr_t HumanoidRootPart; // 0x460
        char pad_12[0x440];
        int HumanoidState; // 0x8a8
        char pad_13[0x192];
        bool IsWalking; // 0xa3e
    }; // sizeof = a3f

    struct HumanoidDescription {
        char pad_0[0xc0];
        uintptr_t ClimbAnimation; // 0xc0
        uintptr_t Face; // 0xc8
        uintptr_t FallAnimation; // 0xd0
        uintptr_t GraphicTShirt; // 0xd8
        uintptr_t IdleAnimation; // 0xe0
        uintptr_t JumpAnimation; // 0xe8
        uintptr_t MoodAnimation; // 0xf0
        uintptr_t Pants; // 0xf8
        uintptr_t RunAnimation; // 0x100
        uintptr_t Shirt; // 0x108
        uintptr_t SwimAnimation; // 0x110
        uintptr_t WalkAnimation; // 0x118
        uintptr_t BodyTypeScale; // 0x120
        uintptr_t DepthScale; // 0x124
        uintptr_t HeadScale; // 0x128
        uintptr_t HeightScale; // 0x12c
        uintptr_t NumberEmotesLoaded; // 0x130
        uintptr_t ProportionScale; // 0x134
        uintptr_t WidthScale; // 0x138
        uintptr_t ResetIncludesBodyParts; // 0x13c
        uintptr_t StaticFacialAnimation; // 0x13d
        uintptr_t UseAvatarSettings; // 0x13e
    }; // sizeof = 170

    struct HumanoidRigDescription {
        char pad_0[0x218];
        uintptr_t ChestTposeAdjustment; // 0x218
        char pad_1[0x28];
        uintptr_t HeadBaseTposeAdjustment; // 0x248
        char pad_2[0x28];
        uintptr_t LeftAnkleTposeAdjustment; // 0x278
        char pad_3[0x28];
        uintptr_t LeftClavicleTposeAdjustment; // 0x2a8
        char pad_4[0x28];
        uintptr_t LeftElbowTposeAdjustment; // 0x2d8
        char pad_5[0x28];
        uintptr_t LeftHipTposeAdjustment; // 0x308
        char pad_6[0x28];
        uintptr_t LeftKneeTposeAdjustment; // 0x338
        char pad_7[0x28];
        uintptr_t LeftShoulderTposeAdjustment; // 0x368
        char pad_8[0x28];
        uintptr_t LeftToeBaseTposeAdjustment; // 0x398
        char pad_9[0x28];
        uintptr_t LeftWristTposeAdjustment; // 0x3c8
        char pad_10[0x28];
        uintptr_t NeckTposeAdjustment; // 0x3f8
        char pad_11[0x28];
        uintptr_t OriginOffset; // 0x428
        char pad_12[0x28];
        uintptr_t RightAnkleTposeAdjustment; // 0x458
        char pad_13[0x28];
        uintptr_t RightClavicleTposeAdjustment; // 0x488
        char pad_14[0x28];
        uintptr_t RightElbowTposeAdjustment; // 0x4b8
        char pad_15[0x28];
        uintptr_t RightHipTposeAdjustment; // 0x4e8
        char pad_16[0x28];
        uintptr_t RightKneeTposeAdjustment; // 0x518
        char pad_17[0x28];
        uintptr_t RightShoulderTposeAdjustment; // 0x548
        char pad_18[0x28];
        uintptr_t RightToeBaseTposeAdjustment; // 0x578
        char pad_19[0x28];
        uintptr_t RightWristTposeAdjustment; // 0x5a8
        char pad_20[0x28];
        uintptr_t RootTposeAdjustment; // 0x5d8
        char pad_21[0x28];
        uintptr_t SpineTposeAdjustment; // 0x608
        char pad_22[0x28];
        uintptr_t WaistTposeAdjustment; // 0x638
        char pad_23[0x28];
        uintptr_t ChestRangeMax; // 0x668
        char pad_24[0x4];
        uintptr_t ChestRangeMin; // 0x674
        char pad_25[0x4];
        uintptr_t HeadBaseRangeMax; // 0x680
        char pad_26[0x4];
        uintptr_t HeadBaseRangeMin; // 0x68c
        char pad_27[0x4];
        uintptr_t LeftAnkleRangeMax; // 0x698
        char pad_28[0x4];
        uintptr_t LeftAnkleRangeMin; // 0x6a4
        char pad_29[0x4];
        uintptr_t LeftClavicleRangeMax; // 0x6b0
        char pad_30[0x4];
        uintptr_t LeftClavicleRangeMin; // 0x6bc
        char pad_31[0x4];
        uintptr_t LeftElbowRangeMax; // 0x6c8
        char pad_32[0x4];
        uintptr_t LeftElbowRangeMin; // 0x6d4
        char pad_33[0x4];
        uintptr_t LeftHipRangeMax; // 0x6e0
        char pad_34[0x4];
        uintptr_t LeftHipRangeMin; // 0x6ec
        char pad_35[0x4];
        uintptr_t LeftKneeRangeMax; // 0x6f8
        char pad_36[0x4];
        uintptr_t LeftKneeRangeMin; // 0x704
        char pad_37[0x4];
        uintptr_t LeftShoulderRangeMax; // 0x710
        char pad_38[0x4];
        uintptr_t LeftShoulderRangeMin; // 0x71c
        char pad_39[0x4];
        uintptr_t LeftToeBaseRangeMax; // 0x728
        char pad_40[0x4];
        uintptr_t LeftToeBaseRangeMin; // 0x734
        char pad_41[0x4];
        uintptr_t LeftWristRangeMax; // 0x740
        char pad_42[0x4];
        uintptr_t LeftWristRangeMin; // 0x74c
        char pad_43[0x4];
        uintptr_t NeckRangeMax; // 0x758
        char pad_44[0x4];
        uintptr_t NeckRangeMin; // 0x764
        char pad_45[0x4];
        uintptr_t RightAnkleRangeMax; // 0x770
        char pad_46[0x4];
        uintptr_t RightAnkleRangeMin; // 0x77c
        char pad_47[0x4];
        uintptr_t RightClavicleRangeMax; // 0x788
        char pad_48[0x4];
        uintptr_t RightClavicleRangeMin; // 0x794
        char pad_49[0x4];
        uintptr_t RightElbowRangeMax; // 0x7a0
        char pad_50[0x4];
        uintptr_t RightElbowRangeMin; // 0x7ac
        char pad_51[0x4];
        uintptr_t RightHipRangeMax; // 0x7b8
        char pad_52[0x4];
        uintptr_t RightHipRangeMin; // 0x7c4
        char pad_53[0x4];
        uintptr_t RightKneeRangeMax; // 0x7d0
        char pad_54[0x4];
        uintptr_t RightKneeRangeMin; // 0x7dc
        char pad_55[0x4];
        uintptr_t RightShoulderRangeMax; // 0x7e8
        char pad_56[0x4];
        uintptr_t RightShoulderRangeMin; // 0x7f4
        char pad_57[0x4];
        uintptr_t RightToeBaseRangeMax; // 0x800
        char pad_58[0x4];
        uintptr_t RightToeBaseRangeMin; // 0x80c
        char pad_59[0x4];
        uintptr_t RightWristRangeMax; // 0x818
        char pad_60[0x4];
        uintptr_t RightWristRangeMin; // 0x824
        char pad_61[0x4];
        uintptr_t RootRangeMax; // 0x830
        char pad_62[0x4];
        uintptr_t RootRangeMin; // 0x83c
        char pad_63[0x4];
        uintptr_t SpineRangeMax; // 0x848
        char pad_64[0x4];
        uintptr_t SpineRangeMin; // 0x854
        char pad_65[0x4];
        uintptr_t WaistRangeMax; // 0x860
        char pad_66[0x4];
        uintptr_t WaistRangeMin; // 0x86c
        char pad_67[0x4];
        uintptr_t ChestSize; // 0x878
        uintptr_t HeadBaseSize; // 0x87c
        uintptr_t LeftAnkleSize; // 0x880
        uintptr_t LeftClavicleSize; // 0x884
        uintptr_t LeftElbowSize; // 0x888
        uintptr_t LeftHipSize; // 0x88c
        uintptr_t LeftKneeSize; // 0x890
        uintptr_t LeftShoulderSize; // 0x894
        uintptr_t LeftToeBaseSize; // 0x898
        uintptr_t LeftWristSize; // 0x89c
        uintptr_t NeckSize; // 0x8a0
        uintptr_t RightAnkleSize; // 0x8a4
        uintptr_t RightClavicleSize; // 0x8a8
        uintptr_t RightElbowSize; // 0x8ac
        uintptr_t RightHipSize; // 0x8b0
        uintptr_t RightKneeSize; // 0x8b4
        uintptr_t RightShoulderSize; // 0x8b8
        uintptr_t RightToeBaseSize; // 0x8bc
        uintptr_t RightWristSize; // 0x8c0
        uintptr_t RootSize; // 0x8c4
        uintptr_t SpineSize; // 0x8c8
        uintptr_t WaistSize; // 0x8cc
    }; // sizeof = 928

    struct IKControl {
        char pad_0[0xe0];
        uintptr_t EndEffectorOffset; // 0xe0
        char pad_1[0x28];
        uintptr_t Offset; // 0x110
        char pad_2[0x28];
        uintptr_t Priority; // 0x140
        uintptr_t SmoothTime; // 0x144
        uintptr_t Weight; // 0x14c
        uintptr_t Enabled; // 0x150
    }; // sizeof = 160

    struct ImageButton {
        char pad_0[0xa9c];
        uintptr_t ContentImageSize; // 0xa9c
        uintptr_t ImageRectOffset; // 0xaa4
        uintptr_t ImageRectSize; // 0xaac
        uintptr_t ImageTransparency; // 0xab4
    }; // sizeof = abc

    struct ImageHandleAdornment {
        char pad_0[0x1c0];
        uintptr_t Size; // 0x1c0
    }; // sizeof = 1c8

    struct ImageLabel {
        char pad_0[0x740];
        uintptr_t Image; // 0x740
        char pad_1[0x48];
        uintptr_t SliceCenter; // 0x790
        char pad_2[0x8];
        uintptr_t TileSize; // 0x7a0
        char pad_3[0x14];
        uintptr_t ContentImageSize; // 0x7bc
        uintptr_t ImageRectOffset; // 0x7c4
        uintptr_t ImageRectSize; // 0x7cc
        uintptr_t ImageTransparency; // 0x7d4
        char pad_4[0x4];
        uintptr_t SliceScale; // 0x7e0
    }; // sizeof = 7e8

    struct IncrementalPatchBuilder {
        char pad_0[0xb0];
        uintptr_t AddPathsToBundle; // 0xb0
        uintptr_t HighCompression; // 0xb1
    }; // sizeof = c0

    struct InputAction {
        char pad_0[0xf4];
        uintptr_t Enabled; // 0xf4
    }; // sizeof = fc

    struct InputActionLabel {
        char pad_0[0x6ec];
        uintptr_t TextSize; // 0x6ec
    }; // sizeof = 6f4

    struct InputBinding {
        char pad_0[0x110];
        uintptr_t Vector3Scale; // 0x110
        char pad_1[0x4];
        uintptr_t Deadzone; // 0x11c
        uintptr_t Vector2Scale; // 0x124
        char pad_2[0x14];
        uintptr_t PointerIndex; // 0x140
        uintptr_t PressedThreshold; // 0x144
        uintptr_t ReleasedThresholdStorage; // 0x14c
        uintptr_t ResponseCurve; // 0x150
        uintptr_t Scale; // 0x158
        uintptr_t ClampMagnitudeToOne; // 0x168
    }; // sizeof = 170

    struct InputContext {
        char pad_0[0xa0];
        uintptr_t Priority; // 0xa0
    }; // sizeof = a8

    struct InputObject {
        char pad_0[0xa0];
        uintptr_t Delta; // 0xa0
    }; // sizeof = a8

    struct InsertService {
        char pad_0[0xa8];
        uintptr_t AllowInsertFreeModels; // 0xa8
    }; // sizeof = b0

    struct Instance {
        uintptr_t Name; // 0x0
        uintptr_t ChildrenLayout; // 0x1
        uintptr_t This; // 0x8
        uintptr_t ChildrenEnd; // 0x8
        string ClassName; // 0x8
        uintptr_t ChildrenStride; // 0x10
        uintptr_t ClassDescriptor; // 0x18
        char pad_0[0x30];
        uintptr_t Parent; // 0x60
        uintptr_t NameContainer; // 0x68
        uintptr_t ChildrenStart; // 0x70
        uintptr_t Capabilities; // 0x78
        char pad_1[0x138];
        uintptr_t ClassBase; // 0x1b8
    }; // sizeof = 1c0

    struct InstancedBinding {
        char pad_0[0x10];
        uintptr_t Part; // 0x10
        char pad_1[0x58];
        uintptr_t Entity; // 0x70
        char pad_2[0x7616000];
        uintptr_t SpecialMeshVTableRva; // 0x7616078
        char pad_3[0x278];
        uintptr_t VTableRva; // 0x76162f8
    }; // sizeof = 7616300

    struct InstancedEntity {
        char pad_0[0x98];
        uintptr_t MeshResource; // 0x98
        char pad_1[0x30];
        uintptr_t Bindings; // 0xd0
        uintptr_t BindingsEnd; // 0xd8
        char pad_2[0x7616358];
        uintptr_t VTableRva; // 0x7616438
    }; // sizeof = 7616440

    struct IntConstrainedValue {
        char pad_0[0xa0];
        uintptr_t MaxValue; // 0xa0
        uintptr_t MinValue; // 0xa8
        uintptr_t value; // 0xb0
    }; // sizeof = b8

    struct IntValue {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct InternalSyncItem {
        char pad_0[0xc8];
        uintptr_t AutoSync; // 0xc8
        uintptr_t Enabled; // 0xc9
    }; // sizeof = d8

    struct JointInstance {
        char pad_0[0xa0];
        uintptr_t Enabled; // 0xa0
        char pad_1[0x58];
        uintptr_t Part0; // 0x100
        char pad_2[0x8];
        uintptr_t Part1; // 0x110
    }; // sizeof = 118

    struct Keyframe {
        char pad_0[0xa0];
        uintptr_t Time; // 0xa0
    }; // sizeof = a8

    struct KeyframeSequence {
        char pad_0[0xc8];
        uintptr_t AuthoredHipHeight; // 0xc8
    }; // sizeof = d0

    struct LRUHolder {
        char pad_0[0x20];
        unknown MemEnforcedLRUCache; // 0x20
    }; // sizeof = 20

    struct LRUNode {
        unknown Next; // 0x0
        char pad_0[0x10];
        unknown AssetID; // 0x10
        char pad_1[0x28];
        unknown CachedItem; // 0x38
    }; // sizeof = 38

    struct LayerCollector {
        char pad_0[0x260];
        uintptr_t Enabled; // 0x260
        uintptr_t TabKeyboardNavigation; // 0x262
    }; // sizeof = 270

    struct Legacy {
        char pad_0[0x8e878f8];
        uintptr_t VisualEnginePointer; // 0x8e878f8
        char pad_1[0xe0ab50];
        uintptr_t FakeDataModelPointer; // 0x9c92450
    }; // sizeof = 9c92458

    struct Light {
        char pad_0[0xa8];
        uintptr_t Color; // 0xa8
        char pad_1[0x4];
        uintptr_t Brightness; // 0xb4
        uintptr_t Enabled; // 0xb8
        uintptr_t Shadows; // 0xb9
    }; // sizeof = cc

    struct Lighting {
        char pad_0[0xb0];
        float ClockTime; // 0xb0
        char pad_1[0x4];
        Color3 Ambient; // 0xb8
        char pad_2[0xc];
        Color3 ColorShift_Bottom; // 0xc4
        char pad_3[0xc];
        Color3 ColorShift_Top; // 0xd0
        char pad_4[0xc];
        Color3 FogColor; // 0xdc
        char pad_5[0xc];
        Color3 OutdoorAmbient; // 0xe8
        char pad_6[0xc];
        uintptr_t ShadowColor; // 0xf4
        char pad_7[0x4];
        uintptr_t AmbientOcclusionIntensity; // 0x100
        float Brightness; // 0x104
        float EnvironmentDiffuseScale; // 0x108
        float EnvironmentSpecularScale; // 0x10c
        float ExposureCompensation; // 0x110
        float FogEnd; // 0x118
        float FogStart; // 0x11c
        float GeographicLatitude; // 0x120
        char pad_8[0x8];
        uintptr_t ShadowSoftness; // 0x12c
        bool GlobalShadows; // 0x134
        uintptr_t Outlines; // 0x135
        uintptr_t PrioritizeLightingQuality; // 0x136
        Color3 GradientTop; // 0x140
        char pad_9[0x7];
        Color3 LightColor; // 0x14c
        char pad_10[0xc];
        Vector3 LightDirection; // 0x158
        int Source; // 0x164
        Vector3 SunPosition; // 0x168
        Vector3 MoonPosition; // 0x174
        Color3 GradientBottom; // 0x180
        char pad_11[0x38];
        uintptr_t Sky; // 0x1b8
    }; // sizeof = 1c0

    struct LineForce {
        char pad_0[0x158];
        uintptr_t Magnitude; // 0x158
        uintptr_t MaxForce; // 0x15c
        uintptr_t ApplyAtCenterOfMass; // 0x160
        uintptr_t ReactionForceEnabled; // 0x162
    }; // sizeof = 178

    struct LineHandleAdornment {
        char pad_0[0x190];
        uintptr_t Length; // 0x190
        uintptr_t Thickness; // 0x194
    }; // sizeof = 1a0

    struct LocalScript {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xd0];
        string Hash; // 0x188
    }; // sizeof = 188

    struct LocalizationService {
        char pad_0[0x120];
        uintptr_t IsImageCaptureEnabled; // 0x120
        uintptr_t ShouldUseCloudTable; // 0x121
        uintptr_t ShouldUseImageLocalizationTable; // 0x122
    }; // sizeof = 138

    struct LocalizationTable {
        char pad_0[0xa0];
        uintptr_t SourceLocaleId; // 0xa0
    }; // sizeof = a8

    struct LodDataEntity {
        char pad_0[0xe8];
        uintptr_t SlimReplicationTimestampSec; // 0xe8
        uintptr_t EntityPosition; // 0xf0
        char pad_1[0x28];
        uintptr_t EntityModelSize; // 0x120
        char pad_2[0x4];
        uintptr_t EntityScale; // 0x12c
        char pad_3[0x4];
        uintptr_t NormalizationScale; // 0x138
        char pad_4[0x8];
        uintptr_t EntityLodEnabled; // 0x148
        uintptr_t EntityVisible; // 0x149
        uintptr_t IsSlimEnabled; // 0x14a
    }; // sizeof = 160

    struct LuaSourceContainer {
        char pad_0[0xa0];
        uintptr_t CachedRemoteSource; // 0xa0
        char pad_1[0x34];
        uintptr_t HasAssociatedDrafts; // 0xdc
        uintptr_t isPlayerScript; // 0xdf
    }; // sizeof = ec

    struct LuaVM {
        char pad_0[0x8];
        uintptr_t SetGC; // 0x8
        char pad_1[0x21a2150];
        uintptr_t collectgarbage; // 0x21a2160
    }; // sizeof = 21a2168

    struct Luau {
        char pad_0[0x3];
        uintptr_t BoolType; // 0x3
        uintptr_t TableLsizenode; // 0x4
        uintptr_t StringType; // 0x5
        uintptr_t TableType; // 0x6
        uintptr_t NumberType; // 0x7
        uintptr_t TValueTag; // 0xc
        uintptr_t NodeKey; // 0x10
        uintptr_t TStringHash; // 0x10
        uintptr_t TStringLen; // 0x14
        uintptr_t TStringData; // 0x18
        uintptr_t NodeKeyTag; // 0x1c
        uintptr_t NodeSize; // 0x20
        uintptr_t TableNode; // 0x20
    }; // sizeof = 6b

    struct MakeupDescription {
        char pad_0[0xa8];
        uintptr_t AssetId; // 0xa8
        char pad_1[0x4];
        uintptr_t Order; // 0xb4
    }; // sizeof = bc

    struct MaterialColors {
        char pad_0[0x6];
        ColorUint_8 Grass; // 0x6
        char pad_1[0x3];
        ColorUint_8 Slate; // 0x9
        char pad_2[0x3];
        ColorUint_8 Concrete; // 0xc
        char pad_3[0x3];
        ColorUint_8 Brick; // 0xf
        char pad_4[0x3];
        ColorUint_8 Sand; // 0x12
        char pad_5[0x3];
        ColorUint_8 WoodPlanks; // 0x15
        char pad_6[0x3];
        ColorUint_8 Rock; // 0x18
        char pad_7[0x3];
        ColorUint_8 Glacier; // 0x1b
        char pad_8[0x3];
        ColorUint_8 Snow; // 0x1e
        char pad_9[0x3];
        ColorUint_8 Sandstone; // 0x21
        char pad_10[0x3];
        ColorUint_8 Mud; // 0x24
        char pad_11[0x3];
        ColorUint_8 Basalt; // 0x27
        char pad_12[0x3];
        ColorUint_8 Ground; // 0x2a
        char pad_13[0x3];
        ColorUint_8 CrackedLava; // 0x2d
        char pad_14[0x3];
        ColorUint_8 Asphalt; // 0x30
        char pad_15[0x3];
        ColorUint_8 Cobblestone; // 0x33
        char pad_16[0x3];
        ColorUint_8 Ice; // 0x36
        char pad_17[0x3];
        ColorUint_8 LeafyGrass; // 0x39
        char pad_18[0x3];
        ColorUint_8 Salt; // 0x3c
        char pad_19[0x3];
        ColorUint_8 Limestone; // 0x3f
        char pad_20[0x3];
        ColorUint_8 Pavement; // 0x42
    }; // sizeof = 42

    struct MaterialLayer {
        char pad_0[0x11];
        uintptr_t FillModeByte; // 0x11
        uintptr_t MatFlags; // 0x18
        uintptr_t Param; // 0x1c
        uintptr_t Flags2; // 0x20
        uintptr_t ColorData; // 0x24
        char pad_1[0x4f];
        uintptr_t Stride; // 0x88
    }; // sizeof = 90

    struct MaterialService {
        char pad_0[0xb0];
        uintptr_t AsphaltName; // 0xb0
        char pad_1[0x18];
        uintptr_t BasaltName; // 0xd0
        char pad_2[0x18];
        uintptr_t BrickName; // 0xf0
        char pad_3[0x18];
        uintptr_t CardboardName; // 0x110
        char pad_4[0x18];
        uintptr_t CarpetName; // 0x130
        char pad_5[0x18];
        uintptr_t CeramicTilesName; // 0x150
        char pad_6[0x18];
        uintptr_t ClayRoofTilesName; // 0x170
        char pad_7[0x18];
        uintptr_t CobblestoneName; // 0x190
        char pad_8[0x18];
        uintptr_t ConcreteName; // 0x1b0
        char pad_9[0x18];
        uintptr_t CorrodedMetalName; // 0x1d0
        char pad_10[0x18];
        uintptr_t CrackedLavaName; // 0x1f0
        char pad_11[0x18];
        uintptr_t DiamondPlateName; // 0x210
        char pad_12[0x18];
        uintptr_t FabricName; // 0x230
        char pad_13[0x18];
        uintptr_t FoilName; // 0x250
        char pad_14[0x18];
        uintptr_t GlacierName; // 0x270
        char pad_15[0x18];
        uintptr_t GraniteName; // 0x290
        char pad_16[0x18];
        uintptr_t GrassName; // 0x2b0
        char pad_17[0x18];
        uintptr_t GroundName; // 0x2d0
        char pad_18[0x18];
        uintptr_t IceName; // 0x2f0
        char pad_19[0x18];
        uintptr_t LeafyGrassName; // 0x310
        char pad_20[0x18];
        uintptr_t LeatherName; // 0x330
        char pad_21[0x18];
        uintptr_t LimestoneName; // 0x350
        char pad_22[0x18];
        uintptr_t MarbleName; // 0x370
        char pad_23[0x18];
        uintptr_t MetalName; // 0x390
        char pad_24[0x18];
        uintptr_t MudName; // 0x3b0
        char pad_25[0x18];
        uintptr_t PavementName; // 0x3d0
        char pad_26[0x18];
        uintptr_t PebbleName; // 0x3f0
        char pad_27[0x18];
        uintptr_t PlasterName; // 0x410
        char pad_28[0x18];
        uintptr_t PlasticName; // 0x430
        char pad_29[0x18];
        uintptr_t RockName; // 0x450
        char pad_30[0x18];
        uintptr_t RoofShinglesName; // 0x470
        char pad_31[0x18];
        uintptr_t RubberName; // 0x490
        char pad_32[0x18];
        uintptr_t SaltName; // 0x4b0
        char pad_33[0x18];
        uintptr_t SandName; // 0x4d0
        char pad_34[0x18];
        uintptr_t SandstoneName; // 0x4f0
        char pad_35[0x18];
        uintptr_t SlateName; // 0x510
        char pad_36[0x18];
        uintptr_t SmoothPlasticName; // 0x530
        char pad_37[0x18];
        uintptr_t SnowName; // 0x550
        char pad_38[0x18];
        uintptr_t WoodName; // 0x570
        char pad_39[0x18];
        uintptr_t WoodPlanksName; // 0x590
        char pad_40[0x20];
        uintptr_t Use2022Materials; // 0x5b8
    }; // sizeof = 5c0

    struct MaterialVariant {
        char pad_0[0xa0];
        uintptr_t ColorMapContent; // 0xa0
        char pad_1[0x28];
        uintptr_t EmissiveMaskContent; // 0xd0
        char pad_2[0x28];
        uintptr_t MetalnessMapContent; // 0x100
        char pad_3[0x58];
        uintptr_t RoughnessMapContent; // 0x160
        char pad_4[0x58];
        uintptr_t CustomPhysicalProperties; // 0x1c0
        char pad_5[0x14];
        uintptr_t EmissiveTint; // 0x1dc
        char pad_6[0x8];
        uintptr_t AvgMetalness; // 0x1ec
        uintptr_t AvgRoughness; // 0x1f0
        uintptr_t EmissiveStrength; // 0x1f8
        uintptr_t StudsPerTile; // 0x200
    }; // sizeof = 20c

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 8

    struct MeshContentProvider {
        char pad_0[0xc0];
        unknown LRUHolder; // 0xc0
    }; // sizeof = c0

    struct MeshPart {
        char pad_0[0x208];
        Vector3 MeshSize; // 0x208
        char pad_1[0xfc];
        string MeshId; // 0x310
        uintptr_t MeshContent; // 0x310
        char pad_2[0x18];
        uintptr_t TextureContent; // 0x330
        char pad_3[0x8];
        string Texture; // 0x340
        char pad_4[0x28];
        uintptr_t JointOffset; // 0x368
        char pad_5[0x8];
        uintptr_t VertexCount; // 0x378
        uintptr_t DoubleSided; // 0x37c
        uintptr_t HasJointOffset; // 0x37d
        uintptr_t HasSkinnedMesh; // 0x37e
    }; // sizeof = 398

    struct MeshResource {
        char pad_0[0x7613738];
        uintptr_t VTableRva; // 0x7613738
    }; // sizeof = 7613740

    struct Message {
        char pad_0[0xa0];
        uintptr_t Text; // 0xa0
    }; // sizeof = a8

    struct Misc {
        char pad_0[0x10];
        int StringLength; // 0x10
        char pad_1[0x8c];
        string Value; // 0xa0
        char pad_2[0x8];
        string AnimationId; // 0xa8
        char pad_3[0x30];
        uintptr_t Adornee; // 0xd8
    }; // sizeof = e0

    struct Model {
        char pad_0[0xe0];
        uintptr_t ModelMeshData; // 0xe0
        uintptr_t SlimHash; // 0xe8
        uintptr_t SlimNormalizationData; // 0xf0
        uintptr_t WorldPivotData; // 0xf8
        uintptr_t ModelMeshCFrame; // 0x100
        char pad_1[0x28];
        uintptr_t ModelMeshSize; // 0x130
        char pad_2[0xc];
        float Scale; // 0x144
        uintptr_t ScaleFactor; // 0x144
        char pad_3[0x108];
        uintptr_t PrimaryPart; // 0x258
    }; // sizeof = 260

    struct ModuleScript {
        unknown IsCoreScript; // 0x0
        string Hash; // 0x0
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0x38];
        uintptr_t LinkedSource; // 0xf0
        char pad_2[0x20];
        uintptr_t Source; // 0x118
        char pad_3[0x560];
        uintptr_t ByteCode; // 0x680
    }; // sizeof = 688

    struct Motor6D {
        char pad_0[0x198];
        uintptr_t EnableSkinning; // 0x198
    }; // sizeof = 1a0

    struct Mouse {
        char pad_0[0xb0];
        uintptr_t Icon; // 0xb0
    }; // sizeof = b8

    struct MouseService {
        float SensitivityPointer; // 0x0
        char pad_0[0xb8];
        Vector2 MousePosition; // 0xbc
        char pad_1[0x24];
        uintptr_t InputObject; // 0xe8
        char pad_2[0x8];
        uintptr_t InputObject2; // 0xf8
    }; // sizeof = 100

    struct NavigationGenerator {
        char pad_0[0xcc];
        uintptr_t Radius; // 0xcc
    }; // sizeof = d4

    struct NavigationLink {
        char pad_0[0xf8];
        uintptr_t Bidirectional; // 0xf8
    }; // sizeof = 100

    struct NavigationMeshConfiguration {
        char pad_0[0xbc];
        uintptr_t AgentMaxSlopeAngle; // 0xbc
        uintptr_t AgentMaxStepHeight; // 0xc0
    }; // sizeof = cc

    struct NavigationPathFollower {
        char pad_0[0x9c];
        uintptr_t AutoGenerateNavigation; // 0x9c
    }; // sizeof = a4

    struct NoCollisionConstraint {
        char pad_0[0xc0];
        uintptr_t Enabled; // 0xc0
    }; // sizeof = c8

    struct Noise {
        char pad_0[0x9c];
        uintptr_t Seed; // 0x9c
    }; // sizeof = a4

    struct NotificationService {
        char pad_0[0xc8];
        uintptr_t IsConnected; // 0xc8
        uintptr_t IsLuaChatEnabled; // 0xc9
        uintptr_t IsLuaGameDetailsEnabled; // 0xca
    }; // sizeof = e0

    struct NumberPose {
        char pad_0[0xb8];
        uintptr_t Value; // 0xb8
    }; // sizeof = c0

    struct NumberValue {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct PackageLink {
        char pad_0[0xa0];
        uintptr_t PackageContentSerialize; // 0xa0
        char pad_1[0x68];
        uintptr_t PackageGuid; // 0x110
        char pad_2[0x8];
        uintptr_t ModifiedState; // 0x120
        uintptr_t AutoUpdate; // 0x124
        uintptr_t CanAutoUpdate; // 0x125
        uintptr_t HasNewVersion; // 0x126
    }; // sizeof = 140

    struct Packages {
        char pad_0[0xa8];
        uintptr_t ShellPackagesCount; // 0xa8
        uintptr_t SkippedInstancesCount; // 0xac
        uintptr_t IsDehydrated; // 0xb0
        uintptr_t OverridesRecalculated; // 0xb1
    }; // sizeof = c8

    struct Pages {
        char pad_0[0x98];
        uintptr_t IsFinished; // 0x98
    }; // sizeof = a0

    struct ParabolaAdornment {
        char pad_0[0xe8];
        uintptr_t A; // 0xe8
        uintptr_t B; // 0xec
        uintptr_t C; // 0xf0
        uintptr_t Range; // 0xf4
        uintptr_t Thickness; // 0xf8
    }; // sizeof = 110

    struct PartOperation {
        char pad_0[0x330];
        uintptr_t ChildData; // 0x330
        char pad_1[0x18];
        uintptr_t DCDPropertyData; // 0x350
        char pad_2[0x10];
        uintptr_t MeshData; // 0x368
        char pad_3[0x20];
        uintptr_t ChildData2; // 0x390
        char pad_4[0x8];
        uintptr_t MeshData2; // 0x3a0
        uintptr_t ComponentIndex; // 0x3a8
        char pad_5[0x4];
        uintptr_t SmoothingAngle; // 0x3b4
        uintptr_t OffCentered; // 0x3bc
        uintptr_t UsePartColor; // 0x3bd
    }; // sizeof = 3cc

    struct ParticleEmitter {
        char pad_0[0xa0];
        uintptr_t AlphaErosion; // 0xa0
        char pad_1[0x1f8];
        uintptr_t Squash; // 0x2a0
        char pad_2[0x38];
        uintptr_t Transparency; // 0x2e0
        char pad_3[0x138];
        uintptr_t Color; // 0x420
        char pad_4[0x70];
        string Texture; // 0x498
        char pad_5[0x50];
        Vector3 Acceleration; // 0x4e8
        uintptr_t DetailRotSpeed; // 0x4f4
        uintptr_t DetailRotation; // 0x4fc
        uintptr_t FlipbookFramerate; // 0x504
        Vector2 Lifetime; // 0x50c
        float RotSpeed; // 0x514
        char pad_6[0x4];
        float Rotation; // 0x51c
        char pad_7[0x4];
        float Speed; // 0x524
        char pad_8[0x4];
        Vector2 SpreadAngle; // 0x52c
        uintptr_t WarpRotSpeed; // 0x534
        uintptr_t WarpRotation; // 0x53c
        float Brightness; // 0x544
        float Drag; // 0x548
        char pad_9[0xc];
        uintptr_t FlipbookSizeX; // 0x558
        uintptr_t FlipbookSizeY; // 0x55c
        float LightEmission; // 0x560
        float LightInfluence; // 0x564
        uintptr_t LocalTransparencyModifier; // 0x568
        float Rate; // 0x570
        uintptr_t ShapePartial; // 0x57c
        float TimeScale; // 0x584
        float VelocityInheritance; // 0x588
        float ZOffset; // 0x58c
        uintptr_t DetailEnabled; // 0x590
        uintptr_t Enabled; // 0x591
        uintptr_t FlipbookBlendFrames; // 0x592
        uintptr_t FlipbookStartRandom; // 0x593
        uintptr_t LockedToPart; // 0x594
        uintptr_t WarpEnabled; // 0x595
        uintptr_t WindAffectsDrag; // 0x596
    }; // sizeof = 5c8

    struct ParticleEmitter2D {
        char pad_0[0x508];
        uintptr_t Acceleration; // 0x508
        uintptr_t DetailRotSpeed; // 0x510
        uintptr_t DetailRotation; // 0x518
        uintptr_t EmissionOffset; // 0x520
        uintptr_t EmissionSpread; // 0x528
        uintptr_t FlipbookFramerate; // 0x530
        uintptr_t Lifetime; // 0x538
        uintptr_t RotSpeed; // 0x540
        uintptr_t Rotation; // 0x548
        uintptr_t Speed; // 0x550
        uintptr_t WarpRotSpeed; // 0x558
        uintptr_t WarpRotation; // 0x560
        uintptr_t Blend; // 0x568
        uintptr_t Brightness; // 0x56c
        uintptr_t Drag; // 0x570
        uintptr_t EmissionAngle; // 0x574
        uintptr_t FlipbookSizeX; // 0x584
        uintptr_t FlipbookSizeY; // 0x588
        uintptr_t LightInfluence; // 0x58c
        uintptr_t Rate; // 0x590
        uintptr_t SpreadAngle; // 0x594
        uintptr_t TimeScale; // 0x598
        uintptr_t ZIndex; // 0x59c
        uintptr_t DetailEnabled; // 0x5a0
        uintptr_t Enabled; // 0x5a1
        uintptr_t FlipbookBlendFrames; // 0x5a2
        uintptr_t FlipbookStartRandom; // 0x5a3
        uintptr_t LockedToParent; // 0x5a4
        uintptr_t WarpEnabled; // 0x5a5
    }; // sizeof = 5f0

    struct PatchMapping {
        char pad_0[0xd8];
        uintptr_t FlattenTree; // 0xd8
    }; // sizeof = e0

    struct Path2D {
        char pad_0[0xd4];
        uintptr_t SelectedControlPoint; // 0xd4
        uintptr_t Thickness; // 0xd8
        uintptr_t Transparency; // 0xdc
        uintptr_t ZIndex; // 0xe0
    }; // sizeof = f4

    struct PathfindingLink {
        char pad_0[0xa0];
        uintptr_t Label; // 0xa0
        char pad_1[0x38];
        uintptr_t IsBidirectional; // 0xe0
    }; // sizeof = e8

    struct PathfindingModifier {
        char pad_0[0xa0];
        uintptr_t Label; // 0xa0
        char pad_1[0x18];
        uintptr_t PassThrough; // 0xc0
    }; // sizeof = c8

    struct PhysicsActivitySensor {
        char pad_0[0x238];
        uintptr_t Position; // 0x238
        char pad_1[0x4];
        uintptr_t Size; // 0x244
        char pad_2[0x4];
        uintptr_t Active; // 0x250
    }; // sizeof = 258

    struct PitchShiftSoundEffect {
        char pad_0[0xe0];
        uintptr_t Octave; // 0xe0
    }; // sizeof = e8

    struct Player {
        char pad_0[0xa0];
        uintptr_t User; // 0xa0
        char pad_1[0x10];
        uintptr_t UserId; // 0xb8
        char pad_2[0x58];
        uintptr_t LocalPlayer; // 0x118
        string DisplayName; // 0x120
        char pad_3[0x10];
        uintptr_t MaxPlayers; // 0x130
        uintptr_t PreferredPlayers; // 0x134
        uintptr_t RespawnTime; // 0x138
        uintptr_t BanningEnabled; // 0x13c
        uintptr_t CharacterAutoLoads; // 0x13d
        uintptr_t UseStrafingAnimations; // 0x13e
        char pad_4[0x40];
        uintptr_t RawJoinData; // 0x1a0
        char pad_5[0x128];
        uintptr_t ModelInstance; // 0x2d0
        char pad_6[0x38];
        uintptr_t Team; // 0x310
        char pad_7[0x20];
        uintptr_t CharacterAppearanceId; // 0x338
        uintptr_t FollowUserId; // 0x340
        char pad_8[0x8];
        uintptr_t CloudEditCameraCoordinateFrame; // 0x350
        char pad_9[0x28];
        uintptr_t ChararacterRegionId; // 0x380
        char pad_10[0x4];
        uintptr_t CameraViewportSize; // 0x38c
        int AccountAge; // 0x394
        char pad_11[0x4];
        uintptr_t CameraFieldOfView; // 0x39c
        float MaxZoomDistance; // 0x3a0
        uintptr_t CameraMaxZoomDistance; // 0x3a0
        uintptr_t CameraMinZoomDistance; // 0x3a4
        float MinZoomDistance; // 0x3a4
        int CameraMode; // 0x3a8
        uintptr_t DataComplexityLimit; // 0x3b0
        char pad_12[0x8];
        float HealthDisplayDistance; // 0x3d0
        uintptr_t InputLatency; // 0x3d4
        uintptr_t MaximumSimulationRadius; // 0x3d8
        float NameDisplayDistance; // 0x3e0
        uintptr_t SimulationRadius; // 0x3e8
        int TeamColor; // 0x3ec
        char pad_13[0x4];
        uintptr_t VoiceChatVolume; // 0x3f8
        uintptr_t AppearanceDidLoad; // 0x3fc
        uintptr_t AutoJumpEnabled; // 0x3fd
        uintptr_t CameraFrustumRequested; // 0x3fe
        uintptr_t CanLoadCharacterAppearance; // 0x3ff
        uintptr_t CloudEditPlayerActive; // 0x400
        uintptr_t DataReady; // 0x401
        uintptr_t DevEnableMouseLock; // 0x402
        uintptr_t GameplayPaused; // 0x403
        uintptr_t HasRobloxSubscription; // 0x404
        uintptr_t HasVerifiedBadge; // 0x405
        uintptr_t InternalCharacterAppearanceLoaded; // 0x406
        uintptr_t InternalSpawnEffectPlayed; // 0x407
        uintptr_t NeedRegionalFallback; // 0x408
        uintptr_t Neutral; // 0x409
        uintptr_t Teleported; // 0x40a
        uintptr_t TeleportedIn; // 0x40b
        uintptr_t VREnabled; // 0x40d
        char pad_14[0x308];
        string LocaleId; // 0x790
        char pad_15[0xc00];
        uintptr_t Mouse; // 0x1390
    }; // sizeof = 1398

    struct PlayerConfigurer {
        uintptr_t Pointer; // 0x0
    }; // sizeof = 8

    struct PlayerEmulatorService {
        char pad_0[0x110];
        uintptr_t TextElongationFactor; // 0x110
        uintptr_t CustomPoliciesEnabled; // 0x114
    }; // sizeof = 120

    struct PlayerListConfiguration {
        char pad_0[0xa0];
        uintptr_t Open; // 0xa0
    }; // sizeof = a8

    struct PlayerMouse {
        char pad_0[0xb0];
        string Icon; // 0xb0
        char pad_1[0x88];
        uintptr_t Workspace; // 0x138
    }; // sizeof = 140

    struct PlayerRole {
        char pad_0[0xc4];
        uintptr_t Priority; // 0xc4
    }; // sizeof = cc

    struct Plugin {
        char pad_0[0xc4];
        uintptr_t DisableUIDragDetectorDrags; // 0xc4
        uintptr_t IsDebuggable; // 0xc5
    }; // sizeof = d4

    struct PluginAction {
        char pad_0[0x118];
        uintptr_t Checked; // 0x118
        uintptr_t Enabled; // 0x119
        uintptr_t Visible; // 0x11a
    }; // sizeof = 130

    struct PluginMenu {
        char pad_0[0x118];
        uintptr_t Visible; // 0x118
    }; // sizeof = 120

    struct PluginToolbarButton {
        char pad_0[0x111];
        uintptr_t Enabled; // 0x111
    }; // sizeof = 119

    struct PointLight {
        char pad_0[0xc0];
        uintptr_t Range; // 0xc0
    }; // sizeof = c8

    struct Pose {
        char pad_0[0xb8];
        uintptr_t CFrame; // 0xb8
    }; // sizeof = c0

    struct PoseBase {
        char pad_0[0xa8];
        uintptr_t Weight; // 0xa8
    }; // sizeof = b0

    struct PostEffect {
        char pad_0[0x98];
        uintptr_t Enabled; // 0x98
    }; // sizeof = a0

    struct Primitive {
        char pad_0[0x6];
        uintptr_t Validate; // 0x6
        char pad_1[0xa2];
        Matrix3x3 Rotation; // 0xb0
        uintptr_t CFrame; // 0xb0
        Vector3 Position; // 0xd4
        Vector3 AssemblyLinearVelocity; // 0xe0
        Vector3 AssemblyAngularVelocity; // 0xec
        char pad_2[0xc4];
        Vector3 Size; // 0x1c4
        char pad_3[0x50];
        uintptr_t Owner; // 0x220
        char pad_4[0x2e];
        unsigned short Material; // 0x256
        char pad_5[0x785];
        BYTE Flags; // 0x9db
    }; // sizeof = 9dc

    struct PrimitiveFlags {
        char pad_0[0x2];
        unknown Anchored; // 0x2
        char pad_1[0x6];
        unknown CanCollide; // 0x8
        char pad_2[0x8];
        unknown CanTouch; // 0x10
        char pad_3[0x10];
        unknown CanQuery; // 0x20
    }; // sizeof = 20

    struct ProceduralModel {
        char pad_0[0x370];
        uintptr_t Size; // 0x370
        char pad_1[0x4];
        uintptr_t Dirty; // 0x37c
    }; // sizeof = 384

    struct Proto {
        char pad_0[0x50];
        uintptr_t source; // 0x50
    }; // sizeof = 58

    struct ProximityPrompt {
        char pad_0[0x98];
        string ActionText; // 0x98
        char pad_1[0x40];
        string ObjectText; // 0xd8
        char pad_2[0x40];
        uintptr_t UIOffset; // 0x118
        char pad_3[0x4];
        int GamepadKeyCode; // 0x124
        float HoldDuration; // 0x128
        int KeyCode; // 0x12c
        float MaxActivationDistance; // 0x130
        uintptr_t MaxIndicatorDistance; // 0x134
        uintptr_t AutoLocalize; // 0x13c
        uintptr_t ClickablePrompt; // 0x13d
        bool Enabled; // 0x13e
        bool RequiresLineOfSight; // 0x13f
    }; // sizeof = 14e

    struct ProximityPromptService {
        char pad_0[0xc8];
        uintptr_t MaxIndicatorsVisible; // 0xc8
        uintptr_t MaxPromptsVisible; // 0xcc
        uintptr_t Enabled; // 0xd0
    }; // sizeof = e0

    struct PyramidHandleAdornment {
        char pad_0[0x190];
        uintptr_t Height; // 0x190
        uintptr_t Sides; // 0x198
        uintptr_t Size; // 0x19c
        uintptr_t DoubleSided; // 0x1a0
    }; // sizeof = 1b0

    struct QWidgetPluginGui {
        char pad_0[0x638];
        uintptr_t CloseButtonEnabled; // 0x638
    }; // sizeof = 640

    struct QueueMessage {
        char pad_0[0xd8];
        uintptr_t PublishedAt; // 0xd8
        uintptr_t IsFinalDelivery; // 0xe0
    }; // sizeof = e8

    struct RTAnimationTracker {
        char pad_0[0x124];
        uintptr_t Active; // 0x124
        uintptr_t EnableFallbackAudioInput; // 0x125
    }; // sizeof = 134

    struct RayValue {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct Raycast {
        char pad_0[0xb0];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_1[0xa806b8];
        uintptr_t RaycastBoundFnRva; // 0xa80770
        char pad_2[0x8050f38];
        uintptr_t RaycastBoundDesc; // 0x8ad16b0
        uintptr_t RaycastDescriptorRva; // 0x8ad16b0
    }; // sizeof = 8ad16c0

    struct RealtimeMedia {
        char pad_0[0x300];
        uintptr_t AudioInputActive; // 0x300
        uintptr_t ForwardInput; // 0x301
        uintptr_t IsConnected; // 0x302
        uintptr_t IsConnectionWeak; // 0x303
    }; // sizeof = 320

    struct RenderJob {
        char pad_0[0x38];
        uintptr_t FakeDataModel; // 0x38
        char pad_1[0x1a0];
        uintptr_t RenderView; // 0x1e0
        char pad_2[0x8];
        uintptr_t RealDataModel; // 0x1f0
    }; // sizeof = 1f8

    struct RenderView {
        bool LightingValid; // 0x0
        bool SkyValid; // 0x0
        char pad_0[0xe];
        uintptr_t DeviceD3D11; // 0x10
        char pad_1[0x8];
        uintptr_t VisualEngine; // 0x20
    }; // sizeof = 28

    struct RenderingTest {
        char pad_0[0xa0];
        uintptr_t Description; // 0xa0
        char pad_1[0x18];
        uintptr_t Ticket; // 0xc0
        char pad_2[0x20];
        uintptr_t CFrame; // 0xe8
        char pad_3[0x2c];
        uintptr_t RenderingTestFrameCount; // 0x11c
        uintptr_t Timeout; // 0x120
        uintptr_t PerfTest; // 0x124
        uintptr_t ShouldSkip; // 0x125
    }; // sizeof = 13c

    struct ReverbSoundEffect {
        char pad_0[0xe0];
        uintptr_t DecayTime; // 0xe0
        uintptr_t Density; // 0xe4
        uintptr_t Diffusion; // 0xe8
        uintptr_t DryLevel; // 0xec
        uintptr_t WetLevel; // 0xf0
    }; // sizeof = 108

    struct RigidConstraint {
        char pad_0[0x150];
        uintptr_t EnableSkinning; // 0x150
    }; // sizeof = 158

    struct RocketPropulsion {
        char pad_0[0x280];
        uintptr_t MaxTorque; // 0x280
        char pad_1[0x4];
        uintptr_t TargetOffset; // 0x28c
        char pad_2[0x4];
        uintptr_t CartoonFactor; // 0x298
        uintptr_t MaxSpeed; // 0x29c
        uintptr_t MaxThrust; // 0x2a0
        uintptr_t TargetRadius; // 0x2a4
        uintptr_t ThrustD; // 0x2a8
        uintptr_t ThrustP; // 0x2ac
        uintptr_t TurnD; // 0x2b0
        uintptr_t TurnP; // 0x2b4
        uintptr_t Active; // 0x2b8
    }; // sizeof = 2e0

    struct RodConstraint {
        char pad_0[0x158];
        uintptr_t Length; // 0x158
        uintptr_t LimitAngle0; // 0x15c
        uintptr_t LimitAngle1; // 0x160
        uintptr_t Thickness; // 0x164
        uintptr_t LimitsEnabled; // 0x168
    }; // sizeof = 180

    struct RolloutValidation {
        char pad_0[0xd8];
        uintptr_t FirstSharedExpectedValue; // 0xd8
        char pad_1[0x18];
        uintptr_t SecondBinaryExpectedValue; // 0xf8
        char pad_2[0x18];
        uintptr_t SecondBinaryString; // 0x118
        char pad_3[0x18];
        uintptr_t SecondSharedExpectedValue; // 0x138
        char pad_4[0x18];
        uintptr_t ThirdBinaryExpectedValue; // 0x158
        char pad_5[0x18];
        uintptr_t ThirdBinaryString; // 0x178
        char pad_6[0x18];
        uintptr_t ThirdSharedExpectedValue; // 0x198
        char pad_7[0x18];
        uintptr_t FirstSharedString; // 0x1b8
        uintptr_t SecondSharedString; // 0x1c0
        uintptr_t ThirdSharedString; // 0x1c8
        uintptr_t AdditionalFluffOne; // 0x1d0
        uintptr_t AdditionalFluffThree; // 0x1d4
        uintptr_t CreationVersion; // 0x1d8
        uintptr_t GenerationStrategy; // 0x1dc
        char pad_8[0x1a0];
        uintptr_t AdditionalFluffTwo; // 0x390
    }; // sizeof = 398

    struct RopeConstraint {
        char pad_0[0x158];
        uintptr_t Length; // 0x158
        uintptr_t Restitution; // 0x15c
        uintptr_t Thickness; // 0x160
        uintptr_t WinchForce; // 0x164
        uintptr_t WinchResponsiveness; // 0x168
        uintptr_t WinchSpeed; // 0x16c
        uintptr_t WinchEnabled; // 0x174
    }; // sizeof = 190

    struct RunService {
        char pad_0[0xc0];
        double HeartbeatFPS; // 0xc0
        char pad_1[0xf00];
        uintptr_t HeartbeatTask; // 0xfc8
    }; // sizeof = fd0

    struct SafetyService {
        char pad_0[0xa8];
        uintptr_t IsCaptureModeForReport; // 0xa8
    }; // sizeof = b0

    struct ScreenGui {
        char pad_0[0x508];
        uintptr_t DisplayOrder; // 0x508
        char pad_1[0x4];
        uintptr_t ClipToDeviceSafeArea; // 0x514
        uintptr_t IgnoresTitleBarReservation; // 0x515
        uintptr_t OnTopOfCoreBlur; // 0x516
    }; // sizeof = 52c

    struct ScreenshotHud {
        char pad_0[0xc8];
        uintptr_t CameraButtonPosition; // 0xc8
        char pad_1[0x8];
        uintptr_t CloseButtonPosition; // 0xd8
        char pad_2[0xc];
        uintptr_t CloseWhenScreenshotTaken; // 0xec
        uintptr_t ExperienceNameOverlayEnabled; // 0xed
        uintptr_t HideCoreGuiForCaptures; // 0xee
        uintptr_t HidePlayerGuiForCaptures; // 0xef
        uintptr_t UsernameOverlayEnabled; // 0xf0
        uintptr_t Visible; // 0xf1
    }; // sizeof = 11c

    struct Script {
        char pad_0[0xb8];
        string GUID; // 0xb8
        char pad_1[0xb8];
        uintptr_t Source; // 0x170
        char pad_2[0x10];
        string Hash; // 0x188
    }; // sizeof = 188

    struct ScriptContext {
        unknown RequireBypass; // 0x0
        char pad_0[0xb0];
        uintptr_t ScriptsDisabled; // 0xb0
    }; // sizeof = b8

    struct ScriptDebugger {
        char pad_0[0xb0];
        uintptr_t CurrentLine; // 0xb0
    }; // sizeof = b8

    struct ScrollingFrame {
        char pad_0[0x73c];
        uintptr_t CanvasPosition; // 0x73c
        char pad_1[0x8];
        uintptr_t ScrollVelocity; // 0x74c
        char pad_2[0x10];
        uintptr_t ScrollBarImageTransparency; // 0x764
        uintptr_t ScrollBarThickness; // 0x768
        uintptr_t ScrollRate; // 0x76c
        uintptr_t ScrollingEnabled; // 0x77c
        uintptr_t SmoothScroll; // 0x77d
    }; // sizeof = 78c

    struct Seat {
        char pad_0[0x200];
        uintptr_t Occupant; // 0x200
        char pad_1[0x10];
        uintptr_t Disabled; // 0x218
    }; // sizeof = 220

    struct SelectionBox {
        char pad_0[0xf0];
        uintptr_t SurfaceColor3; // 0xf0
        char pad_1[0x4];
        uintptr_t LineThickness; // 0xfc
        uintptr_t SurfaceTransparency; // 0x100
        uintptr_t StudioSelectionBox; // 0x104
    }; // sizeof = 114

    struct SelectionPointLasso {
        char pad_0[0xf0];
        uintptr_t Point; // 0xf0
    }; // sizeof = f8

    struct SelectionSphere {
        char pad_0[0xf0];
        uintptr_t SurfaceColor3; // 0xf0
        char pad_1[0x4];
        uintptr_t SurfaceTransparency; // 0xfc
    }; // sizeof = 104

    struct SelfViewConfiguration {
        char pad_0[0xa0];
        uintptr_t Open; // 0xa0
    }; // sizeof = a8

    struct ServerScriptService {
        char pad_0[0xb0];
        uintptr_t LoadStringEnabled; // 0xb0
    }; // sizeof = b8

    struct ShirtGraphic {
        char pad_0[0xb8];
        uintptr_t Graphic; // 0xb8
    }; // sizeof = c0

    struct SkateboardController {
        char pad_0[0x100];
        uintptr_t Steer; // 0x100
        uintptr_t Throttle; // 0x104
    }; // sizeof = 110

    struct SkateboardPlatform {
        char pad_0[0x214];
        uintptr_t Steer; // 0x214
        uintptr_t Throttle; // 0x218
    }; // sizeof = 224

    struct Skin {
        char pad_0[0xa8];
        uintptr_t SkinColor; // 0xa8
    }; // sizeof = b0

    struct Sky {
        char pad_0[0xb0];
        string MoonTextureId; // 0xb0
        char pad_1[0x30];
        string SkyboxBk; // 0xe0
        char pad_2[0x30];
        string SkyboxDn; // 0x110
        char pad_3[0x30];
        string SkyboxFt; // 0x140
        char pad_4[0x30];
        string SkyboxLf; // 0x170
        char pad_5[0x30];
        string SkyboxRt; // 0x1a0
        char pad_6[0x30];
        string SkyboxUp; // 0x1d0
        char pad_7[0x30];
        string SunTextureId; // 0x200
        char pad_8[0x20];
        Vector3 SkyboxOrientation; // 0x220
        float SunAngularSize; // 0x224
        float MoonAngularSize; // 0x22c
        int StarCount; // 0x230
        uintptr_t CelestialBodiesShown; // 0x238
        char pad_9[0x47a9270];
        uintptr_t ShaderSetup; // 0x47a94b0
        char pad_10[0x28];
        uintptr_t DrawCube; // 0x47a94e0
        char pad_11[0x88];
        uintptr_t DrawAdv; // 0x47a9570
    }; // sizeof = 47a9578

    struct SlidingBallConstraint {
        char pad_0[0x15c];
        uintptr_t LinearResponsiveness; // 0x15c
        uintptr_t LowerLimit; // 0x160
        uintptr_t MotorMaxAcceleration; // 0x164
        uintptr_t MotorMaxForce; // 0x168
        uintptr_t Restitution; // 0x16c
        uintptr_t ServoMaxForce; // 0x170
        uintptr_t Size; // 0x174
        uintptr_t Speed; // 0x178
        uintptr_t TargetPosition; // 0x17c
        uintptr_t UpperLimit; // 0x180
        uintptr_t Velocity; // 0x184
        uintptr_t SoftlockServoUponReachingTarget; // 0x189
    }; // sizeof = 1bc

    struct SlimAnimationDataEntity {
        char pad_0[0xe8];
        uintptr_t EntityScale; // 0xe8
        uintptr_t SlimReplicationTimestampSec; // 0xf0
        uintptr_t Handle; // 0xf8
        uintptr_t NumBones; // 0xfc
        uintptr_t RootIndex; // 0x100
        uintptr_t IsSlimEnabled; // 0x104
    }; // sizeof = 118

    struct Smoke {
        char pad_0[0xa0];
        uintptr_t Color; // 0xa0
        char pad_1[0x4];
        uintptr_t LocalTransparencyModifier; // 0xac
        uintptr_t TimeScale; // 0xb0
        uintptr_t Opacity; // 0xb4
        uintptr_t Size; // 0xbc
        uintptr_t Enabled; // 0xc0
    }; // sizeof = d4

    struct Sound {
        char pad_0[0xb0];
        string SoundId; // 0xb0
        char pad_1[0x20];
        uintptr_t SoundGroup; // 0xd0
        char pad_2[0x8];
        uintptr_t TimePositionReplicator; // 0xe0
        uintptr_t LoopRegion; // 0xe8
        uintptr_t PlaybackRegion; // 0xf0
        char pad_3[0x4];
        float PlaybackSpeed; // 0xfc
        float RollOffMaxDistance; // 0x100
        float RollOffMinDistance; // 0x104
        char pad_4[0x8];
        float Volume; // 0x110
        uintptr_t AcousticSimulationEnabled; // 0x114
        bool Looped; // 0x115
        uintptr_t PlayOnRemove; // 0x116
        uintptr_t PlaybackRegionsEnabled; // 0x117
        bool IsPlaying; // 0x118
    }; // sizeof = 12e

    struct SoundEffect {
        char pad_0[0xa0];
        uintptr_t Priority; // 0xa0
    }; // sizeof = a8

    struct SoundGroup {
        char pad_0[0xa0];
        uintptr_t Volume; // 0xa0
    }; // sizeof = a8

    struct SoundService {
        char pad_0[0x108];
        uintptr_t ListenerCFrame; // 0x108
        char pad_1[0x3c];
        uintptr_t DistanceFactor; // 0x14c
        uintptr_t DopplerScale; // 0x150
        uintptr_t RolloffScale; // 0x158
        uintptr_t AcousticSimulationEnabled; // 0x160
        uintptr_t DiffractionEnabled; // 0x161
        uintptr_t IsNewExpForAudioApiByDefault; // 0x162
        uintptr_t OcclusionEnabled; // 0x163
        uintptr_t RespectFilteringEnabled; // 0x164
        uintptr_t ReverbEnabled; // 0x165
    }; // sizeof = 194

    struct Sparkles {
        char pad_0[0xa0];
        uintptr_t SparkleColor; // 0xa0
        char pad_1[0x4];
        uintptr_t LocalTransparencyModifier; // 0xac
        uintptr_t TimeScale; // 0xb0
        uintptr_t Enabled; // 0xb4
    }; // sizeof = c4

    struct SpawnLocation {
        char pad_0[0x3d];
        bool AllowTeamChangeOnTouch; // 0x3d
        char pad_1[0x136];
        bool Enabled; // 0x174
        char pad_2[0x5b];
        int ForcefieldDuration; // 0x1d0
        uintptr_t Duration; // 0x1d0
        int TeamColor; // 0x1d4
        bool Neutral; // 0x1da
    }; // sizeof = 1e1

    struct SpecialMesh {
        char pad_0[0x9c];
        uintptr_t Offset; // 0x9c
        char pad_1[0x8];
        Vector3 Scale; // 0xac
        char pad_2[0x28];
        string MeshId; // 0xe0
    }; // sizeof = e0

    struct SphereHandleAdornment {
        char pad_0[0x190];
        uintptr_t Radius; // 0x190
        uintptr_t DoubleSided; // 0x198
    }; // sizeof = 1a0

    struct SpotLight {
        char pad_0[0xc0];
        uintptr_t Angle; // 0xc0
        uintptr_t Range; // 0xc8
    }; // sizeof = d0

    struct SpringConstraint {
        char pad_0[0x158];
        uintptr_t Coils; // 0x158
        uintptr_t Damping; // 0x15c
        uintptr_t FreeLength; // 0x160
        uintptr_t MaxForce; // 0x164
        uintptr_t MaxLength; // 0x168
        uintptr_t MinLength; // 0x16c
        uintptr_t Stiffness; // 0x174
        uintptr_t Thickness; // 0x178
        uintptr_t LimitsEnabled; // 0x17c
    }; // sizeof = 1a0

    struct StarterGear {
        char pad_0[0x98];
        uintptr_t Loaded; // 0x98
    }; // sizeof = a0

    struct StarterGui {
        char pad_0[0x184];
        uintptr_t ProcessUserInput; // 0x184
        uintptr_t ResetPlayerGuiOnSpawn; // 0x185
    }; // sizeof = 194

    struct StarterPlayer {
        char pad_0[0xc4];
        uintptr_t CameraMaxZoomDistance; // 0xc4
        char pad_1[0x4];
        uintptr_t CharacterJumpHeight; // 0xd0
        uintptr_t CharacterMaxSlopeAngle; // 0xd8
        uintptr_t CharacterWalkSpeed; // 0xdc
        char pad_2[0x18];
        uintptr_t HealthDisplayDistance; // 0x100
        char pad_3[0x4];
        uintptr_t NameDisplayDistance; // 0x10c
        uintptr_t PlayerModuleStatus; // 0x110
        uintptr_t AllowCustomAnimations; // 0x118
        uintptr_t AutoJumpEnabled; // 0x119
        uintptr_t CharacterBreakJointsOnDeath; // 0x11a
        uintptr_t CharacterUseJumpPower; // 0x11b
        uintptr_t ClassicDeath; // 0x11c
        uintptr_t CreateDefaultPlayerModule; // 0x11d
        uintptr_t EnableMouseLockOption; // 0x11e
        uintptr_t LoadCharacterAppearance; // 0x11f
        uintptr_t UserEmotesEnabled; // 0x120
    }; // sizeof = 164

    struct StatsItem {
        char pad_0[0x2000];
        double Value; // 0x2000
    }; // sizeof = 2008

    struct StudioData {
        char pad_0[0xb0];
        uintptr_t EnableScriptCollabByDefaultOnLoad; // 0xb0
    }; // sizeof = b8

    struct StyleDerive {
        char pad_0[0xb0];
        uintptr_t Index; // 0xb0
        uintptr_t Priority; // 0xb4
    }; // sizeof = c0

    struct StyleQuery {
        char pad_0[0x98];
        uintptr_t IsActive; // 0x98
    }; // sizeof = a0

    struct StyleRule {
        char pad_0[0x158];
        uintptr_t Index; // 0x158
        uintptr_t Priority; // 0x15c
    }; // sizeof = 168

    struct SunRaysEffect {
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        float Intensity; // 0xa0
        float Spread; // 0xa4
    }; // sizeof = a8

    struct SurfaceAppearance {
        char pad_0[0xa0];
        uintptr_t ColorMapContent; // 0xa0
        char pad_1[0x8];
        string ColorMap; // 0xb0
        char pad_2[0x30];
        string EmissiveMaskContent; // 0xe0
        char pad_3[0x20];
        uintptr_t MetalnessMapContent; // 0x100
        char pad_4[0x8];
        string MetalnessMap; // 0x110
        char pad_5[0x30];
        string NormalMap; // 0x140
        char pad_6[0x20];
        uintptr_t RoughnessMapContent; // 0x160
        char pad_7[0x8];
        string RoughnessMap; // 0x170
        char pad_8[0x50];
        Color3 Color; // 0x1c0
        char pad_9[0xc];
        Color3 EmissiveTint; // 0x1cc
        char pad_10[0xc];
        int AlphaMode; // 0x1d8
        float EmissiveStrength; // 0x1dc
        char pad_11[0x4];
        uintptr_t SurfaceSlot; // 0x1e4
    }; // sizeof = 1ec

    struct SurfaceGui {
        char pad_0[0x608];
        uintptr_t CanvasSize; // 0x608
        uintptr_t Brightness; // 0x610
        uintptr_t HorizontalCurvature; // 0x614
        uintptr_t LightInfluence; // 0x618
        uintptr_t MaxDistance; // 0x61c
        uintptr_t ToolPunchThroughDistance; // 0x62c
        uintptr_t AlwaysOnTop; // 0x634
        uintptr_t ClipsDescendants; // 0x635
    }; // sizeof = 648

    struct SurfaceGuiBase {
        char pad_0[0x51c];
        uintptr_t Active; // 0x51c
    }; // sizeof = 524

    struct SurfaceLight {
        char pad_0[0xc0];
        uintptr_t Angle; // 0xc0
        uintptr_t Range; // 0xc8
    }; // sizeof = d0

    struct SwimController {
        char pad_0[0xc8];
        uintptr_t AccelerationTime; // 0xc8
        uintptr_t PitchMaxTorque; // 0xcc
        uintptr_t PitchSpeedFactor; // 0xd0
        uintptr_t RollMaxTorque; // 0xd4
        uintptr_t RollSpeedFactor; // 0xd8
    }; // sizeof = f0

    struct TString {
        char pad_0[0x10];
        uintptr_t hash; // 0x10
        uintptr_t len; // 0x14
        uintptr_t data; // 0x18
    }; // sizeof = 28

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0x98];
        double MaxFPS; // 0xb0
        char pad_2[0x10];
        uintptr_t JobStart; // 0xc8
        uintptr_t JobEnd; // 0xd0
        char pad_3[0x9c22a20];
        uintptr_t Pointer; // 0x9c22af8
    }; // sizeof = 9c22b00

    struct Team {
        char pad_0[0x98];
        uintptr_t ChildOrder; // 0x98
        uintptr_t Score; // 0x9c
        int BrickColor; // 0xa0
        uintptr_t TeamColor; // 0xa0
    }; // sizeof = b4

    struct TechniqueArray {
        uintptr_t BeginOffset; // 0x0
        uintptr_t EndOffset; // 0x8
        char pad_0[0x78];
        uintptr_t EntryStride; // 0x88
    }; // sizeof = 90

    struct TeleportOptions {
        char pad_0[0x118];
        uintptr_t ForcePublicServer; // 0x118
        uintptr_t ShouldReserveServer; // 0x119
    }; // sizeof = 128

    struct TeleportService {
        char pad_0[0xb0];
        uintptr_t CustomizedTeleportUI; // 0xb0
    }; // sizeof = b8

    struct Terrain {
        char pad_0[0x208];
        Color3 WaterColor; // 0x208
        char pad_1[0x10];
        float GrassLength; // 0x218
        char pad_2[0x4];
        float WaterReflectance; // 0x220
        float WaterTransparency; // 0x224
        float WaterWaveSize; // 0x228
        float WaterWaveSpeed; // 0x22c
        uintptr_t Decoration; // 0x230
        uintptr_t ExpandedTerrainResolved; // 0x231
        uintptr_t SmoothVoxelsUpgraded; // 0x232
        char pad_3[0x2a0];
        uintptr_t MaterialColors; // 0x4e8
    }; // sizeof = 4f0

    struct TerrainDetail {
        char pad_0[0xa0];
        uintptr_t ColorMapContent; // 0xa0
        char pad_1[0x28];
        uintptr_t EmissiveMaskContent; // 0xd0
        char pad_2[0x28];
        uintptr_t MetalnessMapContent; // 0x100
        char pad_3[0x58];
        uintptr_t RoughnessMapContent; // 0x160
        char pad_4[0x58];
        uintptr_t EmissiveTint; // 0x1c0
        char pad_5[0x4];
        uintptr_t EmissiveStrength; // 0x1cc
        char pad_6[0x4];
        uintptr_t StudsPerTile; // 0x1d8
    }; // sizeof = 1e0

    struct TerrainRegion {
        char pad_0[0xa0];
        uintptr_t ExtentsMax; // 0xa0
        uintptr_t ExtentsMin; // 0xa6
    }; // sizeof = b0

    struct TestCase {
        char pad_0[0xb8];
        uintptr_t TimeoutSec; // 0xb8
    }; // sizeof = c0

    struct TestFailure {
        char pad_0[0xb8];
        uintptr_t Line; // 0xb8
    }; // sizeof = c0

    struct TestResult {
        char pad_0[0x100];
        uintptr_t FailedChecks; // 0x100
        uintptr_t PassedChecks; // 0x104
    }; // sizeof = 110

    struct TestRunResult {
        char pad_0[0x78];
        uintptr_t Duration; // 0x78
        uintptr_t Cancelled; // 0x80
        uintptr_t Failed; // 0x84
        uintptr_t Passed; // 0x88
        uintptr_t Skipped; // 0x8c
        uintptr_t TimedOut; // 0x94
        uintptr_t Total; // 0x98
        uintptr_t Unsupported; // 0x9c
    }; // sizeof = b8

    struct TestService {
        char pad_0[0xd8];
        uintptr_t SimulateSecondsLag; // 0xd8
        uintptr_t Timeout; // 0xe0
        uintptr_t ErrorCount; // 0xe8
        uintptr_t NumberOfPlayers; // 0xec
        uintptr_t WarnCount; // 0xf4
        uintptr_t AutoRuns; // 0xf8
        uintptr_t ExecuteWithStudioRun; // 0xf9
        uintptr_t IsPhysicsEnvironmentalThrottled; // 0xfa
        uintptr_t IsSleepAllowed; // 0xfb
    }; // sizeof = 120

    struct TestSuite {
        char pad_0[0x78];
        uintptr_t TimeoutSec; // 0x78
    }; // sizeof = 80

    struct TextBox {
        char pad_0[0xa30];
        uintptr_t ContentText; // 0xa30
        char pad_1[0x18];
        uintptr_t LocalizationMatchIdentifier; // 0xa50
        char pad_2[0x18];
        uintptr_t LocalizationMatchedSourceText; // 0xa70
        char pad_3[0x18];
        uintptr_t LocalizedPlaceholderText; // 0xa90
        char pad_4[0x60];
        uintptr_t OpenTypeFeatures; // 0xaf8
        char pad_5[0x28];
        uintptr_t LineHeight; // 0xb28
        uintptr_t MaxVisibleGraphemes; // 0xb2c
        char pad_6[0xc];
        uintptr_t TextStrokeTransparency; // 0xb44
        uintptr_t TextTransparency; // 0xb48
        char pad_7[0x5];
        uintptr_t Confidential; // 0xb59
        uintptr_t HasFocus; // 0xb5a
        uintptr_t ManualFocusRelease; // 0xb5b
        uintptr_t MultiLine; // 0xb5c
        uintptr_t OverlayNativeInput; // 0xb5d
        uintptr_t ShouldEmitReturnEvents; // 0xb5f
        uintptr_t ShouldEmitTabEvents; // 0xb60
        uintptr_t ShouldEmitUpAndDownArrowEvents; // 0xb61
        uintptr_t TextScaled; // 0xb65
    }; // sizeof = ba1

    struct TextButton {
        char pad_0[0xcb8];
        uintptr_t ContentText; // 0xcb8
        uintptr_t Text; // 0xcc0
        char pad_1[0x10];
        uintptr_t LocalizationMatchIdentifier; // 0xcd8
        char pad_2[0x18];
        uintptr_t LocalizationMatchedSourceText; // 0xcf8
        char pad_3[0x60];
        uintptr_t OpenTypeFeatures; // 0xd60
        char pad_4[0x18];
        uintptr_t LineHeight; // 0xd80
        uintptr_t MaxVisibleGraphemes; // 0xd84
        uintptr_t TextStrokeTransparency; // 0xd90
        uintptr_t TextTransparency; // 0xd94
        char pad_5[0x4];
        uintptr_t Confidential; // 0xda4
        uintptr_t RichText; // 0xda5
        uintptr_t TextScaled; // 0xda7
        uintptr_t TextWrapped; // 0xda8
    }; // sizeof = dc4

    struct TextChannel {
        char pad_0[0xa8];
        uintptr_t AddPlayersOnJoin; // 0xa8
    }; // sizeof = b0

    struct TextChannelWindow {
        char pad_0[0x678];
        uintptr_t IsRendering; // 0x678
        uintptr_t ShowAvatars; // 0x679
        uintptr_t UseDefaultFont; // 0x67a
    }; // sizeof = 690

    struct TextChatCommand {
        char pad_0[0xdc];
        uintptr_t AutocompleteVisible; // 0xdc
    }; // sizeof = e4

    struct TextChatMessage {
        char pad_0[0x2a0];
        uintptr_t Timestamp; // 0x2a0
        char pad_1[0xc];
        uintptr_t ForModeration; // 0x2b4
        uintptr_t IsHiddenMessage; // 0x2b5
        uintptr_t IsHistorical; // 0x2b6
        uintptr_t Verified; // 0x2b7
        uintptr_t WasRewritten; // 0x2b8
    }; // sizeof = 2dc

    struct TextChatService {
        char pad_0[0x1eb];
        uintptr_t CreateDefaultCommands; // 0x1eb
        uintptr_t CreateDefaultTextChannels; // 0x1ec
        uintptr_t HasSeenDeprecationDialog; // 0x1ed
        uintptr_t IsLegacyChatDisabled; // 0x1ee
    }; // sizeof = 20b

    struct TextGenerator {
        char pad_0[0xb8];
        uintptr_t Seed; // 0xb8
        uintptr_t Temperature; // 0xbc
        uintptr_t TopP; // 0xc0
    }; // sizeof = d0

    struct TextLabel {
        char pad_0[0xa38];
        uintptr_t ContentText; // 0xa38
        uintptr_t Text; // 0xa40
        char pad_1[0x10];
        uintptr_t LocalizationMatchIdentifier; // 0xa58
        char pad_2[0x18];
        uintptr_t LocalizationMatchedSourceText; // 0xa78
        char pad_3[0x80];
        uintptr_t LineHeight; // 0xb00
        char pad_4[0x8];
        uintptr_t TextStrokeTransparency; // 0xb10
        uintptr_t TextTransparency; // 0xb14
        char pad_5[0x4];
        uintptr_t Confidential; // 0xb24
        uintptr_t RichText; // 0xb25
        uintptr_t TextScaled; // 0xb27
        uintptr_t TextWrapped; // 0xb28
    }; // sizeof = b44

    struct TextSource {
        char pad_0[0xd8];
        uintptr_t UserId; // 0xd8
        uintptr_t CanSend; // 0xe0
    }; // sizeof = e8

    struct Texture {
        char pad_0[0x2d8];
        uintptr_t OffsetStudsU; // 0x2d8
        uintptr_t OffsetStudsV; // 0x2dc
        uintptr_t StudsPerTileU; // 0x2e0
        uintptr_t StudsPerTileV; // 0x2e4
    }; // sizeof = 2f8

    struct Textures {
        char pad_0[0x1c8];
        string Decal_Texture; // 0x1c8
        string Texture_Texture; // 0x1c8
    }; // sizeof = 1c8

    struct ThirdPartyUserService {
        char pad_0[0xb0];
        uintptr_t HasActiveUser; // 0xb0
    }; // sizeof = b8

    struct Tool {
        char pad_0[0x195];
        bool ManualActivationOnly; // 0x195
        char pad_1[0x1c2];
        string TextureId; // 0x358
        char pad_2[0x108];
        string Tooltip; // 0x460
        char pad_3[0x44];
        Vector3 Grip; // 0x4a4
        bool CanBeDropped; // 0x4b0
        bool Enabled; // 0x4b1
        char pad_4[0x1];
        bool RequiresHandle; // 0x4b3
    }; // sizeof = 4b4

    struct Torque {
        char pad_0[0x158];
        uintptr_t Torque; // 0x158
    }; // sizeof = 160

    struct TorsionSpringConstraint {
        char pad_0[0x158];
        uintptr_t Coils; // 0x158
        uintptr_t Damping; // 0x15c
        uintptr_t MaxAngle; // 0x160
        uintptr_t MaxTorque; // 0x164
        uintptr_t Radius; // 0x168
        uintptr_t Restitution; // 0x16c
    }; // sizeof = 188

    struct Trail {
        char pad_0[0xa0];
        uintptr_t Transparency; // 0xa0
        char pad_1[0x78];
        uintptr_t Color; // 0x120
        char pad_2[0x80];
        uintptr_t Brightness; // 0x1a8
        uintptr_t Lifetime; // 0x1ac
        uintptr_t LightEmission; // 0x1b0
        uintptr_t LightInfluence; // 0x1b4
        uintptr_t LocalTransparencyModifier; // 0x1b8
        uintptr_t MaxLength; // 0x1bc
        uintptr_t MinLength; // 0x1c0
        uintptr_t TextureLength; // 0x1c4
        uintptr_t Enabled; // 0x1cc
        uintptr_t FaceCamera; // 0x1cd
    }; // sizeof = 1f8

    struct TremoloSoundEffect {
        char pad_0[0xe0];
        uintptr_t Depth; // 0xe0
        uintptr_t Duty; // 0xe4
        uintptr_t Frequency; // 0xe8
    }; // sizeof = f8

    struct TriangleMeshPart {
        char pad_0[0x208];
        uintptr_t MeshSize; // 0x208
        char pad_1[0x4];
        uintptr_t UnscaledCofm; // 0x214
        char pad_2[0x4];
        uintptr_t UnscaledVolInertiaDiags; // 0x220
        char pad_3[0x4];
        uintptr_t UnscaledVolInertiaOffDiags; // 0x22c
        char pad_4[0x4];
        uintptr_t PCDRequestId; // 0x238
        uintptr_t UnscaledVolume; // 0x23c
        uintptr_t InertiaMigrated; // 0x240
    }; // sizeof = 250

    struct UIAspectRatioConstraint {
        char pad_0[0xb8];
        uintptr_t AspectRatio; // 0xb8
    }; // sizeof = c0

    struct UIBlur {
        char pad_0[0xc0];
        uintptr_t Transparency; // 0xc0
        uintptr_t Enabled; // 0xc4
    }; // sizeof = d0

    struct UIDragDetector {
        char pad_0[0x150];
        uintptr_t DragUDim2; // 0x150
        char pad_1[0x8];
        uintptr_t MaxDragTranslation; // 0x160
        char pad_2[0x8];
        uintptr_t MinDragTranslation; // 0x170
        char pad_3[0x8];
        uintptr_t SelectionModeDragSpeed; // 0x180
        char pad_4[0x8];
        uintptr_t DragAxis; // 0x190
        char pad_5[0x8];
        uintptr_t DragRotation; // 0x1a0
        char pad_6[0x4];
        uintptr_t MaxDragAngle; // 0x1ac
        uintptr_t MinDragAngle; // 0x1b0
        uintptr_t SelectionModeRotateSpeed; // 0x1b8
        uintptr_t Enabled; // 0x1c0
        uintptr_t Selectable; // 0x1c1
    }; // sizeof = 1d4

    struct UIGradient {
        char pad_0[0x128];
        uintptr_t Offset; // 0x128
        uintptr_t Rotation; // 0x130
        uintptr_t Scale; // 0x134
        uintptr_t Enabled; // 0x140
    }; // sizeof = 148

    struct UIGridLayout {
        char pad_0[0x148];
        uintptr_t CellPadding; // 0x148
        char pad_1[0x8];
        uintptr_t CellSize; // 0x158
        char pad_2[0x18];
        uintptr_t FillDirectionMaxCells; // 0x178
    }; // sizeof = 180

    struct UIListLayout {
        char pad_0[0x164];
        uintptr_t Wraps; // 0x164
    }; // sizeof = 16c

    struct UIPadding {
        char pad_0[0xb8];
        uintptr_t PaddingLeft; // 0xb8
        uintptr_t PaddingRight; // 0xc0
        uintptr_t PaddingTop; // 0xc8
    }; // sizeof = d0

    struct UIPageLayout {
        char pad_0[0x150];
        uintptr_t Padding; // 0x150
        char pad_1[0xc];
        uintptr_t Animated; // 0x164
        uintptr_t Circular; // 0x165
        uintptr_t GamepadInputEnabled; // 0x166
        uintptr_t ScrollWheelInputEnabled; // 0x167
        uintptr_t TouchInputEnabled; // 0x168
    }; // sizeof = 18c

    struct UIShadow {
        char pad_0[0xdc];
        uintptr_t BlurRadius; // 0xdc
        char pad_1[0x8];
        uintptr_t ZIndex; // 0xec
        uintptr_t Enabled; // 0xf0
        uintptr_t Inset; // 0xf1
        uintptr_t ShowBehindParent; // 0xf2
    }; // sizeof = 10c

    struct UISizeConstraint {
        char pad_0[0xb8];
        uintptr_t MaxSize; // 0xb8
        uintptr_t MinSize; // 0xc0
    }; // sizeof = c8

    struct UIStroke {
        char pad_0[0xc4];
        uintptr_t BorderOffset; // 0xc4
        char pad_1[0x10];
        uintptr_t Thickness; // 0xdc
        uintptr_t Transparency; // 0xe0
        uintptr_t ZIndex; // 0xe4
        uintptr_t Enabled; // 0xe8
    }; // sizeof = fc

    struct UITableLayout {
        char pad_0[0x148];
        uintptr_t Padding; // 0x148
        char pad_1[0xc];
        uintptr_t FillEmptySpaceColumns; // 0x15c
        uintptr_t FillEmptySpaceRows; // 0x15d
    }; // sizeof = 16c

    struct UITextSizeConstraint {
        char pad_0[0xb4];
        uintptr_t MinTextSize; // 0xb4
    }; // sizeof = bc

    struct UnionOperation {
        char pad_0[0x310];
        string AssetId; // 0x310
    }; // sizeof = 310

    struct UniversalConstraint {
        char pad_0[0x158];
        uintptr_t MaxAngle; // 0x158
        uintptr_t Radius; // 0x15c
        uintptr_t Restitution; // 0x160
        uintptr_t LimitsEnabled; // 0x164
    }; // sizeof = 178

    struct UserInputService {
        char pad_0[0xb0];
        uintptr_t BottomBarSize; // 0xb0
        uintptr_t NavBarSize; // 0xb8
        uintptr_t RightBarSize; // 0xc0
        uintptr_t StatusBarSize; // 0xc8
        char pad_1[0x8];
        uintptr_t LegacyInputEventsEnabled; // 0xd8
        uintptr_t TouchScreenEnabled; // 0xdb
        char pad_2[0x1a8];
        uintptr_t WindowInputState; // 0x290
    }; // sizeof = 298

    struct VRService {
        char pad_0[0xb0];
        uintptr_t VRDeviceName; // 0xb0
        char pad_1[0x18];
        uintptr_t PointerHitCFrame; // 0xd0
        char pad_2[0x3c];
        uintptr_t QuestDisplayRefreshRate; // 0x114
        uintptr_t AvatarGestures; // 0x11c
        uintptr_t DidPointerHit; // 0x11d
        uintptr_t FadeOutViewOnCollision; // 0x11e
        uintptr_t QuestASWState; // 0x11f
        uintptr_t VRDeviceAvailable; // 0x120
        uintptr_t VREnabled; // 0x121
        uintptr_t VRSessionActive; // 0x122
    }; // sizeof = 154

    struct Value {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct Vector3Value {
        char pad_0[0xa0];
        uintptr_t Value; // 0xa0
    }; // sizeof = a8

    struct VectorForce {
        char pad_0[0x158];
        uintptr_t Force; // 0x158
        char pad_1[0x8];
        uintptr_t ApplyAtCenterOfMass; // 0x168
    }; // sizeof = 170

    struct VehicleSeat {
        char pad_0[0x208];
        float MaxSpeed; // 0x208
        float SteerFloat; // 0x20c
        float ThrottleFloat; // 0x210
        float Torque; // 0x214
        float TurnSpeed; // 0x218
        uintptr_t Disabled; // 0x21c
        uintptr_t HeadsUpDisplay; // 0x21d
    }; // sizeof = 22c

    struct VersionControlService {
        char pad_0[0x100];
        uintptr_t ScriptCollabEnabled; // 0x100
        uintptr_t ScriptCollabVersionHistoryEnabled; // 0x101
    }; // sizeof = 110

    struct VideoDisplay {
        char pad_0[0x728];
        uintptr_t TileSize; // 0x728
        char pad_1[0x8];
        uintptr_t VideoColor3; // 0x738
        char pad_2[0x1c];
        uintptr_t VideoTransparency; // 0x75c
    }; // sizeof = 764

    struct VideoFrame {
        char pad_0[0x668];
        uintptr_t VideoContent; // 0x668
        char pad_1[0x60];
        uintptr_t RollOffMaxDistance; // 0x6d0
        uintptr_t RollOffMinDistance; // 0x6d4
        uintptr_t Volume; // 0x6dc
        uintptr_t Looped; // 0x6e0
    }; // sizeof = 6f0

    struct VideoPlayer {
        char pad_0[0x120];
        uintptr_t VideoContent; // 0x120
        char pad_1[0x48];
        uintptr_t TimePosition; // 0x170
        char pad_2[0x8];
        uintptr_t PlaybackSpeed; // 0x180
        uintptr_t Volume; // 0x184
        uintptr_t AutoLoadInStudio; // 0x188
        uintptr_t AutoPlayInStudio; // 0x189
        uintptr_t IsPlaying; // 0x18a
        uintptr_t Looping; // 0x18b
        uintptr_t PlayingReplicating; // 0x18c
    }; // sizeof = 1b8

    struct ViewportFrame {
        char pad_0[0x678];
        uintptr_t CameraCFrame; // 0x678
        char pad_1[0x58];
        uintptr_t CameraFieldOfView; // 0x6d8
        uintptr_t IsMirrored; // 0x6e0
    }; // sizeof = 6e8

    struct VisualEngine {
        char pad_0[0x1b0];
        ViewMatrix_t ViewMatrix; // 0x1b0
        char pad_1[0x900];
        uintptr_t FakeDataModel; // 0xaf0
        char pad_2[0x18];
        Vector2 Dimensions; // 0xb10
        char pad_3[0x138];
        unknown RenderView; // 0xc50
        char pad_4[0x8e86ca8];
        uintptr_t Pointer; // 0x8e878f8
    }; // sizeof = 8e87900

    struct VisualizationMode {
        char pad_0[0xd8];
        uintptr_t Enabled; // 0xd8
    }; // sizeof = e0

    struct VisualizationModeCategory {
        char pad_0[0xb8];
        uintptr_t Enabled; // 0xb8
    }; // sizeof = c0

    struct VoiceChatService {
        char pad_0[0x1ec];
        uintptr_t EnableDefaultVoice; // 0x1ec
        uintptr_t UseNewAudioApi; // 0x1ed
        uintptr_t UseNewControlPaths; // 0x1ee
        uintptr_t UseNewJoinFlow; // 0x1ef
        uintptr_t UseStreamSwitching; // 0x1f0
        uintptr_t VoiceChatEnabledForPlaceOnRcc; // 0x1f1
        uintptr_t VoiceChatEnabledForUniverseOnRcc; // 0x1f2
    }; // sizeof = 224

    struct Weld {
        char pad_0[0x100];
        uintptr_t Part0; // 0x100
        char pad_1[0x8];
        uintptr_t Part1; // 0x110
        char pad_2[0x58];
        uintptr_t EnableSkinning; // 0x170
    }; // sizeof = 178

    struct WeldConstraint {
        char pad_0[0xa0];
        uintptr_t Part0; // 0xa0
        char pad_1[0x8];
        uintptr_t Part1; // 0xb0
        char pad_2[0x8];
        uintptr_t Enabled; // 0xc0
    }; // sizeof = c8

    struct WindowInputState {
        char pad_0[0x40];
        bool CapsLock; // 0x40
        char pad_1[0x7];
        uintptr_t CurrentTextBox; // 0x48
    }; // sizeof = 50

    struct Wire {
        char pad_0[0xa0];
        uintptr_t SourceName; // 0xa0
        char pad_1[0x18];
        uintptr_t TargetName; // 0xc0
    }; // sizeof = c8

    struct WireframeHandleAdornment {
        char pad_0[0x190];
        uintptr_t Scale; // 0x190
        char pad_1[0x4];
        uintptr_t Thickness; // 0x19c
    }; // sizeof = 1a4

    struct Workspace {
        char pad_0[0x430];
        uintptr_t World; // 0x430
        char pad_1[0x98];
        uintptr_t CurrentCamera; // 0x4d0
        char pad_2[0x18];
        double DistributedGameTime; // 0x4f0
        char pad_3[0xc];
        uintptr_t AirDensity; // 0x504
        uintptr_t AirTurbulenceIntensity; // 0x508
        char pad_4[0x88];
        uintptr_t StreamingMinRadius; // 0x59c
        uintptr_t StreamingTargetRadius; // 0x5a0
        uintptr_t ThrottleLevel; // 0x5a4
        char pad_5[0x8];
        uintptr_t AllowThirdPartySales; // 0x5bc
        uintptr_t ExplicitAutoJoints; // 0x5bd
        uintptr_t FallHeightEnabled; // 0x5be
        uintptr_t StreamingAdaptiveRadius; // 0x5bf
        uintptr_t StreamingEnabledStorage; // 0x5c0
        uintptr_t TerrainWeldsFixed; // 0x5c1
        uintptr_t TouchesUseCollisionGroups; // 0x5c2
        char pad_6[0x434];
        float ReadOnlyGravity; // 0xa28
    }; // sizeof = a2c

    struct World {
        unknown Primitives; // 0x0
        char pad_0[0x130];
        uintptr_t AirProperties; // 0x130
        char pad_1[0x154];
        float FallenPartsDestroyHeight; // 0x28c
        char pad_2[0x8];
        float Gravity; // 0x298
        char pad_3[0x65c];
        float worldStepsPerSec; // 0x8f8
    }; // sizeof = 8fc

    struct WorldModel {
        char pad_0[0x498];
        uintptr_t UseWorkspaceCollisionGroups; // 0x498
    }; // sizeof = 4a0

    struct WorldRoot {
        char pad_0[0xb0];
        uintptr_t RaycastBoundFn; // 0xb0
        char pad_1[0x2e8];
        uintptr_t GravityDirection; // 0x3a0
        char pad_2[0x4];
        uintptr_t WindDirection; // 0x3ac
        char pad_3[0x8];
        uintptr_t SimulationRate; // 0x3bc
        uintptr_t Wind; // 0x3c0
        uintptr_t AutoSimulate; // 0x3c4
        char pad_4[0xa8039c];
        uintptr_t RaycastBoundFnRva; // 0xa80770
        char pad_5[0x8050f38];
        uintptr_t RaycastBoundDesc; // 0x8ad16b0
        uintptr_t RaycastDescriptorRva; // 0x8ad16b0
    }; // sizeof = 8ad16c0

    struct WrapLayer {
        char pad_0[0x2a8];
        uintptr_t NonUniformScaleContent; // 0x2a8
        char pad_1[0x28];
        uintptr_t ReferenceMeshContent; // 0x2d8
        char pad_2[0x28];
        uintptr_t RotateUniformScaleContent; // 0x308
        char pad_3[0x58];
        uintptr_t UniformScaleContent; // 0x368
        char pad_4[0x28];
        uintptr_t BindOffset; // 0x398
        char pad_5[0x28];
        uintptr_t ReferenceOrigin; // 0x3c8
        char pad_6[0x28];
        uintptr_t Color; // 0x3f8
        char pad_7[0x4];
        uintptr_t MaxSize; // 0x404
        char pad_8[0x4];
        uintptr_t Offset; // 0x410
        char pad_9[0xc];
        uintptr_t Order; // 0x424
        uintptr_t Puffiness; // 0x428
        uintptr_t ShrinkFactor; // 0x42c
        uintptr_t TargetShaping; // 0x430
        uintptr_t Enabled; // 0x434
    }; // sizeof = 44c

    struct WrapTarget {
        char pad_0[0x2a8];
        uintptr_t Color; // 0x2a8
        char pad_1[0x8];
        uintptr_t Stiffness; // 0x2b8
    }; // sizeof = 2c0

    struct WrapTextureTransfer {
        char pad_0[0xc8];
        uintptr_t UVMaxBound; // 0xc8
        uintptr_t UVMinBound; // 0xd0
    }; // sizeof = d8

    struct global_State {
        char pad_0[0x4c8];
        uintptr_t mainthread; // 0x4c8
    }; // sizeof = 4d0

    struct lua_State {
        char pad_0[0x38];
        uintptr_t top; // 0x38
        uintptr_t base; // 0x40
        char pad_1[0x30];
        uintptr_t global; // 0x78
        uintptr_t ci; // 0x80
    }; // sizeof = 88

}
