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

// Function: sub_00205A60
// Address: 0x205a60 - 0x205cd0
void sub_00205A60_0x205a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205A60_0x205a60");
#endif

    switch (ctx->pc) {
        case 0x205ab0u: goto label_205ab0;
        default: break;
    }

    ctx->pc = 0x205a60u;

    // 0x205a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x205a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x205a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205a68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205a6c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x205a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x205a70: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x205a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x205a74: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x205a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x205a78: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x205a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205a7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x205a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205a80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x205a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205a84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x205a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205a88: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x205a88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205a8c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x205a8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205a90: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x205a90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x205a94: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x205a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x205a98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x205a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x205a9c: 0x3c02151d  lui         $v0, 0x151D
    ctx->pc = 0x205a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5405 << 16));
    // 0x205aa0: 0x34421d10  ori         $v0, $v0, 0x1D10
    ctx->pc = 0x205aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7440);
    // 0x205aa4: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x205aa4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x205aa8: 0xc069660  jal         func_1A5980
    ctx->pc = 0x205AA8u;
    SET_GPR_U32(ctx, 31, 0x205AB0u);
    ctx->pc = 0x1A5980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5980u, 0x205AA8u, 0x205AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205AB0u;
label_205ab0:
    // 0x205ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205ab4: 0x2402014c  addiu       $v0, $zero, 0x14C
    ctx->pc = 0x205ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x205ab8: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x205ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x205abc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205ac0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x205ac0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x205ac4: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x205ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x205ac8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205acc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x205accu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x205ad0: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x205ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x205ad4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205ad8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x205ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x205adc: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x205adcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x205ae0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x205ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205ae4: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x205ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x205ae8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x205ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x205aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x205aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205af0: 0x0  nop
    ctx->pc = 0x205af0u;
    // NOP
    // 0x205af4: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x205af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x205af8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205afc: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x205afcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x205b00: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x205b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b04: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b08: 0x9042000d  lbu         $v0, 0xD($v0)
    ctx->pc = 0x205b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x205b0c: 0xa2020019  sb          $v0, 0x19($s0)
    ctx->pc = 0x205b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b10: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b14: 0x9042000e  lbu         $v0, 0xE($v0)
    ctx->pc = 0x205b14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x205b18: 0xa202001a  sb          $v0, 0x1A($s0)
    ctx->pc = 0x205b18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b1c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x205b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205b20: 0xa202001b  sb          $v0, 0x1B($s0)
    ctx->pc = 0x205b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x205b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x205b28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x205b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205b2c: 0x0  nop
    ctx->pc = 0x205b2cu;
    // NOP
    // 0x205b30: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x205b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x205b34: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b38: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x205b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x205b3c: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x205b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b40: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b44: 0x90420015  lbu         $v0, 0x15($v0)
    ctx->pc = 0x205b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x205b48: 0xa2020029  sb          $v0, 0x29($s0)
    ctx->pc = 0x205b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b4c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b50: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x205b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x205b54: 0xa202002a  sb          $v0, 0x2A($s0)
    ctx->pc = 0x205b54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b58: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x205b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205b5c: 0xa202002b  sb          $v0, 0x2B($s0)
    ctx->pc = 0x205b5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 43), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x205b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x205b64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x205b64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205b68: 0x0  nop
    ctx->pc = 0x205b68u;
    // NOP
    // 0x205b6c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x205b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x205b70: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b74: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x205b74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x205b78: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x205b78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b7c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b80: 0x9042001d  lbu         $v0, 0x1D($v0)
    ctx->pc = 0x205b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x205b84: 0xa2020039  sb          $v0, 0x39($s0)
    ctx->pc = 0x205b84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b88: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205b8c: 0x9042001e  lbu         $v0, 0x1E($v0)
    ctx->pc = 0x205b8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x205b90: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x205b90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b94: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x205b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205b98: 0xa202003b  sb          $v0, 0x3B($s0)
    ctx->pc = 0x205b98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x205b9c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x205b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x205ba0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x205ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205ba4: 0x0  nop
    ctx->pc = 0x205ba4u;
    // NOP
    // 0x205ba8: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x205ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x205bac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205bb0: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x205bb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x205bb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205bb8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205bbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205bc0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205bc4: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x205bc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x205bc8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205bcc: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x205bccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x205bd0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205bd4: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205bdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205be0: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x205be0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x205be4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x205be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205be8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x205be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x205bec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205bf0: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x205bf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x205bf4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205bf8: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205bfc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c00: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205c04: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x205c04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x205c08: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205c0c: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x205c0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x205c10: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205c14: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c1c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205c20: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x205c20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x205c24: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x205c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205c28: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x205c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x205c2c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205c30: 0x84420018  lh          $v0, 0x18($v0)
    ctx->pc = 0x205c30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x205c34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205c38: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205c3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205c44: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x205c44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x205c48: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205c4c: 0x8442001a  lh          $v0, 0x1A($v0)
    ctx->pc = 0x205c4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x205c50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205c54: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205c58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205c60: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x205c60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x205c64: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x205c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205c68: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x205c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x205c6c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205c70: 0x84420020  lh          $v0, 0x20($v0)
    ctx->pc = 0x205c70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x205c74: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205c78: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205c7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205c84: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x205c84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x205c88: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x205c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205c8c: 0x84420022  lh          $v0, 0x22($v0)
    ctx->pc = 0x205c8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x205c90: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205c94: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205c98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205c9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205ca0: 0xa6020042  sh          $v0, 0x42($s0)
    ctx->pc = 0x205ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x205ca4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x205ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205ca8: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x205ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x205cac: 0x26020048  addiu       $v0, $s0, 0x48
    ctx->pc = 0x205cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x205cb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205cb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205cb8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x205cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x205CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205CC4u;
    // 0x205cc4: 0x0  nop
    ctx->pc = 0x205cc4u;
    // NOP
    // 0x205cc8: 0x0  nop
    ctx->pc = 0x205cc8u;
    // NOP
    // 0x205ccc: 0x0  nop
    ctx->pc = 0x205cccu;
    // NOP
    ctx->pc = 0x205cd0u;
}
