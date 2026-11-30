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

// Function: sub_001A5BC0
// Address: 0x1a5bc0 - 0x1a5ca0
void sub_001A5BC0_0x1a5bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5BC0_0x1a5bc0");
#endif

    switch (ctx->pc) {
        case 0x1a5c10u: goto label_1a5c10;
        case 0x1a5c74u: goto label_1a5c74;
        default: break;
    }

    ctx->pc = 0x1a5bc0u;

    // 0x1a5bc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a5bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a5bc4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1a5bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1a5bc8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a5bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5bcc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5bd0: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1a5bd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bd4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5bd8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1a5bd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5be0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a5be0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5be4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5be8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a5be8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5bf0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1a5bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5bf8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1a5bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5c00: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1a5c00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c04: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x1a5c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c08: 0xc048050  jal         func_120140
    ctx->pc = 0x1A5C08u;
    SET_GPR_U32(ctx, 31, 0x1A5C10u);
    ctx->pc = 0x1A5C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C08u;
    // 0x1a5c0c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x1A5C08u, 0x1A5C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C10u;
label_1a5c10:
    // 0x1a5c10: 0xa4560000  sh          $s6, 0x0($v0)
    ctx->pc = 0x1a5c10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x1a5c14: 0x3c0380ff  lui         $v1, 0x80FF
    ctx->pc = 0x1a5c14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33023 << 16));
    // 0x1a5c18: 0xa4550002  sh          $s5, 0x2($v0)
    ctx->pc = 0x1a5c18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 21));
    // 0x1a5c1c: 0x3466ffff  ori         $a2, $v1, 0xFFFF
    ctx->pc = 0x1a5c1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a5c20: 0xa0540004  sb          $s4, 0x4($v0)
    ctx->pc = 0x1a5c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 20));
    // 0x1a5c24: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a5c28: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x1a5c28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x1a5c2c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1a5c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5c30: 0xa0510005  sb          $s1, 0x5($v0)
    ctx->pc = 0x1a5c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 17));
    // 0x1a5c34: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x1a5c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x1a5c38: 0xa057000c  sb          $s7, 0xC($v0)
    ctx->pc = 0x1a5c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 23));
    // 0x1a5c3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5c40: 0xa452000e  sh          $s2, 0xE($v0)
    ctx->pc = 0x1a5c40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 18));
    // 0x1a5c44: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x1a5c44u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5c48: 0xa4470010  sh          $a3, 0x10($v0)
    ctx->pc = 0x1a5c48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a5c4c: 0x86070002  lh          $a3, 0x2($s0)
    ctx->pc = 0x1a5c4cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a5c50: 0xa4470012  sh          $a3, 0x12($v0)
    ctx->pc = 0x1a5c50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a5c54: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1a5c54u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5c58: 0x24e7fff6  addiu       $a3, $a3, -0xA
    ctx->pc = 0x1a5c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967286));
    // 0x1a5c5c: 0xa4470014  sh          $a3, 0x14($v0)
    ctx->pc = 0x1a5c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a5c60: 0x86070006  lh          $a3, 0x6($s0)
    ctx->pc = 0x1a5c60u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1a5c64: 0xa4470016  sh          $a3, 0x16($v0)
    ctx->pc = 0x1a5c64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 7));
    // 0x1a5c68: 0xac460018  sw          $a2, 0x18($v0)
    ctx->pc = 0x1a5c68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    // 0x1a5c6c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A5C6Cu;
    SET_GPR_U32(ctx, 31, 0x1A5C74u);
    ctx->pc = 0x1A5C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5C6Cu;
    // 0x1a5c70: 0xa043000d  sb          $v1, 0xD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A5C6Cu, 0x1A5C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C74u;
label_1a5c74:
    // 0x1a5c74: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1a5c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a5c78: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a5c78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5c7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a5c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a5c80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a5c80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5c84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5c84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5c88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5c88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5c8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5c94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5c98: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5C98u;
        // 0x1a5c9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5CA0u;
}
