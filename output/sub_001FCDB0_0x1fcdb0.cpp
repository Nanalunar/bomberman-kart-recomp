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

// Function: sub_001FCDB0
// Address: 0x1fcdb0 - 0x1fceb0
void sub_001FCDB0_0x1fcdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCDB0_0x1fcdb0");
#endif

    switch (ctx->pc) {
        case 0x1fcdf4u: goto label_1fcdf4;
        case 0x1fce1cu: goto label_1fce1c;
        case 0x1fce30u: goto label_1fce30;
        case 0x1fce48u: goto label_1fce48;
        case 0x1fce74u: goto label_1fce74;
        case 0x1fce84u: goto label_1fce84;
        default: break;
    }

    ctx->pc = 0x1fcdb0u;

    // 0x1fcdb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fcdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fcdb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fcdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fcdb8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fcdb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcdbc: 0x32220003  andi        $v0, $s1, 0x3
    ctx->pc = 0x1fcdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x1fcdc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fcdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fcdc4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fcdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fcdc8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fcdc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcdcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fcdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fcdd0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fcdd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcdd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FCDD4u;
    {
        const bool branch_taken_0x1fcdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDD4u;
        // 0x1fcdd8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcdd4) {
            ctx->pc = 0x1FCDF8u;
            goto label_1fcdf8;
        }
    }
    ctx->pc = 0x1FCDDCu;
    // 0x1fcddc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fcddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fcde0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1fcde0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1fcde4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1fcde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1fcde8: 0x8cc65724  lw          $a2, 0x5724($a2)
    ctx->pc = 0x1fcde8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 22308)));
    // 0x1fcdec: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FCDECu;
    SET_GPR_U32(ctx, 31, 0x1FCDF4u);
    ctx->pc = 0x1FCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCDECu;
    // 0x1fcdf0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7F0u, 0x1FCDECu, 0x1FCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDF4u;
label_1fcdf4:
    // 0x1fcdf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fcdf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fcdf8:
    // 0x1fcdf8: 0x118883  sra         $s1, $s1, 2
    ctx->pc = 0x1fcdf8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 2));
    // 0x1fcdfc: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1FCDFCu;
    {
        const bool branch_taken_0x1fcdfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDFCu;
        // 0x1fce00: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcdfc) {
            ctx->pc = 0x1FCE90u;
            goto label_1fce90;
        }
    }
    ctx->pc = 0x1FCE04u;
    // 0x1fce04: 0x8e700048  lw          $s0, 0x48($s3)
    ctx->pc = 0x1fce04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1fce08: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FCE08u;
    {
        const bool branch_taken_0x1fce08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE08u;
        // 0x1fce0c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce08) {
            ctx->pc = 0x1FCE5Cu;
            goto label_1fce5c;
        }
    }
    ctx->pc = 0x1FCE10u;
    // 0x1fce10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fce10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce14: 0xc07f2da  jal         func_1FCB68
    ctx->pc = 0x1FCE14u;
    SET_GPR_U32(ctx, 31, 0x1FCE1Cu);
    ctx->pc = 0x1FCE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE14u;
    // 0x1fce18: 0x24050271  addiu       $a1, $zero, 0x271 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCB68u, 0x1FCE14u, 0x1FCE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE1Cu;
label_1fce1c:
    // 0x1fce1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fce1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce20: 0xae620048  sw          $v0, 0x48($s3)
    ctx->pc = 0x1fce20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
    // 0x1fce24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FCE24u;
    {
        const bool branch_taken_0x1fce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE24u;
        // 0x1fce28: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce24) {
            ctx->pc = 0x1FCE58u;
            goto label_1fce58;
        }
    }
    ctx->pc = 0x1FCE2Cu;
    // 0x1fce2c: 0x0  nop
    ctx->pc = 0x1fce2cu;
    // NOP
label_1fce30:
    // 0x1fce30: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FCE30u;
    {
        const bool branch_taken_0x1fce30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fce30) {
            ctx->pc = 0x1FCE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCE30u;
            // 0x1fce34: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCE58u;
            goto label_1fce58;
        }
    }
    ctx->pc = 0x1FCE38u;
    // 0x1fce38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fce38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1fce3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce40: 0xc07f2e8  jal         func_1FCBA0
    ctx->pc = 0x1FCE40u;
    SET_GPR_U32(ctx, 31, 0x1FCE48u);
    ctx->pc = 0x1FCE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE40u;
    // 0x1fce44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCBA0u, 0x1FCE40u, 0x1FCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE48u;
label_1fce48:
    // 0x1fce48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fce48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1fce4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1fce50: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1fce50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1fce54: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1fce54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fce58:
    // 0x1fce58: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1fce58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1fce5c:
    // 0x1fce5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FCE5Cu;
    {
        const bool branch_taken_0x1fce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE5Cu;
        // 0x1fce60: 0x118843  sra         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce5c) {
            ctx->pc = 0x1FCE84u;
            goto label_1fce84;
        }
    }
    ctx->pc = 0x1FCE64u;
    // 0x1fce64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fce64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fce68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce6c: 0xc07f2e8  jal         func_1FCBA0
    ctx->pc = 0x1FCE6Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE74u);
    ctx->pc = 0x1FCE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE6Cu;
    // 0x1fce70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCBA0u, 0x1FCE6Cu, 0x1FCE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE74u;
label_1fce74:
    // 0x1fce74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fce78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce7c: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE84u);
    ctx->pc = 0x1FCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE7Cu;
    // 0x1fce80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FCE7Cu, 0x1FCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE84u;
label_1fce84:
    // 0x1fce84: 0x5620ffea  bnel        $s1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FCE84u;
    {
        const bool branch_taken_0x1fce84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fce84) {
            ctx->pc = 0x1FCE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCE84u;
            // 0x1fce88: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fce30;
        }
    }
    ctx->pc = 0x1FCE8Cu;
    // 0x1fce8c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1fce8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fce90:
    // 0x1fce90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fce90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fce94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fce94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fce98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fce98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fce9c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fce9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fcea0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fcea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEA4u;
        // 0x1fcea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCEACu;
    // 0x1fceac: 0x0  nop
    ctx->pc = 0x1fceacu;
    // NOP
    ctx->pc = 0x1fceb0u;
}
