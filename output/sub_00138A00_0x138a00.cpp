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

// Function: sub_00138A00
// Address: 0x138a00 - 0x138a90
void sub_00138A00_0x138a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138A00_0x138a00");
#endif

    switch (ctx->pc) {
        case 0x138a28u: goto label_138a28;
        case 0x138a68u: goto label_138a68;
        case 0x138a74u: goto label_138a74;
        default: break;
    }

    ctx->pc = 0x138a00u;

    // 0x138a00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138a04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138a08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x138a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x138a0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x138a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x138a10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x138a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x138a18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x138a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a1c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x138a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a20: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138A20u;
    SET_GPR_U32(ctx, 31, 0x138A28u);
    ctx->pc = 0x138A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A20u;
    // 0x138a24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138A20u, 0x138A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A28u;
label_138a28:
    // 0x138a28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x138a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138a2c: 0x3c04c120  lui         $a0, 0xC120
    ctx->pc = 0x138a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49440 << 16));
    // 0x138a30: 0xac430a7c  sw          $v1, 0xA7C($v0)
    ctx->pc = 0x138a30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2684), GPR_U32(ctx, 3));
    // 0x138a34: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x138a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x138a38: 0x7a660000  lq          $a2, 0x0($s3)
    ctx->pc = 0x138a38u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x138a3c: 0x3c03c220  lui         $v1, 0xC220
    ctx->pc = 0x138a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49696 << 16));
    // 0x138a40: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x138a40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x138a44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x138a48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x138a4c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x138a4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x138a50: 0x26040aa0  addiu       $a0, $s0, 0xAA0
    ctx->pc = 0x138a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
    // 0x138a54: 0x7c460a80  sq          $a2, 0xA80($v0)
    ctx->pc = 0x138a54u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 2688), GPR_VEC(ctx, 6));
    // 0x138a58: 0xac450a8c  sw          $a1, 0xA8C($v0)
    ctx->pc = 0x138a58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2700), GPR_U32(ctx, 5));
    // 0x138a5c: 0xac520a94  sw          $s2, 0xA94($v0)
    ctx->pc = 0x138a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2708), GPR_U32(ctx, 18));
    // 0x138a60: 0xc046384  jal         func_118E10
    ctx->pc = 0x138A60u;
    SET_GPR_U32(ctx, 31, 0x138A68u);
    ctx->pc = 0x138A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A60u;
    // 0x138a64: 0xac510a90  sw          $s1, 0xA90($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 2704), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x138A60u, 0x138A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A68u;
label_138a68:
    // 0x138a68: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x138a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x138a6c: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x138A6Cu;
    SET_GPR_U32(ctx, 31, 0x138A74u);
    ctx->pc = 0x138A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A6Cu;
    // 0x138a70: 0x24440009  addiu       $a0, $v0, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x138A6Cu, 0x138A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A74u;
label_138a74:
    // 0x138a74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138a78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x138a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138a7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x138a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138a84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138a88: 0x3e00008  jr          $ra
    ctx->pc = 0x138A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A88u;
        // 0x138a8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138A90u;
}
