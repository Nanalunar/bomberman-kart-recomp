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

// Function: sub_00192AC0
// Address: 0x192ac0 - 0x192b90
void sub_00192AC0_0x192ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192AC0_0x192ac0");
#endif

    switch (ctx->pc) {
        case 0x192b70u: goto label_192b70;
        default: break;
    }

    ctx->pc = 0x192ac0u;

    // 0x192ac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192ac4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x192ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x192ac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192acc: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x192accu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x192ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x192ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x192ad4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192ad8: 0xa02ad93b  sb          $t2, -0x26C5($at)
    ctx->pc = 0x192ad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x192adc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x192adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x192ae0: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x192ae0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ae4: 0x979091e4  lhu         $s0, -0x6E1C($gp)
    ctx->pc = 0x192ae4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x192ae8: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x192ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x192aec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192af0: 0xa029d938  sb          $t1, -0x26C8($at)
    ctx->pc = 0x192af0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x192af4: 0x2463fb20  addiu       $v1, $v1, -0x4E0
    ctx->pc = 0x192af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966048));
    // 0x192af8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192afc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x192afcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x192b00: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x192b00u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957372), GPR_U32(ctx, 2));
    // 0x192b04: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192b08: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x192b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x192b0c: 0xa029d939  sb          $t1, -0x26C7($at)
    ctx->pc = 0x192b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957369), (uint8_t)GPR_U32(ctx, 9));
    // 0x192b10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x192b10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x192b14: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x192b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x192b18: 0x2442ff82  addiu       $v0, $v0, -0x7E
    ctx->pc = 0x192b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967170));
    // 0x192b1c: 0xa029d93a  sb          $t1, -0x26C6($at)
    ctx->pc = 0x192b1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x192b20: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x192b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192b24: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x192b24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x192b28: 0x25020002  addiu       $v0, $t0, 0x2
    ctx->pc = 0x192b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x192b2c: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x192b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x192b30: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x192b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x192b34: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x192b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x192b38: 0x8c2bfcf0  lw          $t3, -0x310($at)
    ctx->pc = 0x192b38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966512)));
    // 0x192b3c: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x192b3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192b40: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x192b40u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x192b44: 0x27828230  addiu       $v0, $gp, -0x7DD0
    ctx->pc = 0x192b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935088));
    // 0x192b48: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x192b48u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x192b4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x192b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x192b50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x192b50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192b54: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x192b54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x192b58: 0x6143c  dsll32      $v0, $a2, 16
    ctx->pc = 0x192b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 16));
    // 0x192b5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x192b5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x192b60: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x192b60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x192b64: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x192b64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192b68: 0xc05b808  jal         func_16E020
    ctx->pc = 0x192B68u;
    SET_GPR_U32(ctx, 31, 0x192B70u);
    ctx->pc = 0x192B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B68u;
    // 0x192b6c: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E020u, 0x192B68u, 0x192B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B70u;
label_192b70:
    // 0x192b70: 0xa79091e4  sh          $s0, -0x6E1C($gp)
    ctx->pc = 0x192b70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 16));
    // 0x192b74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192b78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x192B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B7Cu;
        // 0x192b80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192B84u;
    // 0x192b84: 0x0  nop
    ctx->pc = 0x192b84u;
    // NOP
    // 0x192b88: 0x0  nop
    ctx->pc = 0x192b88u;
    // NOP
    // 0x192b8c: 0x0  nop
    ctx->pc = 0x192b8cu;
    // NOP
    ctx->pc = 0x192b90u;
}
