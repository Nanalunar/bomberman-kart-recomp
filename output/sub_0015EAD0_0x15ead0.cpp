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

// Function: sub_0015EAD0
// Address: 0x15ead0 - 0x15eda0
void sub_0015EAD0_0x15ead0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EAD0_0x15ead0");
#endif

    switch (ctx->pc) {
        case 0x15eaecu: goto label_15eaec;
        case 0x15eaf8u: goto label_15eaf8;
        case 0x15eb04u: goto label_15eb04;
        case 0x15eb0cu: goto label_15eb0c;
        case 0x15eb28u: goto label_15eb28;
        case 0x15ebc0u: goto label_15ebc0;
        case 0x15ec38u: goto label_15ec38;
        case 0x15ec44u: goto label_15ec44;
        case 0x15ec4cu: goto label_15ec4c;
        case 0x15ec70u: goto label_15ec70;
        case 0x15ed08u: goto label_15ed08;
        default: break;
    }

    ctx->pc = 0x15ead0u;

    // 0x15ead0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15ead0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15ead4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15ead8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15ead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15eadc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15eadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15eae0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15eae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eae4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x15eae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x15eae8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15eae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15eaec:
    // 0x15eaec: 0x26240130  addiu       $a0, $s1, 0x130
    ctx->pc = 0x15eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x15eaf0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15EAF0u;
    SET_GPR_U32(ctx, 31, 0x15EAF8u);
    ctx->pc = 0x15EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAF0u;
    // 0x15eaf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15EAF0u, 0x15EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EAF8u;
label_15eaf8:
    // 0x15eaf8: 0x26240130  addiu       $a0, $s1, 0x130
    ctx->pc = 0x15eaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x15eafc: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15EAFCu;
    SET_GPR_U32(ctx, 31, 0x15EB04u);
    ctx->pc = 0x15EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAFCu;
    // 0x15eb00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15EAFCu, 0x15EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB04u;
label_15eb04:
    // 0x15eb04: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15EB04u;
    SET_GPR_U32(ctx, 31, 0x15EB0Cu);
    ctx->pc = 0x15EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EB04u;
    // 0x15eb08: 0x26240130  addiu       $a0, $s1, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15EB04u, 0x15EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EB0Cu;
label_15eb0c:
    // 0x15eb0c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x15eb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15eb10: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15eb14: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15eb18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15eb1c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15eb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15eb20: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15eb24: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x15eb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_15eb28:
    // 0x15eb28: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x15eb28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15eb2c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15eb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15eb30: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x15eb30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15eb34: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15eb34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15eb38: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x15eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15eb3c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15eb3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15eb40: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15EB40u;
    {
        const bool branch_taken_0x15eb40 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EB40u;
        // 0x15eb44: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15eb40) {
            ctx->pc = 0x15EB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15eb28;
        }
    }
    ctx->pc = 0x15EB48u;
    // 0x15eb48: 0x8e221858  lw          $v0, 0x1858($s1)
    ctx->pc = 0x15eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15eb4c: 0x1450001c  bne         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x15EB4Cu;
    {
        const bool branch_taken_0x15eb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x15eb4c) {
            ctx->pc = 0x15EBC0u;
            goto label_15ebc0;
        }
    }
    ctx->pc = 0x15EB54u;
    // 0x15eb54: 0x8e22185c  lw          $v0, 0x185C($s1)
    ctx->pc = 0x15eb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6236)));
    // 0x15eb58: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x15eb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x15eb5c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x15EB5Cu;
    {
        const bool branch_taken_0x15eb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15eb5c) {
            ctx->pc = 0x15EBC0u;
            goto label_15ebc0;
        }
    }
    ctx->pc = 0x15EB64u;
    // 0x15eb64: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15eb68: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15eb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15eb6c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15eb70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15eb74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15eb78: 0xa04400d8  sb          $a0, 0xD8($v0)
    ctx->pc = 0x15eb78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 216), (uint8_t)GPR_U32(ctx, 4));
    // 0x15eb7c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15eb80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15eb84: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15eb88: 0xa04400d9  sb          $a0, 0xD9($v0)
    ctx->pc = 0x15eb88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 217), (uint8_t)GPR_U32(ctx, 4));
    // 0x15eb8c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15eb90: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15eb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15eb94: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15eb98: 0xa04400da  sb          $a0, 0xDA($v0)
    ctx->pc = 0x15eb98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 218), (uint8_t)GPR_U32(ctx, 4));
    // 0x15eb9c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15eba0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15eba4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15eba8: 0xa04400db  sb          $a0, 0xDB($v0)
    ctx->pc = 0x15eba8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 219), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ebac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ebb0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ebb4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ebb8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15EBB8u;
    {
        const bool branch_taken_0x15ebb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EBB8u;
        // 0x15ebbc: 0xac4300dc  sw          $v1, 0xDC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ebb8) {
            ctx->pc = 0x15EC1Cu;
            goto label_15ec1c;
        }
    }
    ctx->pc = 0x15EBC0u;
