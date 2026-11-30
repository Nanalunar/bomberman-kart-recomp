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

// Function: sub_001287D0
// Address: 0x1287d0 - 0x128830
void sub_001287D0_0x1287d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001287D0_0x1287d0");
#endif

    switch (ctx->pc) {
        case 0x1287f8u: goto label_1287f8;
        case 0x128804u: goto label_128804;
        default: break;
    }

    ctx->pc = 0x1287d0u;

    // 0x1287d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1287d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1287d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1287d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1287d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1287d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1287dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1287dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1287e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1287e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1287e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1287e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1287e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1287e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1287ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1287ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1287f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1287f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1287f4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1287f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_1287f8:
    // 0x1287f8: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x1287f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1287fc: 0xc04a25c  jal         func_128970
    ctx->pc = 0x1287FCu;
    SET_GPR_U32(ctx, 31, 0x128804u);
    ctx->pc = 0x128800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1287FCu;
    // 0x128800: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x1287FCu, 0x128804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128804u;
label_128804:
    // 0x128804: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x128804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x128808: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x128808u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12880c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12880Cu;
    {
        const bool branch_taken_0x12880c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x128810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12880Cu;
        // 0x128810: 0x26310140  addiu       $s1, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12880c) {
            ctx->pc = 0x1287F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1287f8;
        }
    }
    ctx->pc = 0x128814u;
    // 0x128814: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x128814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128818: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12881c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12881cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128820: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x128820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128824: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128828: 0x3e00008  jr          $ra
    ctx->pc = 0x128828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128828u;
        // 0x12882c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128830u;
}
