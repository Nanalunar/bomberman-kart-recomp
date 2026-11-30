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

// Function: sub_0020BE70
// Address: 0x20be70 - 0x20bf40
void sub_0020BE70_0x20be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BE70_0x20be70");
#endif

    switch (ctx->pc) {
        case 0x20bec8u: goto label_20bec8;
        case 0x20bef8u: goto label_20bef8;
        default: break;
    }

    ctx->pc = 0x20be70u;

    // 0x20be70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20be74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20be74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20be78: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20be78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20be7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be80: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x20be80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20be84: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be88: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x20be88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x20be8c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be90: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x20be90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x20be94: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20be98: 0xa060003c  sb          $zero, 0x3C($v1)
    ctx->pc = 0x20be98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x20be9c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bea0: 0xa060003d  sb          $zero, 0x3D($v1)
    ctx->pc = 0x20bea0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bea4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bea8: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x20bea8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x20beac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20beacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20beb0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x20beb4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20beb8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x20beb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x20bebc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20bebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bec0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20BEC0u;
    {
        const bool branch_taken_0x20bec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bec0) {
            ctx->pc = 0x20BEDCu;
            goto label_20bedc;
        }
    }
    ctx->pc = 0x20BEC8u;
label_20bec8:
    // 0x20bec8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x20bec8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20becc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20beccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bed0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20bed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20bed4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20bed4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20bed8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20bed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20bedc:
    // 0x20bedc: 0x0  nop
    ctx->pc = 0x20bedcu;
    // NOP
    // 0x20bee0: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x20bee0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20bee4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20BEE4u;
    {
        const bool branch_taken_0x20bee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bee4) {
            ctx->pc = 0x20BEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bec8;
        }
    }
    ctx->pc = 0x20BEECu;
    // 0x20beec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20beecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bef0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20BEF0u;
    {
        const bool branch_taken_0x20bef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bef0) {
            ctx->pc = 0x20BF0Cu;
            goto label_20bf0c;
        }
    }
    ctx->pc = 0x20BEF8u;
label_20bef8:
    // 0x20bef8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20befc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20befcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bf00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20bf04: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x20bf04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x20bf08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20bf08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20bf0c:
    // 0x20bf0c: 0x0  nop
    ctx->pc = 0x20bf0cu;
    // NOP
    // 0x20bf10: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x20bf10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x20bf14: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20BF14u;
    {
        const bool branch_taken_0x20bf14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20bf14) {
            ctx->pc = 0x20BEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bef8;
        }
    }
    ctx->pc = 0x20BF1Cu;
    // 0x20bf1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bf20: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x20bf20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x20bf24: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bf28: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x20bf28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x20bf2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20bf2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bf30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20bf34: 0x3e00008  jr          $ra
    ctx->pc = 0x20BF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BF3Cu;
    // 0x20bf3c: 0x0  nop
    ctx->pc = 0x20bf3cu;
    // NOP
    ctx->pc = 0x20bf40u;
}
