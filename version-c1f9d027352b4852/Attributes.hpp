#pragma once
/* =============================================================
/*                       KrutoyCapybarin`s                     
/*                  https://CapyWare.fun                        
/* -------------------------------------------------------------
/*  Dumped With     : CSDP (CapySDumPer)                        
/*  Roblox Version  : version-c1f9d027352b4852
/*  Dumper Version  : 1.0.0
/*  Dumped At       : 04:32 23/12/2026 (GMT)
/*  Total Offsets   : 16
/* -------------------------------------------------------------
/*  Join the discord! (Find discord link on the website)         
/*  https://CapyWare.fun                                          
/*  Get CapyWare! Its OpenSource!                                
/* =============================================================
*/

#include <cstdint>
#include <string>
namespace AttrOffsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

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
         inline constexpr uintptr_t Bool = 0x937fc80;
         inline constexpr uintptr_t String = 0x937fe10;
         inline constexpr uintptr_t Unknown = 0x937ed10;
         inline constexpr uintptr_t Vector3 = 0x937fe60;
         inline constexpr uintptr_t Vector3_24 = 0x937feb0;
    }

}
