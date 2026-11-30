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

// Function: sub_001FFCF8
// Address: 0x1ffcf8 - 0x1ffeb8
void sub_001FFCF8_0x1ffcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFCF8_0x1ffcf8");
#endif

    switch (ctx->pc) {
        case 0x1ffd8cu: goto label_1ffd8c;
        case 0x1ffdb8u: goto label_1ffdb8;
        case 0x1ffe04u: goto label_1ffe04;
        case 0x1ffe2cu: goto label_1ffe2c;
        case 0x1ffe50u: goto label_1ffe50;
        default: break;
    }

    ctx->pc = 0x1ffcf8u;

    // 0x1ffcf8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ffcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ffcfc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x1ffcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1ffd00: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1ffd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1ffd04: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x1ffd04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd08: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1ffd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1ffd0c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1ffd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1ffd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1ffd14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ffd14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd18: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1ffd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1ffd1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1ffd1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd20: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1ffd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1ffd24: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1ffd24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ffd28: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1ffd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1ffd2c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1ffd2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd30: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1ffd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1ffd34: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1ffd34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd38: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1ffd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1ffd3c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1ffd3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd40: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1ffd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1ffd44: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1ffd44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd48: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFD48u;
    {
        const bool branch_taken_0x1ffd48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD48u;
        // 0x1ffd4c: 0xffbf0058  sd          $ra, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd48) {
            ctx->pc = 0x1FFD6Cu;
            goto label_1ffd6c;
        }
    }
    ctx->pc = 0x1FFD50u;
    // 0x1ffd50: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1ffd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1ffd54: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFD54u;
    {
        const bool branch_taken_0x1ffd54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD54u;
        // 0x1ffd58: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd54) {
            ctx->pc = 0x1FFD64u;
            goto label_1ffd64;
        }
    }
    ctx->pc = 0x1FFD5Cu;
    // 0x1ffd5c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFD5Cu;
    {
        const bool branch_taken_0x1ffd5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD5Cu;
        // 0x1ffd60: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd5c) {
            ctx->pc = 0x1FFD6Cu;
            goto label_1ffd6c;
        }
    }
    ctx->pc = 0x1FFD64u;
label_1ffd64:
    // 0x1ffd64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ffd64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ffd68: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x1ffd68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ffd6c:
    // 0x1ffd6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ffd6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd70: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1ffd70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1ffd74: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFD74u;
    {
        const bool branch_taken_0x1ffd74 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ffd74) {
            ctx->pc = 0x1FFD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFD74u;
            // 0x1ffd78: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFD98u;
            goto label_1ffd98;
        }
    }
    ctx->pc = 0x1FFD7Cu;
    // 0x1ffd7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ffd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd84: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1FFD84u;
    SET_GPR_U32(ctx, 31, 0x1FFD8Cu);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1FFD84u, 0x1FFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFD8Cu;
label_1ffd8c:
    // 0x1ffd8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ffd8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd90: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1ffd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1ffd94: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1ffd94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1ffd98:
    // 0x1ffd98: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1ffd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ffd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffda0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ffda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffda4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ffda4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffda8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ffda8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffdac: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1ffdacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffdb0: 0xc07e550  jal         func_1F9540
    ctx->pc = 0x1FFDB0u;
    SET_GPR_U32(ctx, 31, 0x1FFDB8u);
    ctx->pc = 0x1FFDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFDB0u;
    // 0x1ffdb4: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9540u, 0x1FFDB0u, 0x1FFDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFDB8u;
label_1ffdb8:
    // 0x1ffdb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ffdb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffdbc: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1ffdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1ffdc0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFDC0u;
    {
        const bool branch_taken_0x1ffdc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDC0u;
        // 0x1ffdc4: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdc0) {
            ctx->pc = 0x1FFDD0u;
            goto label_1ffdd0;
        }
    }
    ctx->pc = 0x1FFDC8u;
    // 0x1ffdc8: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFDC8u;
    {
        const bool branch_taken_0x1ffdc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDC8u;
        // 0x1ffdcc: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdc8) {
            ctx->pc = 0x1FFDDCu;
            goto label_1ffddc;
        }
    }
    ctx->pc = 0x1FFDD0u;
