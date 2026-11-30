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

// Function: sub_001A59E0
// Address: 0x1a59e0 - 0x1a5ad0
void sub_001A59E0_0x1a59e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A59E0_0x1a59e0");
#endif

    switch (ctx->pc) {
        case 0x1a5a38u: goto label_1a5a38;
        case 0x1a5a94u: goto label_1a5a94;
        default: break;
    }

    ctx->pc = 0x1a59e0u;

    // 0x1a59e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a59e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a59e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a59e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a59e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a59e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a59ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a59ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a59f0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1a59f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59f4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a59f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a59f8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1a59f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a59fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5a00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5a04: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a5a04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5a0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1a5a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5a14: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a5a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5a1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a5a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5a24: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1a5a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a28: 0x8fb600a0  lw          $s6, 0xA0($sp)
    ctx->pc = 0x1a5a28u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a5a2c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1a5a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a30: 0xc048050  jal         func_120140
    ctx->pc = 0x1A5A30u;
    SET_GPR_U32(ctx, 31, 0x1A5A38u);
    ctx->pc = 0x1A5A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5A30u;
    // 0x1a5a34: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x1A5A30u, 0x1A5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A38u;
label_1a5a38:
    // 0x1a5a38: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x1a5a38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x1a5a3c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a5a40: 0xa4540002  sh          $s4, 0x2($v0)
    ctx->pc = 0x1a5a40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 20));
    // 0x1a5a44: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1a5a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5a48: 0xa0530004  sb          $s3, 0x4($v0)
    ctx->pc = 0x1a5a48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 19));
    // 0x1a5a4c: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x1a5a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x1a5a50: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1a5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1a5a54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a58: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x1a5a58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x1a5a5c: 0xa057000c  sb          $s7, 0xC($v0)
    ctx->pc = 0x1a5a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 23));
    // 0x1a5a60: 0xa451000e  sh          $s1, 0xE($v0)
    ctx->pc = 0x1a5a60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 17));
    // 0x1a5a64: 0x86c60000  lh          $a2, 0x0($s6)
    ctx->pc = 0x1a5a64u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a5a68: 0xa4460010  sh          $a2, 0x10($v0)
    ctx->pc = 0x1a5a68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5a6c: 0x86c60002  lh          $a2, 0x2($s6)
    ctx->pc = 0x1a5a6cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1a5a70: 0xa4460012  sh          $a2, 0x12($v0)
    ctx->pc = 0x1a5a70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5a74: 0x86c60004  lh          $a2, 0x4($s6)
    ctx->pc = 0x1a5a74u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1a5a78: 0x24c6fff6  addiu       $a2, $a2, -0xA
    ctx->pc = 0x1a5a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x1a5a7c: 0xa4460014  sh          $a2, 0x14($v0)
    ctx->pc = 0x1a5a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5a80: 0x86c60006  lh          $a2, 0x6($s6)
    ctx->pc = 0x1a5a80u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x1a5a84: 0xa4460016  sh          $a2, 0x16($v0)
    ctx->pc = 0x1a5a84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a5a88: 0xac5e0018  sw          $fp, 0x18($v0)
    ctx->pc = 0x1a5a88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 30));
    // 0x1a5a8c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A5A8Cu;
    SET_GPR_U32(ctx, 31, 0x1A5A94u);
    ctx->pc = 0x1A5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5A8Cu;
    // 0x1a5a90: 0xa043000d  sb          $v1, 0xD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A5A8Cu, 0x1A5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A94u;
label_1a5a94:
    // 0x1a5a94: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a5a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a5a98: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a5a98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a5a9c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a5a9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5aa0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a5aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a5aa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a5aa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5aa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5aac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5ABCu;
        // 0x1a5ac0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5AC4u;
    // 0x1a5ac4: 0x0  nop
    ctx->pc = 0x1a5ac4u;
    // NOP
    // 0x1a5ac8: 0x0  nop
    ctx->pc = 0x1a5ac8u;
    // NOP
    // 0x1a5acc: 0x0  nop
    ctx->pc = 0x1a5accu;
    // NOP
    ctx->pc = 0x1a5ad0u;
}
