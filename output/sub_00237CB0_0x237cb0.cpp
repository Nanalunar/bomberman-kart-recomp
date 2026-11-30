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

// Function: sub_00237CB0
// Address: 0x237cb0 - 0x237db0
void sub_00237CB0_0x237cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237CB0_0x237cb0");
#endif

    switch (ctx->pc) {
        case 0x237cd4u: goto label_237cd4;
        default: break;
    }

    ctx->pc = 0x237cb0u;

    // 0x237cb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x237cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237cb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x237cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x237cbc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x237cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x237cc0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x237cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x237cc4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x237cc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x237cc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x237cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ccc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x237CCCu;
    {
        const bool branch_taken_0x237ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237ccc) {
            ctx->pc = 0x237D74u;
            goto label_237d74;
        }
    }
    ctx->pc = 0x237CD4u;
label_237cd4:
    // 0x237cd4: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x237cd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237cd8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237cdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237cdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237ce0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x237ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x237ce4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237ce4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237ce8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x237ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x237cec: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x237cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x237cf0: 0x244234a0  addiu       $v0, $v0, 0x34A0
    ctx->pc = 0x237cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13472));
    // 0x237cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237cf8: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x237cf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x237cfc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237d00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237d00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237d04: 0x14820017  bne         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x237D04u;
    {
        const bool branch_taken_0x237d04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x237d04) {
            ctx->pc = 0x237D64u;
            goto label_237d64;
        }
    }
    ctx->pc = 0x237D0Cu;
    // 0x237d0c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x237d0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237d10: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x237d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237d14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x237d14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x237d18: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x237d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x237d1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237d1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237d20: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x237d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x237d24: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x237d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x237d28: 0x244234a0  addiu       $v0, $v0, 0x34A0
    ctx->pc = 0x237d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13472));
    // 0x237d2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x237d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237d30: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x237d30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x237d34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237d38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237d38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237d3c: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x237D3Cu;
    {
        const bool branch_taken_0x237d3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x237d3c) {
            ctx->pc = 0x237D64u;
            goto label_237d64;
        }
    }
    ctx->pc = 0x237D44u;
    // 0x237d44: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x237d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x237d48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237d48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237d4c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x237d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x237d50: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x237d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x237d54: 0x244234a0  addiu       $v0, $v0, 0x34A0
    ctx->pc = 0x237d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13472));
    // 0x237d58: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x237d58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x237d5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x237D5Cu;
    {
        const bool branch_taken_0x237d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237d5c) {
            ctx->pc = 0x237D98u;
            goto label_237d98;
        }
    }
    ctx->pc = 0x237D64u;
label_237d64:
    // 0x237d64: 0x0  nop
    ctx->pc = 0x237d64u;
    // NOP
    // 0x237d68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x237d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x237d6c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x237d6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237d70: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x237d70u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_237d74:
    // 0x237d74: 0x0  nop
    ctx->pc = 0x237d74u;
    // NOP
    // 0x237d78: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x237d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x237d7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x237d7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x237d80: 0x878295d8  lh          $v0, -0x6A28($gp)
    ctx->pc = 0x237d80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x237d84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x237d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x237d88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x237d88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x237d8c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x237d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x237d90: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x237D90u;
    {
        const bool branch_taken_0x237d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237d90) {
            ctx->pc = 0x237CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_237cd4;
        }
    }
    ctx->pc = 0x237D98u;
label_237d98:
    // 0x237d98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x237d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237da0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237da4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x237da4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x237da8: 0x3e00008  jr          $ra
    ctx->pc = 0x237DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237DB0u;
}
