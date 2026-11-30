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

// Function: sub_0020F9E0
// Address: 0x20f9e0 - 0x20fa90
void sub_0020F9E0_0x20f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F9E0_0x20f9e0");
#endif

    switch (ctx->pc) {
        case 0x20fa14u: goto label_20fa14;
        case 0x20fa5cu: goto label_20fa5c;
        case 0x20fa64u: goto label_20fa64;
        case 0x20fa74u: goto label_20fa74;
        default: break;
    }

    ctx->pc = 0x20f9e0u;

    // 0x20f9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f9e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20f9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20f9ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f9f0: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20f9f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
    // 0x20f9f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20f9f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f9f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20f9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f9fc: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20F9FCu;
    {
        const bool branch_taken_0x20f9fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f9fc) {
            ctx->pc = 0x20FA20u;
            goto label_20fa20;
        }
    }
    ctx->pc = 0x20FA04u;
    // 0x20fa04: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa08: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fa08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20fa0c: 0xc0828d8  jal         func_20A360
    ctx->pc = 0x20FA0Cu;
    SET_GPR_U32(ctx, 31, 0x20FA14u);
    ctx->pc = 0x20A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A360u, 0x20FA0Cu, 0x20FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA14u;
label_20fa14:
    // 0x20fa14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x20fa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fa18: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa1c: 0xa064046f  sb          $a0, 0x46F($v1)
    ctx->pc = 0x20fa1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 4));
label_20fa20:
    // 0x20fa20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa24: 0x9063046f  lbu         $v1, 0x46F($v1)
    ctx->pc = 0x20fa24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1135)));
    // 0x20fa28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fa2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fa30: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20FA30u;
    {
        const bool branch_taken_0x20fa30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fa30) {
            ctx->pc = 0x20FA74u;
            goto label_20fa74;
        }
    }
    ctx->pc = 0x20FA38u;
    // 0x20fa38: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa3c: 0x90420526  lbu         $v0, 0x526($v0)
    ctx->pc = 0x20fa3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1318)));
    // 0x20fa40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20fa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20fa44: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20FA44u;
    {
        const bool branch_taken_0x20fa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fa44) {
            ctx->pc = 0x20FA64u;
            goto label_20fa64;
        }
    }
    ctx->pc = 0x20FA4Cu;
    // 0x20fa4c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa50: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fa50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20fa54: 0xc08259c  jal         func_209670
    ctx->pc = 0x20FA54u;
    SET_GPR_U32(ctx, 31, 0x20FA5Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20FA54u, 0x20FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA5Cu;
label_20fa5c:
    // 0x20fa5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20FA5Cu;
    {
        const bool branch_taken_0x20fa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa5c) {
            ctx->pc = 0x20FA74u;
            goto label_20fa74;
        }
    }
    ctx->pc = 0x20FA64u;
label_20fa64:
    // 0x20fa64: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fa68: 0x8c44042c  lw          $a0, 0x42C($v0)
    ctx->pc = 0x20fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1068)));
    // 0x20fa6c: 0xc082584  jal         func_209610
    ctx->pc = 0x20FA6Cu;
    SET_GPR_U32(ctx, 31, 0x20FA74u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x20FA6Cu, 0x20FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA74u;
label_20fa74:
    // 0x20fa74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20fa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fa78: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20fa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x20FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FA84u;
    // 0x20fa84: 0x0  nop
    ctx->pc = 0x20fa84u;
    // NOP
    // 0x20fa88: 0x0  nop
    ctx->pc = 0x20fa88u;
    // NOP
    // 0x20fa8c: 0x0  nop
    ctx->pc = 0x20fa8cu;
    // NOP
    ctx->pc = 0x20fa90u;
}