label_1ffdd0:
    // 0x1ffdd0: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1ffdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1ffdd4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FFDD4u;
    {
        const bool branch_taken_0x1ffdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDD4u;
        // 0x1ffdd8: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdd4) {
            ctx->pc = 0x1FFE78u;
            goto label_1ffe78;
        }
    }
    ctx->pc = 0x1FFDDCu;
label_1ffddc:
    // 0x1ffddc: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FFDDCu;
    {
        const bool branch_taken_0x1ffddc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDDCu;
        // 0x1ffde0: 0x2938021  addu        $s0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffddc) {
            ctx->pc = 0x1FFE1Cu;
            goto label_1ffe1c;
        }
    }
    ctx->pc = 0x1FFDE4u;
    // 0x1ffde4: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x1ffde4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ffde8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1ffde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ffdec: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FFDECu;
    {
        const bool branch_taken_0x1ffdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ffdec) {
            ctx->pc = 0x1FFDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFDECu;
            // 0x1ffdf0: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFE18u;
            goto label_1ffe18;
        }
    }
    ctx->pc = 0x1FFDF4u;
    // 0x1ffdf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ffdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffdf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ffdf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffdfc: 0xc044422  jal         func_111088
    ctx->pc = 0x1FFDFCu;
    SET_GPR_U32(ctx, 31, 0x1FFE04u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1FFDFCu, 0x1FFE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE04u;
label_1ffe04:
    // 0x1ffe04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFE04u;
    {
        const bool branch_taken_0x1ffe04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE04u;
        // 0x1ffe08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffe04) {
            ctx->pc = 0x1FFE14u;
            goto label_1ffe14;
        }
    }
    ctx->pc = 0x1FFE0Cu;
    // 0x1ffe0c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1ffe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ffe10: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ffe10u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1ffe14:
    // 0x1ffe14: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ffe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1ffe18:
    // 0x1ffe18: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1ffe18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1ffe1c:
    // 0x1ffe1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ffe1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ffe20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe24: 0xc044422  jal         func_111088
    ctx->pc = 0x1FFE24u;
    SET_GPR_U32(ctx, 31, 0x1FFE2Cu);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1FFE24u, 0x1FFE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE2Cu;
label_1ffe2c:
    // 0x1ffe2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1ffe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ffe30: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x1ffe30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x1ffe34: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x1ffe34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x1ffe38: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1ffe38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1ffe3c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1ffe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1ffe40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1FFE40u;
    {
        const bool branch_taken_0x1ffe40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE40u;
        // 0x1ffe44: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffe40) {
            ctx->pc = 0x1FFE7Cu;
            goto label_1ffe7c;
        }
    }
    ctx->pc = 0x1FFE48u;
    // 0x1ffe48: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1ffe48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1ffe4c: 0x0  nop
    ctx->pc = 0x1ffe4cu;
    // NOP
label_1ffe50:
    // 0x1ffe50: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1ffe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ffe54: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1ffe54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ffe58: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1ffe58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1ffe5c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1ffe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1ffe60: 0x0  nop
    ctx->pc = 0x1ffe60u;
    // NOP
    // 0x1ffe64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FFE64u;
    {
        const bool branch_taken_0x1ffe64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE64u;
        // 0x1ffe68: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffe64) {
            ctx->pc = 0x1FFE50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ffe50;
        }
    }
    ctx->pc = 0x1FFE6Cu;
    // 0x1ffe6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFE6Cu;
    {
        const bool branch_taken_0x1ffe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE6Cu;
        // 0x1ffe70: 0x741823  subu        $v1, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffe6c) {
            ctx->pc = 0x1FFE80u;
            goto label_1ffe80;
        }
    }
    ctx->pc = 0x1FFE74u;
    // 0x1ffe74: 0x0  nop
    ctx->pc = 0x1ffe74u;
    // NOP
label_1ffe78:
    // 0x1ffe78: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1ffe78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ffe7c:
    // 0x1ffe7c: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x1ffe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1ffe80:
    // 0x1ffe80: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1ffe80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe84: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x1ffe84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x1ffe88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1ffe88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ffe8c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1ffe8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffe90: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ffe90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ffe94: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1ffe94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ffe98: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1ffe98u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ffe9c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1ffe9cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ffea0: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1ffea0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ffea4: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1ffea4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ffea8: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1ffea8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ffeac: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1ffeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ffeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEB0u;
        // 0x1ffeb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFEB8u;
}
