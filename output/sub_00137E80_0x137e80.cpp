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

// Function: sub_00137E80
// Address: 0x137e80 - 0x137f00
void sub_00137E80_0x137e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137E80_0x137e80");
#endif

    switch (ctx->pc) {
        case 0x137e94u: goto label_137e94;
        case 0x137eccu: goto label_137ecc;
        case 0x137ed4u: goto label_137ed4;
        case 0x137edcu: goto label_137edc;
        case 0x137ee4u: goto label_137ee4;
        default: break;
    }

    ctx->pc = 0x137e80u;

    // 0x137e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137e8c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137E8Cu;
    SET_GPR_U32(ctx, 31, 0x137E94u);
    ctx->pc = 0x137E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137E8Cu;
    // 0x137e90: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137E8Cu, 0x137E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E94u;
label_137e94:
    // 0x137e94: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x137e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137e98: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x137E98u;
    {
        const bool branch_taken_0x137e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x137E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E98u;
        // 0x137e9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137e98) {
            ctx->pc = 0x137EE4u;
            goto label_137ee4;
        }
    }
    ctx->pc = 0x137EA0u;
    // 0x137ea0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x137ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x137ea4: 0x1203000d  beq         $s0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x137EA4u;
    {
        const bool branch_taken_0x137ea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x137EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EA4u;
        // 0x137ea8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ea4) {
            ctx->pc = 0x137EDCu;
            goto label_137edc;
        }
    }
    ctx->pc = 0x137EACu;
    // 0x137eac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x137eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x137eb0: 0x12030008  beq         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x137EB0u;
    {
        const bool branch_taken_0x137eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x137EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EB0u;
        // 0x137eb4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137eb0) {
            ctx->pc = 0x137ED4u;
            goto label_137ed4;
        }
    }
    ctx->pc = 0x137EB8u;
    // 0x137eb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137ebc: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137EBCu;
    {
        const bool branch_taken_0x137ebc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137ebc) {
            ctx->pc = 0x137ECCu;
            goto label_137ecc;
        }
    }
    ctx->pc = 0x137EC4u;
    // 0x137ec4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x137EC4u;
    {
        const bool branch_taken_0x137ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EC4u;
        // 0x137ec8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ec4) {
            ctx->pc = 0x137EECu;
            goto label_137eec;
        }
    }
    ctx->pc = 0x137ECCu;
label_137ecc:
    // 0x137ecc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x137ECCu;
    {
        const bool branch_taken_0x137ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137ECCu;
        // 0x137ed0: 0xa0430b51  sb          $v1, 0xB51($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2897), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ecc) {
            ctx->pc = 0x137EE8u;
            goto label_137ee8;
        }
    }
    ctx->pc = 0x137ED4u;
label_137ed4:
    // 0x137ed4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x137ED4u;
    {
        const bool branch_taken_0x137ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137ED4u;
        // 0x137ed8: 0xa0430b52  sb          $v1, 0xB52($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2898), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137ed4) {
            ctx->pc = 0x137EE8u;
            goto label_137ee8;
        }
    }
    ctx->pc = 0x137EDCu;
label_137edc:
    // 0x137edc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x137EDCu;
    {
        const bool branch_taken_0x137edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EDCu;
        // 0x137ee0: 0xa0430b53  sb          $v1, 0xB53($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2899), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137edc) {
            ctx->pc = 0x137EE8u;
            goto label_137ee8;
        }
    }
    ctx->pc = 0x137EE4u;
label_137ee4:
    // 0x137ee4: 0xa0430b54  sb          $v1, 0xB54($v0)
    ctx->pc = 0x137ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2900), (uint8_t)GPR_U32(ctx, 3));
label_137ee8:
    // 0x137ee8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137eec:
    // 0x137eec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x137EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137EF0u;
        // 0x137ef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137EF8u;
    // 0x137ef8: 0x0  nop
    ctx->pc = 0x137ef8u;
    // NOP
    // 0x137efc: 0x0  nop
    ctx->pc = 0x137efcu;
    // NOP
    ctx->pc = 0x137f00u;
}
