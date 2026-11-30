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

// Function: sub_001E5410
// Address: 0x1e5410 - 0x1e5480
void sub_001E5410_0x1e5410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5410_0x1e5410");
#endif

    switch (ctx->pc) {
        case 0x1e5424u: goto label_1e5424;
        case 0x1e5444u: goto label_1e5444;
        case 0x1e5450u: goto label_1e5450;
        case 0x1e5458u: goto label_1e5458;
        default: break;
    }

    ctx->pc = 0x1e5410u;

    // 0x1e5410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e5414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e5418: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e541c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E541Cu;
    SET_GPR_U32(ctx, 31, 0x1E5424u);
    ctx->pc = 0x1E5420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E541Cu;
    // 0x1e5420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E541Cu, 0x1E5424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5424u;
label_1e5424:
    // 0x1e5424: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e5424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e5428: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E5428u;
    {
        const bool branch_taken_0x1e5428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5428) {
            ctx->pc = 0x1E5458u;
            goto label_1e5458;
        }
    }
    ctx->pc = 0x1E5430u;
    // 0x1e5430: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e5430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e5434: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5434u;
    {
        const bool branch_taken_0x1e5434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5434u;
        // 0x1e5438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5434) {
            ctx->pc = 0x1E5448u;
            goto label_1e5448;
        }
    }
    ctx->pc = 0x1E543Cu;
    // 0x1e543c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E543Cu;
    {
        const bool branch_taken_0x1e543c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E543Cu;
        // 0x1e5440: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e543c) {
            ctx->pc = 0x1E5474u;
            goto label_1e5474;
        }
    }
    ctx->pc = 0x1E5444u;
label_1e5444:
    // 0x1e5444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e5444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e5448:
    // 0x1e5448: 0xc07a22c  jal         func_1E88B0
    ctx->pc = 0x1E5448u;
    SET_GPR_U32(ctx, 31, 0x1E5450u);
    ctx->pc = 0x1E88B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E88B0u, 0x1E5448u, 0x1E5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5450u;
label_1e5450:
    // 0x1e5450: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E5450u;
    {
        const bool branch_taken_0x1e5450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5450) {
            ctx->pc = 0x1E5470u;
            goto label_1e5470;
        }
    }
    ctx->pc = 0x1E5458u;
label_1e5458:
    // 0x1e5458: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e5458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e545c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e545cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e5460: 0x24421f78  addiu       $v0, $v0, 0x1F78
    ctx->pc = 0x1e5460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8056));
    // 0x1e5464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e5468: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e546c: 0x0  nop
    ctx->pc = 0x1e546cu;
    // NOP
label_1e5470:
    // 0x1e5470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e5470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e5474:
    // 0x1e5474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5478: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5478u;
        // 0x1e547c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5480u;
}
