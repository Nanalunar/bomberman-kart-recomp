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

// Function: sub_00272128
// Address: 0x272128 - 0x272158
void sub_00272128_0x272128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272128_0x272128");
#endif

    switch (ctx->pc) {
        case 0x272138u: goto label_272138;
        default: break;
    }

    ctx->pc = 0x272128u;

    // 0x272128: 0x6b736944  ldl         $s3, 0x6944($k1)
    ctx->pc = 0x272128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 26948); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
    // 0x27212c: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x27212cu;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
    // 0x272130: 0xa302079  j           func_8C081E4
    ctx->pc = 0x272130u;
    ctx->pc = 0x8C081E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8C081E4u, 0x272130u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x272138u;
label_272138:
    // 0x272138: 0x6362694c  daddi       $v0, $k1, 0x694C
    ctx->pc = 0x272138u;
    { int64_t src = (int64_t)GPR_S64(ctx, 27); int64_t imm = (int64_t)(int32_t)26956; int64_t res = src + imm; if (((src ^ imm) >= 0) && ((src ^ res) < 0))     runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 2, res); }
    // 0x27213c: 0x20647664  addi        $a0, $v1, 0x7664
    ctx->pc = 0x27213cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)30308, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
    // 0x272140: 0x646e6962  daddiu      $t6, $v1, 0x6962
    ctx->pc = 0x272140u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)26978);
    // 0x272144: 0x72726520  .word       0x72726520                   # madd1       $t4, $s3, $s2 # 00000500 <InstrIdType: R5900_MMI>
    ctx->pc = 0x272144u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi1, ctx->lo1); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); int64_t result = acc + prod; ctx->lo1 = Ps2SignExt32ToU64((uint32_t)result); ctx->hi1 = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x272148: 0x44644320  .word       0x44644320                   # INVALID     $v1, $a0, 0x4320 # 00000000 <InstrIdType: R5900_COP1>
    ctx->pc = 0x272148u;
    throw std::runtime_error("Unhandled FPU instruction: format 0x3, function 0x20 at 0x272148 raw=0x44644320");
    // 0x27214c: 0x526b7369  beql        $s3, $t3, . + 4 + (0x7369 << 2)
    ctx->pc = 0x27214Cu;
    {
        const bool branch_taken_0x27214c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 11));
        if (branch_taken_0x27214c) {
            ctx->pc = 0x272150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27214Cu;
            // 0x272150: 0x79646165  lq          $a0, 0x6165($t3) (Delay Slot)
            SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 11), 24933)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28EEF4u;
            return;
        }
    }
    ctx->pc = 0x272154u;
    // 0x272154: 0xa  movz        $zero, $zero, $zero
    ctx->pc = 0x272154u;
    if (GPR_U64(ctx, 0) == 0) SET_GPR_VEC(ctx, 0, GPR_VEC(ctx, 0));
    ctx->pc = 0x272158u;
}
