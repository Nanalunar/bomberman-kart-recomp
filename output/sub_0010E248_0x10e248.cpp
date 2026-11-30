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

// Function: sub_0010E248
// Address: 0x10e248 - 0x10e290
void sub_0010E248_0x10e248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E248_0x10e248");
#endif

    ctx->pc = 0x10e248u;

    // 0x10e248: 0x48460800  cfc2.ni     $a2, $vi1
    ctx->pc = 0x10e248u;
    SET_GPR_U32(ctx, 6, static_cast<uint32_t>(ctx->vi[1]));
    // 0x10e24c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x10e24cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e254: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x10e254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x10e258: 0x48c50800  ctc2.ni     $a1, $vi1
    ctx->pc = 0x10e258u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 5));
    // 0x10e25c: 0x4be10b7c  vlqi.xyzw   $vf1, ($vi1++)
    ctx->pc = 0x10e25cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[1] & 0x3FF)) << 4; __m128 res = _mm_castsi128_ps(READ128(addr)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vi[1] = (ctx->vi[1] + 1) & 0x3FF; }
    // 0x10e260: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x10e260u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e264: 0x48c60800  ctc2.ni     $a2, $vi1
    ctx->pc = 0x10e264u;
    ctx->vi[1] = static_cast<uint16_t>(GPR_U32(ctx, 6));
    // 0x10e268: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x10e268u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x10e26c: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10e26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10e270: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x10e270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e274: 0xdfa30000  ld          $v1, 0x0($sp)
    ctx->pc = 0x10e274u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e278: 0xdfa50008  ld          $a1, 0x8($sp)
    ctx->pc = 0x10e278u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10e27c: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x10e27cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x10e280: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x10e280u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x10e284: 0x3e00008  jr          $ra
    ctx->pc = 0x10E284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E284u;
        // 0x10e288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E28Cu;
    // 0x10e28c: 0x0  nop
    ctx->pc = 0x10e28cu;
    // NOP
    ctx->pc = 0x10e290u;
}
