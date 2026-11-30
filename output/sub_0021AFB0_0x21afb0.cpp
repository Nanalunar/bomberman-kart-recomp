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

// Function: sub_0021AFB0
// Address: 0x21afb0 - 0x21b020
void sub_0021AFB0_0x21afb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AFB0_0x21afb0");
#endif

    switch (ctx->pc) {
        case 0x21afc4u: goto label_21afc4;
        default: break;
    }

    ctx->pc = 0x21afb0u;

    // 0x21afb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21afb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21afb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21afb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21afb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21afb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21afbc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21AFBCu;
    {
        const bool branch_taken_0x21afbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21afbc) {
            ctx->pc = 0x21AFF4u;
            goto label_21aff4;
        }
    }
    ctx->pc = 0x21AFC4u;
label_21afc4:
    // 0x21afc4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x21afc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21afc8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21afc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21afcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21afccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x21afd0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21afd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21afd4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21afd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21afd8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21afdc: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x21afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x21afe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21afe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21afe4: 0xa060005e  sb          $zero, 0x5E($v1)
    ctx->pc = 0x21afe4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x21afe8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21afec: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x21afecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21aff0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21aff0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21aff4:
    // 0x21aff4: 0x0  nop
    ctx->pc = 0x21aff4u;
    // NOP
    // 0x21aff8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21aff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21affc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21affcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21b000: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x21b000u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21b004: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x21B004u;
    {
        const bool branch_taken_0x21b004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b004) {
            ctx->pc = 0x21AFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21afc4;
        }
    }
    ctx->pc = 0x21B00Cu;
    // 0x21b00c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b010: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b014: 0x3e00008  jr          $ra
    ctx->pc = 0x21B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B01Cu;
    // 0x21b01c: 0x0  nop
    ctx->pc = 0x21b01cu;
    // NOP
    ctx->pc = 0x21b020u;
}
