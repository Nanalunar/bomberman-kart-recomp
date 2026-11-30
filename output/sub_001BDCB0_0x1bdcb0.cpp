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

// Function: sub_001BDCB0
// Address: 0x1bdcb0 - 0x1bdd60
void sub_001BDCB0_0x1bdcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDCB0_0x1bdcb0");
#endif

    ctx->pc = 0x1bdcb0u;

    // 0x1bdcb0: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1bdcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1bdcb4: 0x3c0c0027  lui         $t4, 0x27
    ctx->pc = 0x1bdcb4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)39 << 16));
    // 0x1bdcb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1bdcb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1bdcbc: 0x258c9230  addiu       $t4, $t4, -0x6DD0
    ctx->pc = 0x1bdcbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294939184));
    // 0x1bdcc0: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x1bdcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1bdcc4: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x1bdcc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1bdcc8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1bdcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1bdccc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bdcccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bdcd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bdcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bdcd4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1bdcd4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1bdcd8: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x1bdcd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bdcdc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1bdcdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bdce0: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x1bdce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1bdce4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1bdce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1bdce8: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1bdce8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bdcec: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x1bdcecu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bdcf0: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x1bdcf0u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1bdcf4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bdcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bdcf8: 0xdd880010  ld          $t0, 0x10($t4)
    ctx->pc = 0x1bdcf8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1bdcfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bdcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bdd00: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x1bdd00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x1bdd04: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1bdd04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bdd08: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x1bdd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1bdd0c: 0xfc8b0000  sd          $t3, 0x0($a0)
    ctx->pc = 0x1bdd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 11));
    // 0x1bdd10: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x1bdd10u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x1bdd14: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x1bdd14u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x1bdd18: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x1bdd18u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x1bdd1c: 0xdd880020  ld          $t0, 0x20($t4)
    ctx->pc = 0x1bdd1cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1bdd20: 0xdd830028  ld          $v1, 0x28($t4)
    ctx->pc = 0x1bdd20u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1bdd24: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x1bdd24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x1bdd28: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1bdd28u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1bdd2c: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x1bdd2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1bdd30: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1bdd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1bdd34: 0xa4830020  sh          $v1, 0x20($a0)
    ctx->pc = 0x1bdd34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bdd38: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x1bdd38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1bdd3c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1bdd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1bdd40: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1bdd40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bdd44: 0x94830028  lhu         $v1, 0x28($a0)
    ctx->pc = 0x1bdd44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1bdd48: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1bdd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1bdd4c: 0xa4830028  sh          $v1, 0x28($a0)
    ctx->pc = 0x1bdd4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bdd50: 0x9483002a  lhu         $v1, 0x2A($a0)
    ctx->pc = 0x1bdd50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1bdd54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bdd54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bdd58: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD58u;
        // 0x1bdd5c: 0xa483002a  sh          $v1, 0x2A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDD60u;
}
