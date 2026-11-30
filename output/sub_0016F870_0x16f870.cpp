#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0016F870
// Address: 0x16f870 - 0x16f920
void sub_0016F870_0x16f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F870_0x16f870");
#endif

    ctx->pc = 0x16f870u;

    // 0x16f870: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x16f870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16f874: 0x3c0c0026  lui         $t4, 0x26
    ctx->pc = 0x16f874u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)38 << 16));
    // 0x16f878: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f878u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f87c: 0x258cd960  addiu       $t4, $t4, -0x26A0
    ctx->pc = 0x16f87cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294957408));
    // 0x16f880: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x16f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x16f884: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x16f884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f888: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x16f888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16f88c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16f890: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16f890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16f894: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f894u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f898: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x16f898u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16f89c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x16f89cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16f8a0: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x16f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x16f8a4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x16f8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x16f8a8: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x16f8a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16f8ac: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x16f8acu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x16f8b0: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x16f8b0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x16f8b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16f8b8: 0xdd880010  ld          $t0, 0x10($t4)
    ctx->pc = 0x16f8b8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x16f8bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16f8c0: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x16f8c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x16f8c4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x16f8c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16f8c8: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x16f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x16f8cc: 0xfc8b0000  sd          $t3, 0x0($a0)
    ctx->pc = 0x16f8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 11));
    // 0x16f8d0: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x16f8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x16f8d4: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x16f8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x16f8d8: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x16f8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x16f8dc: 0xdd880020  ld          $t0, 0x20($t4)
    ctx->pc = 0x16f8dcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x16f8e0: 0xdd830028  ld          $v1, 0x28($t4)
    ctx->pc = 0x16f8e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x16f8e4: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x16f8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x16f8e8: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x16f8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x16f8ec: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x16f8ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16f8f0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x16f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x16f8f4: 0xa4830020  sh          $v1, 0x20($a0)
    ctx->pc = 0x16f8f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f8f8: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x16f8f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x16f8fc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x16f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x16f900: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x16f900u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f904: 0x94830028  lhu         $v1, 0x28($a0)
    ctx->pc = 0x16f904u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x16f908: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x16f908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16f90c: 0xa4830028  sh          $v1, 0x28($a0)
    ctx->pc = 0x16f90cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f910: 0x9483002a  lhu         $v1, 0x2A($a0)
    ctx->pc = 0x16f910u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x16f914: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16f914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16f918: 0x3e00008  jr          $ra
    ctx->pc = 0x16F918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F918u;
        // 0x16f91c: 0xa483002a  sh          $v1, 0x2A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F920u;
}
