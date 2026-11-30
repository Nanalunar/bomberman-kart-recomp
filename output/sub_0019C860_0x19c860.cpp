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

// Function: sub_0019C860
// Address: 0x19c860 - 0x19c8f0
void sub_0019C860_0x19c860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C860_0x19c860");
#endif

    switch (ctx->pc) {
        case 0x19c878u: goto label_19c878;
        case 0x19c888u: goto label_19c888;
        case 0x19c890u: goto label_19c890;
        case 0x19c8a0u: goto label_19c8a0;
        case 0x19c8b0u: goto label_19c8b0;
        case 0x19c8c8u: goto label_19c8c8;
        case 0x19c8d4u: goto label_19c8d4;
        default: break;
    }

    ctx->pc = 0x19c860u;

    // 0x19c860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19c86c: 0x84a410b6  lh          $a0, 0x10B6($a1)
    ctx->pc = 0x19c86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4278)));
    // 0x19c870: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C870u;
    SET_GPR_U32(ctx, 31, 0x19C878u);
    ctx->pc = 0x19C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C870u;
    // 0x19c874: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C870u, 0x19C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C878u;
label_19c878:
    // 0x19c878: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C878u;
    {
        const bool branch_taken_0x19c878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c878) {
            ctx->pc = 0x19C890u;
            goto label_19c890;
        }
    }
    ctx->pc = 0x19C880u;
    // 0x19c880: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19C880u;
    SET_GPR_U32(ctx, 31, 0x19C888u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19C880u, 0x19C888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C888u;
label_19c888:
    // 0x19c888: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19C888u;
    {
        const bool branch_taken_0x19c888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C888u;
        // 0x19c88c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c888) {
            ctx->pc = 0x19C8D8u;
            goto label_19c8d8;
        }
    }
    ctx->pc = 0x19C890u;
label_19c890:
    // 0x19c890: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19c890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19c894: 0xa60210b8  sh          $v0, 0x10B8($s0)
    ctx->pc = 0x19c894u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4280), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c898: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C898u;
    SET_GPR_U32(ctx, 31, 0x19C8A0u);
    ctx->pc = 0x19C89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C898u;
    // 0x19c89c: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C898u, 0x19C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8A0u;
label_19c8a0:
    // 0x19c8a0: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x19c8a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19c8a4: 0xa60210b2  sh          $v0, 0x10B2($s0)
    ctx->pc = 0x19c8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4274), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c8a8: 0xc04b3ec  jal         func_12CFB0
    ctx->pc = 0x19C8A8u;
    SET_GPR_U32(ctx, 31, 0x19C8B0u);
    ctx->pc = 0x19C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8A8u;
    // 0x19c8ac: 0x860410b6  lh          $a0, 0x10B6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFB0u, 0x19C8A8u, 0x19C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8B0u;
label_19c8b0:
    // 0x19c8b0: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x19c8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19c8b4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x19c8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19c8b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x19c8b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19c8bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19c8c0: 0xc0510c8  jal         func_144320
    ctx->pc = 0x19C8C0u;
    SET_GPR_U32(ctx, 31, 0x19C8C8u);
    ctx->pc = 0x19C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8C0u;
    // 0x19c8c4: 0xa60210b4  sh          $v0, 0x10B4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4276), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x19C8C0u, 0x19C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8C8u;
label_19c8c8:
    // 0x19c8c8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19c8cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19C8CCu;
    SET_GPR_U32(ctx, 31, 0x19C8D4u);
    ctx->pc = 0x19C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8CCu;
    // 0x19c8d0: 0x2484c8f0  addiu       $a0, $a0, -0x3710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19C8CCu, 0x19C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8D4u;
label_19c8d4:
    // 0x19c8d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19c8d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c8d8:
    // 0x19c8d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c8dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19c8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8E0u;
        // 0x19c8e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C8E8u;
    // 0x19c8e8: 0x0  nop
    ctx->pc = 0x19c8e8u;
    // NOP
    // 0x19c8ec: 0x0  nop
    ctx->pc = 0x19c8ecu;
    // NOP
    ctx->pc = 0x19c8f0u;
}
