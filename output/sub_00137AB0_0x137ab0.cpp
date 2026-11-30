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

// Function: sub_00137AB0
// Address: 0x137ab0 - 0x137b60
void sub_00137AB0_0x137ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137AB0_0x137ab0");
#endif

    switch (ctx->pc) {
        case 0x137ae4u: goto label_137ae4;
        case 0x137af0u: goto label_137af0;
        case 0x137b10u: goto label_137b10;
        default: break;
    }

    ctx->pc = 0x137ab0u;

    // 0x137ab0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x137ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x137ab4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x137ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x137ab8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x137ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x137abc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x137abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x137ac0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x137ac0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ac4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x137ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x137ac8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x137ac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137acc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x137ad0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x137ad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ad4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137ad8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x137ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137adc: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x137ADCu;
    SET_GPR_U32(ctx, 31, 0x137AE4u);
    ctx->pc = 0x137AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137ADCu;
    // 0x137ae0: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x137ADCu, 0x137AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137AE4u;
label_137ae4:
    // 0x137ae4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x137ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ae8: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x137AE8u;
    SET_GPR_U32(ctx, 31, 0x137AF0u);
    ctx->pc = 0x137AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137AE8u;
    // 0x137aec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x137AE8u, 0x137AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137AF0u;
label_137af0:
    // 0x137af0: 0x8c430b30  lw          $v1, 0xB30($v0)
    ctx->pc = 0x137af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x137af4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x137af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137af8: 0x2652004  sllv        $a0, $a1, $s3
    ctx->pc = 0x137af8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 19) & 0x1F));
    // 0x137afc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x137afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x137b00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137B00u;
    {
        const bool branch_taken_0x137b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x137b00) {
            ctx->pc = 0x137B10u;
            goto label_137b10;
        }
    }
    ctx->pc = 0x137B08u;
    // 0x137b08: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x137B08u;
    {
        const bool branch_taken_0x137b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B08u;
        // 0x137b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137b08) {
            ctx->pc = 0x137B40u;
            goto label_137b40;
        }
    }
    ctx->pc = 0x137B10u;
label_137b10:
    // 0x137b10: 0x8c430af0  lw          $v1, 0xAF0($v0)
    ctx->pc = 0x137b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2800)));
    // 0x137b14: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x137b14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x137b18: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x137B18u;
    {
        const bool branch_taken_0x137b18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137b18) {
            ctx->pc = 0x137B3Cu;
            goto label_137b3c;
        }
    }
    ctx->pc = 0x137B20u;
    // 0x137b20: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x137b20u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x137b24: 0x2452004  sllv        $a0, $a1, $s2
    ctx->pc = 0x137b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
    // 0x137b28: 0x7c430ae0  sq          $v1, 0xAE0($v0)
    ctx->pc = 0x137b28u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 2784), GPR_VEC(ctx, 3));
    // 0x137b2c: 0xac500af0  sw          $s0, 0xAF0($v0)
    ctx->pc = 0x137b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2800), GPR_U32(ctx, 16));
    // 0x137b30: 0x8c430af4  lw          $v1, 0xAF4($v0)
    ctx->pc = 0x137b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2804)));
    // 0x137b34: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x137b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x137b38: 0xac430af4  sw          $v1, 0xAF4($v0)
    ctx->pc = 0x137b38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2804), GPR_U32(ctx, 3));
label_137b3c:
    // 0x137b3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_137b40:
    // 0x137b40: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x137b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137b44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x137b44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137b48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x137b48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137b4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137b50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137b54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137b54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137b58: 0x3e00008  jr          $ra
    ctx->pc = 0x137B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137B58u;
        // 0x137b5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137B60u;
}
