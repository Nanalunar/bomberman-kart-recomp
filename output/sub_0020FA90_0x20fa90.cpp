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

// Function: sub_0020FA90
// Address: 0x20fa90 - 0x20fb40
void sub_0020FA90_0x20fa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020FA90_0x20fa90");
#endif

    switch (ctx->pc) {
        case 0x20fac4u: goto label_20fac4;
        case 0x20fb0cu: goto label_20fb0c;
        case 0x20fb14u: goto label_20fb14;
        case 0x20fb24u: goto label_20fb24;
        default: break;
    }

    ctx->pc = 0x20fa90u;

    // 0x20fa90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20fa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20fa94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20fa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20fa98: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20fa98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20fa9c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20faa0: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20faa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20faa4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20faa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20faa8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20faac: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x20FAACu;
    {
        const bool branch_taken_0x20faac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20faac) {
            ctx->pc = 0x20FAD0u;
            goto label_20fad0;
        }
    }
    ctx->pc = 0x20FAB4u;
    // 0x20fab4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fab8: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20fabc: 0xc0828f8  jal         func_20A3E0
    ctx->pc = 0x20FABCu;
    SET_GPR_U32(ctx, 31, 0x20FAC4u);
    ctx->pc = 0x20A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A3E0u, 0x20FABCu, 0x20FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FAC4u;
label_20fac4:
    // 0x20fac4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20fac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20fac8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20facc: 0xa064046e  sb          $a0, 0x46E($v1)
    ctx->pc = 0x20faccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 4));
label_20fad0:
    // 0x20fad0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20fad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fad4: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20fad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20fad8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20fad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20fadc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20fae0: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20FAE0u;
    {
        const bool branch_taken_0x20fae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fae0) {
            ctx->pc = 0x20FB24u;
            goto label_20fb24;
        }
    }
    ctx->pc = 0x20FAE8u;
    // 0x20fae8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20faec: 0x90420526  lbu         $v0, 0x526($v0)
    ctx->pc = 0x20faecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1318)));
    // 0x20faf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x20faf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20faf4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20FAF4u;
    {
        const bool branch_taken_0x20faf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20faf4) {
            ctx->pc = 0x20FB14u;
            goto label_20fb14;
        }
    }
    ctx->pc = 0x20FAFCu;
    // 0x20fafc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fb00: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20fb04: 0xc08259c  jal         func_209670
    ctx->pc = 0x20FB04u;
    SET_GPR_U32(ctx, 31, 0x20FB0Cu);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x20FB04u, 0x20FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB0Cu;
label_20fb0c:
    // 0x20fb0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20FB0Cu;
    {
        const bool branch_taken_0x20fb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fb0c) {
            ctx->pc = 0x20FB24u;
            goto label_20fb24;
        }
    }
    ctx->pc = 0x20FB14u;
label_20fb14:
    // 0x20fb14: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20fb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20fb18: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20fb18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20fb1c: 0xc082584  jal         func_209610
    ctx->pc = 0x20FB1Cu;
    SET_GPR_U32(ctx, 31, 0x20FB24u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x20FB1Cu, 0x20FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB24u;
label_20fb24:
    // 0x20fb24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20fb24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20fb28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20fb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20fb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x20FB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20FB34u;
    // 0x20fb34: 0x0  nop
    ctx->pc = 0x20fb34u;
    // NOP
    // 0x20fb38: 0x0  nop
    ctx->pc = 0x20fb38u;
    // NOP
    // 0x20fb3c: 0x0  nop
    ctx->pc = 0x20fb3cu;
    // NOP
    ctx->pc = 0x20fb40u;
}
