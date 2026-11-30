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

// Function: sub_00163B00
// Address: 0x163b00 - 0x163ba0
void sub_00163B00_0x163b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163B00_0x163b00");
#endif

    switch (ctx->pc) {
        case 0x163b40u: goto label_163b40;
        case 0x163b70u: goto label_163b70;
        case 0x163b78u: goto label_163b78;
        default: break;
    }

    ctx->pc = 0x163b00u;

    // 0x163b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x163b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x163b04: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x163b04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x163b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x163b0c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x163b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x163b10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x163b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x163b14: 0x24843ab0  addiu       $a0, $a0, 0x3AB0
    ctx->pc = 0x163b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15024));
    // 0x163b18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x163b1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x163b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163b24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x163b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b28: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x163b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x163b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b34: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x163b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x163b38: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x163B38u;
    SET_GPR_U32(ctx, 31, 0x163B40u);
    ctx->pc = 0x163B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B38u;
    // 0x163b3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x163B38u, 0x163B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B40u;
label_163b40:
    // 0x163b40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x163B40u;
    {
        const bool branch_taken_0x163b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x163b40) {
            ctx->pc = 0x163B78u;
            goto label_163b78;
        }
    }
    ctx->pc = 0x163B48u;
    // 0x163b48: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x163b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
    // 0x163b4c: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x163b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x163b50: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x163b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x163b54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x163b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x163b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b60: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x163b60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x163b64: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x163b64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x163b68: 0xc04accc  jal         func_12B330
    ctx->pc = 0x163B68u;
    SET_GPR_U32(ctx, 31, 0x163B70u);
    ctx->pc = 0x163B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163B68u;
    // 0x163b6c: 0xac500014  sw          $s0, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x163B68u, 0x163B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163B70u;
label_163b70:
    // 0x163b70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x163B70u;
    {
        const bool branch_taken_0x163b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163B70u;
        // 0x163b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163b70) {
            ctx->pc = 0x163B7Cu;
            goto label_163b7c;
        }
    }
    ctx->pc = 0x163B78u;
label_163b78:
    // 0x163b78: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x163b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_163b7c:
    // 0x163b7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x163b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163b80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x163b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x163B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163B8Cu;
        // 0x163b90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163B94u;
    // 0x163b94: 0x0  nop
    ctx->pc = 0x163b94u;
    // NOP
    // 0x163b98: 0x0  nop
    ctx->pc = 0x163b98u;
    // NOP
    // 0x163b9c: 0x0  nop
    ctx->pc = 0x163b9cu;
    // NOP
    ctx->pc = 0x163ba0u;
}
