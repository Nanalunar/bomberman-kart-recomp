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

// Function: sub_00161640
// Address: 0x161640 - 0x1616c0
void sub_00161640_0x161640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161640_0x161640");
#endif

    switch (ctx->pc) {
        case 0x161658u: goto label_161658;
        case 0x161684u: goto label_161684;
        case 0x161690u: goto label_161690;
        case 0x161698u: goto label_161698;
        case 0x1616a4u: goto label_1616a4;
        default: break;
    }

    ctx->pc = 0x161640u;

    // 0x161640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161644: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161648: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x161648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16164c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x161650: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x161650u;
    SET_GPR_U32(ctx, 31, 0x161658u);
    ctx->pc = 0x161654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161650u;
    // 0x161654: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x161650u, 0x161658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161658u;
label_161658:
    // 0x161658: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x161658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16165c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x16165Cu;
    {
        const bool branch_taken_0x16165c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16165c) {
            ctx->pc = 0x1616A4u;
            goto label_1616a4;
        }
    }
    ctx->pc = 0x161664u;
    // 0x161664: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x161664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x161668: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x161668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16166c: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x16166Cu;
    {
        const bool branch_taken_0x16166c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16166c) {
            ctx->pc = 0x1616A4u;
            goto label_1616a4;
        }
    }
    ctx->pc = 0x161674u;
    // 0x161674: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x161674u;
    {
        const bool branch_taken_0x161674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161674) {
            ctx->pc = 0x161698u;
            goto label_161698;
        }
    }
    ctx->pc = 0x16167Cu;
    // 0x16167c: 0xc04ada8  jal         func_12B6A0
    ctx->pc = 0x16167Cu;
    SET_GPR_U32(ctx, 31, 0x161684u);
    ctx->pc = 0x161680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16167Cu;
    // 0x161680: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B6A0u, 0x16167Cu, 0x161684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161684u;
label_161684:
    // 0x161684: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161688: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161688u;
    SET_GPR_U32(ctx, 31, 0x161690u);
    ctx->pc = 0x16168Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161688u;
    // 0x16168c: 0x248415f0  addiu       $a0, $a0, 0x15F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161688u, 0x161690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161690u;
label_161690:
    // 0x161690: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x161690u;
    {
        const bool branch_taken_0x161690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161690u;
        // 0x161694: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161690) {
            ctx->pc = 0x1616A8u;
            goto label_1616a8;
        }
    }
    ctx->pc = 0x161698u;
label_161698:
    // 0x161698: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x161698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16169c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x16169Cu;
    SET_GPR_U32(ctx, 31, 0x1616A4u);
    ctx->pc = 0x1616A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16169Cu;
    // 0x1616a0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x16169Cu, 0x1616A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1616A4u;
label_1616a4:
    // 0x1616a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1616a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1616a8:
    // 0x1616a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1616a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1616ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1616ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1616B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616ACu;
        // 0x1616b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1616ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1616B4u;
    // 0x1616b4: 0x0  nop
    ctx->pc = 0x1616b4u;
    // NOP
    // 0x1616b8: 0x0  nop
    ctx->pc = 0x1616b8u;
    // NOP
    // 0x1616bc: 0x0  nop
    ctx->pc = 0x1616bcu;
    // NOP
    ctx->pc = 0x1616c0u;
}
