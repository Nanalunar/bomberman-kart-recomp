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

// Function: sub_001A5E60
// Address: 0x1a5e60 - 0x1a5f60
void sub_001A5E60_0x1a5e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5E60_0x1a5e60");
#endif

    switch (ctx->pc) {
        case 0x1a5eb0u: goto label_1a5eb0;
        case 0x1a5eecu: goto label_1a5eec;
        case 0x1a5f34u: goto label_1a5f34;
        default: break;
    }

    ctx->pc = 0x1a5e60u;

    // 0x1a5e60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a5e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a5e64: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1a5e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1a5e68: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a5e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5e6c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5e70: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1a5e70u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e74: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5e78: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a5e78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5e80: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a5e80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5e88: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a5e88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5e90: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1a5e90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5e98: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1a5e98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5ea0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1a5ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ea4: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1a5ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ea8: 0xc048050  jal         func_120140
    ctx->pc = 0x1A5EA8u;
    SET_GPR_U32(ctx, 31, 0x1A5EB0u);
    ctx->pc = 0x1A5EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5EA8u;
    // 0x1a5eac: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x1A5EA8u, 0x1A5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5EB0u;
label_1a5eb0:
    // 0x1a5eb0: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x1a5eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x1a5eb4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1a5eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1a5eb8: 0xa4550002  sh          $s5, 0x2($v0)
    ctx->pc = 0x1a5eb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 21));
    // 0x1a5ebc: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1a5ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1a5ec0: 0xa0540004  sb          $s4, 0x4($v0)
    ctx->pc = 0x1a5ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 20));
    // 0x1a5ec4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1a5ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a5ec8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1a5ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1a5ecc: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x1a5eccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x1a5ed0: 0xa057000c  sb          $s7, 0xC($v0)
    ctx->pc = 0x1a5ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 23));
    // 0x1a5ed4: 0x8c830804  lw          $v1, 0x804($a0)
    ctx->pc = 0x1a5ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2052)));
    // 0x1a5ed8: 0x71082b  sltu        $at, $v1, $s1
    ctx->pc = 0x1a5ed8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1a5edc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5EDCu;
    {
        const bool branch_taken_0x1a5edc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5edc) {
            ctx->pc = 0x1A5EECu;
            goto label_1a5eec;
        }
    }
    ctx->pc = 0x1A5EE4u;
    // 0x1a5ee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5EE4u;
    {
        const bool branch_taken_0x1a5ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5EE4u;
        // 0x1a5ee8: 0xa443000e  sh          $v1, 0xE($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ee4) {
            ctx->pc = 0x1A5EF0u;
            goto label_1a5ef0;
        }
    }
    ctx->pc = 0x1A5EECu;
label_1a5eec:
    // 0x1a5eec: 0xa451000e  sh          $s1, 0xE($v0)
    ctx->pc = 0x1a5eecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 17));
label_1a5ef0:
    // 0x1a5ef0: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1a5ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1a5ef4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1a5ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a5ef8: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1a5ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a5efc: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x1a5efcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
    // 0x1a5f00: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1a5f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a5f04: 0xa4450010  sh          $a1, 0x10($v0)
    ctx->pc = 0x1a5f04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a5f08: 0x2404fff8  addiu       $a0, $zero, -0x8
    ctx->pc = 0x1a5f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1a5f0c: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x1a5f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5f10: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1a5f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a5f14: 0xa4440014  sh          $a0, 0x14($v0)
    ctx->pc = 0x1a5f14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a5f18: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1a5f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5f1c: 0xa4450016  sh          $a1, 0x16($v0)
    ctx->pc = 0x1a5f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a5f20: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a5f24: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x1a5f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x1a5f28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f2c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A5F2Cu;
    SET_GPR_U32(ctx, 31, 0x1A5F34u);
    ctx->pc = 0x1A5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5F2Cu;
    // 0x1a5f30: 0xa043000d  sb          $v1, 0xD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A5F2Cu, 0x1A5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5F34u;
label_1a5f34:
    // 0x1a5f34: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1a5f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a5f38: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a5f38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5f3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a5f3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a5f40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a5f40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5f44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5f48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5f4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5f50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5f54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5f58: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5F58u;
        // 0x1a5f5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5F60u;
}
