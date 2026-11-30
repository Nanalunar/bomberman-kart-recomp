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

// Function: sub_0021A430
// Address: 0x21a430 - 0x21a4a0
void sub_0021A430_0x21a430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A430_0x21a430");
#endif

    switch (ctx->pc) {
        case 0x21a448u: goto label_21a448;
        case 0x21a468u: goto label_21a468;
        case 0x21a474u: goto label_21a474;
        default: break;
    }

    ctx->pc = 0x21a430u;

    // 0x21a430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a43c: 0x8f90868c  lw          $s0, -0x7974($gp)
    ctx->pc = 0x21a43cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21a440: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21A440u;
    {
        const bool branch_taken_0x21a440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a440) {
            ctx->pc = 0x21A47Cu;
            goto label_21a47c;
        }
    }
    ctx->pc = 0x21A448u;
label_21a448:
    // 0x21a448: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x21a448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21a44c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21a44cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a454: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A454u;
    {
        const bool branch_taken_0x21a454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a454) {
            ctx->pc = 0x21A468u;
            goto label_21a468;
        }
    }
    ctx->pc = 0x21A45Cu;
    // 0x21a45c: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x21a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21a460: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x21A460u;
    SET_GPR_U32(ctx, 31, 0x21A468u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x21A460u, 0x21A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A468u;
label_21a468:
    // 0x21a468: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a46c: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x21A46Cu;
    SET_GPR_U32(ctx, 31, 0x21A474u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x21A46Cu, 0x21A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A474u;
label_21a474:
    // 0x21a474: 0x8f90868c  lw          $s0, -0x7974($gp)
    ctx->pc = 0x21a474u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21a478: 0x0  nop
    ctx->pc = 0x21a478u;
    // NOP
label_21a47c:
    // 0x21a47c: 0x0  nop
    ctx->pc = 0x21a47cu;
    // NOP
    // 0x21a480: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21a480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a484: 0x1603fff0  bne         $s0, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21A484u;
    {
        const bool branch_taken_0x21a484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a484) {
            ctx->pc = 0x21A448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a448;
        }
    }
    ctx->pc = 0x21A48Cu;
    // 0x21a48c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a490: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a494: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21a494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a498: 0x3e00008  jr          $ra
    ctx->pc = 0x21A498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A4A0u;
}
