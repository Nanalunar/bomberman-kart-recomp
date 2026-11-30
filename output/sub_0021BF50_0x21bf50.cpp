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

// Function: sub_0021BF50
// Address: 0x21bf50 - 0x21c080
void sub_0021BF50_0x21bf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BF50_0x21bf50");
#endif

    switch (ctx->pc) {
        case 0x21bf7cu: goto label_21bf7c;
        default: break;
    }

    ctx->pc = 0x21bf50u;

    // 0x21bf50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21bf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21bf54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21bf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21bf58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bf5c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21bf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x21bf60: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x21bf60u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x21bf64: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x21bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x21bf68: 0x2484be40  addiu       $a0, $a0, -0x41C0
    ctx->pc = 0x21bf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950464));
    // 0x21bf6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21bf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21bf70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf74: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x21BF74u;
    SET_GPR_U32(ctx, 31, 0x21BF7Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x21BF74u, 0x21BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF7Cu;
label_21bf7c:
    // 0x21bf7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21bf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf80: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21bf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21bf84: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x21bf84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x21bf88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf8c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21bf90: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x21bf90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bf94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf98: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21bf9c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x21bf9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bfa0: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21bfa0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bfa4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bfa8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bfa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bfac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bfb0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21bfb4: 0x2442ed50  addiu       $v0, $v0, -0x12B0
    ctx->pc = 0x21bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962512));
    // 0x21bfb8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21bfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bfbc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21bfbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21bfc0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bfc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bfc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bfc8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bfcc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21bfd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bfd4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x21bfd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bfd8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21bfdc: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x21bfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21bfe0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21bfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21bfe4: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21bfe4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21bfe8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21bfe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bfec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21bfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bff0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21bff0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21bff4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bff8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21bffc: 0x2442ed50  addiu       $v0, $v0, -0x12B0
    ctx->pc = 0x21bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962512));
    // 0x21c000: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x21c000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c004: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x21c004u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c008: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21c008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c00c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21c00cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21c010: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c014: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x21c014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21c018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c01c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x21c01cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21c020: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c024: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x21c024u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c028: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c02c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21c02cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c030: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x21c030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21c034: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c038: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x21c038u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c03c: 0x240300e7  addiu       $v1, $zero, 0xE7
    ctx->pc = 0x21c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    // 0x21c040: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c044: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x21c044u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c048: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c04c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21c04cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21c050: 0xa6020038  sh          $v0, 0x38($s0)
    ctx->pc = 0x21c050u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x21c054: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x21c054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c058: 0x84420006  lh          $v0, 0x6($v0)
    ctx->pc = 0x21c058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21c05c: 0xa602003a  sh          $v0, 0x3A($s0)
    ctx->pc = 0x21c05cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x21c060: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21c060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c064: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c068: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c06c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21c06cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21c070: 0x3e00008  jr          $ra
    ctx->pc = 0x21C070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C078u;
    // 0x21c078: 0x0  nop
    ctx->pc = 0x21c078u;
    // NOP
    // 0x21c07c: 0x0  nop
    ctx->pc = 0x21c07cu;
    // NOP
    ctx->pc = 0x21c080u;
}
