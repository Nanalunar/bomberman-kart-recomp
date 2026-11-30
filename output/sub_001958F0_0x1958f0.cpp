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

// Function: sub_001958F0
// Address: 0x1958f0 - 0x195960
void sub_001958F0_0x1958f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001958F0_0x1958f0");
#endif

    switch (ctx->pc) {
        case 0x195900u: goto label_195900;
        case 0x195910u: goto label_195910;
        case 0x195924u: goto label_195924;
        case 0x195934u: goto label_195934;
        case 0x19593cu: goto label_19593c;
        case 0x195948u: goto label_195948;
        default: break;
    }

    ctx->pc = 0x1958f0u;

    // 0x1958f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1958f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1958f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1958f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1958f8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1958F8u;
    SET_GPR_U32(ctx, 31, 0x195900u);
    ctx->pc = 0x1958FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958F8u;
    // 0x1958fc: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1958F8u, 0x195900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195900u;
label_195900:
    // 0x195900: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x195900u;
    {
        const bool branch_taken_0x195900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195900u;
        // 0x195904: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195900) {
            ctx->pc = 0x19592Cu;
            goto label_19592c;
        }
    }
    ctx->pc = 0x195908u;
    // 0x195908: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x195908u;
    SET_GPR_U32(ctx, 31, 0x195910u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x195908u, 0x195910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195910u;
label_195910:
    // 0x195910: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x195910u;
    {
        const bool branch_taken_0x195910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x195910) {
            ctx->pc = 0x19592Cu;
            goto label_19592c;
        }
    }
    ctx->pc = 0x195918u;
    // 0x195918: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x195918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x19591c: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19591Cu;
    SET_GPR_U32(ctx, 31, 0x195924u);
    ctx->pc = 0x195920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19591Cu;
    // 0x195920: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19591Cu, 0x195924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195924u;
label_195924:
    // 0x195924: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x195924u;
    {
        const bool branch_taken_0x195924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195924u;
        // 0x195928: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195924) {
            ctx->pc = 0x195934u;
            goto label_195934;
        }
    }
    ctx->pc = 0x19592Cu;
label_19592c:
    // 0x19592c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19592Cu;
    {
        const bool branch_taken_0x19592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19592Cu;
        // 0x195930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19592c) {
            ctx->pc = 0x19594Cu;
            goto label_19594c;
        }
    }
    ctx->pc = 0x195934u;
label_195934:
    // 0x195934: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x195934u;
    SET_GPR_U32(ctx, 31, 0x19593Cu);
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x195934u, 0x19593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19593Cu;
label_19593c:
    // 0x19593c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x19593cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195940: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195940u;
    SET_GPR_U32(ctx, 31, 0x195948u);
    ctx->pc = 0x195944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195940u;
    // 0x195944: 0x24845960  addiu       $a0, $a0, 0x5960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195940u, 0x195948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195948u;
label_195948:
    // 0x195948: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19594c:
    // 0x19594c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19594cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195950: 0x3e00008  jr          $ra
    ctx->pc = 0x195950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195950u;
        // 0x195954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195958u;
    // 0x195958: 0x0  nop
    ctx->pc = 0x195958u;
    // NOP
    // 0x19595c: 0x0  nop
    ctx->pc = 0x19595cu;
    // NOP
    ctx->pc = 0x195960u;
}
