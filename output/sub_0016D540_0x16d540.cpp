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

// Function: sub_0016D540
// Address: 0x16d540 - 0x16d5a0
void sub_0016D540_0x16d540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D540_0x16d540");
#endif

    switch (ctx->pc) {
        case 0x16d55cu: goto label_16d55c;
        case 0x16d574u: goto label_16d574;
        default: break;
    }

    ctx->pc = 0x16d540u;

    // 0x16d540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16d540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16d544: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16d544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16d548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16d548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16d54c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16d54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16d550: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16d550u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16d554: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x16D554u;
    SET_GPR_U32(ctx, 31, 0x16D55Cu);
    ctx->pc = 0x16D558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D554u;
    // 0x16d558: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x16D554u, 0x16D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D55Cu;
label_16d55c:
    // 0x16d55c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16d560: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x16D560u;
    {
        const bool branch_taken_0x16d560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16d560) {
            ctx->pc = 0x16D580u;
            goto label_16d580;
        }
    }
    ctx->pc = 0x16D568u;
    // 0x16d568: 0x10843c  dsll32      $s0, $s0, 16
    ctx->pc = 0x16d568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 16));
    // 0x16d56c: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x16D56Cu;
    SET_GPR_U32(ctx, 31, 0x16D574u);
    ctx->pc = 0x16D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D56Cu;
    // 0x16d570: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x16D56Cu, 0x16D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D574u;
label_16d574:
    // 0x16d574: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16D574u;
    {
        const bool branch_taken_0x16d574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x16d574) {
            ctx->pc = 0x16D580u;
            goto label_16d580;
        }
    }
    ctx->pc = 0x16D57Cu;
    // 0x16d57c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16d57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d580:
    // 0x16d580: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16d580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d584: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16d584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d58c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d590: 0x3e00008  jr          $ra
    ctx->pc = 0x16D590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D590u;
        // 0x16d594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D598u;
    // 0x16d598: 0x0  nop
    ctx->pc = 0x16d598u;
    // NOP
    // 0x16d59c: 0x0  nop
    ctx->pc = 0x16d59cu;
    // NOP
    ctx->pc = 0x16d5a0u;
}
