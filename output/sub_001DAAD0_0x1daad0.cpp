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

// Function: sub_001DAAD0
// Address: 0x1daad0 - 0x1dab50
void sub_001DAAD0_0x1daad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAAD0_0x1daad0");
#endif

    switch (ctx->pc) {
        case 0x1dab0cu: goto label_1dab0c;
        case 0x1dab38u: goto label_1dab38;
        default: break;
    }

    ctx->pc = 0x1daad0u;

    // 0x1daad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1daad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1daad4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1daad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1daad8: 0x27a2005c  addiu       $v0, $sp, 0x5C
    ctx->pc = 0x1daad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1daadc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1daadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1daae0: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1daae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1daae4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1daae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1daae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1daae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1daaec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1daaecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaf0: 0xc78084e8  lwc1        $f0, -0x7B18($gp)
    ctx->pc = 0x1daaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1daaf4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1daaf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1daaf8: 0xdf8284f0  ld          $v0, -0x7B10($gp)
    ctx->pc = 0x1daaf8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935792)));
    // 0x1daafc: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1daafcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1dab00: 0x8cb202ec  lw          $s2, 0x2EC($a1)
    ctx->pc = 0x1dab00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dab04: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DAB04u;
    SET_GPR_U32(ctx, 31, 0x1DAB0Cu);
    ctx->pc = 0x1DAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB04u;
    // 0x1dab08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DAB04u, 0x1DAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB0Cu;
label_1dab0c:
    // 0x1dab0c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1dab0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1dab10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dab10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab14: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1dab14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1dab18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1dab18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab1c: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x1dab1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1dab20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dab20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dab24: 0x27a8005c  addiu       $t0, $sp, 0x5C
    ctx->pc = 0x1dab24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1dab28: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x1dab28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dab2c: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1dab2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dab30: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DAB30u;
    SET_GPR_U32(ctx, 31, 0x1DAB38u);
    ctx->pc = 0x1DAB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB30u;
    // 0x1dab34: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DAB30u, 0x1DAB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB38u;
label_1dab38:
    // 0x1dab38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dab38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dab3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dab3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dab40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dab40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dab44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dab44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dab48: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB48u;
        // 0x1dab4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAB50u;
}
