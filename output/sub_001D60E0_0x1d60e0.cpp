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

// Function: sub_001D60E0
// Address: 0x1d60e0 - 0x1d6190
void sub_001D60E0_0x1d60e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D60E0_0x1d60e0");
#endif

    switch (ctx->pc) {
        case 0x1d6120u: goto label_1d6120;
        case 0x1d6134u: goto label_1d6134;
        default: break;
    }

    ctx->pc = 0x1d60e0u;

    // 0x1d60e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d60e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d60e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d60e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d60e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d60e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d60ec: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1d60ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d60f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d60f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d60f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d60f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d60f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d60f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d60fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d60fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6100: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d6100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6104: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1d6104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6108: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d6108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d610c: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d610cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d6110: 0x24846520  addiu       $a0, $a0, 0x6520
    ctx->pc = 0x1d6110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25888));
    // 0x1d6114: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x1d6114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x1d6118: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1D6118u;
    SET_GPR_U32(ctx, 31, 0x1D6120u);
    ctx->pc = 0x1D611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6118u;
    // 0x1d611c: 0x24060270  addiu       $a2, $zero, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1D6118u, 0x1D6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6120u;
label_1d6120:
    // 0x1d6120: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1d6120u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1d6124: 0x24460104  addiu       $a2, $v0, 0x104
    ctx->pc = 0x1d6124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 260));
    // 0x1d6128: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1d6128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d612c: 0x7c430010  sq          $v1, 0x10($v0)
    ctx->pc = 0x1d612cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 3));
    // 0x1d6130: 0xac520100  sw          $s2, 0x100($v0)
    ctx->pc = 0x1d6130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 18));
label_1d6134:
    // 0x1d6134: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d6134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6138: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1d6138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1d613c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1d613cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d6140: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1d6140u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1d6144: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1d6144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1d6148: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x1d6148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x1d614c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D614Cu;
    {
        const bool branch_taken_0x1d614c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1D6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D614Cu;
        // 0x1d6150: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d614c) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6154u;
    // 0x1d6154: 0x7a060000  lq          $a2, 0x0($s0)
    ctx->pc = 0x1d6154u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6158: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x1d6158u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d615c: 0x7a040020  lq          $a0, 0x20($s0)
    ctx->pc = 0x1d615cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1d6160: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1d6160u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1d6164: 0x7c460220  sq          $a2, 0x220($v0)
    ctx->pc = 0x1d6164u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 544), GPR_VEC(ctx, 6));
    // 0x1d6168: 0x7c450230  sq          $a1, 0x230($v0)
    ctx->pc = 0x1d6168u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 560), GPR_VEC(ctx, 5));
    // 0x1d616c: 0x7c440240  sq          $a0, 0x240($v0)
    ctx->pc = 0x1d616cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 576), GPR_VEC(ctx, 4));
    // 0x1d6170: 0x7c430250  sq          $v1, 0x250($v0)
    ctx->pc = 0x1d6170u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 592), GPR_VEC(ctx, 3));
    // 0x1d6174: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d6174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6178: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d617c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d617cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6180: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6184: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6184u;
        // 0x1d6188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D618Cu;
    // 0x1d618c: 0x0  nop
    ctx->pc = 0x1d618cu;
    // NOP
    ctx->pc = 0x1d6190u;
}
