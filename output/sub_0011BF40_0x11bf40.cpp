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

// Function: sub_0011BF40
// Address: 0x11bf40 - 0x11c0d0
void sub_0011BF40_0x11bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011BF40_0x11bf40");
#endif

    switch (ctx->pc) {
        case 0x11bfacu: goto label_11bfac;
        case 0x11bfc0u: goto label_11bfc0;
        case 0x11bfccu: goto label_11bfcc;
        case 0x11c000u: goto label_11c000;
        case 0x11c018u: goto label_11c018;
        case 0x11c05cu: goto label_11c05c;
        case 0x11c0a0u: goto label_11c0a0;
        default: break;
    }

    ctx->pc = 0x11bf40u;

    // 0x11bf40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11bf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11bf44: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x11bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x11bf48: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x11bf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x11bf4c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x11bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x11bf50: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11bf54: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x11bf54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11bf5c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x11bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11bf60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11bf64: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11bf68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11bf6c: 0x2442f564  addiu       $v0, $v0, -0xA9C
    ctx->pc = 0x11bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964580));
    // 0x11bf70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11bf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11bf74: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x11bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11bf78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11bf7c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11bf80: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x11bf80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11bf84: 0x2442f568  addiu       $v0, $v0, -0xA98
    ctx->pc = 0x11bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964584));
    // 0x11bf88: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x11bf88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bf8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11bf90: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x11bf90u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11bf94: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11bf98: 0x2442f560  addiu       $v0, $v0, -0xAA0
    ctx->pc = 0x11bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964576));
    // 0x11bf9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11bfa0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11bfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11bfa4: 0xc044c34  jal         func_1130D0
    ctx->pc = 0x11BFA4u;
    SET_GPR_U32(ctx, 31, 0x11BFACu);
    ctx->pc = 0x11BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BFA4u;
    // 0x11bfa8: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1130D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1130D0u, 0x11BFA4u, 0x11BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BFACu;
label_11bfac:
    // 0x11bfac: 0x529823  subu        $s3, $v0, $s2
    ctx->pc = 0x11bfacu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11bfb0: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BFB0u;
    {
        const bool branch_taken_0x11bfb0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x11bfb0) {
            ctx->pc = 0x11BFC0u;
            goto label_11bfc0;
        }
    }
    ctx->pc = 0x11BFB8u;
    // 0x11bfb8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x11BFB8u;
    {
        const bool branch_taken_0x11bfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFB8u;
        // 0x11bfbc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfb8) {
            ctx->pc = 0x11C0A4u;
            goto label_11c0a4;
        }
    }
    ctx->pc = 0x11BFC0u;
label_11bfc0:
    // 0x11bfc0: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x11BFC0u;
    {
        const bool branch_taken_0x11bfc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bfc0) {
            ctx->pc = 0x11C070u;
            goto label_11c070;
        }
    }
    ctx->pc = 0x11BFC8u;
    // 0x11bfc8: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x11bfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
label_11bfcc:
    // 0x11bfcc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11BFCCu;
    {
        const bool branch_taken_0x11bfcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BFCCu;
        // 0x11bfd0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bfcc) {
            ctx->pc = 0x11C018u;
            goto label_11c018;
        }
    }
    ctx->pc = 0x11BFD4u;
    // 0x11bfd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11bfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bfd8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x11bfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x11bfdc: 0x3247ffff  andi        $a3, $s2, 0xFFFF
    ctx->pc = 0x11bfdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11bfe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11bfe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bfe4: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x11bfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x11bfe8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x11bfe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11bfec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11bfecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bff0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11bff0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bff4: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x11bff4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11bff8: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x11BFF8u;
    SET_GPR_U32(ctx, 31, 0x11C000u);
    ctx->pc = 0x11BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BFF8u;
    // 0x11bffc: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x11BFF8u, 0x11C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C000u;
