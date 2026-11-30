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

// Function: sub_0020ECB0
// Address: 0x20ecb0 - 0x20ed80
void sub_0020ECB0_0x20ecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020ECB0_0x20ecb0");
#endif

    switch (ctx->pc) {
        case 0x20ed00u: goto label_20ed00;
        case 0x20ed18u: goto label_20ed18;
        case 0x20ed34u: goto label_20ed34;
        case 0x20ed48u: goto label_20ed48;
        case 0x20ed58u: goto label_20ed58;
        default: break;
    }

    ctx->pc = 0x20ecb0u;

    // 0x20ecb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20ecb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20ecb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20ecb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20ecb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20ecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20ecbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20ecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20ecc0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20ecc4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x20ecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x20ecc8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20eccc: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x20ecccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20ecd0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ecd4: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x20ecd4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x20ecd8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20ECD8u;
    {
        const bool branch_taken_0x20ecd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ecd8) {
            ctx->pc = 0x20ED00u;
            goto label_20ed00;
        }
    }
    ctx->pc = 0x20ECE0u;
    // 0x20ece0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20ECE0u;
    {
        const bool branch_taken_0x20ece0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ece0) {
            ctx->pc = 0x20ED00u;
            goto label_20ed00;
        }
    }
    ctx->pc = 0x20ECE8u;
    // 0x20ece8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ecec: 0xac400424  sw          $zero, 0x424($v0)
    ctx->pc = 0x20ececu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1060), GPR_U32(ctx, 0));
    // 0x20ecf0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ecf4: 0xac400420  sw          $zero, 0x420($v0)
    ctx->pc = 0x20ecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1056), GPR_U32(ctx, 0));
    // 0x20ecf8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20ECF8u;
    {
        const bool branch_taken_0x20ecf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ecf8) {
            ctx->pc = 0x20ED38u;
            goto label_20ed38;
        }
    }
    ctx->pc = 0x20ED00u;
label_20ed00:
    // 0x20ed00: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20ED00u;
    {
        const bool branch_taken_0x20ed00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ed00) {
            ctx->pc = 0x20ED18u;
            goto label_20ed18;
        }
    }
    ctx->pc = 0x20ED08u;
    // 0x20ed08: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ed0c: 0xac500420  sw          $s0, 0x420($v0)
    ctx->pc = 0x20ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1056), GPR_U32(ctx, 16));
    // 0x20ed10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20ED10u;
    {
        const bool branch_taken_0x20ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed10) {
            ctx->pc = 0x20ED1Cu;
            goto label_20ed1c;
        }
    }
    ctx->pc = 0x20ED18u;
label_20ed18:
    // 0x20ed18: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x20ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_20ed1c:
    // 0x20ed1c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20ED1Cu;
    {
        const bool branch_taken_0x20ed1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ed1c) {
            ctx->pc = 0x20ED34u;
            goto label_20ed34;
        }
    }
    ctx->pc = 0x20ED24u;
    // 0x20ed24: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ed28: 0xac510424  sw          $s1, 0x424($v0)
    ctx->pc = 0x20ed28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1060), GPR_U32(ctx, 17));
    // 0x20ed2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20ED2Cu;
    {
        const bool branch_taken_0x20ed2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed2c) {
            ctx->pc = 0x20ED38u;
            goto label_20ed38;
        }
    }
    ctx->pc = 0x20ED34u;
label_20ed34:
    // 0x20ed34: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x20ed34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_20ed38:
    // 0x20ed38: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ed3c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x20ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ed40: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x20ED40u;
    SET_GPR_U32(ctx, 31, 0x20ED48u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x20ED40u, 0x20ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED48u;
label_20ed48:
    // 0x20ed48: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x20ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ed4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x20ed4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20ed50: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x20ED50u;
    SET_GPR_U32(ctx, 31, 0x20ED58u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x20ED50u, 0x20ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED58u;
label_20ed58:
    // 0x20ed58: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x20ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ed5c: 0xa0600012  sb          $zero, 0x12($v1)
    ctx->pc = 0x20ed5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x20ed60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20ed60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ed64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20ed64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20ed68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20ed68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ed6c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x20ed6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20ed70: 0x3e00008  jr          $ra
    ctx->pc = 0x20ED70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ED70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ED78u;
    // 0x20ed78: 0x0  nop
    ctx->pc = 0x20ed78u;
    // NOP
    // 0x20ed7c: 0x0  nop
    ctx->pc = 0x20ed7cu;
    // NOP
    ctx->pc = 0x20ed80u;
}
