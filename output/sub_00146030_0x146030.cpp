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

// Function: sub_00146030
// Address: 0x146030 - 0x146090
void sub_00146030_0x146030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146030_0x146030");
#endif

    switch (ctx->pc) {
        case 0x14607cu: goto label_14607c;
        default: break;
    }

    ctx->pc = 0x146030u;

    // 0x146030: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x146030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x146034: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x146034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x146038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14603c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14603cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x146040: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x146040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146044: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x146044u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x146048: 0xa61823  subu        $v1, $a1, $a2
    ctx->pc = 0x146048u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x14604c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14604cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x146050: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x146050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x146054: 0x0  nop
    ctx->pc = 0x146054u;
    // NOP
    // 0x146058: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x146058u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14605c: 0x0  nop
    ctx->pc = 0x14605cu;
    // NOP
    // 0x146060: 0x0  nop
    ctx->pc = 0x146060u;
    // NOP
    // 0x146064: 0x1012  mflo        $v0
    ctx->pc = 0x146064u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x146068: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x146068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x14606c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x14606cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x146070: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x146070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x146074: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x146074u;
    SET_GPR_U32(ctx, 31, 0x14607Cu);
    ctx->pc = 0x146078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146074u;
    // 0x146078: 0xa22023  subu        $a0, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x146074u, 0x14607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14607Cu;
label_14607c:
    // 0x14607c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14607cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146080: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x146080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x146084: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x146084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x146088: 0x3e00008  jr          $ra
    ctx->pc = 0x146088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146088u;
        // 0x14608c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146090u;
}
