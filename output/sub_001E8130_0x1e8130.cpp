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

// Function: sub_001E8130
// Address: 0x1e8130 - 0x1e81d0
void sub_001E8130_0x1e8130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8130_0x1e8130");
#endif

    switch (ctx->pc) {
        case 0x1e816cu: goto label_1e816c;
        case 0x1e818cu: goto label_1e818c;
        case 0x1e8198u: goto label_1e8198;
        case 0x1e81acu: goto label_1e81ac;
        default: break;
    }

    ctx->pc = 0x1e8130u;

    // 0x1e8130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e8130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e8134: 0x24060704  addiu       $a2, $zero, 0x704
    ctx->pc = 0x1e8134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1796));
    // 0x1e8138: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e8138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e813c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e813cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8140: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e8140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e8144: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e8144u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8148: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e814c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e814cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8150: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e8150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8154: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1e8154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1e8158: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e8158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e815c: 0x24848080  addiu       $a0, $a0, -0x7F80
    ctx->pc = 0x1e815cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934656));
    // 0x1e8160: 0x24a57e70  addiu       $a1, $a1, 0x7E70
    ctx->pc = 0x1e8160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32368));
    // 0x1e8164: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1E8164u;
    SET_GPR_U32(ctx, 31, 0x1E816Cu);
    ctx->pc = 0x1E8168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8164u;
    // 0x1e8168: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1E8164u, 0x1E816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E816Cu;
label_1e816c:
    // 0x1e816c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e816cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8170: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E8170u;
    {
        const bool branch_taken_0x1e8170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8170u;
        // 0x1e8174: 0x3c010027  lui         $at, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8170) {
            ctx->pc = 0x1E81B0u;
            goto label_1e81b0;
        }
    }
    ctx->pc = 0x1E8178u;
    // 0x1e8178: 0x8c22c4f8  lw          $v0, -0x3B08($at)
    ctx->pc = 0x1e8178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    // 0x1e817c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e817cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e8180: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e8184: 0xc059914  jal         func_166450
    ctx->pc = 0x1E8184u;
    SET_GPR_U32(ctx, 31, 0x1E818Cu);
    ctx->pc = 0x1E8188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8184u;
    // 0x1e8188: 0x8c24c4f8  lw          $a0, -0x3B08($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E8184u, 0x1E818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E818Cu;
label_1e818c:
    // 0x1e818c: 0xae1206f8  sw          $s2, 0x6F8($s0)
    ctx->pc = 0x1e818cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1784), GPR_U32(ctx, 18));
    // 0x1e8190: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1E8190u;
    SET_GPR_U32(ctx, 31, 0x1E8198u);
    ctx->pc = 0x1E8194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8190u;
    // 0x1e8194: 0xae1106fc  sw          $s1, 0x6FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1788), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1E8190u, 0x1E8198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8198u;
label_1e8198:
    // 0x1e8198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e819c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E819Cu;
    {
        const bool branch_taken_0x1e819c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e819c) {
            ctx->pc = 0x1E81ACu;
            goto label_1e81ac;
        }
    }
    ctx->pc = 0x1E81A4u;
    // 0x1e81a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E81A4u;
    {
        const bool branch_taken_0x1e81a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81A4u;
        // 0x1e81a8: 0xae030700  sw          $v1, 0x700($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81a4) {
            ctx->pc = 0x1E81B0u;
            goto label_1e81b0;
        }
    }
    ctx->pc = 0x1E81ACu;
label_1e81ac:
    // 0x1e81ac: 0xae000700  sw          $zero, 0x700($s0)
    ctx->pc = 0x1e81acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 0));
label_1e81b0:
    // 0x1e81b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e81b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e81b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e81b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e81b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e81b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e81bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e81bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e81c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E81C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E81C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81C0u;
        // 0x1e81c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E81C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E81C8u;
    // 0x1e81c8: 0x0  nop
    ctx->pc = 0x1e81c8u;
    // NOP
    // 0x1e81cc: 0x0  nop
    ctx->pc = 0x1e81ccu;
    // NOP
    ctx->pc = 0x1e81d0u;
}
