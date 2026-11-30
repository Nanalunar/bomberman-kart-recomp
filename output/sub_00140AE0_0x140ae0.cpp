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

// Function: sub_00140AE0
// Address: 0x140ae0 - 0x140be0
void sub_00140AE0_0x140ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140AE0_0x140ae0");
#endif

    switch (ctx->pc) {
        case 0x140b40u: goto label_140b40;
        case 0x140b60u: goto label_140b60;
        case 0x140b88u: goto label_140b88;
        case 0x140bd0u: goto label_140bd0;
        default: break;
    }

    ctx->pc = 0x140ae0u;

    // 0x140ae0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x140ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x140ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140ae8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x140ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x140aec: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x140aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x140af0: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x140af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x140af4: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x140af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x140af8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140afc: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x140afcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x140b00: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x140B00u;
    {
        const bool branch_taken_0x140b00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x140b00) {
            ctx->pc = 0x140BD0u;
            goto label_140bd0;
        }
    }
    ctx->pc = 0x140B08u;
    // 0x140b08: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140b0c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140b10: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140b14: 0x2463b170  addiu       $v1, $v1, -0x4E90
    ctx->pc = 0x140b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947184));
    // 0x140b18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140b1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x140b20: 0x1460002b  bnez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x140B20u;
    {
        const bool branch_taken_0x140b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140b20) {
            ctx->pc = 0x140BD0u;
            goto label_140bd0;
        }
    }
    ctx->pc = 0x140B28u;
    // 0x140b28: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x140b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x140b2c: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x140b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x140b30: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x140b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x140b34: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x140b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x140b38: 0xc0422de  jal         func_108B78
    ctx->pc = 0x140B38u;
    SET_GPR_U32(ctx, 31, 0x140B40u);
    ctx->pc = 0x108B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B78u, 0x140B38u, 0x140B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B40u;
label_140b40:
    // 0x140b40: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140b44: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x140b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x140b48: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140b4c: 0x2463b170  addiu       $v1, $v1, -0x4E90
    ctx->pc = 0x140b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947184));
    // 0x140b50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140b54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x140b54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x140b58: 0xc0508e4  jal         func_142390
    ctx->pc = 0x140B58u;
    SET_GPR_U32(ctx, 31, 0x140B60u);
    ctx->pc = 0x142390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142390u, 0x140B58u, 0x140B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B60u;
label_140b60:
    // 0x140b60: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140b64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140b68: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140b6c: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140b70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140b74: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x140b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x140b78: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x140b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140b7c: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x140b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x140b80: 0xc05026c  jal         func_1409B0
    ctx->pc = 0x140B80u;
    SET_GPR_U32(ctx, 31, 0x140B88u);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x140B80u, 0x140B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140B88u;
label_140b88:
    // 0x140b88: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x140b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x140b8c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x140b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x140b90: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x140b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x140b94: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140b98: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x140b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x140b9c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x140b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x140ba0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x140ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x140ba4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140ba8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x140ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x140bac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140bb0: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x140bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x140bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140bb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140bbc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x140bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x140bc0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x140bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140bc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140bc8: 0xc050224  jal         func_140890
    ctx->pc = 0x140BC8u;
    SET_GPR_U32(ctx, 31, 0x140BD0u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x140BC8u, 0x140BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140BD0u;
label_140bd0:
    // 0x140bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140bd4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x140bd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x140bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x140BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140BE0u;
}