label_11c000:
    // 0x11c000: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11c000u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c004: 0x26520400  addiu       $s2, $s2, 0x400
    ctx->pc = 0x11c004u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x11c008: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x11c008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x11c00c: 0x2673fc00  addiu       $s3, $s3, -0x400
    ctx->pc = 0x11c00cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966272));
    // 0x11c010: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x11C010u;
    {
        const bool branch_taken_0x11c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C010u;
        // 0x11c014: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c010) {
            ctx->pc = 0x11C064u;
            goto label_11c064;
        }
    }
    ctx->pc = 0x11C018u;
label_11c018:
    // 0x11c018: 0x2663001f  addiu       $v1, $s3, 0x1F
    ctx->pc = 0x11c018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 31));
    // 0x11c01c: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x11c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x11c020: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11c020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c024: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11c024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11c028: 0x3247ffff  andi        $a3, $s2, 0xFFFF
    ctx->pc = 0x11c028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x11c02c: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x11c02cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x11c030: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11c030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c034: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x11c034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x11c038: 0x33340  sll         $a2, $v1, 13
    ctx->pc = 0x11c038u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x11c03c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x11c03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11c040: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x11c040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c044: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x11c044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x11c048: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x11c048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c04c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11c04cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c050: 0x240b0040  addiu       $t3, $zero, 0x40
    ctx->pc = 0x11c050u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11c054: 0xc0476c8  jal         func_11DB20
    ctx->pc = 0x11C054u;
    SET_GPR_U32(ctx, 31, 0x11C05Cu);
    ctx->pc = 0x11C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C054u;
    // 0x11c058: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB20u, 0x11C054u, 0x11C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C05Cu;
label_11c05c:
    // 0x11c05c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11c05cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c060: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11c060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11c064:
    // 0x11c064: 0x0  nop
    ctx->pc = 0x11c064u;
    // NOP
    // 0x11c068: 0x1660ffd8  bnez        $s3, . + 4 + (-0x28 << 2)
    ctx->pc = 0x11C068u;
    {
        const bool branch_taken_0x11c068 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C068u;
        // 0x11c06c: 0x2a620400  slti        $v0, $s3, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c068) {
            ctx->pc = 0x11BFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11bfcc;
        }
    }
    ctx->pc = 0x11C070u;
label_11c070:
    // 0x11c070: 0xa6a00000  sh          $zero, 0x0($s5)
    ctx->pc = 0x11c070u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11c074: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11c074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11c078: 0x3284ffff  andi        $a0, $s4, 0xFFFF
    ctx->pc = 0x11c078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x11c07c: 0xa2a20003  sb          $v0, 0x3($s5)
    ctx->pc = 0x11c07cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11c080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11c080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c084: 0xa2a00002  sb          $zero, 0x2($s5)
    ctx->pc = 0x11c084u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11c088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11c088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c08c: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x11c08cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x11c090: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x11c090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c094: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x11c094u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x11c098: 0xc046d50  jal         func_11B540
    ctx->pc = 0x11C098u;
    SET_GPR_U32(ctx, 31, 0x11C0A0u);
    ctx->pc = 0x11C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C098u;
    // 0x11c09c: 0xaea0000c  sw          $zero, 0xC($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x11C098u, 0x11C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C0A0u;
label_11c0a0:
    // 0x11c0a0: 0x26a20010  addiu       $v0, $s5, 0x10
    ctx->pc = 0x11c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_11c0a4:
    // 0x11c0a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x11c0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11c0a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11c0a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11c0ac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11c0acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c0b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11c0b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c0b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11c0b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c0b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11c0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c0bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11c0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C0C0u;
        // 0x11c0c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C0C8u;
    // 0x11c0c8: 0x0  nop
    ctx->pc = 0x11c0c8u;
    // NOP
    // 0x11c0cc: 0x0  nop
    ctx->pc = 0x11c0ccu;
    // NOP
    ctx->pc = 0x11c0d0u;
}