label_15ebc0:
    // 0x15ebc0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ebc4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x15ebc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15ebc8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15ebc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15ebcc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15ebccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15ebd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ebd4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ebd8: 0xa04500d8  sb          $a1, 0xD8($v0)
    ctx->pc = 0x15ebd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 216), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ebdc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ebe0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ebe4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ebe8: 0xa04500d9  sb          $a1, 0xD9($v0)
    ctx->pc = 0x15ebe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 217), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ebec: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ebf0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ebf4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ebf8: 0xa04500da  sb          $a1, 0xDA($v0)
    ctx->pc = 0x15ebf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 218), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ebfc: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ec00: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ec00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ec04: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ec08: 0xa04400db  sb          $a0, 0xDB($v0)
    ctx->pc = 0x15ec08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 219), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ec0c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ec10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15ec14: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x15ec18: 0xac4300dc  sw          $v1, 0xDC($v0)
    ctx->pc = 0x15ec18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 3));
label_15ec1c:
    // 0x15ec1c: 0x0  nop
    ctx->pc = 0x15ec1cu;
    // NOP
    // 0x15ec20: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x15ec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ec24: 0x26050003  addiu       $a1, $s0, 0x3
    ctx->pc = 0x15ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x15ec28: 0x26240130  addiu       $a0, $s1, 0x130
    ctx->pc = 0x15ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x15ec2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15ec30: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x15EC30u;
    SET_GPR_U32(ctx, 31, 0x15EC38u);
    ctx->pc = 0x15EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC30u;
    // 0x15ec34: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x15EC30u, 0x15EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC38u;
label_15ec38:
    // 0x15ec38: 0x26240130  addiu       $a0, $s1, 0x130
    ctx->pc = 0x15ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x15ec3c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x15EC3Cu;
    SET_GPR_U32(ctx, 31, 0x15EC44u);
    ctx->pc = 0x15EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC3Cu;
    // 0x15ec40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x15EC3Cu, 0x15EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC44u;
label_15ec44:
    // 0x15ec44: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15EC44u;
    SET_GPR_U32(ctx, 31, 0x15EC4Cu);
    ctx->pc = 0x15EC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EC44u;
    // 0x15ec48: 0x26240130  addiu       $a0, $s1, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15EC44u, 0x15EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EC4Cu;
label_15ec4c:
    // 0x15ec4c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x15ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ec50: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x15ec50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15ec54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x15ec54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ec58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ec5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ec60: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ec64: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ec64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ec68: 0x24660018  addiu       $a2, $v1, 0x18
    ctx->pc = 0x15ec68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x15ec6c: 0x0  nop
    ctx->pc = 0x15ec6cu;
    // NOP
