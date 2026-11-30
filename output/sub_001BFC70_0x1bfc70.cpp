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

// Function: sub_001BFC70
// Address: 0x1bfc70 - 0x1bfcf0
void sub_001BFC70_0x1bfc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFC70_0x1bfc70");
#endif

    switch (ctx->pc) {
        case 0x1bfc88u: goto label_1bfc88;
        case 0x1bfcacu: goto label_1bfcac;
        case 0x1bfcbcu: goto label_1bfcbc;
        case 0x1bfcc4u: goto label_1bfcc4;
        case 0x1bfcd4u: goto label_1bfcd4;
        default: break;
    }

    ctx->pc = 0x1bfc70u;

    // 0x1bfc70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfc74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1bfc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bfc78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bfc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bfc7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bfc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bfc80: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1BFC80u;
    SET_GPR_U32(ctx, 31, 0x1BFC88u);
    ctx->pc = 0x1BFC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFC80u;
    // 0x1bfc84: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1BFC80u, 0x1BFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFC88u;
label_1bfc88:
    // 0x1bfc88: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1bfc88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1bfc8c: 0x8e0302ec  lw          $v1, 0x2EC($s0)
    ctx->pc = 0x1bfc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1bfc90: 0x3c023ccc  lui         $v0, 0x3CCC
    ctx->pc = 0x1bfc90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15564 << 16));
    // 0x1bfc94: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1bfc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1bfc98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bfc98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bfc9c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1bfc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1bfca0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1bfca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1bfca4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BFCA4u;
    SET_GPR_U32(ctx, 31, 0x1BFCACu);
    ctx->pc = 0x1BFCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCA4u;
    // 0x1bfca8: 0xae0202c0  sw          $v0, 0x2C0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 704), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BFCA4u, 0x1BFCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCACu;
label_1bfcac:
    // 0x1bfcac: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x1bfcacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x1bfcb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bfcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfcb4: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1BFCB4u;
    SET_GPR_U32(ctx, 31, 0x1BFCBCu);
    ctx->pc = 0x1BFCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCB4u;
    // 0x1bfcb8: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1BFCB4u, 0x1BFCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCBCu;
label_1bfcbc:
    // 0x1bfcbc: 0xc044498  jal         func_111260
    ctx->pc = 0x1BFCBCu;
    SET_GPR_U32(ctx, 31, 0x1BFCC4u);
    ctx->pc = 0x1BFCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCBCu;
    // 0x1bfcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1BFCBCu, 0x1BFCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCC4u;
label_1bfcc4:
    // 0x1bfcc4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bfcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bfcc8: 0xe60002b0  swc1        $f0, 0x2B0($s0)
    ctx->pc = 0x1bfcc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 688), bits); }
    // 0x1bfccc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BFCCCu;
    SET_GPR_U32(ctx, 31, 0x1BFCD4u);
    ctx->pc = 0x1BFCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCCCu;
    // 0x1bfcd0: 0x2484fcf0  addiu       $a0, $a0, -0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BFCCCu, 0x1BFCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCD4u;
label_1bfcd4:
    // 0x1bfcd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bfcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfcd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfcd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfcdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bfcdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfce0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCE0u;
        // 0x1bfce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFCE8u;
    // 0x1bfce8: 0x0  nop
    ctx->pc = 0x1bfce8u;
    // NOP
    // 0x1bfcec: 0x0  nop
    ctx->pc = 0x1bfcecu;
    // NOP
    ctx->pc = 0x1bfcf0u;
}
