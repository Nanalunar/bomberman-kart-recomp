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

// Function: sub_0019FF30
// Address: 0x19ff30 - 0x19ffb0
void sub_0019FF30_0x19ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FF30_0x19ff30");
#endif

    switch (ctx->pc) {
        case 0x19ff50u: goto label_19ff50;
        case 0x19ff78u: goto label_19ff78;
        case 0x19ff84u: goto label_19ff84;
        case 0x19ff94u: goto label_19ff94;
        default: break;
    }

    ctx->pc = 0x19ff30u;

    // 0x19ff30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ff34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ff38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ff3c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x19ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x19ff40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19ff40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff44: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x19ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x19ff48: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x19FF48u;
    SET_GPR_U32(ctx, 31, 0x19FF50u);
    ctx->pc = 0x19FF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF48u;
    // 0x19ff4c: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x19FF48u, 0x19FF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF50u;
label_19ff50:
    // 0x19ff50: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x19ff50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x19ff54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ff58: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19FF58u;
    {
        const bool branch_taken_0x19ff58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF58u;
        // 0x19ff5c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff58) {
            ctx->pc = 0x19FF6Cu;
            goto label_19ff6c;
        }
    }
    ctx->pc = 0x19FF60u;
    // 0x19ff60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19ff64: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19ff64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19ff68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19ff6c:
    // 0x19ff6c: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x19ff6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x19ff70: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19FF70u;
    SET_GPR_U32(ctx, 31, 0x19FF78u);
    ctx->pc = 0x19FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF70u;
    // 0x19ff74: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19FF70u, 0x19FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF78u;
label_19ff78:
    // 0x19ff78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff7c: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x19FF7Cu;
    SET_GPR_U32(ctx, 31, 0x19FF84u);
    ctx->pc = 0x19FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF7Cu;
    // 0x19ff80: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x19FF7Cu, 0x19FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF84u;
label_19ff84:
    // 0x19ff84: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19ff84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19ff88: 0xa200002d  sb          $zero, 0x2D($s0)
    ctx->pc = 0x19ff88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x19ff8c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FF8Cu;
    SET_GPR_U32(ctx, 31, 0x19FF94u);
    ctx->pc = 0x19FF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF8Cu;
    // 0x19ff90: 0x2484ffb0  addiu       $a0, $a0, -0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FF8Cu, 0x19FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF94u;
label_19ff94:
    // 0x19ff94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ff98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19ff98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ff9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ff9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ffa0: 0x3e00008  jr          $ra
    ctx->pc = 0x19FFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFA0u;
        // 0x19ffa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FFA8u;
    // 0x19ffa8: 0x0  nop
    ctx->pc = 0x19ffa8u;
    // NOP
    // 0x19ffac: 0x0  nop
    ctx->pc = 0x19ffacu;
    // NOP
    ctx->pc = 0x19ffb0u;
}
