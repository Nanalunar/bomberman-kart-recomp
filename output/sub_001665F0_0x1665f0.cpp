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

// Function: sub_001665F0
// Address: 0x1665f0 - 0x166690
void sub_001665F0_0x1665f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001665F0_0x1665f0");
#endif

    switch (ctx->pc) {
        case 0x166608u: goto label_166608;
        case 0x166630u: goto label_166630;
        case 0x166638u: goto label_166638;
        case 0x166640u: goto label_166640;
        case 0x16664cu: goto label_16664c;
        case 0x166668u: goto label_166668;
        default: break;
    }

    ctx->pc = 0x1665f0u;

    // 0x1665f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1665f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1665f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1665f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1665f8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1665F8u;
    {
        const bool branch_taken_0x1665f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1665FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665F8u;
        // 0x1665fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1665f8) {
            ctx->pc = 0x166678u;
            goto label_166678;
        }
    }
    ctx->pc = 0x166600u;
    // 0x166600: 0xc0598e8  jal         func_1663A0
    ctx->pc = 0x166600u;
    SET_GPR_U32(ctx, 31, 0x166608u);
    ctx->pc = 0x166604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166600u;
    // 0x166604: 0x42302  srl         $a0, $a0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1663A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663A0u, 0x166600u, 0x166608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166608u;
label_166608:
    // 0x166608: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x166608u;
    {
        const bool branch_taken_0x166608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166608) {
            ctx->pc = 0x166640u;
            goto label_166640;
        }
    }
    ctx->pc = 0x166610u;
    // 0x166610: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x166610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x166614: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x166614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x166618: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x166618u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x16661c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x16661cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x166620: 0x1c600015  bgtz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x166620u;
    {
        const bool branch_taken_0x166620 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x166620) {
            ctx->pc = 0x166678u;
            goto label_166678;
        }
    }
    ctx->pc = 0x166628u;
    // 0x166628: 0xc059904  jal         func_166410
    ctx->pc = 0x166628u;
    SET_GPR_U32(ctx, 31, 0x166630u);
    ctx->pc = 0x16662Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166628u;
    // 0x16662c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166410u, 0x166628u, 0x166630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166630u;
label_166630:
    // 0x166630: 0xc05994c  jal         func_166530
    ctx->pc = 0x166630u;
    SET_GPR_U32(ctx, 31, 0x166638u);
    ctx->pc = 0x166530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166530u, 0x166630u, 0x166638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166638u;
label_166638:
    // 0x166638: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x166638u;
    {
        const bool branch_taken_0x166638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166638u;
        // 0x16663c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166638) {
            ctx->pc = 0x16667Cu;
            goto label_16667c;
        }
    }
    ctx->pc = 0x166640u;
label_166640:
    // 0x166640: 0x8f8591c0  lw          $a1, -0x6E40($gp)
    ctx->pc = 0x166640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939072)));
    // 0x166644: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x166644u;
    {
        const bool branch_taken_0x166644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x166644) {
            ctx->pc = 0x166674u;
            goto label_166674;
        }
    }
    ctx->pc = 0x16664Cu;
label_16664c:
    // 0x16664c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x16664cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x166650: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x166650u;
    {
        const bool branch_taken_0x166650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x166650) {
            ctx->pc = 0x166668u;
            goto label_166668;
        }
    }
    ctx->pc = 0x166658u;
    // 0x166658: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x166658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x16665c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16665cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x166660: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x166660u;
    {
        const bool branch_taken_0x166660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166660u;
        // 0x166664: 0xaca30018  sw          $v1, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166660) {
            ctx->pc = 0x166678u;
            goto label_166678;
        }
    }
    ctx->pc = 0x166668u;
label_166668:
    // 0x166668: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x166668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x16666c: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16666Cu;
    {
        const bool branch_taken_0x16666c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x16666c) {
            ctx->pc = 0x16664Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16664c;
        }
    }
    ctx->pc = 0x166674u;
label_166674:
    // 0x166674: 0x0  nop
    ctx->pc = 0x166674u;
    // NOP
label_166678:
    // 0x166678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16667c:
    // 0x16667c: 0x3e00008  jr          $ra
    ctx->pc = 0x16667Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16667Cu;
        // 0x166680: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16667Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166684u;
    // 0x166684: 0x0  nop
    ctx->pc = 0x166684u;
    // NOP
    // 0x166688: 0x0  nop
    ctx->pc = 0x166688u;
    // NOP
    // 0x16668c: 0x0  nop
    ctx->pc = 0x16668cu;
    // NOP
    ctx->pc = 0x166690u;
}
