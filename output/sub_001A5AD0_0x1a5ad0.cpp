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

// Function: sub_001A5AD0
// Address: 0x1a5ad0 - 0x1a5bc0
void sub_001A5AD0_0x1a5ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5AD0_0x1a5ad0");
#endif

    switch (ctx->pc) {
        case 0x1a5b28u: goto label_1a5b28;
        case 0x1a5b84u: goto label_1a5b84;
        default: break;
    }

    ctx->pc = 0x1a5ad0u;

    // 0x1a5ad0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a5ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a5ad4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1a5ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1a5ad8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1a5ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1a5adc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a5adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a5ae0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1a5ae0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ae4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a5ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a5ae8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x1a5ae8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5aec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a5aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a5af0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1a5af0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5af4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a5af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a5af8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1a5af8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5afc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a5afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a5b00: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1a5b00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a5b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a5b08: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1a5b08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a5b10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a5b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a5b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a5b18: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1a5b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b1c: 0x8fb000a8  lw          $s0, 0xA8($sp)
    ctx->pc = 0x1a5b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a5b20: 0xc048050  jal         func_120140
    ctx->pc = 0x1A5B20u;
    SET_GPR_U32(ctx, 31, 0x1A5B28u);
    ctx->pc = 0x1A5B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5B20u;
    // 0x1a5b24: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120140u, 0x1A5B20u, 0x1A5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5B28u;
label_1a5b28:
    // 0x1a5b28: 0xa4550000  sh          $s5, 0x0($v0)
    ctx->pc = 0x1a5b28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 21));
    // 0x1a5b2c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a5b30: 0xa4540002  sh          $s4, 0x2($v0)
    ctx->pc = 0x1a5b30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 20));
    // 0x1a5b34: 0x24845460  addiu       $a0, $a0, 0x5460
    ctx->pc = 0x1a5b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21600));
    // 0x1a5b38: 0xa0530004  sb          $s3, 0x4($v0)
    ctx->pc = 0x1a5b38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 19));
    // 0x1a5b3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b40: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1a5b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1a5b44: 0xa0560005  sb          $s6, 0x5($v0)
    ctx->pc = 0x1a5b44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 22));
    // 0x1a5b48: 0xa057000c  sb          $s7, 0xC($v0)
    ctx->pc = 0x1a5b48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 23));
    // 0x1a5b4c: 0xa451000e  sh          $s1, 0xE($v0)
    ctx->pc = 0x1a5b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 17));
    // 0x1a5b50: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x1a5b50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a5b54: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x1a5b54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5b58: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x1a5b58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a5b5c: 0xa4430012  sh          $v1, 0x12($v0)
    ctx->pc = 0x1a5b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5b60: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1a5b60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5b64: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x1a5b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1a5b68: 0xa4430014  sh          $v1, 0x14($v0)
    ctx->pc = 0x1a5b68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5b6c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x1a5b6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1a5b70: 0xa4430016  sh          $v1, 0x16($v0)
    ctx->pc = 0x1a5b70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a5b74: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1a5b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a5b78: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x1a5b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x1a5b7c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A5B7Cu;
    SET_GPR_U32(ctx, 31, 0x1A5B84u);
    ctx->pc = 0x1A5B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5B7Cu;
    // 0x1a5b80: 0xa05e000d  sb          $fp, 0xD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A5B7Cu, 0x1A5B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5B84u;
label_1a5b84:
    // 0x1a5b84: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1a5b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a5b88: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1a5b88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a5b8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a5b8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a5b90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a5b90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a5b94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a5b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a5b98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5b98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5b9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5b9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5ba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5ba4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5ba8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5BACu;
        // 0x1a5bb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5BB4u;
    // 0x1a5bb4: 0x0  nop
    ctx->pc = 0x1a5bb4u;
    // NOP
    // 0x1a5bb8: 0x0  nop
    ctx->pc = 0x1a5bb8u;
    // NOP
    // 0x1a5bbc: 0x0  nop
    ctx->pc = 0x1a5bbcu;
    // NOP
    ctx->pc = 0x1a5bc0u;
}
