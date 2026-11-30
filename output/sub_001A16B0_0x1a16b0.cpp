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

// Function: sub_001A16B0
// Address: 0x1a16b0 - 0x1a1740
void sub_001A16B0_0x1a16b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A16B0_0x1a16b0");
#endif

    switch (ctx->pc) {
        case 0x1a16c8u: goto label_1a16c8;
        case 0x1a16e8u: goto label_1a16e8;
        case 0x1a16f0u: goto label_1a16f0;
        case 0x1a1700u: goto label_1a1700;
        case 0x1a1708u: goto label_1a1708;
        case 0x1a1718u: goto label_1a1718;
        case 0x1a1720u: goto label_1a1720;
        case 0x1a1728u: goto label_1a1728;
        default: break;
    }

    ctx->pc = 0x1a16b0u;

    // 0x1a16b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a16b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a16b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a16b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a16b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a16b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a16bc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a16bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a16c0: 0xc067da4  jal         func_19F690
    ctx->pc = 0x1A16C0u;
    SET_GPR_U32(ctx, 31, 0x1A16C8u);
    ctx->pc = 0x1A16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A16C0u;
    // 0x1a16c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x1A16C0u, 0x1A16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A16C8u;
label_1a16c8:
    // 0x1a16c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A16C8u;
    {
        const bool branch_taken_0x1a16c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a16c8) {
            ctx->pc = 0x1A1728u;
            goto label_1a1728;
        }
    }
    ctx->pc = 0x1A16D0u;
    // 0x1a16d0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1a16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a16d4: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x1a16d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1a16d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A16D8u;
    {
        const bool branch_taken_0x1a16d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16D8u;
        // 0x1a16dc: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16d8) {
            ctx->pc = 0x1A16F0u;
            goto label_1a16f0;
        }
    }
    ctx->pc = 0x1A16E0u;
    // 0x1a16e0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A16E0u;
    SET_GPR_U32(ctx, 31, 0x1A16E8u);
    ctx->pc = 0x1A16E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A16E0u;
    // 0x1a16e4: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A16E0u, 0x1A16E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A16E8u;
label_1a16e8:
    // 0x1a16e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A16E8u;
    {
        const bool branch_taken_0x1a16e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16E8u;
        // 0x1a16ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16e8) {
            ctx->pc = 0x1A172Cu;
            goto label_1a172c;
        }
    }
    ctx->pc = 0x1A16F0u;
label_1a16f0:
    // 0x1a16f0: 0x461000b  bgez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A16F0u;
    {
        const bool branch_taken_0x1a16f0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16F0u;
        // 0x1a16f4: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16f0) {
            ctx->pc = 0x1A1720u;
            goto label_1a1720;
        }
    }
    ctx->pc = 0x1A16F8u;
    // 0x1a16f8: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A16F8u;
    SET_GPR_U32(ctx, 31, 0x1A1700u);
    ctx->pc = 0x1A16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A16F8u;
    // 0x1a16fc: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A16F8u, 0x1A1700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1700u;
label_1a1700:
    // 0x1a1700: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A1700u;
    SET_GPR_U32(ctx, 31, 0x1A1708u);
    ctx->pc = 0x1A1704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1700u;
    // 0x1a1704: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A1700u, 0x1A1708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1708u;
label_1a1708:
    // 0x1a1708: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a170c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a170cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a1710: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1710u;
    SET_GPR_U32(ctx, 31, 0x1A1718u);
    ctx->pc = 0x1A1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1710u;
    // 0x1a1714: 0x24840970  addiu       $a0, $a0, 0x970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1710u, 0x1A1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1718u;
label_1a1718:
    // 0x1a1718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1718u;
    {
        const bool branch_taken_0x1a1718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1718) {
            ctx->pc = 0x1A1728u;
            goto label_1a1728;
        }
    }
    ctx->pc = 0x1A1720u;
label_1a1720:
    // 0x1a1720: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1720u;
    SET_GPR_U32(ctx, 31, 0x1A1728u);
    ctx->pc = 0x1A1724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1720u;
    // 0x1a1724: 0x24841770  addiu       $a0, $a0, 0x1770 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1720u, 0x1A1728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1728u;
label_1a1728:
    // 0x1a1728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a172c:
    // 0x1a172c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a172cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1734: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1734u;
        // 0x1a1738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A173Cu;
    // 0x1a173c: 0x0  nop
    ctx->pc = 0x1a173cu;
    // NOP
    ctx->pc = 0x1a1740u;
}
