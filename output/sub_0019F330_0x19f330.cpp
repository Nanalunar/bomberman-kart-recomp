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

// Function: sub_0019F330
// Address: 0x19f330 - 0x19f390
void sub_0019F330_0x19f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F330_0x19f330");
#endif

    switch (ctx->pc) {
        case 0x19f350u: goto label_19f350;
        case 0x19f360u: goto label_19f360;
        case 0x19f36cu: goto label_19f36c;
        case 0x19f378u: goto label_19f378;
        default: break;
    }

    ctx->pc = 0x19f330u;

    // 0x19f330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f338: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f33c: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x19f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x19f340: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19f340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f344: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x19f344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x19f348: 0xc067e14  jal         func_19F850
    ctx->pc = 0x19F348u;
    SET_GPR_U32(ctx, 31, 0x19F350u);
    ctx->pc = 0x19F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F348u;
    // 0x19f34c: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F850u, 0x19F348u, 0x19F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F350u;
label_19f350:
    // 0x19f350: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19f350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19f354: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x19f354u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f358: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F358u;
    SET_GPR_U32(ctx, 31, 0x19F360u);
    ctx->pc = 0x19F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F358u;
    // 0x19f35c: 0x8604001c  lh          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F358u, 0x19F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F360u;
label_19f360:
    // 0x19f360: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19f360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f364: 0xc06fb68  jal         func_1BEDA0
    ctx->pc = 0x19F364u;
    SET_GPR_U32(ctx, 31, 0x19F36Cu);
    ctx->pc = 0x19F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F364u;
    // 0x19f368: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDA0u, 0x19F364u, 0x19F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F36Cu;
label_19f36c:
    // 0x19f36c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f370: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F370u;
    SET_GPR_U32(ctx, 31, 0x19F378u);
    ctx->pc = 0x19F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F370u;
    // 0x19f374: 0x2484f390  addiu       $a0, $a0, -0xC70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F370u, 0x19F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F378u;
label_19f378:
    // 0x19f378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f37c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f37cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f384: 0x3e00008  jr          $ra
    ctx->pc = 0x19F384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F384u;
        // 0x19f388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F38Cu;
    // 0x19f38c: 0x0  nop
    ctx->pc = 0x19f38cu;
    // NOP
    ctx->pc = 0x19f390u;
}
