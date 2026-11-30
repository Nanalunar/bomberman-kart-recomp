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

// Function: sub_001A1550
// Address: 0x1a1550 - 0x1a15b0
void sub_001A1550_0x1a1550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1550_0x1a1550");
#endif

    switch (ctx->pc) {
        case 0x1a1570u: goto label_1a1570;
        case 0x1a1580u: goto label_1a1580;
        case 0x1a158cu: goto label_1a158c;
        case 0x1a1598u: goto label_1a1598;
        default: break;
    }

    ctx->pc = 0x1a1550u;

    // 0x1a1550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a155c: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x1a155cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x1a1560: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a1560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1564: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x1a1564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1a1568: 0xc067e14  jal         func_19F850
    ctx->pc = 0x1A1568u;
    SET_GPR_U32(ctx, 31, 0x1A1570u);
    ctx->pc = 0x1A156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1568u;
    // 0x1a156c: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F850u, 0x1A1568u, 0x1A1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1570u;
label_1a1570:
    // 0x1a1570: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a1570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a1574: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a1574u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1578: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A1578u;
    SET_GPR_U32(ctx, 31, 0x1A1580u);
    ctx->pc = 0x1A157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1578u;
    // 0x1a157c: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A1578u, 0x1A1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1580u;
label_1a1580:
    // 0x1a1580: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1584: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x1A1584u;
    SET_GPR_U32(ctx, 31, 0x1A158Cu);
    ctx->pc = 0x1A1588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1584u;
    // 0x1a1588: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x1A1584u, 0x1A158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A158Cu;
label_1a158c:
    // 0x1a158c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a158cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1590: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1590u;
    SET_GPR_U32(ctx, 31, 0x1A1598u);
    ctx->pc = 0x1A1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1590u;
    // 0x1a1594: 0x248415b0  addiu       $a0, $a0, 0x15B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1590u, 0x1A1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1598u;
label_1a1598:
    // 0x1a1598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a159c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a159cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a15a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a15a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a15a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A15A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A15A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15A4u;
        // 0x1a15a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A15A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A15ACu;
    // 0x1a15ac: 0x0  nop
    ctx->pc = 0x1a15acu;
    // NOP
    ctx->pc = 0x1a15b0u;
}
