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

// Function: sub_001F70B0
// Address: 0x1f70b0 - 0x1f7120
void sub_001F70B0_0x1f70b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F70B0_0x1f70b0");
#endif

    switch (ctx->pc) {
        case 0x1f70d0u: goto label_1f70d0;
        case 0x1f7100u: goto label_1f7100;
        default: break;
    }

    ctx->pc = 0x1f70b0u;

    // 0x1f70b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f70b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f70b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f70b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f70b8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1f70b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1f70bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f70bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f70c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f70c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f70c4: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1f70c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f70c8: 0xc07529c  jal         func_1D4A70
    ctx->pc = 0x1F70C8u;
    SET_GPR_U32(ctx, 31, 0x1F70D0u);
    ctx->pc = 0x1F70CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F70C8u;
    // 0x1f70cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4A70u, 0x1F70C8u, 0x1F70D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F70D0u;
label_1f70d0:
    // 0x1f70d0: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1f70d0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f70d4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f70d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f70d8: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1f70d8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f70dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f70dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f70e0: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1f70e0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f70e4: 0x24846f90  addiu       $a0, $a0, 0x6F90
    ctx->pc = 0x1f70e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28560));
    // 0x1f70e8: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f70e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f70ec: 0x7e070000  sq          $a3, 0x0($s0)
    ctx->pc = 0x1f70ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 7));
    // 0x1f70f0: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x1f70f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
    // 0x1f70f4: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x1f70f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x1f70f8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F70F8u;
    SET_GPR_U32(ctx, 31, 0x1F7100u);
    ctx->pc = 0x1F70FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F70F8u;
    // 0x1f70fc: 0x7e020030  sq          $v0, 0x30($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F70F8u, 0x1F7100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7100u;
label_1f7100:
    // 0x1f7100: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7104: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f710c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f710cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7110: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7110u;
        // 0x1f7114: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7118u;
    // 0x1f7118: 0x0  nop
    ctx->pc = 0x1f7118u;
    // NOP
    // 0x1f711c: 0x0  nop
    ctx->pc = 0x1f711cu;
    // NOP
    ctx->pc = 0x1f7120u;
}
