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

// Function: sub_001A1B10
// Address: 0x1a1b10 - 0x1a1b90
void sub_001A1B10_0x1a1b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1B10_0x1a1b10");
#endif

    switch (ctx->pc) {
        case 0x1a1b24u: goto label_1a1b24;
        case 0x1a1b30u: goto label_1a1b30;
        case 0x1a1b3cu: goto label_1a1b3c;
        case 0x1a1b4cu: goto label_1a1b4c;
        case 0x1a1b68u: goto label_1a1b68;
        case 0x1a1b78u: goto label_1a1b78;
        default: break;
    }

    ctx->pc = 0x1a1b10u;

    // 0x1a1b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1b14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1b18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1b1c: 0xc051ec8  jal         func_147B20
    ctx->pc = 0x1A1B1Cu;
    SET_GPR_U32(ctx, 31, 0x1A1B24u);
    ctx->pc = 0x1A1B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B1Cu;
    // 0x1a1b20: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B20u, 0x1A1B1Cu, 0x1A1B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B24u;
label_1a1b24:
    // 0x1a1b24: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a1b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a1b28: 0xc048030  jal         func_1200C0
    ctx->pc = 0x1A1B28u;
    SET_GPR_U32(ctx, 31, 0x1A1B30u);
    ctx->pc = 0x1A1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B28u;
    // 0x1a1b2c: 0x24440400  addiu       $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x1A1B28u, 0x1A1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B30u;
label_1a1b30:
    // 0x1a1b30: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1b34: 0xc051e78  jal         func_1479E0
    ctx->pc = 0x1A1B34u;
    SET_GPR_U32(ctx, 31, 0x1A1B3Cu);
    ctx->pc = 0x1A1B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B34u;
    // 0x1a1b38: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1479E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1479E0u, 0x1A1B34u, 0x1A1B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B3Cu;
label_1a1b3c:
    // 0x1a1b3c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a1b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a1b40: 0x8c220b14  lw          $v0, 0xB14($at)
    ctx->pc = 0x1a1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x260B14u));
    // 0x1a1b44: 0xc051ec8  jal         func_147B20
    ctx->pc = 0x1A1B44u;
    SET_GPR_U32(ctx, 31, 0x1A1B4Cu);
    ctx->pc = 0x1A1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B44u;
    // 0x1a1b48: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147B20u, 0x1A1B44u, 0x1A1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B4Cu;
label_1a1b4c:
    // 0x1a1b4c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a1b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a1b50: 0x23a80  sll         $a3, $v0, 10
    ctx->pc = 0x1a1b50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a1b54: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a1b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a1b58: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x1a1b58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1a1b5c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1a1b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1b60: 0xc068370  jal         func_1A0DC0
    ctx->pc = 0x1A1B60u;
    SET_GPR_U32(ctx, 31, 0x1A1B68u);
    ctx->pc = 0x1A1B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B60u;
    // 0x1a1b64: 0x26090010  addiu       $t1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DC0u, 0x1A1B60u, 0x1A1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B68u;
label_1a1b68:
    // 0x1a1b68: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1b6c: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x1a1b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a1b70: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1B70u;
    SET_GPR_U32(ctx, 31, 0x1A1B78u);
    ctx->pc = 0x1A1B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1B70u;
    // 0x1a1b74: 0x24841b90  addiu       $a0, $a0, 0x1B90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1B70u, 0x1A1B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1B78u;
label_1a1b78:
    // 0x1a1b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1b7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1b80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1b84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B84u;
        // 0x1a1b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1B8Cu;
    // 0x1a1b8c: 0x0  nop
    ctx->pc = 0x1a1b8cu;
    // NOP
    ctx->pc = 0x1a1b90u;
}