label_15ec70:
    // 0x15ec70: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x15ec70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x15ec74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15ec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x15ec78: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x15ec78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x15ec7c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15ec7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15ec80: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x15ec80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x15ec84: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15ec84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x15ec88: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15EC88u;
    {
        const bool branch_taken_0x15ec88 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x15EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC88u;
        // 0x15ec8c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ec88) {
            ctx->pc = 0x15EC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15ec70;
        }
    }
    ctx->pc = 0x15EC90u;
    // 0x15ec90: 0x8e231858  lw          $v1, 0x1858($s1)
    ctx->pc = 0x15ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6232)));
    // 0x15ec94: 0x1470001c  bne         $v1, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x15EC94u;
    {
        const bool branch_taken_0x15ec94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x15ec94) {
            ctx->pc = 0x15ED08u;
            goto label_15ed08;
        }
    }
    ctx->pc = 0x15EC9Cu;
    // 0x15ec9c: 0x8e23185c  lw          $v1, 0x185C($s1)
    ctx->pc = 0x15ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6236)));
    // 0x15eca0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x15eca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x15eca4: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x15ECA4u;
    {
        const bool branch_taken_0x15eca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15eca4) {
            ctx->pc = 0x15ED08u;
            goto label_15ed08;
        }
    }
    ctx->pc = 0x15ECACu;
    // 0x15ecac: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ecacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ecb0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x15ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15ecb4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x15ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x15ecb8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ecbc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ecc0: 0xa06500d8  sb          $a1, 0xD8($v1)
    ctx->pc = 0x15ecc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ecc4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ecc8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15eccc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ecccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ecd0: 0xa06500d9  sb          $a1, 0xD9($v1)
    ctx->pc = 0x15ecd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 217), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ecd4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ecd8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ecdc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ece0: 0xa06500da  sb          $a1, 0xDA($v1)
    ctx->pc = 0x15ece0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 218), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ece4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ece4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ece8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ecec: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ececu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ecf0: 0xa06500db  sb          $a1, 0xDB($v1)
    ctx->pc = 0x15ecf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 219), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ecf4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ecf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ecf8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ecfc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed00: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15ED00u;
    {
        const bool branch_taken_0x15ed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15ED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED00u;
        // 0x15ed04: 0xac6400dc  sw          $a0, 0xDC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ed00) {
            ctx->pc = 0x15ED64u;
            goto label_15ed64;
        }
    }
    ctx->pc = 0x15ED08u;
label_15ed08:
    // 0x15ed08: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ed08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed0c: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x15ed0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x15ed10: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x15ed10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15ed14: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x15ed14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x15ed18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ed1c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed20: 0xa06600d8  sb          $a2, 0xD8($v1)
    ctx->pc = 0x15ed20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 6));
    // 0x15ed24: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed28: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ed2c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed30: 0xa06600d9  sb          $a2, 0xD9($v1)
    ctx->pc = 0x15ed30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 217), (uint8_t)GPR_U32(ctx, 6));
    // 0x15ed34: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ed38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ed3c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ed3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed40: 0xa06600da  sb          $a2, 0xDA($v1)
    ctx->pc = 0x15ed40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 218), (uint8_t)GPR_U32(ctx, 6));
    // 0x15ed44: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ed4c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed50: 0xa06500db  sb          $a1, 0xDB($v1)
    ctx->pc = 0x15ed50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 219), (uint8_t)GPR_U32(ctx, 5));
    // 0x15ed54: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ed5c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x15ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15ed60: 0xac6400dc  sw          $a0, 0xDC($v1)
    ctx->pc = 0x15ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 4));
label_15ed64:
    // 0x15ed64: 0x0  nop
    ctx->pc = 0x15ed64u;
    // NOP
    // 0x15ed68: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x15ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15ed6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15ed6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15ed70: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x15ed70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x15ed74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x15ed74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x15ed78: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x15ED78u;
    {
        const bool branch_taken_0x15ed78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED78u;
        // 0x15ed7c: 0xae240014  sw          $a0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ed78) {
            ctx->pc = 0x15EAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15eaec;
        }
    }
    ctx->pc = 0x15ED80u;
    // 0x15ed80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15ed80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ed84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15ed84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ed88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ed88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x15ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ED8Cu;
        // 0x15ed90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15ED94u;
    // 0x15ed94: 0x0  nop
    ctx->pc = 0x15ed94u;
    // NOP
    // 0x15ed98: 0x0  nop
    ctx->pc = 0x15ed98u;
    // NOP
    // 0x15ed9c: 0x0  nop
    ctx->pc = 0x15ed9cu;
    // NOP
    ctx->pc = 0x15eda0u;
}
