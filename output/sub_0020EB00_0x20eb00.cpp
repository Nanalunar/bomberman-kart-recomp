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

// Function: sub_0020EB00
// Address: 0x20eb00 - 0x20ebf0
void sub_0020EB00_0x20eb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EB00_0x20eb00");
#endif

    switch (ctx->pc) {
        case 0x20eb50u: goto label_20eb50;
        case 0x20eb6cu: goto label_20eb6c;
        case 0x20ebc8u: goto label_20ebc8;
        default: break;
    }

    ctx->pc = 0x20eb00u;

    // 0x20eb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20eb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20eb04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20eb08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20eb0c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x20eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x20eb10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20eb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb14: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20eb18: 0x844203b8  lh          $v0, 0x3B8($v0)
    ctx->pc = 0x20eb18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 952)));
    // 0x20eb1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20eb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20eb20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20eb20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eb24: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20EB24u;
    {
        const bool branch_taken_0x20eb24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20eb24) {
            ctx->pc = 0x20EB50u;
            goto label_20eb50;
        }
    }
    ctx->pc = 0x20EB2Cu;
    // 0x20eb2c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20eb30: 0x844203ba  lh          $v0, 0x3BA($v0)
    ctx->pc = 0x20eb30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 954)));
    // 0x20eb34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20eb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20eb38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20eb38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eb3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EB3Cu;
    {
        const bool branch_taken_0x20eb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20eb3c) {
            ctx->pc = 0x20EB50u;
            goto label_20eb50;
        }
    }
    ctx->pc = 0x20EB44u;
    // 0x20eb44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20eb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eb48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x20EB48u;
    {
        const bool branch_taken_0x20eb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eb48) {
            ctx->pc = 0x20EBD4u;
            goto label_20ebd4;
        }
    }
    ctx->pc = 0x20EB50u;
label_20eb50:
    // 0x20eb50: 0x8f9085f4  lw          $s0, -0x7A0C($gp)
    ctx->pc = 0x20eb50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20eb54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20eb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20eb58: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20EB58u;
    {
        const bool branch_taken_0x20eb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20eb58) {
            ctx->pc = 0x20EB9Cu;
            goto label_20eb9c;
        }
    }
    ctx->pc = 0x20EB60u;
    // 0x20eb60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20eb64: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x20EB64u;
    {
        const bool branch_taken_0x20eb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eb64) {
            ctx->pc = 0x20EBD8u;
            goto label_20ebd8;
        }
    }
    ctx->pc = 0x20EB6Cu;
label_20eb6c:
    // 0x20eb6c: 0x860203b8  lh          $v0, 0x3B8($s0)
    ctx->pc = 0x20eb6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 952)));
    // 0x20eb70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20eb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20eb74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20eb74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eb78: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x20EB78u;
    {
        const bool branch_taken_0x20eb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20eb78) {
            ctx->pc = 0x20EBACu;
            goto label_20ebac;
        }
    }
    ctx->pc = 0x20EB80u;
    // 0x20eb80: 0x860203ba  lh          $v0, 0x3BA($s0)
    ctx->pc = 0x20eb80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 954)));
    // 0x20eb84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20eb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20eb88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20eb88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20eb8c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20EB8Cu;
    {
        const bool branch_taken_0x20eb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20eb8c) {
            ctx->pc = 0x20EBACu;
            goto label_20ebac;
        }
    }
    ctx->pc = 0x20EB94u;
    // 0x20eb94: 0x8e10040c  lw          $s0, 0x40C($s0)
    ctx->pc = 0x20eb94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1036)));
    // 0x20eb98: 0x0  nop
    ctx->pc = 0x20eb98u;
    // NOP
label_20eb9c:
    // 0x20eb9c: 0x0  nop
    ctx->pc = 0x20eb9cu;
    // NOP
    // 0x20eba0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20eba4: 0x1602fff1  bne         $s0, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x20EBA4u;
    {
        const bool branch_taken_0x20eba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20eba4) {
            ctx->pc = 0x20EB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20eb6c;
        }
    }
    ctx->pc = 0x20EBACu;
label_20ebac:
    // 0x20ebac: 0x0  nop
    ctx->pc = 0x20ebacu;
    // NOP
    // 0x20ebb0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ebb4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EBB4u;
    {
        const bool branch_taken_0x20ebb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x20ebb4) {
            ctx->pc = 0x20EBC8u;
            goto label_20ebc8;
        }
    }
    ctx->pc = 0x20EBBCu;
    // 0x20ebbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20ebbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ebc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20EBC0u;
    {
        const bool branch_taken_0x20ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ebc0) {
            ctx->pc = 0x20EBD4u;
            goto label_20ebd4;
        }
    }
    ctx->pc = 0x20EBC8u;
label_20ebc8:
    // 0x20ebc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ebcc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x20ebccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20ebd0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x20ebd0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_20ebd4:
    // 0x20ebd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20ebd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20ebd8:
    // 0x20ebd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ebd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ebdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ebdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ebe0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20ebe4: 0x3e00008  jr          $ra
    ctx->pc = 0x20EBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EBECu;
    // 0x20ebec: 0x0  nop
    ctx->pc = 0x20ebecu;
    // NOP
    ctx->pc = 0x20ebf0u;
}
