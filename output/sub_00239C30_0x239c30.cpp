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

// Function: sub_00239C30
// Address: 0x239c30 - 0x239cd0
void sub_00239C30_0x239c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239C30_0x239c30");
#endif

    switch (ctx->pc) {
        case 0x239c5cu: goto label_239c5c;
        default: break;
    }

    ctx->pc = 0x239c30u;

    // 0x239c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239c34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x239c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x239c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239c3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x239c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x239c40: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x239c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x239c44: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x239c44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x239c48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x239c48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239c4c: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x239c4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239c50: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x239c50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239c54: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x239C54u;
    SET_GPR_U32(ctx, 31, 0x239C5Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x239C54u, 0x239C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239C5Cu;
label_239c5c:
    // 0x239c5c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x239c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239c60: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x239c60u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x239c64: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239c68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239c68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239c6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239c70: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x239C70u;
    {
        const bool branch_taken_0x239c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239c70) {
            ctx->pc = 0x239CACu;
            goto label_239cac;
        }
    }
    ctx->pc = 0x239C78u;
    // 0x239c78: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239c7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239c7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239c80: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x239c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x239c84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239C84u;
    {
        const bool branch_taken_0x239c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239c84) {
            ctx->pc = 0x239CACu;
            goto label_239cac;
        }
    }
    ctx->pc = 0x239C8Cu;
    // 0x239c8c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x239c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x239c90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239c90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239c94: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x239c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x239c98: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239C98u;
    {
        const bool branch_taken_0x239c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239c98) {
            ctx->pc = 0x239CACu;
            goto label_239cac;
        }
    }
    ctx->pc = 0x239CA0u;
    // 0x239ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239ca4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x239ca4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239ca8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x239ca8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_239cac:
    // 0x239cac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x239cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239cb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x239cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239cb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239cb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239cbc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x239cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x239cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x239CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239CC8u;
    // 0x239cc8: 0x0  nop
    ctx->pc = 0x239cc8u;
    // NOP
    // 0x239ccc: 0x0  nop
    ctx->pc = 0x239cccu;
    // NOP
    ctx->pc = 0x239cd0u;
}
