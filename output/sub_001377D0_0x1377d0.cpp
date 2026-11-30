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

// Function: sub_001377D0
// Address: 0x1377d0 - 0x137840
void sub_001377D0_0x1377d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001377D0_0x1377d0");
#endif

    switch (ctx->pc) {
        case 0x1377f4u: goto label_1377f4;
        case 0x137804u: goto label_137804;
        case 0x137810u: goto label_137810;
        case 0x137820u: goto label_137820;
        default: break;
    }

    ctx->pc = 0x1377d0u;

    // 0x1377d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1377d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1377d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1377d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1377d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1377d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1377dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1377dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1377e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1377e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1377e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1377e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1377ec: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x1377ECu;
    SET_GPR_U32(ctx, 31, 0x1377F4u);
    ctx->pc = 0x1377F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377ECu;
    // 0x1377f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x1377ECu, 0x1377F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377F4u;
label_1377f4:
    // 0x1377f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1377f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1377f8: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1377f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1377fc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1377FCu;
    SET_GPR_U32(ctx, 31, 0x137804u);
    ctx->pc = 0x137800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1377FCu;
    // 0x137800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1377FCu, 0x137804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137804u;
label_137804:
    // 0x137804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x137804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137808: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x137808u;
    SET_GPR_U32(ctx, 31, 0x137810u);
    ctx->pc = 0x13780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137808u;
    // 0x13780c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x137808u, 0x137810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137810u;
label_137810:
    // 0x137810: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x137810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x137814: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x137814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137818: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x137818u;
    SET_GPR_U32(ctx, 31, 0x137820u);
    ctx->pc = 0x13781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137818u;
    // 0x13781c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x137818u, 0x137820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137820u;
label_137820:
    // 0x137820: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x137820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13782c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13782cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137830: 0x3e00008  jr          $ra
    ctx->pc = 0x137830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137830u;
        // 0x137834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137838u;
    // 0x137838: 0x0  nop
    ctx->pc = 0x137838u;
    // NOP
    // 0x13783c: 0x0  nop
    ctx->pc = 0x13783cu;
    // NOP
    ctx->pc = 0x137840u;
}
