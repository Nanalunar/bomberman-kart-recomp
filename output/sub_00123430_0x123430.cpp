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

// Function: sub_00123430
// Address: 0x123430 - 0x1234a0
void sub_00123430_0x123430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123430_0x123430");
#endif

    switch (ctx->pc) {
        case 0x12344cu: goto label_12344c;
        case 0x123454u: goto label_123454;
        case 0x12345cu: goto label_12345c;
        case 0x123464u: goto label_123464;
        case 0x123474u: goto label_123474;
        case 0x12347cu: goto label_12347c;
        case 0x123484u: goto label_123484;
        case 0x123490u: goto label_123490;
        default: break;
    }

    ctx->pc = 0x123430u;

    // 0x123430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123434: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12343c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x12343cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123440: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x123440u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x123444: 0xc04d82c  jal         func_1360B0
    ctx->pc = 0x123444u;
    SET_GPR_U32(ctx, 31, 0x12344Cu);
    ctx->pc = 0x123448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123444u;
    // 0x123448: 0xac22fa70  sw          $v0, -0x590($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1360B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1360B0u, 0x123444u, 0x12344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12344Cu;
label_12344c:
    // 0x12344c: 0xc04dc20  jal         func_137080
    ctx->pc = 0x12344Cu;
    SET_GPR_U32(ctx, 31, 0x123454u);
    ctx->pc = 0x137080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137080u, 0x12344Cu, 0x123454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123454u;
label_123454:
    // 0x123454: 0xc04de20  jal         func_137880
    ctx->pc = 0x123454u;
    SET_GPR_U32(ctx, 31, 0x12345Cu);
    ctx->pc = 0x137880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137880u, 0x123454u, 0x12345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12345Cu;
label_12345c:
    // 0x12345c: 0xc050f84  jal         func_143E10
    ctx->pc = 0x12345Cu;
    SET_GPR_U32(ctx, 31, 0x123464u);
    ctx->pc = 0x123460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12345Cu;
    // 0x123460: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x12345Cu, 0x123464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123464u;
label_123464:
    // 0x123464: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x123464u;
    {
        const bool branch_taken_0x123464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123464) {
            ctx->pc = 0x123490u;
            goto label_123490;
        }
    }
    ctx->pc = 0x12346Cu;
    // 0x12346c: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x12346Cu;
    SET_GPR_U32(ctx, 31, 0x123474u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x12346Cu, 0x123474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123474u;
label_123474:
    // 0x123474: 0xc04d8dc  jal         func_136370
    ctx->pc = 0x123474u;
    SET_GPR_U32(ctx, 31, 0x12347Cu);
    ctx->pc = 0x136370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136370u, 0x123474u, 0x12347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12347Cu;
label_12347c:
    // 0x12347c: 0xc04d820  jal         func_136080
    ctx->pc = 0x12347Cu;
    SET_GPR_U32(ctx, 31, 0x123484u);
    ctx->pc = 0x136080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136080u, 0x12347Cu, 0x123484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123484u;
label_123484:
    // 0x123484: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123488: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123488u;
    SET_GPR_U32(ctx, 31, 0x123490u);
    ctx->pc = 0x12348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123488u;
    // 0x12348c: 0x248434a0  addiu       $a0, $a0, 0x34A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123488u, 0x123490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123490u;
label_123490:
    // 0x123490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123494: 0x3e00008  jr          $ra
    ctx->pc = 0x123494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123494u;
        // 0x123498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12349Cu;
    // 0x12349c: 0x0  nop
    ctx->pc = 0x12349cu;
    // NOP
    ctx->pc = 0x1234a0u;
}
