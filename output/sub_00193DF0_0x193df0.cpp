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

// Function: sub_00193DF0
// Address: 0x193df0 - 0x193eb0
void sub_00193DF0_0x193df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193DF0_0x193df0");
#endif

    switch (ctx->pc) {
        case 0x193e04u: goto label_193e04;
        default: break;
    }

    ctx->pc = 0x193df0u;

    // 0x193df0: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x193df0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x193df4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x193df4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193df8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x193df8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x193dfc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x193DFCu;
    {
        const bool branch_taken_0x193dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DFCu;
        // 0x193e00: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193dfc) {
            ctx->pc = 0x193E90u;
            goto label_193e90;
        }
    }
    ctx->pc = 0x193E04u;
label_193e04:
    // 0x193e04: 0x94850010  lhu         $a1, 0x10($a0)
    ctx->pc = 0x193e04u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x193e08: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x193E08u;
    {
        const bool branch_taken_0x193e08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x193e08) {
            ctx->pc = 0x193E7Cu;
            goto label_193e7c;
        }
    }
    ctx->pc = 0x193E10u;
    // 0x193e10: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x193e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x193e14: 0xa4850010  sh          $a1, 0x10($a0)
    ctx->pc = 0x193e14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x193e18: 0x848a000c  lh          $t2, 0xC($a0)
    ctx->pc = 0x193e18u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x193e1c: 0x84880008  lh          $t0, 0x8($a0)
    ctx->pc = 0x193e1cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x193e20: 0x94890010  lhu         $t1, 0x10($a0)
    ctx->pc = 0x193e20u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x193e24: 0x94850012  lhu         $a1, 0x12($a0)
    ctx->pc = 0x193e24u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x193e28: 0x10a4023  subu        $t0, $t0, $t2
    ctx->pc = 0x193e28u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x193e2c: 0x1284018  mult        $t0, $t1, $t0
    ctx->pc = 0x193e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x193e30: 0x105001a  div         $zero, $t0, $a1
    ctx->pc = 0x193e30u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193e34: 0x0  nop
    ctx->pc = 0x193e34u;
    // NOP
    // 0x193e38: 0x0  nop
    ctx->pc = 0x193e38u;
    // NOP
    // 0x193e3c: 0x2812  mflo        $a1
    ctx->pc = 0x193e3cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x193e40: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x193e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x193e44: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x193e44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x193e48: 0x848a000e  lh          $t2, 0xE($a0)
    ctx->pc = 0x193e48u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x193e4c: 0x8488000a  lh          $t0, 0xA($a0)
    ctx->pc = 0x193e4cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x193e50: 0x94890010  lhu         $t1, 0x10($a0)
    ctx->pc = 0x193e50u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x193e54: 0x94850012  lhu         $a1, 0x12($a0)
    ctx->pc = 0x193e54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x193e58: 0x10a4023  subu        $t0, $t0, $t2
    ctx->pc = 0x193e58u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x193e5c: 0x71284018  mult1       $t0, $t1, $t0
    ctx->pc = 0x193e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x193e60: 0x105001a  div         $zero, $t0, $a1
    ctx->pc = 0x193e60u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193e64: 0x0  nop
    ctx->pc = 0x193e64u;
    // NOP
    // 0x193e68: 0x0  nop
    ctx->pc = 0x193e68u;
    // NOP
    // 0x193e6c: 0x2812  mflo        $a1
    ctx->pc = 0x193e6cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x193e70: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x193e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x193e74: 0xa4850002  sh          $a1, 0x2($a0)
    ctx->pc = 0x193e74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x193e78: 0xa0870014  sb          $a3, 0x14($a0)
    ctx->pc = 0x193e78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 7));
label_193e7c:
    // 0x193e7c: 0x0  nop
    ctx->pc = 0x193e7cu;
    // NOP
    // 0x193e80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x193e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x193e84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x193e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x193e88: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x193e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x193e8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x193e8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_193e90:
    // 0x193e90: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x193e90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x193e94: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x193e94u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x193e98: 0xa6282a  slt         $a1, $a1, $a2
    ctx->pc = 0x193e98u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x193e9c: 0x14a0ffd9  bnez        $a1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x193E9Cu;
    {
        const bool branch_taken_0x193e9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x193e9c) {
            ctx->pc = 0x193E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193e04;
        }
    }
    ctx->pc = 0x193EA4u;
    // 0x193ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x193EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193EACu;
    // 0x193eac: 0x0  nop
    ctx->pc = 0x193eacu;
    // NOP
    ctx->pc = 0x193eb0u;
}
