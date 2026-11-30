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

// Function: sub_001A0740
// Address: 0x1a0740 - 0x1a07b0
void sub_001A0740_0x1a0740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0740_0x1a0740");
#endif

    switch (ctx->pc) {
        case 0x1a0758u: goto label_1a0758;
        case 0x1a077cu: goto label_1a077c;
        case 0x1a078cu: goto label_1a078c;
        case 0x1a0794u: goto label_1a0794;
        case 0x1a079cu: goto label_1a079c;
        default: break;
    }

    ctx->pc = 0x1a0740u;

    // 0x1a0740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0744: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a074c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a074cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a0750: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A0750u;
    SET_GPR_U32(ctx, 31, 0x1A0758u);
    ctx->pc = 0x1A0754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0750u;
    // 0x1a0754: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A0750u, 0x1A0758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0758u;
label_1a0758:
    // 0x1a0758: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0758u;
    {
        const bool branch_taken_0x1a0758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0758) {
            ctx->pc = 0x1A079Cu;
            goto label_1a079c;
        }
    }
    ctx->pc = 0x1A0760u;
    // 0x1a0760: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1a0760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a0764: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0764u;
    {
        const bool branch_taken_0x1a0764 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0764u;
        // 0x1a0768: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0764) {
            ctx->pc = 0x1A077Cu;
            goto label_1a077c;
        }
    }
    ctx->pc = 0x1A076Cu;
    // 0x1a076c: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a076cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0770: 0x24420890  addiu       $v0, $v0, 0x890
    ctx->pc = 0x1a0770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2192));
    // 0x1a0774: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0774u;
    {
        const bool branch_taken_0x1a0774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0774u;
        // 0x1a0778: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0774) {
            ctx->pc = 0x1A0784u;
            goto label_1a0784;
        }
    }
    ctx->pc = 0x1A077Cu;
label_1a077c:
    // 0x1a077c: 0x244207b0  addiu       $v0, $v0, 0x7B0
    ctx->pc = 0x1a077cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1968));
    // 0x1a0780: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a0780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a0784:
    // 0x1a0784: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A0784u;
    SET_GPR_U32(ctx, 31, 0x1A078Cu);
    ctx->pc = 0x1A0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0784u;
    // 0x1a0788: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A0784u, 0x1A078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A078Cu;
label_1a078c:
    // 0x1a078c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A078Cu;
    SET_GPR_U32(ctx, 31, 0x1A0794u);
    ctx->pc = 0x1A0790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A078Cu;
    // 0x1a0790: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A078Cu, 0x1A0794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0794u;
label_1a0794:
    // 0x1a0794: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0794u;
    {
        const bool branch_taken_0x1a0794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0794u;
        // 0x1a0798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0794) {
            ctx->pc = 0x1A07A0u;
            goto label_1a07a0;
        }
    }
    ctx->pc = 0x1A079Cu;
label_1a079c:
    // 0x1a079c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a079cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a07a0:
    // 0x1a07a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a07a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a07a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a07a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a07a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A07A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07A8u;
        // 0x1a07ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A07A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A07B0u;
}
