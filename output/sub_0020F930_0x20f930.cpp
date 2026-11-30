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

// Function: sub_0020F930
// Address: 0x20f930 - 0x20f9e0
void sub_0020F930_0x20f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F930_0x20f930");
#endif

    switch (ctx->pc) {
        case 0x20f964u: goto label_20f964;
        case 0x20f9acu: goto label_20f9ac;
        case 0x20f9b4u: goto label_20f9b4;
        case 0x20f9c4u: goto label_20f9c4;
        default: break;
    }

    ctx->pc = 0x20f930u;

    // 0x20f930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f938: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20f938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20f93c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f940: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20f940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20f944: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f948: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20f948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f94c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F94Cu;
    {
        const bool branch_taken_0x20f94c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f94c) {
            ctx->pc = 0x20F970u;
            goto label_20f970;
        }
    }
    ctx->pc = 0x20F954u;
    // 0x20f954: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f958: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f95c: 0xc0828d8  jal         func_20A360
    ctx->pc = 0x20F95Cu;
    SET_GPR_U32(ctx, 31, 0x20F964u);
    ctx->pc = 0x20A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A360u, 0x20F95Cu, 0x20F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F964u;
label_20f964:
    // 0x20f964: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f968: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f96c: 0xa064046e  sb          $a0, 0x46E($v1)
    ctx->pc = 0x20f96cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 4));
label_20f970:
    // 0x20f970: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f974: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20f974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20f978: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f97c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20f980: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20F980u;
    {
        const bool branch_taken_0x20f980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f980) {
            ctx->pc = 0x20F9C4u;
            goto label_20f9c4;
        }
    }
    ctx->pc = 0x20F988u;
    // 0x20f988: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f98c: 0x90420526  lbu         $v0, 0x526($v0)
    ctx->pc = 0x20f98cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1318)));
    // 0x20f990: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20f990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20f994: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20F994u;
    {
        const bool branch_taken_0x20f994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20f994) {
            ctx->pc = 0x20F9B4u;
            goto label_20f9b4;
        }
    }
    ctx->pc = 0x20F99Cu;
    // 0x20f99c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f9a0: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f9a4: 0xc08259c  jal         func_209670
    ctx->pc = 0x20F9A4u;
    SET_GPR_U32(ctx, 31, 0x20F9ACu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20F9A4u, 0x20F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F9ACu;
label_20f9ac:
    // 0x20f9ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F9ACu;
    {
        const bool branch_taken_0x20f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f9ac) {
            ctx->pc = 0x20F9C4u;
            goto label_20f9c4;
        }
    }
    ctx->pc = 0x20F9B4u;
label_20f9b4:
    // 0x20f9b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f9b8: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f9bc: 0xc082584  jal         func_209610
    ctx->pc = 0x20F9BCu;
    SET_GPR_U32(ctx, 31, 0x20F9C4u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x20F9BCu, 0x20F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F9C4u;
label_20f9c4:
    // 0x20f9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f9c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20f9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20f9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x20F9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F9D4u;
    // 0x20f9d4: 0x0  nop
    ctx->pc = 0x20f9d4u;
    // NOP
    // 0x20f9d8: 0x0  nop
    ctx->pc = 0x20f9d8u;
    // NOP
    // 0x20f9dc: 0x0  nop
    ctx->pc = 0x20f9dcu;
    // NOP
    ctx->pc = 0x20f9e0u;
}
