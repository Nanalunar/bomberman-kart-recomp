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

// Function: sub_0021B240
// Address: 0x21b240 - 0x21b2a0
void sub_0021B240_0x21b240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B240_0x21b240");
#endif

    switch (ctx->pc) {
        case 0x21b268u: goto label_21b268;
        default: break;
    }

    ctx->pc = 0x21b240u;

    // 0x21b240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21b240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21b244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21b244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21b248: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21b248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x21b24c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b250: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x21b250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b254: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x21b254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x21b258: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x21b258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x21b25c: 0x8c460034  lw          $a2, 0x34($v0)
    ctx->pc = 0x21b25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x21b260: 0xc086c50  jal         func_21B140
    ctx->pc = 0x21B260u;
    SET_GPR_U32(ctx, 31, 0x21B268u);
    ctx->pc = 0x21B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B140u, 0x21B260u, 0x21B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B268u;
label_21b268:
    // 0x21b268: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21b268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21b26c: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x21b26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x21b270: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x21b270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x21b274: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x21b274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21b278: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x21b278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b27c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x21b27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21b280: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x21b280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x21b284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21b284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b288: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21b288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b28c: 0x3e00008  jr          $ra
    ctx->pc = 0x21B28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B294u;
    // 0x21b294: 0x0  nop
    ctx->pc = 0x21b294u;
    // NOP
    // 0x21b298: 0x0  nop
    ctx->pc = 0x21b298u;
    // NOP
    // 0x21b29c: 0x0  nop
    ctx->pc = 0x21b29cu;
    // NOP
    ctx->pc = 0x21b2a0u;
}
