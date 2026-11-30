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

// Function: sub_00186000
// Address: 0x186000 - 0x1860c0
void sub_00186000_0x186000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186000_0x186000");
#endif

    switch (ctx->pc) {
        case 0x186058u: goto label_186058;
        default: break;
    }

    ctx->pc = 0x186000u;

    // 0x186000: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x186000u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x186004: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x186004u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x186008: 0x4c00013  bltz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x186008u;
    {
        const bool branch_taken_0x186008 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x186008) {
            ctx->pc = 0x186058u;
            goto label_186058;
        }
    }
    ctx->pc = 0x186010u;
    // 0x186010: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x186010u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x186014: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x186014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x186018: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x186018u;
    {
        const bool branch_taken_0x186018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186018) {
            ctx->pc = 0x186038u;
            goto label_186038;
        }
    }
    ctx->pc = 0x186020u;
    // 0x186020: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x186020u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186024: 0x0  nop
    ctx->pc = 0x186024u;
    // NOP
    // 0x186028: 0x0  nop
    ctx->pc = 0x186028u;
    // NOP
    // 0x18602c: 0x1010  mfhi        $v0
    ctx->pc = 0x18602cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x186030: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186034: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x186034u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_186038:
    // 0x186038: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x186038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18603c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x18603cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x186040: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x186040u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x186044: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x186044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x186048: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x186048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18604c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x18604cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x186050: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x186050u;
    {
        const bool branch_taken_0x186050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186050u;
        // 0x186054: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186050) {
            ctx->pc = 0x1860ACu;
            goto label_1860ac;
        }
    }
    ctx->pc = 0x186058u;
label_186058:
    // 0x186058: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x186058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x18605c: 0x61023  negu        $v0, $a2
    ctx->pc = 0x18605cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x186060: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186064: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x186064u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x186068: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x186068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18606c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18606Cu;
    {
        const bool branch_taken_0x18606c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18606c) {
            ctx->pc = 0x18608Cu;
            goto label_18608c;
        }
    }
    ctx->pc = 0x186074u;
    // 0x186074: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x186074u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186078: 0x0  nop
    ctx->pc = 0x186078u;
    // NOP
    // 0x18607c: 0x0  nop
    ctx->pc = 0x18607cu;
    // NOP
    // 0x186080: 0x1010  mfhi        $v0
    ctx->pc = 0x186080u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x186084: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x186084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x186088: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x186088u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_18608c:
    // 0x18608c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x18608cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x186090: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x186090u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x186094: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x186094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x186098: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x186098u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18609c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x18609cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1860a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1860a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1860a4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1860a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1860a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1860a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1860ac:
    // 0x1860ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1860ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1860ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1860B4u;
    // 0x1860b4: 0x0  nop
    ctx->pc = 0x1860b4u;
    // NOP
    // 0x1860b8: 0x0  nop
    ctx->pc = 0x1860b8u;
    // NOP
    // 0x1860bc: 0x0  nop
    ctx->pc = 0x1860bcu;
    // NOP
    ctx->pc = 0x1860c0u;
}
