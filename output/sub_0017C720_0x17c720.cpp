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

// Function: sub_0017C720
// Address: 0x17c720 - 0x17c7a0
void sub_0017C720_0x17c720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C720_0x17c720");
#endif

    switch (ctx->pc) {
        case 0x17c760u: goto label_17c760;
        default: break;
    }

    ctx->pc = 0x17c720u;

    // 0x17c720: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x17c720u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17c724: 0x310affff  andi        $t2, $t0, 0xFFFF
    ctx->pc = 0x17c724u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x17c728: 0xa4840  sll         $t1, $t2, 1
    ctx->pc = 0x17c728u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x17c72c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17c72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17c730: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x17c730u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x17c734: 0x128082a  slt         $at, $t1, $t0
    ctx->pc = 0x17c734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x17c738: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C738u;
    {
        const bool branch_taken_0x17c738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C738u;
        // 0x17c73c: 0x3103ffff  andi        $v1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c738) {
            ctx->pc = 0x17C748u;
            goto label_17c748;
        }
    }
    ctx->pc = 0x17C740u;
    // 0x17c740: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17c740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c744: 0x3103ffff  andi        $v1, $t0, 0xFFFF
    ctx->pc = 0x17c744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_17c748:
    // 0x17c748: 0x143082a  slt         $at, $t2, $v1
    ctx->pc = 0x17c748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x17c74c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C74Cu;
    {
        const bool branch_taken_0x17c74c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c74c) {
            ctx->pc = 0x17C760u;
            goto label_17c760;
        }
    }
    ctx->pc = 0x17C754u;
    // 0x17c754: 0x1231823  subu        $v1, $t1, $v1
    ctx->pc = 0x17c754u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x17c758: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17C758u;
    {
        const bool branch_taken_0x17c758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C758u;
        // 0x17c75c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c758) {
            ctx->pc = 0x17C764u;
            goto label_17c764;
        }
    }
    ctx->pc = 0x17C760u;
label_17c760:
    // 0x17c760: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x17c760u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_17c764:
    // 0x17c764: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x17c764u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x17c768: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x17c768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x17c76c: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x17c76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x17c770: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17c770u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x17c774: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17c774u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17c778: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x17c778u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17c77c: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x17c77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x17c780: 0x6a001a  div         $zero, $v1, $t2
    ctx->pc = 0x17c780u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17c784: 0x0  nop
    ctx->pc = 0x17c784u;
    // NOP
    // 0x17c788: 0x0  nop
    ctx->pc = 0x17c788u;
    // NOP
    // 0x17c78c: 0x1812  mflo        $v1
    ctx->pc = 0x17c78cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x17c790: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17c790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17c794: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x17c794u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x17c798: 0x3e00008  jr          $ra
    ctx->pc = 0x17C798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C798u;
        // 0x17c79c: 0xa4e80000  sh          $t0, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C7A0u;
}
