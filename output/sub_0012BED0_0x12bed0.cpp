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

// Function: sub_0012BED0
// Address: 0x12bed0 - 0x12c010
void sub_0012BED0_0x12bed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BED0_0x12bed0");
#endif

    switch (ctx->pc) {
        case 0x12bf10u: goto label_12bf10;
        case 0x12bf28u: goto label_12bf28;
        case 0x12bf48u: goto label_12bf48;
        case 0x12bf50u: goto label_12bf50;
        case 0x12bf68u: goto label_12bf68;
        case 0x12bf70u: goto label_12bf70;
        case 0x12bf8cu: goto label_12bf8c;
        case 0x12bfc8u: goto label_12bfc8;
        case 0x12bfd0u: goto label_12bfd0;
        case 0x12bfd8u: goto label_12bfd8;
        case 0x12bfe4u: goto label_12bfe4;
        case 0x12bff4u: goto label_12bff4;
        default: break;
    }

    ctx->pc = 0x12bed0u;

    // 0x12bed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12bed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12bed4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12bed8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12bed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12bedc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12bedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12bee0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12bee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12bee4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12bee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bee8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12beec: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12BEECu;
    {
        const bool branch_taken_0x12beec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEECu;
        // 0x12bef0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12beec) {
            ctx->pc = 0x12BF50u;
            goto label_12bf50;
        }
    }
    ctx->pc = 0x12BEF4u;
    // 0x12bef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bef8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12BEF8u;
    {
        const bool branch_taken_0x12bef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BEF8u;
        // 0x12befc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bef8) {
            ctx->pc = 0x12BF40u;
            goto label_12bf40;
        }
    }
    ctx->pc = 0x12BF00u;
    // 0x12bf00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BF00u;
    {
        const bool branch_taken_0x12bf00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bf00) {
            ctx->pc = 0x12BF10u;
            goto label_12bf10;
        }
    }
    ctx->pc = 0x12BF08u;
    // 0x12bf08: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x12BF08u;
    {
        const bool branch_taken_0x12bf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF08u;
        // 0x12bf0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf08) {
            ctx->pc = 0x12BFF8u;
            goto label_12bff8;
        }
    }
    ctx->pc = 0x12BF10u;
label_12bf10:
    // 0x12bf10: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x12bf10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x12bf14: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x12bf14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12bf18: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x12bf18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x12bf1c: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x12bf1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x12bf20: 0xc043344  jal         func_10CD10
    ctx->pc = 0x12BF20u;
    SET_GPR_U32(ctx, 31, 0x12BF28u);
    ctx->pc = 0x12BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF20u;
    // 0x12bf24: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CD10u, 0x12BF20u, 0x12BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF28u;
label_12bf28:
    // 0x12bf28: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x12BF28u;
    {
        const bool branch_taken_0x12bf28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bf28) {
            ctx->pc = 0x12BFF4u;
            goto label_12bff4;
        }
    }
    ctx->pc = 0x12BF30u;
    // 0x12bf30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12bf34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12bf38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12bf3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12bf40:
    // 0x12bf40: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12BF40u;
    SET_GPR_U32(ctx, 31, 0x12BF48u);
    ctx->pc = 0x12BF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF40u;
    // 0x12bf44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12BF40u, 0x12BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF48u;
label_12bf48:
    // 0x12bf48: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x12BF48u;
    {
        const bool branch_taken_0x12bf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bf48) {
            ctx->pc = 0x12BFF4u;
            goto label_12bff4;
        }
    }
    ctx->pc = 0x12BF50u;
label_12bf50:
    // 0x12bf50: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x12bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12bf54: 0x2881fff6  slti        $at, $a0, -0xA
    ctx->pc = 0x12bf54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12bf58: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12BF58u;
    {
        const bool branch_taken_0x12bf58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF58u;
        // 0x12bf5c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf58) {
            ctx->pc = 0x12BF70u;
            goto label_12bf70;
        }
    }
    ctx->pc = 0x12BF60u;
    // 0x12bf60: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BF60u;
    SET_GPR_U32(ctx, 31, 0x12BF68u);
    ctx->pc = 0x12BF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BF60u;
    // 0x12bf64: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BF60u, 0x12BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BF68u;
