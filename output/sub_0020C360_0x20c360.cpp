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

// Function: sub_0020C360
// Address: 0x20c360 - 0x20c3f0
void sub_0020C360_0x20c360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C360_0x20c360");
#endif

    switch (ctx->pc) {
        case 0x20c398u: goto label_20c398;
        case 0x20c3e0u: goto label_20c3e0;
        default: break;
    }

    ctx->pc = 0x20c360u;

    // 0x20c360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20c364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c368: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20c368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20c36c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20c36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c370: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20c374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c37c: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x20C37Cu;
    {
        const bool branch_taken_0x20c37c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c37c) {
            ctx->pc = 0x20C3E0u;
            goto label_20c3e0;
        }
    }
    ctx->pc = 0x20C384u;
    // 0x20c384: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20c384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c388: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x20c388u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20c38c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20c38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c390: 0xc082f6c  jal         func_20BDB0
    ctx->pc = 0x20C390u;
    SET_GPR_U32(ctx, 31, 0x20C398u);
    ctx->pc = 0x20BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BDB0u, 0x20C390u, 0x20C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C398u;
label_20c398:
    // 0x20c398: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c398u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c39c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20c39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20c3a0: 0xa78392a4  sh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c3a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939300), (uint16_t)GPR_U32(ctx, 3));
    // 0x20c3a4: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c3a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c3a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20c3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c3ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20c3acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20c3b0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C3B0u;
    {
        const bool branch_taken_0x20c3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c3b0) {
            ctx->pc = 0x20C3C0u;
            goto label_20c3c0;
        }
    }
    ctx->pc = 0x20C3B8u;
    // 0x20c3b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20c3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20c3bc: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
label_20c3c0:
    // 0x20c3c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c3c4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x20c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x20c3c8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20C3C8u;
    {
        const bool branch_taken_0x20c3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c3c8) {
            ctx->pc = 0x20C3E0u;
            goto label_20c3e0;
        }
    }
    ctx->pc = 0x20C3D0u;
    // 0x20c3d0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c3d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x20c3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20c3d8: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x20C3D8u;
    SET_GPR_U32(ctx, 31, 0x20C3E0u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x20C3D8u, 0x20C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3E0u;
label_20c3e0:
    // 0x20c3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c3e4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20c3e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20c3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20C3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C3F0u;
}
