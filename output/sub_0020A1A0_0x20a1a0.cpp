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

// Function: sub_0020A1A0
// Address: 0x20a1a0 - 0x20a260
void sub_0020A1A0_0x20a1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A1A0_0x20a1a0");
#endif

    switch (ctx->pc) {
        case 0x20a1e0u: goto label_20a1e0;
        case 0x20a218u: goto label_20a218;
        case 0x20a22cu: goto label_20a22c;
        case 0x20a244u: goto label_20a244;
        default: break;
    }

    ctx->pc = 0x20a1a0u;

label_20a1a0:
    // 0x20a1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20a1a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20a1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20a1a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20a1ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20a1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20a1b0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20a1b4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1b8: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x20A1B8u;
    {
        const bool branch_taken_0x20a1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a1b8) {
            ctx->pc = 0x20A248u;
            goto label_20a248;
        }
    }
    ctx->pc = 0x20A1C0u;
    // 0x20a1c0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1c4: 0x90630048  lbu         $v1, 0x48($v1)
    ctx->pc = 0x20a1c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x20a1c8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x20A1C8u;
    {
        const bool branch_taken_0x20a1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a1c8) {
            ctx->pc = 0x20A248u;
            goto label_20a248;
        }
    }
    ctx->pc = 0x20A1D0u;
    // 0x20a1d0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x20a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1d4: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x20a1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x20a1d8: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x20A1D8u;
    SET_GPR_U32(ctx, 31, 0x20A1E0u);
    ctx->pc = 0x20A1A0u;
    goto label_20a1a0;
    ctx->pc = 0x20A1E0u;
label_20a1e0:
    // 0x20a1e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1e4: 0xa0600048  sb          $zero, 0x48($v1)
    ctx->pc = 0x20a1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x20a1e8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1ec: 0x8c70006c  lw          $s0, 0x6C($v1)
    ctx->pc = 0x20a1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x20a1f0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x20a1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a1f4: 0x8c710070  lw          $s1, 0x70($v1)
    ctx->pc = 0x20a1f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x20a1f8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20A1F8u;
    {
        const bool branch_taken_0x20a1f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a1f8) {
            ctx->pc = 0x20A218u;
            goto label_20a218;
        }
    }
    ctx->pc = 0x20A200u;
    // 0x20a200: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20A200u;
    {
        const bool branch_taken_0x20a200 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a200) {
            ctx->pc = 0x20A218u;
            goto label_20a218;
        }
    }
    ctx->pc = 0x20A208u;
    // 0x20a208: 0xaf809444  sw          $zero, -0x6BBC($gp)
    ctx->pc = 0x20a208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939716), GPR_U32(ctx, 0));
    // 0x20a20c: 0xaf809448  sw          $zero, -0x6BB8($gp)
    ctx->pc = 0x20a20cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939720), GPR_U32(ctx, 0));
    // 0x20a210: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20A210u;
    {
        const bool branch_taken_0x20a210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a210) {
            ctx->pc = 0x20A248u;
            goto label_20a248;
        }
    }
    ctx->pc = 0x20A218u;
label_20a218:
    // 0x20a218: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A218u;
    {
        const bool branch_taken_0x20a218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a218) {
            ctx->pc = 0x20A22Cu;
            goto label_20a22c;
        }
    }
    ctx->pc = 0x20A220u;
    // 0x20a220: 0xaf919448  sw          $s1, -0x6BB8($gp)
    ctx->pc = 0x20a220u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939720), GPR_U32(ctx, 17));
    // 0x20a224: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20A224u;
    {
        const bool branch_taken_0x20a224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a224) {
            ctx->pc = 0x20A230u;
            goto label_20a230;
        }
    }
    ctx->pc = 0x20A22Cu;
label_20a22c:
    // 0x20a22c: 0xae110070  sw          $s1, 0x70($s0)
    ctx->pc = 0x20a22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 17));
label_20a230:
    // 0x20a230: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20A230u;
    {
        const bool branch_taken_0x20a230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a230) {
            ctx->pc = 0x20A244u;
            goto label_20a244;
        }
    }
    ctx->pc = 0x20A238u;
    // 0x20a238: 0xaf909444  sw          $s0, -0x6BBC($gp)
    ctx->pc = 0x20a238u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939716), GPR_U32(ctx, 16));
    // 0x20a23c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20A23Cu;
    {
        const bool branch_taken_0x20a23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a23c) {
            ctx->pc = 0x20A248u;
            goto label_20a248;
        }
    }
    ctx->pc = 0x20A244u;
label_20a244:
    // 0x20a244: 0xae30006c  sw          $s0, 0x6C($s1)
    ctx->pc = 0x20a244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 16));
label_20a248:
    // 0x20a248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20a248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20a24c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20a24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a250: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20a250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a254: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x20a254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20a258: 0x3e00008  jr          $ra
    ctx->pc = 0x20A258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A260u;
}
