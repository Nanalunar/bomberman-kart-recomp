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

// Function: sub_00243C70
// Address: 0x243c70 - 0x243d00
void sub_00243C70_0x243c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243C70_0x243c70");
#endif

    switch (ctx->pc) {
        case 0x243c84u: goto label_243c84;
        default: break;
    }

    ctx->pc = 0x243c70u;

    // 0x243c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243c74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x243c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x243c78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x243c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x243C7Cu;
    {
        const bool branch_taken_0x243c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x243c7c) {
            ctx->pc = 0x243CD8u;
            goto label_243cd8;
        }
    }
    ctx->pc = 0x243C84u;
label_243c84:
    // 0x243c84: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243c88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243c88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243c8c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243c90: 0x278394b0  addiu       $v1, $gp, -0x6B50
    ctx->pc = 0x243c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939824));
    // 0x243c94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243c98: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x243c98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243c9c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243ca0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243ca0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243ca4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243ca8: 0x278394c0  addiu       $v1, $gp, -0x6B40
    ctx->pc = 0x243ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939840));
    // 0x243cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243cb0: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x243cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243cb4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243cb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243cb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243cbc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x243cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x243cc0: 0x278394a0  addiu       $v1, $gp, -0x6B60
    ctx->pc = 0x243cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939808));
    // 0x243cc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243cc8: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x243cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x243ccc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x243cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243cd0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x243cd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x243cd4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x243cd4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_243cd8:
    // 0x243cd8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x243cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x243cdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x243cdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x243ce0: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x243ce0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x243ce4: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x243CE4u;
    {
        const bool branch_taken_0x243ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x243ce4) {
            ctx->pc = 0x243C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243c84;
        }
    }
    ctx->pc = 0x243CECu;
    // 0x243cec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243cf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x243cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x243cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x243CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243CFCu;
    // 0x243cfc: 0x0  nop
    ctx->pc = 0x243cfcu;
    // NOP
    ctx->pc = 0x243d00u;
}
