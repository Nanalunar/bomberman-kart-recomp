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

// Function: sub_0011AC80
// Address: 0x11ac80 - 0x11ad10
void sub_0011AC80_0x11ac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011AC80_0x11ac80");
#endif

    switch (ctx->pc) {
        case 0x11acbcu: goto label_11acbc;
        case 0x11acf4u: goto label_11acf4;
        default: break;
    }

    ctx->pc = 0x11ac80u;

    // 0x11ac80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11ac84: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x11ac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11ac88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11ac88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11ac8c: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x11ac8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11ac90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11ac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11ac94: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x11ac94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ac98: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x11ac98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x11ac9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11ac9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aca0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x11aca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x11aca4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11aca4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aca8: 0x94a70054  lhu         $a3, 0x54($a1)
    ctx->pc = 0x11aca8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x11acac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11acacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acb0: 0x8ca50050  lw          $a1, 0x50($a1)
    ctx->pc = 0x11acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x11acb4: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x11ACB4u;
    SET_GPR_U32(ctx, 31, 0x11ACBCu);
    ctx->pc = 0x11ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ACB4u;
    // 0x11acb8: 0x240b0080  addiu       $t3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x11ACB4u, 0x11ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ACBCu;
label_11acbc:
    // 0x11acbc: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11acbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11acc0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11acc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11acc4: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11acc4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11acc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11acc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11accc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11acccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11acd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acd4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11acd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11acd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11acd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acdc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11ace0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11ace0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ace4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11ace4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ace8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x11ace8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11acec: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11ACECu;
    SET_GPR_U32(ctx, 31, 0x11ACF4u);
    ctx->pc = 0x11ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11ACECu;
    // 0x11acf0: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11ACECu, 0x11ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11ACF4u;
label_11acf4:
    // 0x11acf4: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x11acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x11acf8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11acf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11acfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11acfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11ad00: 0x3e00008  jr          $ra
    ctx->pc = 0x11AD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AD00u;
        // 0x11ad04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11AD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11AD08u;
    // 0x11ad08: 0x0  nop
    ctx->pc = 0x11ad08u;
    // NOP
    // 0x11ad0c: 0x0  nop
    ctx->pc = 0x11ad0cu;
    // NOP
    ctx->pc = 0x11ad10u;
}