label_12bf68:
    // 0x12bf68: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x12BF68u;
    {
        const bool branch_taken_0x12bf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF68u;
        // 0x12bf6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf68) {
            ctx->pc = 0x12BFF8u;
            goto label_12bff8;
        }
    }
    ctx->pc = 0x12BF70u;
label_12bf70:
    // 0x12bf70: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BF70u;
    {
        const bool branch_taken_0x12bf70 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x12BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF70u;
        // 0x12bf74: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf70) {
            ctx->pc = 0x12BF8Cu;
            goto label_12bf8c;
        }
    }
    ctx->pc = 0x12BF78u;
    // 0x12bf78: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x12bf78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x12bf7c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x12bf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12bf80: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x12bf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x12bf84: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x12BF84u;
    {
        const bool branch_taken_0x12bf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF84u;
        // 0x12bf88: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf84) {
            ctx->pc = 0x12BFECu;
            goto label_12bfec;
        }
    }
    ctx->pc = 0x12BF8Cu;
label_12bf8c:
    // 0x12bf8c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12BF8Cu;
    {
        const bool branch_taken_0x12bf8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bf8c) {
            ctx->pc = 0x12BFE4u;
            goto label_12bfe4;
        }
    }
    ctx->pc = 0x12BF94u;
    // 0x12bf94: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x12bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x12bf98: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12BF98u;
    {
        const bool branch_taken_0x12bf98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BF98u;
        // 0x12bf9c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bf98) {
            ctx->pc = 0x12BFE8u;
            goto label_12bfe8;
        }
    }
    ctx->pc = 0x12BFA0u;
    // 0x12bfa0: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12bfa4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12BFA4u;
    {
        const bool branch_taken_0x12bfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFA4u;
        // 0x12bfa8: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bfa4) {
            ctx->pc = 0x12BFD8u;
            goto label_12bfd8;
        }
    }
    ctx->pc = 0x12BFACu;
    // 0x12bfac: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12BFACu;
    {
        const bool branch_taken_0x12bfac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12bfac) {
            ctx->pc = 0x12BFD0u;
            goto label_12bfd0;
        }
    }
    ctx->pc = 0x12BFB4u;
    // 0x12bfb4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12bfb8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BFB8u;
    {
        const bool branch_taken_0x12bfb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bfb8) {
            ctx->pc = 0x12BFC8u;
            goto label_12bfc8;
        }
    }
    ctx->pc = 0x12BFC0u;
    // 0x12bfc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12BFC0u;
    {
        const bool branch_taken_0x12bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bfc0) {
            ctx->pc = 0x12BFE4u;
            goto label_12bfe4;
        }
    }
    ctx->pc = 0x12BFC8u;
label_12bfc8:
    // 0x12bfc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12BFC8u;
    {
        const bool branch_taken_0x12bfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFC8u;
        // 0x12bfcc: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bfc8) {
            ctx->pc = 0x12BFECu;
            goto label_12bfec;
        }
    }
    ctx->pc = 0x12BFD0u;
label_12bfd0:
    // 0x12bfd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12BFD0u;
    {
        const bool branch_taken_0x12bfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFD0u;
        // 0x12bfd4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bfd0) {
            ctx->pc = 0x12BFECu;
            goto label_12bfec;
        }
    }
    ctx->pc = 0x12BFD8u;
label_12bfd8:
    // 0x12bfd8: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x12bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x12bfdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12BFDCu;
    {
        const bool branch_taken_0x12bfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BFDCu;
        // 0x12bfe0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bfdc) {
            ctx->pc = 0x12BFECu;
            goto label_12bfec;
        }
    }
    ctx->pc = 0x12BFE4u;
label_12bfe4:
    // 0x12bfe4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x12bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_12bfe8:
    // 0x12bfe8: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x12bfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_12bfec:
    // 0x12bfec: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BFECu;
    SET_GPR_U32(ctx, 31, 0x12BFF4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BFECu, 0x12BFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BFF4u;
label_12bff4:
    // 0x12bff4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12bff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12bff8:
    // 0x12bff8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bffc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12bffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c000: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c004: 0x3e00008  jr          $ra
    ctx->pc = 0x12C004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C004u;
        // 0x12c008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C00Cu;
    // 0x12c00c: 0x0  nop
    ctx->pc = 0x12c00cu;
    // NOP
    ctx->pc = 0x12c010u;
}
