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

// Function: sub_001411F0
// Address: 0x1411f0 - 0x141290
void sub_001411F0_0x1411f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001411F0_0x1411f0");
#endif

    switch (ctx->pc) {
        case 0x141274u: goto label_141274;
        default: break;
    }

    ctx->pc = 0x1411f0u;

    // 0x1411f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1411f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1411f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1411f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1411f8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1411f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1411fc: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x1411fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x141200: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x141200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x141204: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x141204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x141208: 0xafa80090  sw          $t0, 0x90($sp)
    ctx->pc = 0x141208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 8));
    // 0x14120c: 0xafa900a0  sw          $t1, 0xA0($sp)
    ctx->pc = 0x14120cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 9));
    // 0x141210: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x141210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x141214: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x141214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    // 0x141218: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x141218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x14121c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x14121cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x141220: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141224: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x141224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141228: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x141228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x14122c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x14122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141230: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x141230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x141234: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x141234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141238: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x141238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x14123c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x14123cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141240: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x141240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x141244: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x141248: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x141248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x14124c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x14124cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x141250: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x141250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x141254: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x141254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x141258: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x141258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x14125c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x14125cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x141260: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x141260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x141264: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x141264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14126c: 0xc050224  jal         func_140890
    ctx->pc = 0x14126Cu;
    SET_GPR_U32(ctx, 31, 0x141274u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x14126Cu, 0x141274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141274u;
label_141274:
    // 0x141274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141278: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x141278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14127c: 0x3e00008  jr          $ra
    ctx->pc = 0x14127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14127Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141284u;
    // 0x141284: 0x0  nop
    ctx->pc = 0x141284u;
    // NOP
    // 0x141288: 0x0  nop
    ctx->pc = 0x141288u;
    // NOP
    // 0x14128c: 0x0  nop
    ctx->pc = 0x14128cu;
    // NOP
    ctx->pc = 0x141290u;
}
