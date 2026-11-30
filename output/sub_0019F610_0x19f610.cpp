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

// Function: sub_0019F610
// Address: 0x19f610 - 0x19f660
void sub_0019F610_0x19f610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F610_0x19f610");
#endif

    switch (ctx->pc) {
        case 0x19f62cu: goto label_19f62c;
        case 0x19f63cu: goto label_19f63c;
        case 0x19f648u: goto label_19f648;
        default: break;
    }

    ctx->pc = 0x19f610u;

    // 0x19f610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f614: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19f614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f61c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19f61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19f620: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19f620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19f624: 0xc054060  jal         func_150180
    ctx->pc = 0x19F624u;
    SET_GPR_U32(ctx, 31, 0x19F62Cu);
    ctx->pc = 0x19F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F624u;
    // 0x19f628: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19F624u, 0x19F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F62Cu;
label_19f62c:
    // 0x19f62c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F62Cu;
    {
        const bool branch_taken_0x19f62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F62Cu;
        // 0x19f630: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f62c) {
            ctx->pc = 0x19F648u;
            goto label_19f648;
        }
    }
    ctx->pc = 0x19F634u;
    // 0x19f634: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x19F634u;
    SET_GPR_U32(ctx, 31, 0x19F63Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x19F634u, 0x19F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F63Cu;
label_19f63c:
    // 0x19f63c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f640: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F640u;
    SET_GPR_U32(ctx, 31, 0x19F648u);
    ctx->pc = 0x19F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F640u;
    // 0x19f644: 0x2484f660  addiu       $a0, $a0, -0x9A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F640u, 0x19F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F648u;
label_19f648:
    // 0x19f648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f64c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f64cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f650: 0x3e00008  jr          $ra
    ctx->pc = 0x19F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F650u;
        // 0x19f654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F658u;
    // 0x19f658: 0x0  nop
    ctx->pc = 0x19f658u;
    // NOP
    // 0x19f65c: 0x0  nop
    ctx->pc = 0x19f65cu;
    // NOP
    ctx->pc = 0x19f660u;
}
