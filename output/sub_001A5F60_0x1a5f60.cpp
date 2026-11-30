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

// Function: sub_001A5F60
// Address: 0x1a5f60 - 0x1a6070
void sub_001A5F60_0x1a5f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5F60_0x1a5f60");
#endif

    switch (ctx->pc) {
        case 0x1a5fb8u: goto label_1a5fb8;
        case 0x1a5ff4u: goto label_1a5ff4;
        case 0x1a603cu: goto label_1a603c;
        default: break;
    }

    ctx->pc = 0x1a5f60u;

    // 0x1a5f60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a5f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a5f64: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a5f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a5f68: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a5f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a5f6c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a5f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5f70: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1a5f70u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f74: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5f78: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1a5f78u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f7c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5f80: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1a5f80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5f88: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a5f88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5f90: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1a5f90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5f98: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a5f98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5f9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5fa0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a5fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5fa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5fa8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1a5fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5fac: 0x8fb000a8  lw          $s0, 0xA8($sp)
    ctx->pc = 0x1a5facu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a5fb0: 0xc048050  jal         func_120140
    ctx->pc = 0x1A5FB0u;
    SET_GPR_U32(ctx, 31, 0x1A5FB8u);
    ctx->pc = 0x1A5FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5FB0u;
    // 0x1a5fb4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x1A5FB0u, 0x1A5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5FB8u;
label_1a5fb8:
    // 0x1a5fb8: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x1a5fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x1a5fbc: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x1a5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1a5fc0: 0xa4540002  sh          $s4, 0x2($v0)
    ctx->pc = 0x1a5fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 20));
    // 0x1a5fc4: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1a5fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1a5fc8: 0xa0530004  sb          $s3, 0x4($v0)
    ctx->pc = 0x1a5fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 19));
    // 0x1a5fcc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1a5fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a5fd0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1a5fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1a5fd4: 0xa0570005  sb          $s7, 0x5($v0)
    ctx->pc = 0x1a5fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 23));
    // 0x1a5fd8: 0xa05e000c  sb          $fp, 0xC($v0)
    ctx->pc = 0x1a5fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 30));
    // 0x1a5fdc: 0x8c830804  lw          $v1, 0x804($a0)
    ctx->pc = 0x1a5fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2052)));
    // 0x1a5fe0: 0x71082b  sltu        $at, $v1, $s1
    ctx->pc = 0x1a5fe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1a5fe4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5FE4u;
    {
        const bool branch_taken_0x1a5fe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5fe4) {
            ctx->pc = 0x1A5FF4u;
            goto label_1a5ff4;
        }
    }
    ctx->pc = 0x1A5FECu;
    // 0x1a5fec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5FECu;
    {
        const bool branch_taken_0x1a5fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5FECu;
        // 0x1a5ff0: 0xa443000e  sh          $v1, 0xE($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5fec) {
            ctx->pc = 0x1A5FF8u;
            goto label_1a5ff8;
        }
    }
    ctx->pc = 0x1A5FF4u;
label_1a5ff4:
    // 0x1a5ff4: 0xa451000e  sh          $s1, 0xE($v0)
    ctx->pc = 0x1a5ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 17));
label_1a5ff8:
    // 0x1a5ff8: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1a5ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a5ffc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a6000: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1a6000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a6004: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x1a6004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x1a6008: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a6008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a600c: 0xac460018  sw          $a2, 0x18($v0)
    ctx->pc = 0x1a600cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
    // 0x1a6010: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x1a6010u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a6014: 0xa4460010  sh          $a2, 0x10($v0)
    ctx->pc = 0x1a6014u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a6018: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x1a6018u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a601c: 0xa4460012  sh          $a2, 0x12($v0)
    ctx->pc = 0x1a601cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a6020: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x1a6020u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a6024: 0x24c6fff6  addiu       $a2, $a2, -0xA
    ctx->pc = 0x1a6024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x1a6028: 0xa4460014  sh          $a2, 0x14($v0)
    ctx->pc = 0x1a6028u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a602c: 0x86060006  lh          $a2, 0x6($s0)
    ctx->pc = 0x1a602cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1a6030: 0xa4460016  sh          $a2, 0x16($v0)
    ctx->pc = 0x1a6030u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x1a6034: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A6034u;
    SET_GPR_U32(ctx, 31, 0x1A603Cu);
    ctx->pc = 0x1A6038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6034u;
    // 0x1a6038: 0xa043000d  sb          $v1, 0xD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A6034u, 0x1A603Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A603Cu;
label_1a603c:
    // 0x1a603c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a603cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a6040: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a6040u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a6044: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a6044u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a6048: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a6048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a604c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a604cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a6050: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a6050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a6054: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a6054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a605c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a605cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a6060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a6060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6064: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6064u;
        // 0x1a6068: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A606Cu;
    // 0x1a606c: 0x0  nop
    ctx->pc = 0x1a606cu;
    // NOP
    ctx->pc = 0x1a6070u;
}
