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

// Function: sub_00216B50
// Address: 0x216b50 - 0x216c10
void sub_00216B50_0x216b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216B50_0x216b50");
#endif

    switch (ctx->pc) {
        case 0x216b84u: goto label_216b84;
        case 0x216ba0u: goto label_216ba0;
        case 0x216bb0u: goto label_216bb0;
        case 0x216be8u: goto label_216be8;
        default: break;
    }

    ctx->pc = 0x216b50u;

    // 0x216b50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x216b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x216b54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x216b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x216b58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216b5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216b60: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x216b60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x216b64: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x216b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x216b68: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x216b68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x216b6c: 0xa7a70060  sh          $a3, 0x60($sp)
    ctx->pc = 0x216b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x216b70: 0xa7a80070  sh          $t0, 0x70($sp)
    ctx->pc = 0x216b70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 8));
    // 0x216b74: 0xa7a90080  sh          $t1, 0x80($sp)
    ctx->pc = 0x216b74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 9));
    // 0x216b78: 0x8f8493c0  lw          $a0, -0x6C40($gp)
    ctx->pc = 0x216b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x216b7c: 0xc085960  jal         func_216580
    ctx->pc = 0x216B7Cu;
    SET_GPR_U32(ctx, 31, 0x216B84u);
    ctx->pc = 0x216580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216580u, 0x216B7Cu, 0x216B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B84u;
label_216b84:
    // 0x216b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216b8c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216B8Cu;
    {
        const bool branch_taken_0x216b8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x216b8c) {
            ctx->pc = 0x216BA0u;
            goto label_216ba0;
        }
    }
    ctx->pc = 0x216B94u;
    // 0x216b94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216b98: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x216B98u;
    {
        const bool branch_taken_0x216b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216b98) {
            ctx->pc = 0x216BF0u;
            goto label_216bf0;
        }
    }
    ctx->pc = 0x216BA0u;
label_216ba0:
    // 0x216ba0: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x216ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216ba4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x216ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216ba8: 0xc085ab4  jal         func_216AD0
    ctx->pc = 0x216BA8u;
    SET_GPR_U32(ctx, 31, 0x216BB0u);
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x216BA8u, 0x216BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BB0u;
label_216bb0:
    // 0x216bb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x216bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bb4: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x216bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x216bb8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x216bb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216bbc: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x216bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x216bc0: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x216bc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216bc4: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x216bc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x216bc8: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x216bc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x216bcc: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x216bccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x216bd0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x216bd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x216bd4: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x216bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x216bd8: 0xa2000027  sb          $zero, 0x27($s0)
    ctx->pc = 0x216bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x216bdc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x216bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216be0: 0xc0859a8  jal         func_2166A0
    ctx->pc = 0x216BE0u;
    SET_GPR_U32(ctx, 31, 0x216BE8u);
    ctx->pc = 0x2166A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2166A0u, 0x216BE0u, 0x216BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BE8u;
label_216be8:
    // 0x216be8: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x216be8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x216bec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216becu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_216bf0:
    // 0x216bf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x216bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216bf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216bf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216bfc: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x216bfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x216c00: 0x3e00008  jr          $ra
    ctx->pc = 0x216C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216C08u;
    // 0x216c08: 0x0  nop
    ctx->pc = 0x216c08u;
    // NOP
    // 0x216c0c: 0x0  nop
    ctx->pc = 0x216c0cu;
    // NOP
    ctx->pc = 0x216c10u;
}
