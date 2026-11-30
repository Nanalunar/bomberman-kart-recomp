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

// Function: sub_001F7120
// Address: 0x1f7120 - 0x1f71d0
void sub_001F7120_0x1f7120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7120_0x1f7120");
#endif

    ctx->pc = 0x1f7120u;

    // 0x1f7120: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1f7120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1f7124: 0x3c0c0027  lui         $t4, 0x27
    ctx->pc = 0x1f7124u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)39 << 16));
    // 0x1f7128: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f7128u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f712c: 0x258cd130  addiu       $t4, $t4, -0x2ED0
    ctx->pc = 0x1f712cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955312));
    // 0x1f7130: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x1f7130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f7134: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x1f7134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1f7138: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1f7138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f713c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f713cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7140: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f7140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7144: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f7144u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f7148: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x1f7148u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f714c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1f714cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f7150: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x1f7150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1f7154: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1f7154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1f7158: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1f7158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1f715c: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x1f715cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1f7160: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x1f7160u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1f7164: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f7164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f7168: 0xdd880010  ld          $t0, 0x10($t4)
    ctx->pc = 0x1f7168u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1f716c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f716cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7170: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x1f7170u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x1f7174: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1f7174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f7178: 0x24820030  addiu       $v0, $a0, 0x30
    ctx->pc = 0x1f7178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1f717c: 0xfc8b0000  sd          $t3, 0x0($a0)
    ctx->pc = 0x1f717cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 11));
    // 0x1f7180: 0xfc8a0008  sd          $t2, 0x8($a0)
    ctx->pc = 0x1f7180u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 10));
    // 0x1f7184: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x1f7184u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x1f7188: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x1f7188u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x1f718c: 0xdd880020  ld          $t0, 0x20($t4)
    ctx->pc = 0x1f718cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1f7190: 0xdd830028  ld          $v1, 0x28($t4)
    ctx->pc = 0x1f7190u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1f7194: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x1f7194u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x1f7198: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1f7198u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1f719c: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x1f719cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1f71a0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1f71a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1f71a4: 0xa4830020  sh          $v1, 0x20($a0)
    ctx->pc = 0x1f71a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f71a8: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x1f71a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1f71ac: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1f71acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f71b0: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1f71b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f71b4: 0x94830028  lhu         $v1, 0x28($a0)
    ctx->pc = 0x1f71b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1f71b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f71b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f71bc: 0xa4830028  sh          $v1, 0x28($a0)
    ctx->pc = 0x1f71bcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f71c0: 0x9483002a  lhu         $v1, 0x2A($a0)
    ctx->pc = 0x1f71c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1f71c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f71c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f71c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F71C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71C8u;
        // 0x1f71cc: 0xa483002a  sh          $v1, 0x2A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F71C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F71D0u;
}
