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

// Function: sub_00143A40
// Address: 0x143a40 - 0x143b60
void sub_00143A40_0x143a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143A40_0x143a40");
#endif

    ctx->pc = 0x143a40u;

    // 0x143a40: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x143a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x143a44: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x143a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x143a48: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x143a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x143a4c: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x143a4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143a50: 0x3c027400  lui         $v0, 0x7400
    ctx->pc = 0x143a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29696 << 16));
    // 0x143a54: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x143a54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x143a58: 0x3c02051d  lui         $v0, 0x51D
    ctx->pc = 0x143a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1309 << 16));
    // 0x143a5c: 0x34421d10  ori         $v0, $v0, 0x1D10
    ctx->pc = 0x143a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7440);
    // 0x143a60: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x143a60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x143a64: 0x24620040  addiu       $v0, $v1, 0x40
    ctx->pc = 0x143a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x143a68: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x143a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x143a6c: 0x2403014c  addiu       $v1, $zero, 0x14C
    ctx->pc = 0x143a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x143a70: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x143a70u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
    // 0x143a74: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x143a74u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x143a78: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x143a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x143a7c: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x143a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x143a80: 0x90c70001  lbu         $a3, 0x1($a2)
    ctx->pc = 0x143a80u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x143a84: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x143a84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x143a88: 0x90c70002  lbu         $a3, 0x2($a2)
    ctx->pc = 0x143a88u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x143a8c: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x143a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x143a90: 0x90c70003  lbu         $a3, 0x3($a2)
    ctx->pc = 0x143a90u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x143a94: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x143a94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x143a98: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x143a98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x143a9c: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x143a9cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143aa0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x143aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x143aa4: 0xa4870020  sh          $a3, 0x20($a0)
    ctx->pc = 0x143aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x143aa8: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x143aa8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x143aac: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x143aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143ab0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143ab4: 0xa4870022  sh          $a3, 0x22($a0)
    ctx->pc = 0x143ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x143ab8: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x143ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x143abc: 0xac870024  sw          $a3, 0x24($a0)
    ctx->pc = 0x143abcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 7));
    // 0x143ac0: 0x90c70008  lbu         $a3, 0x8($a2)
    ctx->pc = 0x143ac0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x143ac4: 0xa0870028  sb          $a3, 0x28($a0)
    ctx->pc = 0x143ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x143ac8: 0x90c70009  lbu         $a3, 0x9($a2)
    ctx->pc = 0x143ac8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x143acc: 0xa0870029  sb          $a3, 0x29($a0)
    ctx->pc = 0x143accu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x143ad0: 0x90c7000a  lbu         $a3, 0xA($a2)
    ctx->pc = 0x143ad0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x143ad4: 0xa087002a  sb          $a3, 0x2A($a0)
    ctx->pc = 0x143ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 7));
    // 0x143ad8: 0x90c7000b  lbu         $a3, 0xB($a2)
    ctx->pc = 0x143ad8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x143adc: 0xa087002b  sb          $a3, 0x2B($a0)
    ctx->pc = 0x143adcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 7));
    // 0x143ae0: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x143ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x143ae4: 0x84a70008  lh          $a3, 0x8($a1)
    ctx->pc = 0x143ae4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x143ae8: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x143ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143aec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143af0: 0xa4870030  sh          $a3, 0x30($a0)
    ctx->pc = 0x143af0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x143af4: 0x84a7000a  lh          $a3, 0xA($a1)
    ctx->pc = 0x143af4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x143af8: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x143af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143afc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143b00: 0xa4870032  sh          $a3, 0x32($a0)
    ctx->pc = 0x143b00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x143b04: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x143b04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x143b08: 0xac870034  sw          $a3, 0x34($a0)
    ctx->pc = 0x143b08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 7));
    // 0x143b0c: 0x90c70010  lbu         $a3, 0x10($a2)
    ctx->pc = 0x143b0cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x143b10: 0xa0870038  sb          $a3, 0x38($a0)
    ctx->pc = 0x143b10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x143b14: 0x90c70011  lbu         $a3, 0x11($a2)
    ctx->pc = 0x143b14u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x143b18: 0xa0870039  sb          $a3, 0x39($a0)
    ctx->pc = 0x143b18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x143b1c: 0x90c70012  lbu         $a3, 0x12($a2)
    ctx->pc = 0x143b1cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x143b20: 0xa087003a  sb          $a3, 0x3A($a0)
    ctx->pc = 0x143b20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 7));
    // 0x143b24: 0x90c60013  lbu         $a2, 0x13($a2)
    ctx->pc = 0x143b24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
    // 0x143b28: 0xa086003b  sb          $a2, 0x3B($a0)
    ctx->pc = 0x143b28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 59), (uint8_t)GPR_U32(ctx, 6));
    // 0x143b2c: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x143b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x143b30: 0x84a30010  lh          $v1, 0x10($a1)
    ctx->pc = 0x143b30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x143b34: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x143b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x143b38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x143b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143b3c: 0xa4830040  sh          $v1, 0x40($a0)
    ctx->pc = 0x143b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x143b40: 0x84a30012  lh          $v1, 0x12($a1)
    ctx->pc = 0x143b40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x143b44: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x143b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x143b48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x143b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143b4c: 0xa4830042  sh          $v1, 0x42($a0)
    ctx->pc = 0x143b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x143b50: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x143b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x143b54: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x143b54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
    // 0x143b58: 0x3e00008  jr          $ra
    ctx->pc = 0x143B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B58u;
        // 0x143b5c: 0xfc800048  sd          $zero, 0x48($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143B60u;
}
