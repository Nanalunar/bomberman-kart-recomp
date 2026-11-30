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

// Function: sub_00232E40
// Address: 0x232e40 - 0x232f00
void sub_00232E40_0x232e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232E40_0x232e40");
#endif

    switch (ctx->pc) {
        case 0x232e78u: goto label_232e78;
        case 0x232ea0u: goto label_232ea0;
        case 0x232ec8u: goto label_232ec8;
        default: break;
    }

    ctx->pc = 0x232e40u;

    // 0x232e40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232e44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x232e48: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x232e48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x232e4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e50: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x232e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232e54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232e58: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x232e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x232e5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232E5Cu;
    {
        const bool branch_taken_0x232e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e5c) {
            ctx->pc = 0x232E78u;
            goto label_232e78;
        }
    }
    ctx->pc = 0x232E64u;
    // 0x232e64: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x232e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x232e68: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x232e68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232e6c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232e6cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x232e70: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x232E70u;
    {
        const bool branch_taken_0x232e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e70) {
            ctx->pc = 0x232EE8u;
            goto label_232ee8;
        }
    }
    ctx->pc = 0x232E78u;
label_232e78:
    // 0x232e78: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x232e78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232e7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232e80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x232e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x232e84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232E84u;
    {
        const bool branch_taken_0x232e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e84) {
            ctx->pc = 0x232EA0u;
            goto label_232ea0;
        }
    }
    ctx->pc = 0x232E8Cu;
    // 0x232e8c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x232e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x232e90: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x232e90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232e94: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232e94u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x232e98: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x232E98u;
    {
        const bool branch_taken_0x232e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232e98) {
            ctx->pc = 0x232EE8u;
            goto label_232ee8;
        }
    }
    ctx->pc = 0x232EA0u;
label_232ea0:
    // 0x232ea0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x232ea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232ea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232ea8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x232ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x232eac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232EACu;
    {
        const bool branch_taken_0x232eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232eac) {
            ctx->pc = 0x232EC8u;
            goto label_232ec8;
        }
    }
    ctx->pc = 0x232EB4u;
    // 0x232eb4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x232eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x232eb8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x232eb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232ebc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232ebcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x232ec0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x232EC0u;
    {
        const bool branch_taken_0x232ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232ec0) {
            ctx->pc = 0x232EE8u;
            goto label_232ee8;
        }
    }
    ctx->pc = 0x232EC8u;
label_232ec8:
    // 0x232ec8: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x232ec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232ecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232ed0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x232ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x232ed4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232ED4u;
    {
        const bool branch_taken_0x232ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232ed4) {
            ctx->pc = 0x232EE8u;
            goto label_232ee8;
        }
    }
    ctx->pc = 0x232EDCu;
    // 0x232edc: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x232edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x232ee0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x232ee0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232ee4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232ee4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_232ee8:
    // 0x232ee8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x232ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232ef0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x232ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x232ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x232EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232EFCu;
    // 0x232efc: 0x0  nop
    ctx->pc = 0x232efcu;
    // NOP
    ctx->pc = 0x232f00u;
}
