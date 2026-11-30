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

// Function: sub_002280B0
// Address: 0x2280b0 - 0x228140
void sub_002280B0_0x2280b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002280B0_0x2280b0");
#endif

    ctx->pc = 0x2280b0u;

    // 0x2280b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2280b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2280b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2280b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2280b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2280b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2280bc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2280bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2280c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2280c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2280c4: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2280c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2280c8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2280c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2280cc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2280CCu;
    {
        const bool branch_taken_0x2280cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2280cc) {
            ctx->pc = 0x228124u;
            goto label_228124;
        }
    }
    ctx->pc = 0x2280D4u;
    // 0x2280d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2280d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2280d8: 0x94420044  lhu         $v0, 0x44($v0)
    ctx->pc = 0x2280d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x2280dc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2280dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2280e0: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x2280e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2280e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2280e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2280e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2280e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2280ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2280ECu;
    {
        const bool branch_taken_0x2280ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2280ec) {
            ctx->pc = 0x228100u;
            goto label_228100;
        }
    }
    ctx->pc = 0x2280F4u;
    // 0x2280f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2280f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2280f8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2280f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2280fc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2280fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_228100:
    // 0x228100: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x228100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228104: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x228104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228108: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x228108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22810c: 0x401027  not         $v0, $v0
    ctx->pc = 0x22810cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x228110: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x228110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x228114: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x228114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228118: 0x94620044  lhu         $v0, 0x44($v1)
    ctx->pc = 0x228118u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x22811c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x22811cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x228120: 0xa4620044  sh          $v0, 0x44($v1)
    ctx->pc = 0x228120u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 2));
label_228124:
    // 0x228124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x228124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22812c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x22812cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x228130: 0x3e00008  jr          $ra
    ctx->pc = 0x228130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228138u;
    // 0x228138: 0x0  nop
    ctx->pc = 0x228138u;
    // NOP
    // 0x22813c: 0x0  nop
    ctx->pc = 0x22813cu;
    // NOP
    ctx->pc = 0x228140u;
}
