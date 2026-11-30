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

// Function: sub_0017DC80
// Address: 0x17dc80 - 0x17dd00
void sub_0017DC80_0x17dc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DC80_0x17dc80");
#endif

    switch (ctx->pc) {
        case 0x17dca4u: goto label_17dca4;
        case 0x17dcb0u: goto label_17dcb0;
        case 0x17dcb8u: goto label_17dcb8;
        case 0x17dcc4u: goto label_17dcc4;
        case 0x17dcdcu: goto label_17dcdc;
        default: break;
    }

    ctx->pc = 0x17dc80u;

    // 0x17dc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17dc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17dc84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17dc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17dc88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17dc8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x17dc8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dc90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17dc94: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x17dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dc98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17dc9c: 0xc05f6f0  jal         func_17DBC0
    ctx->pc = 0x17DC9Cu;
    SET_GPR_U32(ctx, 31, 0x17DCA4u);
    ctx->pc = 0x17DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DC9Cu;
    // 0x17dca0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DBC0u, 0x17DC9Cu, 0x17DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCA4u;
label_17dca4:
    // 0x17dca4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x17dca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17dca8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x17DCA8u;
    SET_GPR_U32(ctx, 31, 0x17DCB0u);
    ctx->pc = 0x17DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCA8u;
    // 0x17dcac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x17DCA8u, 0x17DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCB0u;
label_17dcb0:
    // 0x17dcb0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x17DCB0u;
    SET_GPR_U32(ctx, 31, 0x17DCB8u);
    ctx->pc = 0x17DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCB0u;
    // 0x17dcb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x17DCB0u, 0x17DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCB8u;
label_17dcb8:
    // 0x17dcb8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x17dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17dcbc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x17DCBCu;
    SET_GPR_U32(ctx, 31, 0x17DCC4u);
    ctx->pc = 0x17DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCBCu;
    // 0x17dcc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x17DCBCu, 0x17DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCC4u;
label_17dcc4:
    // 0x17dcc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x17dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dcc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dccc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17dcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dcd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17dcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dcd4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x17DCD4u;
    SET_GPR_U32(ctx, 31, 0x17DCDCu);
    ctx->pc = 0x17DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DCD4u;
    // 0x17dcd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x17DCD4u, 0x17DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DCDCu;
label_17dcdc:
    // 0x17dcdc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17dcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17dce0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17dce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17dce4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17dce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dce8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17dce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dcec: 0x3e00008  jr          $ra
    ctx->pc = 0x17DCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DCECu;
        // 0x17dcf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DCF4u;
    // 0x17dcf4: 0x0  nop
    ctx->pc = 0x17dcf4u;
    // NOP
    // 0x17dcf8: 0x0  nop
    ctx->pc = 0x17dcf8u;
    // NOP
    // 0x17dcfc: 0x0  nop
    ctx->pc = 0x17dcfcu;
    // NOP
    ctx->pc = 0x17dd00u;
}
