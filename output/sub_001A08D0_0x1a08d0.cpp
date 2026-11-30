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

// Function: sub_001A08D0
// Address: 0x1a08d0 - 0x1a0930
void sub_001A08D0_0x1a08d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A08D0_0x1a08d0");
#endif

    switch (ctx->pc) {
        case 0x1a08e4u: goto label_1a08e4;
        case 0x1a08fcu: goto label_1a08fc;
        case 0x1a0908u: goto label_1a0908;
        case 0x1a0914u: goto label_1a0914;
        default: break;
    }

    ctx->pc = 0x1a08d0u;

    // 0x1a08d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a08d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a08d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a08d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a08d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a08d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a08dc: 0xc04ae34  jal         func_12B8D0
    ctx->pc = 0x1A08DCu;
    SET_GPR_U32(ctx, 31, 0x1A08E4u);
    ctx->pc = 0x1A08E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A08DCu;
    // 0x1a08e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8D0u, 0x1A08DCu, 0x1A08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08E4u;
label_1a08e4:
    // 0x1a08e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a08e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a08e8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1a08e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a08ec: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1a08ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1a08f0: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x1a08f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a08f4: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A08F4u;
    SET_GPR_U32(ctx, 31, 0x1A08FCu);
    ctx->pc = 0x1A08F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A08F4u;
    // 0x1a08f8: 0x86040020  lh          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A08F4u, 0x1A08FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08FCu;
label_1a08fc:
    // 0x1a08fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a08fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0900: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A0900u;
    SET_GPR_U32(ctx, 31, 0x1A0908u);
    ctx->pc = 0x1A0904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0900u;
    // 0x1a0904: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A0900u, 0x1A0908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0908u;
label_1a0908:
    // 0x1a0908: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a090c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A090Cu;
    SET_GPR_U32(ctx, 31, 0x1A0914u);
    ctx->pc = 0x1A0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A090Cu;
    // 0x1a0910: 0x24840540  addiu       $a0, $a0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A090Cu, 0x1A0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0914u;
label_1a0914:
    // 0x1a0914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0918: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a091c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a091cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0920: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0920u;
        // 0x1a0924: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0928u;
    // 0x1a0928: 0x0  nop
    ctx->pc = 0x1a0928u;
    // NOP
    // 0x1a092c: 0x0  nop
    ctx->pc = 0x1a092cu;
    // NOP
    ctx->pc = 0x1a0930u;
}
