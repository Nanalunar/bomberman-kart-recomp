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

// Function: sub_00208CA0
// Address: 0x208ca0 - 0x208d60
void sub_00208CA0_0x208ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208CA0_0x208ca0");
#endif

    switch (ctx->pc) {
        case 0x208cccu: goto label_208ccc;
        case 0x208cd8u: goto label_208cd8;
        case 0x208ce0u: goto label_208ce0;
        case 0x208d18u: goto label_208d18;
        default: break;
    }

    ctx->pc = 0x208ca0u;

    // 0x208ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x208ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x208ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x208ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x208ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208cac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208cb0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x208cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x208cb4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x208cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208cb8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x208CB8u;
    {
        const bool branch_taken_0x208cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208cb8) {
            ctx->pc = 0x208CCCu;
            goto label_208ccc;
        }
    }
    ctx->pc = 0x208CC0u;
    // 0x208cc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x208cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208cc4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x208CC4u;
    {
        const bool branch_taken_0x208cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cc4) {
            ctx->pc = 0x208D44u;
            goto label_208d44;
        }
    }
    ctx->pc = 0x208CCCu;
label_208ccc:
    // 0x208ccc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x208cccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208cd0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208CD0u;
    {
        const bool branch_taken_0x208cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cd0) {
            ctx->pc = 0x208D24u;
            goto label_208d24;
        }
    }
    ctx->pc = 0x208CD8u;
label_208cd8:
    // 0x208cd8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x208CD8u;
    SET_GPR_U32(ctx, 31, 0x208CE0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x208CD8u, 0x208CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208CE0u;
label_208ce0:
    // 0x208ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ce4: 0x101403  sra         $v0, $s0, 16
    ctx->pc = 0x208ce4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 16));
    // 0x208ce8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x208ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x208cec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x208cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208cf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x208cf4: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x208cf4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208cf8: 0x0  nop
    ctx->pc = 0x208cf8u;
    // NOP
    // 0x208cfc: 0x0  nop
    ctx->pc = 0x208cfcu;
    // NOP
    // 0x208d00: 0x8010  mfhi        $s0
    ctx->pc = 0x208d00u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x208d04: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x208D04u;
    {
        const bool branch_taken_0x208d04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d04) {
            ctx->pc = 0x208D18u;
            goto label_208d18;
        }
    }
    ctx->pc = 0x208D0Cu;
    // 0x208d0c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x208d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x208d10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x208D10u;
    {
        const bool branch_taken_0x208d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d10) {
            ctx->pc = 0x208D3Cu;
            goto label_208d3c;
        }
    }
    ctx->pc = 0x208D18u;
label_208d18:
    // 0x208d18: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x208d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x208d1c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x208d1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x208d20: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x208d20u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_208d24:
    // 0x208d24: 0x0  nop
    ctx->pc = 0x208d24u;
    // NOP
    // 0x208d28: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x208d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x208d2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x208d2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x208d30: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x208d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x208d34: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x208D34u;
    {
        const bool branch_taken_0x208d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208d34) {
            ctx->pc = 0x208CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208cd8;
        }
    }
    ctx->pc = 0x208D3Cu;
label_208d3c:
    // 0x208d3c: 0x0  nop
    ctx->pc = 0x208d3cu;
    // NOP
    // 0x208d40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x208d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_208d44:
    // 0x208d44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x208d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x208d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208d50: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x208d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x208d54: 0x3e00008  jr          $ra
    ctx->pc = 0x208D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208D5Cu;
    // 0x208d5c: 0x0  nop
    ctx->pc = 0x208d5cu;
    // NOP
    ctx->pc = 0x208d60u;
}
