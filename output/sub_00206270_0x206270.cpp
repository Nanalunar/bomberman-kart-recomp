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

// Function: sub_00206270
// Address: 0x206270 - 0x206320
void sub_00206270_0x206270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206270_0x206270");
#endif

    switch (ctx->pc) {
        case 0x206280u: goto label_206280;
        case 0x206294u: goto label_206294;
        case 0x2062a8u: goto label_2062a8;
        case 0x2062bcu: goto label_2062bc;
        case 0x2062d0u: goto label_2062d0;
        case 0x2062e4u: goto label_2062e4;
        case 0x2062f8u: goto label_2062f8;
        case 0x206310u: goto label_206310;
        default: break;
    }

    ctx->pc = 0x206270u;

    // 0x206270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206278: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x206278u;
    SET_GPR_U32(ctx, 31, 0x206280u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x206278u, 0x206280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206280u;
label_206280:
    // 0x206280: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x206280u;
    {
        const bool branch_taken_0x206280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206280) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x206288u;
    // 0x206288: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x206288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x20628c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x20628Cu;
    SET_GPR_U32(ctx, 31, 0x206294u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x20628Cu, 0x206294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206294u;
label_206294:
    // 0x206294: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x206294u;
    {
        const bool branch_taken_0x206294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206294) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x20629Cu;
    // 0x20629c: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x20629cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x2062a0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x2062A0u;
    SET_GPR_U32(ctx, 31, 0x2062A8u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x2062A0u, 0x2062A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062A8u;
label_2062a8:
    // 0x2062a8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2062A8u;
    {
        const bool branch_taken_0x2062a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062a8) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x2062B0u;
    // 0x2062b0: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x2062b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x2062b4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x2062B4u;
    SET_GPR_U32(ctx, 31, 0x2062BCu);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x2062B4u, 0x2062BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062BCu;
label_2062bc:
    // 0x2062bc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2062BCu;
    {
        const bool branch_taken_0x2062bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062bc) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x2062C4u;
    // 0x2062c4: 0x3c040009  lui         $a0, 0x9
    ctx->pc = 0x2062c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)9 << 16));
    // 0x2062c8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x2062C8u;
    SET_GPR_U32(ctx, 31, 0x2062D0u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x2062C8u, 0x2062D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062D0u;
label_2062d0:
    // 0x2062d0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2062D0u;
    {
        const bool branch_taken_0x2062d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062d0) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x2062D8u;
    // 0x2062d8: 0x3c04000c  lui         $a0, 0xC
    ctx->pc = 0x2062d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12 << 16));
    // 0x2062dc: 0xc0599a4  jal         func_166690
    ctx->pc = 0x2062DCu;
    SET_GPR_U32(ctx, 31, 0x2062E4u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x2062DCu, 0x2062E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062E4u;
label_2062e4:
    // 0x2062e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2062E4u;
    {
        const bool branch_taken_0x2062e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062e4) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x2062ECu;
    // 0x2062ec: 0x3c04000b  lui         $a0, 0xB
    ctx->pc = 0x2062ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)11 << 16));
    // 0x2062f0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x2062F0u;
    SET_GPR_U32(ctx, 31, 0x2062F8u);
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x2062F0u, 0x2062F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062F8u;
label_2062f8:
    // 0x2062f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2062F8u;
    {
        const bool branch_taken_0x2062f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2062f8) {
            ctx->pc = 0x206310u;
            goto label_206310;
        }
    }
    ctx->pc = 0x206300u;
    // 0x206300: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x206304: 0x24846320  addiu       $a0, $a0, 0x6320
    ctx->pc = 0x206304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    // 0x206308: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x206308u;
    SET_GPR_U32(ctx, 31, 0x206310u);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x206308u, 0x206310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206310u;
label_206310:
    // 0x206310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206314: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x206314u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206318: 0x3e00008  jr          $ra
    ctx->pc = 0x206318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206320u;
}
