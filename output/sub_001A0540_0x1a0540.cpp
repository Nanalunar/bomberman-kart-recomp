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

// Function: sub_001A0540
// Address: 0x1a0540 - 0x1a0590
void sub_001A0540_0x1a0540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0540_0x1a0540");
#endif

    switch (ctx->pc) {
        case 0x1a055cu: goto label_1a055c;
        case 0x1a056cu: goto label_1a056c;
        case 0x1a0578u: goto label_1a0578;
        default: break;
    }

    ctx->pc = 0x1a0540u;

    // 0x1a0540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0544: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a0544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a054c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1a054cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0550: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1a0550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a0554: 0xc054060  jal         func_150180
    ctx->pc = 0x1A0554u;
    SET_GPR_U32(ctx, 31, 0x1A055Cu);
    ctx->pc = 0x1A0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0554u;
    // 0x1a0558: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1A0554u, 0x1A055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A055Cu;
label_1a055c:
    // 0x1a055c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A055Cu;
    {
        const bool branch_taken_0x1a055c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A055Cu;
        // 0x1a0560: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a055c) {
            ctx->pc = 0x1A0578u;
            goto label_1a0578;
        }
    }
    ctx->pc = 0x1A0564u;
    // 0x1a0564: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0564u;
    SET_GPR_U32(ctx, 31, 0x1A056Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0564u, 0x1A056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A056Cu;
label_1a056c:
    // 0x1a056c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a056cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0570: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0570u;
    SET_GPR_U32(ctx, 31, 0x1A0578u);
    ctx->pc = 0x1A0574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0570u;
    // 0x1a0574: 0x2484fcf0  addiu       $a0, $a0, -0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0570u, 0x1A0578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0578u;
label_1a0578:
    // 0x1a0578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a057c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a057cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0580: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0580u;
        // 0x1a0584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0588u;
    // 0x1a0588: 0x0  nop
    ctx->pc = 0x1a0588u;
    // NOP
    // 0x1a058c: 0x0  nop
    ctx->pc = 0x1a058cu;
    // NOP
    ctx->pc = 0x1a0590u;
}
