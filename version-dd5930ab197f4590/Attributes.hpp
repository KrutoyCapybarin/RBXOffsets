#pragma once
/* =============================================================
/*                       KrutoyCapybarin`s                     
/*                  https://CapyWare.fun                        
/* -------------------------------------------------------------
/*  Dumped With     : CSDP (CapySDumPer)                        
/*  Roblox Version  : version-dd5930ab197f4590
/*  Dumper Version  : 1.0.0
/*  Dumped At       : 11:53 16/12/2026 (GMT)
/*  Total Offsets   : 17
/* -------------------------------------------------------------
/*  Join the discord! (Find discord link on the website)         
/*  https://CapyWare.fun                                          
/*  Get CapyWare! Its OpenSource!                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace AttrOffsets {
    inline std::string ClientVersion = "version-dd5930ab197f4590";

    namespace Attribute {
         inline constexpr uintptr_t ArrayField = 0x8;
         inline constexpr uintptr_t CountField = 0x10;
         inline constexpr uintptr_t Hops = 0x3;
         inline constexpr uintptr_t Step = 0x58;
    }

    namespace Element {
         inline constexpr uintptr_t StringCap = 0x30;
         inline constexpr uintptr_t StringSize = 0x28;
         inline constexpr uintptr_t TypeID = 0x8;
         inline constexpr uintptr_t Value = 0x18;
    }

    namespace Instance {
         inline constexpr uintptr_t Attributes = 0x38;
    }

    namespace KeyPtr {
         inline constexpr uintptr_t Data = 0x0;
         inline constexpr uintptr_t Size = 0x10;
    }

    namespace TypeIds {
         inline constexpr uintptr_t Bool = 0x9c04d90;
         inline constexpr uintptr_t Color3 = 0x9c051f0;
         inline constexpr uintptr_t String = 0x9c04f20;
         inline constexpr uintptr_t Vector3 = 0x9c04ed0;
         inline constexpr uintptr_t Vector3_72 = 0x9c04fc0;
         inline constexpr uintptr_t Vector3_92 = 0x9c04f70;
    }

}
