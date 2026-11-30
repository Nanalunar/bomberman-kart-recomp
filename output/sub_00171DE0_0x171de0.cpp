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

// Function: sub_00171DE0
// Address: 0x171de0 - 0x171e70
void sub_00171DE0_0x171de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171DE0_0x171de0");
#endif

    switch (ctx->pc) {
        case 0x171e04u: goto label_171e04;
        case 0x171e0cu: goto label_171e0c;
        default: break;
    }

    ctx->pc = 0x171de0u;

    // 0x171de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x171de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x171de4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x171de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x171de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x171de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x171decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x171df0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x171df0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x171df4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171DF4u;
    {
        const bool branch_taken_0x171df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x171DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DF4u;
        // 0x171df8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171df4) {
            ctx->pc = 0x171E04u;
            goto label_171e04;
        }
    }
    ctx->pc = 0x171DFCu;
    // 0x171dfc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x171DFCu;
    {
        const bool branch_taken_0x171dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DFCu;
        // 0x171e00: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171dfc) {
            ctx->pc = 0x171E5Cu;
            goto label_171e5c;
        }
    }
    ctx->pc = 0x171E04u;
label_171e04:
    // 0x171e04: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x171E04u;
    SET_GPR_U32(ctx, 31, 0x171E0Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x171E04u, 0x171E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171E0Cu;
label_171e0c:
    // 0x171e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171e10: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x171e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x171e14: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x171e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x171e18: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x171e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x171e1c: 0x440019  multu       $v0, $a0
    ctx->pc = 0x171e1cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x171e20: 0x0  nop
    ctx->pc = 0x171e20u;
    // NOP
    // 0x171e24: 0x0  nop
    ctx->pc = 0x171e24u;
    // NOP
    // 0x171e28: 0x1810  mfhi        $v1
    ctx->pc = 0x171e28u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x171e2c: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x171e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x171e30: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x171e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x171e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171e38: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x171e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x171e3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x171e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x171e40: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x171e40u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x171e44: 0x0  nop
    ctx->pc = 0x171e44u;
    // NOP
    // 0x171e48: 0x0  nop
    ctx->pc = 0x171e48u;
    // NOP
    // 0x171e4c: 0x1010  mfhi        $v0
    ctx->pc = 0x171e4cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x171e50: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x171e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x171e54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x171e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x171e58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x171e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_171e5c:
    // 0x171e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171e60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171e64: 0x3e00008  jr          $ra
    ctx->pc = 0x171E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171E64u;
        // 0x171e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171E6Cu;
    // 0x171e6c: 0x0  nop
    ctx->pc = 0x171e6cu;
    // NOP
    ctx->pc = 0x171e70u;
}
