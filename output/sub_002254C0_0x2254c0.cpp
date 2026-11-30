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

// Function: sub_002254C0
// Address: 0x2254c0 - 0x225570
void sub_002254C0_0x2254c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002254C0_0x2254c0");
#endif

    switch (ctx->pc) {
        case 0x2254f4u: goto label_2254f4;
        case 0x225500u: goto label_225500;
        default: break;
    }

    ctx->pc = 0x2254c0u;

    // 0x2254c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2254c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2254c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2254c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2254c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2254c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2254cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2254ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2254d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2254d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2254d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2254d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2254d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254dc: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x2254dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x2254e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2254e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2254e4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2254e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2254e8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2254e8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2254ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2254ECu;
    {
        const bool branch_taken_0x2254ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2254ec) {
            ctx->pc = 0x22552Cu;
            goto label_22552c;
        }
    }
    ctx->pc = 0x2254F4u;
label_2254f4:
    // 0x2254f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2254f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254f8: 0xc089510  jal         func_225440
    ctx->pc = 0x2254F8u;
    SET_GPR_U32(ctx, 31, 0x225500u);
    ctx->pc = 0x225440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225440u, 0x2254F8u, 0x225500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225500u;
label_225500:
    // 0x225500: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x225500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225504: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225504u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x225508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22550c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22550Cu;
    {
        const bool branch_taken_0x22550c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22550c) {
            ctx->pc = 0x225520u;
            goto label_225520;
        }
    }
    ctx->pc = 0x225514u;
    // 0x225514: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x225514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x225518: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x225518u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22551c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22551cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_225520:
    // 0x225520: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x225520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x225524: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x225524u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225528: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x225528u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22552c:
    // 0x22552c: 0x0  nop
    ctx->pc = 0x22552cu;
    // NOP
    // 0x225530: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x225530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x225534: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x225534u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x225538: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x225538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x22553c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x22553Cu;
    {
        const bool branch_taken_0x22553c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22553c) {
            ctx->pc = 0x2254F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2254f4;
        }
    }
    ctx->pc = 0x225544u;
    // 0x225544: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x225544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225548: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x225548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22554c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22554cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225550: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x225550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x225554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225558: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x225558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22555c: 0x3e00008  jr          $ra
    ctx->pc = 0x22555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22555Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225564u;
    // 0x225564: 0x0  nop
    ctx->pc = 0x225564u;
    // NOP
    // 0x225568: 0x0  nop
    ctx->pc = 0x225568u;
    // NOP
    // 0x22556c: 0x0  nop
    ctx->pc = 0x22556cu;
    // NOP
    ctx->pc = 0x225570u;
}
