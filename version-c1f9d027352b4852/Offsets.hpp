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
namespace Offsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    namespace AirProperties {
         inline constexpr uintptr_t AirDensity = 0x0;
         inline constexpr uintptr_t GlobalWind = 0x0;
    }

    namespace AnimationTrack {
         inline constexpr uintptr_t Animation = 0x0;
         inline constexpr uintptr_t Animator = 0x0;
         inline constexpr uintptr_t IsPlaying = 0x0;
         inline constexpr uintptr_t Looped = 0x0;
         inline constexpr uintptr_t Speed = 0x0;
         inline constexpr uintptr_t TimePosition = 0x4;
    }

    namespace Atmosphere {
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t Decay = 0x0;
         inline constexpr uintptr_t Density = 0x0;
         inline constexpr uintptr_t Glare = 0x0;
         inline constexpr uintptr_t Haze = 0x0;
         inline constexpr uintptr_t Offset = 0x0;
    }

    namespace Attachment {
         inline constexpr uintptr_t Position = 0x0;
    }

    namespace BasePart {
         inline constexpr uintptr_t CastShadow = 0x0;
         inline constexpr uintptr_t Color3 = 0x0;
         inline constexpr uintptr_t Locked = 0x0;
         inline constexpr uintptr_t Massless = 0x0;
         inline constexpr uintptr_t Primitive = 0x100;
         inline constexpr uintptr_t Reflectance = 0x0;
         inline constexpr uintptr_t Shape = 0x0;
         inline constexpr uintptr_t Transparency = 0x0;
    }

    namespace Beam {
         inline constexpr uintptr_t Attachment0 = 0x0;
         inline constexpr uintptr_t Attachment1 = 0x0;
         inline constexpr uintptr_t Brightness = 0x0;
         inline constexpr uintptr_t CurveSize0 = 0x0;
         inline constexpr uintptr_t CurveSize1 = 0x0;
         inline constexpr uintptr_t LightEmission = 0x0;
         inline constexpr uintptr_t LightInfluence = 0x0;
         inline constexpr uintptr_t Texture = 0x0;
         inline constexpr uintptr_t TextureLength = 0x0;
         inline constexpr uintptr_t TextureSpeed = 0x0;
         inline constexpr uintptr_t Width0 = 0x0;
         inline constexpr uintptr_t Width1 = 0x0;
         inline constexpr uintptr_t ZOffset = 0x0;
    }

    namespace BloomEffect {
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t Intensity = 0x0;
         inline constexpr uintptr_t Size = 0x0;
         inline constexpr uintptr_t Threshold = 0x0;
    }

    namespace BlurEffect {
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t Size = 0x0;
    }

    namespace ByteCode {
         inline constexpr uintptr_t Pointer = 0x18;
         inline constexpr uintptr_t Size = 0x28;
    }

    namespace Camera {
         inline constexpr uintptr_t CameraSubject = 0x1e;
         inline constexpr uintptr_t CameraType = 0x287;
         inline constexpr uintptr_t FieldOfView = 0x0;
         inline constexpr uintptr_t ImagePlaneDepth = 0x0;
         inline constexpr uintptr_t Position = 0x0;
         inline constexpr uintptr_t Rotation = 0x0;
         inline constexpr uintptr_t Viewport = 0x284;
         inline constexpr uintptr_t ViewportSize = 0x0;
    }

    namespace CharacterMesh {
         inline constexpr uintptr_t BaseTextureId = 0x0;
         inline constexpr uintptr_t BodyPart = 0x0;
         inline constexpr uintptr_t MeshId = 0x0;
         inline constexpr uintptr_t OverlayTextureId = 0x0;
    }

    namespace ClickDetector {
         inline constexpr uintptr_t MaxActivationDistance = 0x0;
         inline constexpr uintptr_t MouseIcon = 0x0;
    }

    namespace Clothing {
         inline constexpr uintptr_t Color3 = 0x0;
         inline constexpr uintptr_t Template = 0x0;
    }

    namespace ColorCorrectionEffect {
         inline constexpr uintptr_t Brightness = 0x0;
         inline constexpr uintptr_t Contrast = 0x0;
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t TintColor = 0x0;
    }

    namespace ColorGradingEffect {
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t TonemapperPreset = 0x0;
    }

    namespace DataModel {
         inline constexpr uintptr_t CreatorId = 0x0;
         inline constexpr uintptr_t GameId = 0x0;
         inline constexpr uintptr_t GameLoaded = 0x891;
         inline constexpr uintptr_t PlaceId = 0x0;
         inline constexpr uintptr_t ScriptContext = 0x470;
         inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace DepthOfFieldEffect {
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t FarIntensity = 0x0;
         inline constexpr uintptr_t FocusDistance = 0x0;
         inline constexpr uintptr_t InFocusRadius = 0x0;
         inline constexpr uintptr_t NearIntensity = 0x0;
    }

    namespace DragDetector {
         inline constexpr uintptr_t ActivatedCursorIcon = 0x0;
         inline constexpr uintptr_t CursorIcon = 0x0;
         inline constexpr uintptr_t MaxActivationDistance = 0x0;
         inline constexpr uintptr_t MaxDragAngle = 0x0;
         inline constexpr uintptr_t MaxDragTranslation = 0x0;
         inline constexpr uintptr_t MaxForce = 0x0;
         inline constexpr uintptr_t MaxTorque = 0x0;
         inline constexpr uintptr_t MinDragAngle = 0x0;
         inline constexpr uintptr_t MinDragTranslation = 0x0;
         inline constexpr uintptr_t ReferenceInstance = 0x0;
         inline constexpr uintptr_t Responsiveness = 0x0;
    }

    namespace FakeDataModel {
         inline constexpr uintptr_t Pointer = 0x93ead30;
         inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace GuiBase2D {
         inline constexpr uintptr_t AbsolutePosition = 0x0;
         inline constexpr uintptr_t AbsoluteRotation = 0x0;
         inline constexpr uintptr_t AbsoluteSize = 0x0;
    }

    namespace GuiObject {
         inline constexpr uintptr_t BackgroundColor3 = 0x0;
         inline constexpr uintptr_t BackgroundTransparency = 0x0;
         inline constexpr uintptr_t BorderColor3 = 0x0;
         inline constexpr uintptr_t Image = 0x0;
         inline constexpr uintptr_t LayoutOrder = 0x0;
         inline constexpr uintptr_t Position = 0x0;
         inline constexpr uintptr_t RichText = 0x0;
         inline constexpr uintptr_t Rotation = 0x0;
         inline constexpr uintptr_t ScreenGui_Enabled = 0x0;
         inline constexpr uintptr_t Size = 0x0;
         inline constexpr uintptr_t Text = 0x0;
         inline constexpr uintptr_t TextColor3 = 0x0;
         inline constexpr uintptr_t Visible = 0x0;
         inline constexpr uintptr_t ZIndex = 0x0;
    }

    namespace HandleAdornment {
         inline constexpr uintptr_t CFrame = 0x0;
    }

    namespace Humanoid {
         inline constexpr uintptr_t AutoJumpEnabled = 0x0;
         inline constexpr uintptr_t AutoRotate = 0x0;
         inline constexpr uintptr_t AutomaticScalingEnabled = 0x0;
         inline constexpr uintptr_t BreakJointsOnDeath = 0x0;
         inline constexpr uintptr_t CameraOffset = 0x0;
         inline constexpr uintptr_t DisplayDistanceType = 0x0;
         inline constexpr uintptr_t DisplayName = 0x0;
         inline constexpr uintptr_t EvaluateStateMachine = 0x0;
         inline constexpr uintptr_t FloorMaterial = 0x0;
         inline constexpr uintptr_t Health = 0x0;
         inline constexpr uintptr_t HealthDisplayDistance = 0x0;
         inline constexpr uintptr_t HealthDisplayType = 0x0;
         inline constexpr uintptr_t HipHeight = 0x0;
         inline constexpr uintptr_t HumanoidRootPart = 0x0;
         inline constexpr uintptr_t HumanoidState = 0x0;
         inline constexpr uintptr_t HumanoidStateID = 0x0;
         inline constexpr uintptr_t IsWalking = 0x0;
         inline constexpr uintptr_t Jump = 0x0;
         inline constexpr uintptr_t JumpHeight = 0x0;
         inline constexpr uintptr_t JumpPower = 0x0;
         inline constexpr uintptr_t MaxHealth = 0x0;
         inline constexpr uintptr_t MaxSlopeAngle = 0x0;
         inline constexpr uintptr_t MoveDirection = 0x0;
         inline constexpr uintptr_t MoveToPart = 0x0;
         inline constexpr uintptr_t MoveToPoint = 0x0;
         inline constexpr uintptr_t NameDisplayDistance = 0x0;
         inline constexpr uintptr_t NameOcclusion = 0x0;
         inline constexpr uintptr_t PlatformStand = 0x0;
         inline constexpr uintptr_t RequiresNeck = 0x0;
         inline constexpr uintptr_t RigType = 0x0;
         inline constexpr uintptr_t SeatPart = 0x0;
         inline constexpr uintptr_t Sit = 0x0;
         inline constexpr uintptr_t UseJumpPower = 0x0;
         inline constexpr uintptr_t WalkTimer = 0x3f0;
         inline constexpr uintptr_t Walkspeed = 0x0;
         inline constexpr uintptr_t WalkspeedCheck = 0x0;
    }

    namespace Instance {
         inline constexpr uintptr_t ChildrenEnd = 0x8;
         inline constexpr uintptr_t ChildrenStart = 0x70;
         inline constexpr uintptr_t ClassBase = 0x1b8;
         inline constexpr uintptr_t ClassDescriptor = 0x18;
         inline constexpr uintptr_t ClassName = 0x8;
         inline constexpr uintptr_t Name = 0x0;
         inline constexpr uintptr_t NameContainer = 0x68;
         inline constexpr uintptr_t Parent = 0x60;
         inline constexpr uintptr_t This = 0x8;
    }

    namespace JointInstance {
         inline constexpr uintptr_t Part0 = 0x0;
         inline constexpr uintptr_t Part1 = 0x0;
    }

    namespace LRUHolder {
         inline constexpr uintptr_t MemEnforcedLRUCache = 0x20;
    }

    namespace Lighting {
         inline constexpr uintptr_t Ambient = 0x0;
         inline constexpr uintptr_t Brightness = 0x0;
         inline constexpr uintptr_t ClockTime = 0x0;
         inline constexpr uintptr_t ColorShift_Bottom = 0x0;
         inline constexpr uintptr_t ColorShift_Top = 0x0;
         inline constexpr uintptr_t EnvironmentDiffuseScale = 0x0;
         inline constexpr uintptr_t EnvironmentSpecularScale = 0x0;
         inline constexpr uintptr_t ExposureCompensation = 0x0;
         inline constexpr uintptr_t FogColor = 0x0;
         inline constexpr uintptr_t FogEnd = 0x0;
         inline constexpr uintptr_t FogStart = 0x0;
         inline constexpr uintptr_t GeographicLatitude = 0x0;
         inline constexpr uintptr_t GlobalShadows = 0x134;
         inline constexpr uintptr_t GradientBottom = 0x180;
         inline constexpr uintptr_t GradientTop = 0x140;
         inline constexpr uintptr_t LightColor = 0x14c;
         inline constexpr uintptr_t MoonPosition = 0x0;
         inline constexpr uintptr_t OutdoorAmbient = 0x0;
         inline constexpr uintptr_t Sky = 0x0;
         inline constexpr uintptr_t Source = 0xfffffffffffffffc;
         inline constexpr uintptr_t SunPosition = 0x0;
    }

    namespace LocalScript {
         inline constexpr uintptr_t GUID = 0x0;
         inline constexpr uintptr_t Hash = 0x0;
    }

    namespace MaterialColors {
         inline constexpr uintptr_t Asphalt = 0x0;
         inline constexpr uintptr_t Basalt = 0x0;
         inline constexpr uintptr_t Brick = 0x0;
         inline constexpr uintptr_t Cobblestone = 0x0;
         inline constexpr uintptr_t Concrete = 0x0;
         inline constexpr uintptr_t CrackedLava = 0x0;
         inline constexpr uintptr_t Glacier = 0x0;
         inline constexpr uintptr_t Grass = 0x0;
         inline constexpr uintptr_t Ground = 0x0;
         inline constexpr uintptr_t Ice = 0x0;
         inline constexpr uintptr_t LeafyGrass = 0x0;
         inline constexpr uintptr_t Limestone = 0x0;
         inline constexpr uintptr_t Mud = 0x0;
         inline constexpr uintptr_t Pavement = 0x0;
         inline constexpr uintptr_t Rock = 0x0;
         inline constexpr uintptr_t Salt = 0x0;
         inline constexpr uintptr_t Sand = 0x0;
         inline constexpr uintptr_t Sandstone = 0x0;
         inline constexpr uintptr_t Slate = 0x0;
         inline constexpr uintptr_t Snow = 0x0;
         inline constexpr uintptr_t WoodPlanks = 0x0;
    }

    namespace MemEnforcedLRUCache {
         inline constexpr uintptr_t Head = 0x8;
    }

    namespace MeshContentProvider {
         inline constexpr uintptr_t LRUHolder = 0xc0;
    }

    namespace MeshPart {
         inline constexpr uintptr_t MeshId = 0x0;
         inline constexpr uintptr_t MeshSize = 0x0;
         inline constexpr uintptr_t Texture = 0x0;
    }

    namespace Misc {
         inline constexpr uintptr_t Adornee = 0x0;
         inline constexpr uintptr_t AnimationId = 0x0;
         inline constexpr uintptr_t StringLength = 0x10;
         inline constexpr uintptr_t Value = 0x0;
    }

    namespace Model {
         inline constexpr uintptr_t Scale = 0x0;
    }

    namespace ModuleScript {
         inline constexpr uintptr_t GUID = 0x0;
         inline constexpr uintptr_t Hash = 0x0;
         inline constexpr uintptr_t IsCoreScript = 0x0;
    }

    namespace MouseService {
         inline constexpr uintptr_t SensitivityPointer = 0x0;
    }

    namespace ParticleEmitter {
         inline constexpr uintptr_t Acceleration = 0x0;
         inline constexpr uintptr_t Brightness = 0x0;
         inline constexpr uintptr_t Drag = 0x0;
         inline constexpr uintptr_t Lifetime = 0x0;
         inline constexpr uintptr_t LightEmission = 0x0;
         inline constexpr uintptr_t LightInfluence = 0x0;
         inline constexpr uintptr_t Rate = 0x0;
         inline constexpr uintptr_t RotSpeed = 0x0;
         inline constexpr uintptr_t Rotation = 0x0;
         inline constexpr uintptr_t Speed = 0x0;
         inline constexpr uintptr_t SpreadAngle = 0x0;
         inline constexpr uintptr_t Texture = 0x0;
         inline constexpr uintptr_t TimeScale = 0x0;
         inline constexpr uintptr_t VelocityInheritance = 0x0;
         inline constexpr uintptr_t ZOffset = 0x0;
    }

    namespace Player {
         inline constexpr uintptr_t CameraMode = 0x1e;
         inline constexpr uintptr_t HealthDisplayDistance = 0x0;
         inline constexpr uintptr_t LocalPlayer = 0x118;
         inline constexpr uintptr_t LocaleId = 0x790;
         inline constexpr uintptr_t MaxZoomDistance = 0x0;
         inline constexpr uintptr_t MinZoomDistance = 0x0;
         inline constexpr uintptr_t ModelInstance = 0x1e;
         inline constexpr uintptr_t Mouse = 0x2000;
         inline constexpr uintptr_t NameDisplayDistance = 0x0;
         inline constexpr uintptr_t Team = 0x1e;
         inline constexpr uintptr_t TeamColor = 0x0;
    }

    namespace PlayerConfigurer {
         inline constexpr uintptr_t Pointer = 0x0;
    }

    namespace PlayerMouse {
         inline constexpr uintptr_t Icon = 0x0;
    }

    namespace Primitive {
         inline constexpr uintptr_t AssemblyAngularVelocity = 0x0;
         inline constexpr uintptr_t AssemblyLinearVelocity = 0x0;
         inline constexpr uintptr_t Flags = 0x2000;
         inline constexpr uintptr_t Material = 0x0;
         inline constexpr uintptr_t Owner = 0x0;
         inline constexpr uintptr_t Position = 0x0;
         inline constexpr uintptr_t Rotation = 0x2000;
         inline constexpr uintptr_t Size = 0x0;
         inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
         inline constexpr uintptr_t Anchored = 0x2;
         inline constexpr uintptr_t CanCollide = 0x8;
         inline constexpr uintptr_t CanQuery = 0x20;
         inline constexpr uintptr_t CanTouch = 0x10;
    }

    namespace ProximityPrompt {
         inline constexpr uintptr_t ActionText = 0x0;
         inline constexpr uintptr_t Enabled = 0x0;
         inline constexpr uintptr_t GamepadKeyCode = 0x0;
         inline constexpr uintptr_t HoldDuration = 0x0;
         inline constexpr uintptr_t KeyCode = 0x0;
         inline constexpr uintptr_t MaxActivationDistance = 0x0;
         inline constexpr uintptr_t ObjectText = 0x0;
         inline constexpr uintptr_t RequiresLineOfSight = 0x0;
    }

    namespace RenderJob {
         inline constexpr uintptr_t FakeDataModel = 0x38;
         inline constexpr uintptr_t RealDataModel = 0x1f0;
         inline constexpr uintptr_t RenderView = 0x1e0;
    }

    namespace RenderView {
         inline constexpr uintptr_t DeviceD3D11 = 0x0;
         inline constexpr uintptr_t LightingValid = 0x0;
         inline constexpr uintptr_t SkyValid = 0x0;
         inline constexpr uintptr_t VisualEngine = 0x0;
    }

    namespace RunService {
         inline constexpr uintptr_t HeartbeatFPS = 0xbc;
         inline constexpr uintptr_t HeartbeatTask = 0x680;
    }

    namespace Script {
         inline constexpr uintptr_t GUID = 0x0;
         inline constexpr uintptr_t Hash = 0x0;
    }

    namespace ScriptContext {
         inline constexpr uintptr_t RequireBypass = 0x0;
    }

    namespace Seat {
         inline constexpr uintptr_t Occupant = 0x0;
    }

    namespace Sky {
         inline constexpr uintptr_t MoonAngularSize = 0x0;
         inline constexpr uintptr_t MoonTextureId = 0x0;
         inline constexpr uintptr_t SkyboxBk = 0x0;
         inline constexpr uintptr_t SkyboxDn = 0x0;
         inline constexpr uintptr_t SkyboxFt = 0x0;
         inline constexpr uintptr_t SkyboxLf = 0x0;
         inline constexpr uintptr_t SkyboxOrientation = 0x0;
         inline constexpr uintptr_t SkyboxRt = 0x0;
         inline constexpr uintptr_t SkyboxUp = 0x0;
         inline constexpr uintptr_t StarCount = 0x0;
         inline constexpr uintptr_t SunAngularSize = 0x0;
         inline constexpr uintptr_t SunTextureId = 0x0;
    }

    namespace Sound {
         inline constexpr uintptr_t IsPlaying = 0x0;
         inline constexpr uintptr_t Looped = 0x0;
         inline constexpr uintptr_t PlaybackSpeed = 0x0;
         inline constexpr uintptr_t RollOffMaxDistance = 0x0;
         inline constexpr uintptr_t RollOffMinDistance = 0x0;
         inline constexpr uintptr_t SoundGroup = 0x0;
         inline constexpr uintptr_t SoundId = 0x0;
         inline constexpr uintptr_t Volume = 0x0;
    }

    namespace SpawnLocation {
         inline constexpr uintptr_t AllowTeamChangeOnTouch = 0x0;
         inline constexpr uintptr_t Enabled = 0x0;
         inline constexpr uintptr_t ForcefieldDuration = 0x0;
         inline constexpr uintptr_t Neutral = 0x0;
         inline constexpr uintptr_t TeamColor = 0x0;
    }

    namespace SpecialMesh {
         inline constexpr uintptr_t MeshId = 0x0;
         inline constexpr uintptr_t Scale = 0x0;
    }

    namespace StatsItem {
         inline constexpr uintptr_t Value = 0x0;
    }

    namespace SunRaysEffect {
         inline constexpr uintptr_t Enabled = 0xd;
         inline constexpr uintptr_t Intensity = 0x0;
         inline constexpr uintptr_t Spread = 0x0;
    }

    namespace SurfaceAppearance {
         inline constexpr uintptr_t AlphaMode = 0x0;
         inline constexpr uintptr_t Color = 0x0;
         inline constexpr uintptr_t ColorMap = 0x0;
         inline constexpr uintptr_t EmissiveMaskContent = 0x0;
         inline constexpr uintptr_t EmissiveStrength = 0x0;
         inline constexpr uintptr_t EmissiveTint = 0x0;
         inline constexpr uintptr_t MetalnessMap = 0x0;
         inline constexpr uintptr_t NormalMap = 0x0;
         inline constexpr uintptr_t RoughnessMap = 0x0;
    }

    namespace TaskScheduler {
         inline constexpr uintptr_t JobEnd = 0xd0;
         inline constexpr uintptr_t JobName = 0x18;
         inline constexpr uintptr_t JobStart = 0xc8;
         inline constexpr uintptr_t MaxFPS = 0xb0;
         inline constexpr uintptr_t Pointer = 0x939d9e8;
    }

    namespace Team {
         inline constexpr uintptr_t BrickColor = 0x0;
    }

    namespace Terrain {
         inline constexpr uintptr_t GrassLength = 0x0;
         inline constexpr uintptr_t MaterialColors = 0x0;
         inline constexpr uintptr_t WaterColor = 0x0;
         inline constexpr uintptr_t WaterReflectance = 0x0;
         inline constexpr uintptr_t WaterTransparency = 0x0;
         inline constexpr uintptr_t WaterWaveSize = 0x0;
         inline constexpr uintptr_t WaterWaveSpeed = 0x0;
    }

    namespace Textures {
         inline constexpr uintptr_t Decal_Texture = 0x0;
         inline constexpr uintptr_t Texture_Texture = 0x0;
    }

    namespace Tool {
         inline constexpr uintptr_t CanBeDropped = 0x0;
         inline constexpr uintptr_t Enabled = 0x0;
         inline constexpr uintptr_t Grip = 0x0;
         inline constexpr uintptr_t ManualActivationOnly = 0x0;
         inline constexpr uintptr_t RequiresHandle = 0x0;
         inline constexpr uintptr_t TextureId = 0x0;
         inline constexpr uintptr_t Tooltip = 0x0;
    }

    namespace UnionOperation {
         inline constexpr uintptr_t AssetId = 0x0;
    }

    namespace UserInputService {
         inline constexpr uintptr_t WindowInputState = 0x200;
    }

    namespace VehicleSeat {
         inline constexpr uintptr_t MaxSpeed = 0x0;
         inline constexpr uintptr_t SteerFloat = 0x0;
         inline constexpr uintptr_t ThrottleFloat = 0x0;
         inline constexpr uintptr_t Torque = 0x0;
         inline constexpr uintptr_t TurnSpeed = 0x0;
    }

    namespace VisualEngine {
         inline constexpr uintptr_t Dimensions = 0xb10;
         inline constexpr uintptr_t FakeDataModel = 0x0;
         inline constexpr uintptr_t Pointer = 0x8e87878;
         inline constexpr uintptr_t RenderView = 0xc50;
         inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace WeldConstraint {
         inline constexpr uintptr_t Part0 = 0x0;
         inline constexpr uintptr_t Part1 = 0x0;
    }

    namespace WindowInputState {
         inline constexpr uintptr_t CapsLock = 0x18;
         inline constexpr uintptr_t CurrentTextBox = 0x20;
    }

    namespace Workspace {
         inline constexpr uintptr_t CurrentCamera = 0x4d0;
         inline constexpr uintptr_t ReadOnlyGravity = 0x0;
         inline constexpr uintptr_t World = 0x2000;
    }

    namespace World {
         inline constexpr uintptr_t AirProperties = 0x0;
         inline constexpr uintptr_t FallenPartsDestroyHeight = 0x0;
         inline constexpr uintptr_t Gravity = 0x0;
         inline constexpr uintptr_t Primitives = 0x0;
         inline constexpr uintptr_t worldStepsPerSec = 0x0;
    }

}
