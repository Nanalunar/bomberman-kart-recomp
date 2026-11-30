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

// Function: sub_0020A360
// Address: 0x20a360 - 0x20a3e0
void sub_0020A360_0x20a360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A360_0x20a360");
#endif

    switch (ctx->pc) {
        case 0x20a3c8u: goto label_20a3c8;
        default: break;
    }

    ctx->pc = 0x20a360u;

label_20a360:
    // 0x20a360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20a360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20a364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20a364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20a368: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20a368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20a36c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20a36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a370: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x20a370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x20a374: 0x34010000  ori         $at, $zero, 0x0
    ctx->pc = 0x20a374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)0);
    // 0x20a378: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x20a378u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x20a37c: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x20a37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x20a380: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x20a380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x20a384: 0x10c38  dsll        $at, $at, 16
    ctx->pc = 0x20a384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) << 16);
    // 0x20a388: 0x61082b  sltu        $at, $v1, $at
    ctx->pc = 0x20a388u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x20a38c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A38Cu;
    {
        const bool branch_taken_0x20a38c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a38c) {
            ctx->pc = 0x20A3A8u;
            goto label_20a3a8;
        }
    }
    ctx->pc = 0x20A394u;
    // 0x20a394: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x20a394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a398: 0x8ca40054  lw          $a0, 0x54($a1)
    ctx->pc = 0x20a398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x20a39c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20a39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x20a3a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20a3a4: 0xaca30054  sw          $v1, 0x54($a1)
    ctx->pc = 0x20a3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 3));
label_20a3a8:
    // 0x20a3a8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a3ac: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x20a3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x20a3b0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20A3B0u;
    {
        const bool branch_taken_0x20a3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a3b0) {
            ctx->pc = 0x20A3C8u;
            goto label_20a3c8;
        }
    }
    ctx->pc = 0x20A3B8u;
    // 0x20a3b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20a3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a3bc: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x20a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x20a3c0: 0xc0828d8  jal         func_20A360
    ctx->pc = 0x20A3C0u;
    SET_GPR_U32(ctx, 31, 0x20A3C8u);
    ctx->pc = 0x20A360u;
    goto label_20a360;
    ctx->pc = 0x20A3C8u;
label_20a3c8:
    // 0x20a3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a3cc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20a3ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3D8u;
    // 0x20a3d8: 0x0  nop
    ctx->pc = 0x20a3d8u;
    // NOP
    // 0x20a3dc: 0x0  nop
    ctx->pc = 0x20a3dcu;
    // NOP
    ctx->pc = 0x20a3e0u;
}
