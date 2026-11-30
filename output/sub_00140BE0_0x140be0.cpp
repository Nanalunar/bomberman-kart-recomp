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

// Function: sub_00140BE0
// Address: 0x140be0 - 0x140c70
void sub_00140BE0_0x140be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140BE0_0x140be0");
#endif

    switch (ctx->pc) {
        case 0x140c5cu: goto label_140c5c;
        default: break;
    }

    ctx->pc = 0x140be0u;

    // 0x140be0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x140be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x140be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140be8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x140be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x140bec: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140bf0: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x140bf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x140bf4: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x140BF4u;
    {
        const bool branch_taken_0x140bf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x140bf4) {
            ctx->pc = 0x140C5Cu;
            goto label_140c5c;
        }
    }
    ctx->pc = 0x140BFCu;
    // 0x140bfc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140c00: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140c04: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140c08: 0x2463b170  addiu       $v1, $v1, -0x4E90
    ctx->pc = 0x140c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947184));
    // 0x140c0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140c10: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140c14: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x140C14u;
    {
        const bool branch_taken_0x140c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140c14) {
            ctx->pc = 0x140C5Cu;
            goto label_140c5c;
        }
    }
    ctx->pc = 0x140C1Cu;
    // 0x140c1c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x140c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x140c20: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140c24: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140c28: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140c2c: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140c30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140c34: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x140c34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x140c38: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x140c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x140c3c: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x140c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x140c40: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x140c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x140c44: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140c48: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x140c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x140c4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x140c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140c54: 0xc050224  jal         func_140890
    ctx->pc = 0x140C54u;
    SET_GPR_U32(ctx, 31, 0x140C5Cu);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x140C54u, 0x140C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140C5Cu;
label_140c5c:
    // 0x140c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140c60: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x140c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x140c64: 0x3e00008  jr          $ra
    ctx->pc = 0x140C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140C6Cu;
    // 0x140c6c: 0x0  nop
    ctx->pc = 0x140c6cu;
    // NOP
    ctx->pc = 0x140c70u;
}
