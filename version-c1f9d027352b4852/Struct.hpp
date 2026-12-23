#pragma once
/* =============================================================
/*                       KrutoyCapybarin`s                     
/*                  https://CapyWare.fun                        
/* -------------------------------------------------------------
/*  Dumped With     : CSDP (CapySDumPer)                        
/*  Roblox Version  : version-c1f9d027352b4852
/*  Dumper Version  : 1.0.0
/*  Dumped At       : 04:32 23/12/2026 (GMT)
/*  Total Offsets   : 362
/* -------------------------------------------------------------
/*  Join the discord! (Find discord link on the website)         
/*  https://CapyWare.fun                                          
/*  Get CapyWare! Its OpenSource!                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace Structs {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    struct AirProperties {
        float AirDensity; // 0x0
        Vector3 GlobalWind; // 0x0
    }; // sizeof = 10

    struct AnimationTrack {
        uintptr_t Animation; // 0x0
        uintptr_t Animator; // 0x0
        float Speed; // 0x0
        bool Looped; // 0x0
        bool IsPlaying; // 0x0
        float TimePosition; // 0x4
    }; // sizeof = 1a

    struct Atmosphere {
        float Density; // 0x0
        float Offset; // 0x0
        Color3 Color; // 0x0
        Color3 Decay; // 0x0
        float Glare; // 0x0
        float Haze; // 0x0
    }; // sizeof = 10

    struct Attachment {
        Vector3 Position; // 0x0
    }; // sizeof = c

    struct BasePart {
        float Transparency; // 0x0
        unsigned char Color3; // 0x0
        int Shape; // 0x0
        bool Massless; // 0x0
        bool CastShadow; // 0x0
        bool Locked; // 0x0
        float Reflectance; // 0x0
        char pad_0[0xf1];
        uintptr_t Primitive; // 0x100
    }; // sizeof = 108

    struct Beam {
        float Brightness; // 0x0
        float LightEmission; // 0x0
        float LightInfluence; // 0x0
        string Texture; // 0x0
        float TextureLength; // 0x0
        float TextureSpeed; // 0x0
        float ZOffset; // 0x0
        uintptr_t Attachment0; // 0x0
        uintptr_t Attachment1; // 0x0
        float CurveSize0; // 0x0
        float CurveSize1; // 0x0
        float Width0; // 0x0
        float Width1; // 0x0
    }; // sizeof = 38

    struct BloomEffect {
        float Intensity; // 0x0
        float Size; // 0x0
        float Threshold; // 0x0
        char pad_0[0x1];
        bool Enabled; // 0xd
    }; // sizeof = e

    struct BlurEffect {
        float Size; // 0x0
        char pad_0[0x9];
        bool Enabled; // 0xd
    }; // sizeof = e

    struct ByteCode {
        char pad_0[0x18];
        uintptr_t Pointer; // 0x18
        char pad_1[0x8];
        uintptr_t Size; // 0x28
    }; // sizeof = 30

    struct Camera {
        Vector3 Position; // 0x0
        Matrix3x3 Rotation; // 0x0
        float FieldOfView; // 0x0
        float ImagePlaneDepth; // 0x0
        Vector2 ViewportSize; // 0x0
        uintptr_t CameraSubject; // 0x1e
        char pad_0[0x23c];
        short Viewport; // 0x284
        char pad_1[0x3];
        int CameraType; // 0x287
    }; // sizeof = 28b

    struct CharacterMesh {
        string BaseTextureId; // 0x0
        string OverlayTextureId; // 0x0
        string MeshId; // 0x0
        int BodyPart; // 0x0
    }; // sizeof = 4

    struct ClickDetector {
        float MaxActivationDistance; // 0x0
        string MouseIcon; // 0x0
    }; // sizeof = 4

    struct Clothing {
        string Template; // 0x0
        Color3 Color3; // 0x0
    }; // sizeof = 0

    struct ColorCorrectionEffect {
        float Brightness; // 0x0
        float Contrast; // 0x0
        Color3 TintColor; // 0x0
        char pad_0[0x5];
        bool Enabled; // 0xd
    }; // sizeof = e

    struct ColorGradingEffect {
        int TonemapperPreset; // 0x0
        char pad_0[0x9];
        bool Enabled; // 0xd
    }; // sizeof = e

    struct DataModel {
        uintptr_t PlaceId; // 0x0
        uintptr_t GameId; // 0x0
        uintptr_t CreatorId; // 0x0
        char pad_0[0x150];
        uintptr_t Workspace; // 0x168
        char pad_1[0x300];
        uintptr_t ScriptContext; // 0x470
        char pad_2[0x419];
        uintptr_t GameLoaded; // 0x891
    }; // sizeof = 899

    struct DepthOfFieldEffect {
        float FocusDistance; // 0x0
        float FarIntensity; // 0x0
        float NearIntensity; // 0x0
        float InFocusRadius; // 0x0
        bool Enabled; // 0xd
    }; // sizeof = 11

    struct DragDetector {
        uintptr_t ReferenceInstance; // 0x0
        float MaxActivationDistance; // 0x0
        float MaxDragAngle; // 0x0
        Vector3 MaxDragTranslation; // 0x0
        float MinDragAngle; // 0x0
        Vector3 MinDragTranslation; // 0x0
        string ActivatedCursorIcon; // 0x0
        string CursorIcon; // 0x0
        float MaxForce; // 0x0
        float MaxTorque; // 0x0
        float Responsiveness; // 0x0
    }; // sizeof = 38

    struct FakeDataModel {
        char pad_0[0x1f8];
        uintptr_t RealDataModel; // 0x1f8
        char pad_1[0x93eab30];
        uintptr_t Pointer; // 0x93ead30
    }; // sizeof = 93ead38

    struct GuiBase2D {
        float AbsoluteSize; // 0x0
        float AbsolutePosition; // 0x0
        float AbsoluteRotation; // 0x0
    }; // sizeof = c

    struct GuiObject {
        bool ScreenGui_Enabled; // 0x0
        UDim2 Position; // 0x0
        UDim2 Size; // 0x0
        bool Visible; // 0x0
        string Image; // 0x0
        string Text; // 0x0
        string RichText; // 0x0
        Color3 BackgroundColor3; // 0x0
        Color3 BorderColor3; // 0x0
        Color3 TextColor3; // 0x0
        int LayoutOrder; // 0x0
        int ZIndex; // 0x0
        float BackgroundTransparency; // 0x0
        float Rotation; // 0x0
    }; // sizeof = 32

    struct HandleAdornment {
        CFrame CFrame; // 0x0
    }; // sizeof = 0

    struct Humanoid {
        float Health; // 0x0
        float MaxHealth; // 0x0
        float Walkspeed; // 0x0
        float WalkspeedCheck; // 0x0
        float JumpPower; // 0x0
        float JumpHeight; // 0x0
        float HipHeight; // 0x0
        float MaxSlopeAngle; // 0x0
        uintptr_t SeatPart; // 0x0
        uintptr_t HumanoidRootPart; // 0x0
        Vector3 CameraOffset; // 0x0
        float HealthDisplayDistance; // 0x0
        float NameDisplayDistance; // 0x0
        int DisplayDistanceType; // 0x0
        int HealthDisplayType; // 0x0
        int NameOcclusion; // 0x0
        string DisplayName; // 0x0
        Vector3 MoveDirection; // 0x0
        int RigType; // 0x0
        bool Jump; // 0x0
        bool Sit; // 0x0
        bool PlatformStand; // 0x0
        bool UseJumpPower; // 0x0
        bool AutomaticScalingEnabled; // 0x0
        bool BreakJointsOnDeath; // 0x0
        bool EvaluateStateMachine; // 0x0
        bool RequiresNeck; // 0x0
        bool AutoJumpEnabled; // 0x0
        bool AutoRotate; // 0x0
        bool IsWalking; // 0x0
        Vector3 MoveToPoint; // 0x0
        uintptr_t MoveToPart; // 0x0
        int HumanoidState; // 0x0
        int HumanoidStateID; // 0x0
        int FloorMaterial; // 0x0
        char pad_0[0x365];
        double WalkTimer; // 0x3f0
    }; // sizeof = 3f8

    struct Instance {
        uintptr_t Name; // 0x0
        uintptr_t This; // 0x8
        uintptr_t ChildrenEnd; // 0x8
        string ClassName; // 0x8
        uintptr_t ClassDescriptor; // 0x18
        char pad_0[0x40];
        uintptr_t Parent; // 0x60
        uintptr_t NameContainer; // 0x68
        uintptr_t ChildrenStart; // 0x70
        char pad_1[0x140];
        uintptr_t ClassBase; // 0x1b8
    }; // sizeof = 1c0

    struct JointInstance {
        uintptr_t Part0; // 0x0
        uintptr_t Part1; // 0x0
    }; // sizeof = 10

    struct LRUHolder {
        char pad_0[0x20];
        unknown MemEnforcedLRUCache; // 0x20
    }; // sizeof = 20

    struct Lighting {
        float ClockTime; // 0x0
        float Brightness; // 0x0
        float EnvironmentDiffuseScale; // 0x0
        float EnvironmentSpecularScale; // 0x0
        float FogStart; // 0x0
        float FogEnd; // 0x0
        Color3 FogColor; // 0x0
        Color3 Ambient; // 0x0
        Color3 OutdoorAmbient; // 0x0
        Color3 ColorShift_Bottom; // 0x0
        Color3 ColorShift_Top; // 0x0
        float ExposureCompensation; // 0x0
        float GeographicLatitude; // 0x0
        Vector3 MoonPosition; // 0x0
        Vector3 SunPosition; // 0x0
        uintptr_t Sky; // 0x0
        char pad_0[0xf4];
        bool GlobalShadows; // 0x134
        char pad_1[0xb];
        Color3 GradientTop; // 0x140
        char pad_2[0xc];
        Color3 LightColor; // 0x14c
        char pad_3[0x34];
        Color3 GradientBottom; // 0x180
        char pad_4[0xfffffffffffffe7c];
        int Source; // 0xfffffffffffffffc
    }; // sizeof = 0

    struct LocalScript {
        string GUID; // 0x0
        string Hash; // 0x0
    }; // sizeof = 0

    struct MaterialColors {
        ColorUint_8 Asphalt; // 0x0
        ColorUint_8 Basalt; // 0x0
        ColorUint_8 Brick; // 0x0
        ColorUint_8 Cobblestone; // 0x0
        ColorUint_8 Concrete; // 0x0
        ColorUint_8 CrackedLava; // 0x0
        ColorUint_8 Glacier; // 0x0
        ColorUint_8 Grass; // 0x0
        ColorUint_8 Ground; // 0x0
        ColorUint_8 Ice; // 0x0
        ColorUint_8 LeafyGrass; // 0x0
        ColorUint_8 Limestone; // 0x0
        ColorUint_8 Mud; // 0x0
        ColorUint_8 Pavement; // 0x0
        ColorUint_8 Rock; // 0x0
        ColorUint_8 Salt; // 0x0
        ColorUint_8 Sand; // 0x0
        ColorUint_8 Sandstone; // 0x0
        ColorUint_8 Slate; // 0x0
        ColorUint_8 Snow; // 0x0
        ColorUint_8 WoodPlanks; // 0x0
    }; // sizeof = 0

    struct MemEnforcedLRUCache {
        char pad_0[0x8];
        unknown Head; // 0x8
    }; // sizeof = 8

    struct MeshContentProvider {
        char pad_0[0xc0];
        unknown LRUHolder; // 0xc0
    }; // sizeof = c0

    struct MeshPart {
        string MeshId; // 0x0
        string Texture; // 0x0
        Vector3 MeshSize; // 0x0
    }; // sizeof = c

    struct Misc {
        uintptr_t Adornee; // 0x0
        string Value; // 0x0
        string AnimationId; // 0x0
        char pad_0[0x8];
        int StringLength; // 0x10
    }; // sizeof = 14

    struct Model {
        float Scale; // 0x0
    }; // sizeof = 4

    struct ModuleScript {
        unknown IsCoreScript; // 0x0
        string GUID; // 0x0
        string Hash; // 0x0
    }; // sizeof = 0

    struct MouseService {
        float SensitivityPointer; // 0x0
    }; // sizeof = 4

    struct ParticleEmitter {
        float Brightness; // 0x0
        float LightEmission; // 0x0
        float LightInfluence; // 0x0
        string Texture; // 0x0
        float ZOffset; // 0x0
        Vector2 Lifetime; // 0x0
        float Rate; // 0x0
        float Rotation; // 0x0
        float RotSpeed; // 0x0
        float Speed; // 0x0
        Vector2 SpreadAngle; // 0x0
        Vector3 Acceleration; // 0x0
        float Drag; // 0x0
        float TimeScale; // 0x0
        float VelocityInheritance; // 0x0
    }; // sizeof = 48

    struct Player {
        float HealthDisplayDistance; // 0x0
        float NameDisplayDistance; // 0x0
        int TeamColor; // 0x0
        float MinZoomDistance; // 0x0
        float MaxZoomDistance; // 0x0
        char pad_0[0xa];
        uintptr_t ModelInstance; // 0x1e
        uintptr_t Team; // 0x1e
        int CameraMode; // 0x1e
        char pad_1[0xe6];
        uintptr_t LocalPlayer; // 0x118
        char pad_2[0x670];
        string LocaleId; // 0x790
        char pad_3[0x1870];
        uintptr_t Mouse; // 0x2000
    }; // sizeof = 2008

    struct PlayerConfigurer {
        uintptr_t Pointer; // 0x0
    }; // sizeof = 8

    struct PlayerMouse {
        string Icon; // 0x0
    }; // sizeof = 0

    struct Primitive {
        Vector3 Position; // 0x0
        uintptr_t Owner; // 0x0
        Vector3 Size; // 0x0
        unsigned short Material; // 0x0
        Vector3 AssemblyLinearVelocity; // 0x0
        Vector3 AssemblyAngularVelocity; // 0x0
        uintptr_t Validate; // 0x6
        char pad_0[0x1fc0];
        Matrix3x3 Rotation; // 0x2000
        BYTE Flags; // 0x2000
    }; // sizeof = 2025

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

    struct ProximityPrompt {
        string ActionText; // 0x0
        string ObjectText; // 0x0
        float HoldDuration; // 0x0
        float MaxActivationDistance; // 0x0
        int KeyCode; // 0x0
        int GamepadKeyCode; // 0x0
        bool Enabled; // 0x0
        bool RequiresLineOfSight; // 0x0
    }; // sizeof = 12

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
        uintptr_t VisualEngine; // 0x0
        uintptr_t DeviceD3D11; // 0x0
    }; // sizeof = 12

    struct RunService {
        char pad_0[0xbc];
        double HeartbeatFPS; // 0xbc
        char pad_1[0x5bc];
        uintptr_t HeartbeatTask; // 0x680
    }; // sizeof = 688

    struct Script {
        string GUID; // 0x0
        string Hash; // 0x0
    }; // sizeof = 0

    struct ScriptContext {
        unknown RequireBypass; // 0x0
    }; // sizeof = 0

    struct Seat {
        uintptr_t Occupant; // 0x0
    }; // sizeof = 8

    struct Sky {
        string SkyboxBk; // 0x0
        string SkyboxDn; // 0x0
        string SkyboxFt; // 0x0
        string SkyboxLf; // 0x0
        string SkyboxRt; // 0x0
        string SkyboxUp; // 0x0
        float SunAngularSize; // 0x0
        float MoonAngularSize; // 0x0
        string SunTextureId; // 0x0
        string MoonTextureId; // 0x0
        Vector3 SkyboxOrientation; // 0x0
        int StarCount; // 0x0
    }; // sizeof = 18

    struct Sound {
        string SoundId; // 0x0
        float RollOffMaxDistance; // 0x0
        float RollOffMinDistance; // 0x0
        float PlaybackSpeed; // 0x0
        float Volume; // 0x0
        uintptr_t SoundGroup; // 0x0
        bool IsPlaying; // 0x0
        bool Looped; // 0x0
    }; // sizeof = 1a

    struct SpawnLocation {
        bool AllowTeamChangeOnTouch; // 0x0
        bool Enabled; // 0x0
        bool Neutral; // 0x0
        int ForcefieldDuration; // 0x0
        int TeamColor; // 0x0
    }; // sizeof = b

    struct SpecialMesh {
        Vector3 Scale; // 0x0
        string MeshId; // 0x0
    }; // sizeof = c

    struct StatsItem {
        double Value; // 0x0
    }; // sizeof = 8

    struct SunRaysEffect {
        float Intensity; // 0x0
        float Spread; // 0x0
        char pad_0[0x5];
        bool Enabled; // 0xd
    }; // sizeof = e

    struct SurfaceAppearance {
        int AlphaMode; // 0x0
        Color3 Color; // 0x0
        string ColorMap; // 0x0
        string EmissiveMaskContent; // 0x0
        float EmissiveStrength; // 0x0
        Color3 EmissiveTint; // 0x0
        string MetalnessMap; // 0x0
        string NormalMap; // 0x0
        string RoughnessMap; // 0x0
    }; // sizeof = 8

    struct TaskScheduler {
        char pad_0[0x18];
        string JobName; // 0x18
        char pad_1[0x98];
        double MaxFPS; // 0xb0
        char pad_2[0x10];
        uintptr_t JobStart; // 0xc8
        uintptr_t JobEnd; // 0xd0
        char pad_3[0x939d910];
        uintptr_t Pointer; // 0x939d9e8
    }; // sizeof = 939d9f0

    struct Team {
        int BrickColor; // 0x0
    }; // sizeof = 4

    struct Terrain {
        float GrassLength; // 0x0
        float WaterReflectance; // 0x0
        float WaterTransparency; // 0x0
        float WaterWaveSize; // 0x0
        float WaterWaveSpeed; // 0x0
        Color3 WaterColor; // 0x0
        uintptr_t MaterialColors; // 0x0
    }; // sizeof = 1c

    struct Textures {
        string Decal_Texture; // 0x0
        string Texture_Texture; // 0x0
    }; // sizeof = 0

    struct Tool {
        string Tooltip; // 0x0
        string TextureId; // 0x0
        Vector3 Grip; // 0x0
        bool Enabled; // 0x0
        bool CanBeDropped; // 0x0
        bool ManualActivationOnly; // 0x0
        bool RequiresHandle; // 0x0
    }; // sizeof = 10

    struct UnionOperation {
        string AssetId; // 0x0
    }; // sizeof = 0

    struct UserInputService {
        char pad_0[0x200];
        uintptr_t WindowInputState; // 0x200
    }; // sizeof = 208

    struct VehicleSeat {
        float MaxSpeed; // 0x0
        float SteerFloat; // 0x0
        float ThrottleFloat; // 0x0
        float Torque; // 0x0
        float TurnSpeed; // 0x0
    }; // sizeof = 14

    struct VisualEngine {
        uintptr_t FakeDataModel; // 0x0
        char pad_0[0x1a8];
        ViewMatrix_t ViewMatrix; // 0x1b0
        char pad_1[0x920];
        Vector2 Dimensions; // 0xb10
        char pad_2[0x138];
        unknown RenderView; // 0xc50
        char pad_3[0x8e86c28];
        uintptr_t Pointer; // 0x8e87878
    }; // sizeof = 8e87880

    struct WeldConstraint {
        uintptr_t Part0; // 0x0
        uintptr_t Part1; // 0x0
    }; // sizeof = 10

    struct WindowInputState {
        char pad_0[0x18];
        bool CapsLock; // 0x18
        char pad_1[0x7];
        uintptr_t CurrentTextBox; // 0x20
    }; // sizeof = 28

    struct Workspace {
        float ReadOnlyGravity; // 0x0
        char pad_0[0x4cc];
        uintptr_t CurrentCamera; // 0x4d0
        char pad_1[0x1b28];
        uintptr_t World; // 0x2000
    }; // sizeof = 2008

    struct World {
        float Gravity; // 0x0
        float worldStepsPerSec; // 0x0
        float FallenPartsDestroyHeight; // 0x0
        uintptr_t AirProperties; // 0x0
        uintptr_t Primitives; // 0x0
    }; // sizeof = 1c

}
