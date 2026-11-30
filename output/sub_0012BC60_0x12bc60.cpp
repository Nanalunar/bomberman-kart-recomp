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

// Function: sub_0012BC60
// Address: 0x12bc60 - 0x12bdd0
void sub_0012BC60_0x12bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BC60_0x12bc60");
#endif

    switch (ctx->pc) {
        case 0x12bcacu: goto label_12bcac;
        case 0x12bce0u: goto label_12bce0;
        case 0x12bcfcu: goto label_12bcfc;
        case 0x12bd04u: goto label_12bd04;
        case 0x12bd1cu: goto label_12bd1c;
        case 0x12bd24u: goto label_12bd24;
        case 0x12bd54u: goto label_12bd54;
        case 0x12bd84u: goto label_12bd84;
        case 0x12bd8cu: goto label_12bd8c;
        case 0x12bd94u: goto label_12bd94;
        case 0x12bda0u: goto label_12bda0;
        case 0x12bdacu: goto label_12bdac;
        default: break;
    }

    ctx->pc = 0x12bc60u;

    // 0x12bc60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12bc64: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12bc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12bc68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12bc6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12bc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12bc70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12bc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12bc74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12bc74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12bc78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12bc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12bc7c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x12BC7Cu;
    {
        const bool branch_taken_0x12bc7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC7Cu;
        // 0x12bc80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc7c) {
            ctx->pc = 0x12BD04u;
            goto label_12bd04;
        }
    }
    ctx->pc = 0x12BC84u;
    // 0x12bc84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bc88: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x12BC88u;
    {
        const bool branch_taken_0x12bc88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC88u;
        // 0x12bc8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc88) {
            ctx->pc = 0x12BCF4u;
            goto label_12bcf4;
        }
    }
    ctx->pc = 0x12BC90u;
    // 0x12bc90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12bc94: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12BC94u;
    {
        const bool branch_taken_0x12bc94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bc94) {
            ctx->pc = 0x12BCBCu;
            goto label_12bcbc;
        }
    }
    ctx->pc = 0x12BC9Cu;
    // 0x12bc9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BC9Cu;
    {
        const bool branch_taken_0x12bc9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bc9c) {
            ctx->pc = 0x12BCACu;
            goto label_12bcac;
        }
    }
    ctx->pc = 0x12BCA4u;
    // 0x12bca4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x12BCA4u;
    {
        const bool branch_taken_0x12bca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCA4u;
        // 0x12bca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bca4) {
            ctx->pc = 0x12BDB0u;
            goto label_12bdb0;
        }
    }
    ctx->pc = 0x12BCACu;
label_12bcac:
    // 0x12bcac: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x12bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x12bcb0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12BCB0u;
    {
        const bool branch_taken_0x12bcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bcb0) {
            ctx->pc = 0x12BCBCu;
            goto label_12bcbc;
        }
    }
    ctx->pc = 0x12BCB8u;
    // 0x12bcb8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12bcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_12bcbc:
    // 0x12bcbc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x12bcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x12bcc0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x12bcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x12bcc4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x12bcc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12bcc8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x12bcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12bccc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x12bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12bcd0: 0x8e280024  lw          $t0, 0x24($s1)
    ctx->pc = 0x12bcd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x12bcd4: 0x8e290038  lw          $t1, 0x38($s1)
    ctx->pc = 0x12bcd4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x12bcd8: 0xc0435b8  jal         func_10D6E0
    ctx->pc = 0x12BCD8u;
    SET_GPR_U32(ctx, 31, 0x12BCE0u);
    ctx->pc = 0x12BCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BCD8u;
    // 0x12bcdc: 0x24c624b8  addiu       $a2, $a2, 0x24B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D6E0u, 0x12BCD8u, 0x12BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BCE0u;
label_12bce0:
    // 0x12bce0: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x12BCE0u;
    {
        const bool branch_taken_0x12bce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bce0) {
            ctx->pc = 0x12BDACu;
            goto label_12bdac;
        }
    }
    ctx->pc = 0x12BCE8u;
    // 0x12bce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12bcec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12bcecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12bcf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12bcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12bcf4:
    // 0x12bcf4: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12BCF4u;
    SET_GPR_U32(ctx, 31, 0x12BCFCu);
    ctx->pc = 0x12BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BCF4u;
    // 0x12bcf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12BCF4u, 0x12BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BCFCu;
label_12bcfc:
    // 0x12bcfc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x12BCFCu;
    {
        const bool branch_taken_0x12bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bcfc) {
            ctx->pc = 0x12BDACu;
            goto label_12bdac;
        }
    }
    ctx->pc = 0x12BD04u;
label_12bd04:
    // 0x12bd04: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x12bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12bd08: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12bd08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12bd0c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12BD0Cu;
    {
        const bool branch_taken_0x12bd0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD0Cu;
        // 0x12bd10: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd0c) {
            ctx->pc = 0x12BD24u;
            goto label_12bd24;
        }
    }
    ctx->pc = 0x12BD14u;
    // 0x12bd14: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BD14u;
    SET_GPR_U32(ctx, 31, 0x12BD1Cu);
    ctx->pc = 0x12BD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BD14u;
    // 0x12bd18: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BD14u, 0x12BD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BD1Cu;
label_12bd1c:
    // 0x12bd1c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x12BD1Cu;
    {
        const bool branch_taken_0x12bd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD1Cu;
        // 0x12bd20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd1c) {
            ctx->pc = 0x12BDB0u;
            goto label_12bdb0;
        }
    }
    ctx->pc = 0x12BD24u;
label_12bd24:
    // 0x12bd24: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x12BD24u;
    {
        const bool branch_taken_0x12bd24 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x12BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD24u;
        // 0x12bd28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd24) {
            ctx->pc = 0x12BD54u;
            goto label_12bd54;
        }
    }
    ctx->pc = 0x12BD2Cu;
    // 0x12bd2c: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x12bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x12bd30: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x12bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x12bd34: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x12BD34u;
    {
        const bool branch_taken_0x12bd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bd34) {
            ctx->pc = 0x12BD48u;
            goto label_12bd48;
        }
    }
    ctx->pc = 0x12BD3Cu;
    // 0x12bd3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12bd40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12bd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12bd44: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12bd44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_12bd48:
    // 0x12bd48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x12bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12bd4c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12BD4Cu;
    {
        const bool branch_taken_0x12bd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD4Cu;
        // 0x12bd50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd4c) {
            ctx->pc = 0x12BDACu;
            goto label_12bdac;
        }
    }
    ctx->pc = 0x12BD54u;
label_12bd54:
    // 0x12bd54: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12BD54u;
    {
        const bool branch_taken_0x12bd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD54u;
        // 0x12bd58: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd54) {
            ctx->pc = 0x12BDA0u;
            goto label_12bda0;
        }
    }
    ctx->pc = 0x12BD5Cu;
    // 0x12bd5c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x12BD5Cu;
    {
        const bool branch_taken_0x12bd5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12bd5c) {
            ctx->pc = 0x12BD94u;
            goto label_12bd94;
        }
    }
    ctx->pc = 0x12BD64u;
    // 0x12bd64: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x12bd68: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12BD68u;
    {
        const bool branch_taken_0x12bd68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD68u;
        // 0x12bd6c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd68) {
            ctx->pc = 0x12BD8Cu;
            goto label_12bd8c;
        }
    }
    ctx->pc = 0x12BD70u;
    // 0x12bd70: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x12bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x12bd74: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BD74u;
    {
        const bool branch_taken_0x12bd74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD74u;
        // 0x12bd78: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd74) {
            ctx->pc = 0x12BD84u;
            goto label_12bd84;
        }
    }
    ctx->pc = 0x12BD7Cu;
    // 0x12bd7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12BD7Cu;
    {
        const bool branch_taken_0x12bd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bd7c) {
            ctx->pc = 0x12BDA4u;
            goto label_12bda4;
        }
    }
    ctx->pc = 0x12BD84u;
label_12bd84:
    // 0x12bd84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12BD84u;
    {
        const bool branch_taken_0x12bd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD84u;
        // 0x12bd88: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd84) {
            ctx->pc = 0x12BDA4u;
            goto label_12bda4;
        }
    }
    ctx->pc = 0x12BD8Cu;
label_12bd8c:
    // 0x12bd8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12BD8Cu;
    {
        const bool branch_taken_0x12bd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD8Cu;
        // 0x12bd90: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd8c) {
            ctx->pc = 0x12BDA4u;
            goto label_12bda4;
        }
    }
    ctx->pc = 0x12BD94u;
label_12bd94:
    // 0x12bd94: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x12bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x12bd98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12BD98u;
    {
        const bool branch_taken_0x12bd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD98u;
        // 0x12bd9c: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bd98) {
            ctx->pc = 0x12BDA4u;
            goto label_12bda4;
        }
    }
    ctx->pc = 0x12BDA0u;
label_12bda0:
    // 0x12bda0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x12bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_12bda4:
    // 0x12bda4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BDA4u;
    SET_GPR_U32(ctx, 31, 0x12BDACu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BDA4u, 0x12BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BDACu;
label_12bdac:
    // 0x12bdac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12bdacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12bdb0:
    // 0x12bdb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12bdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bdb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12bdb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bdb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12bdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x12BDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDBCu;
        // 0x12bdc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BDC4u;
    // 0x12bdc4: 0x0  nop
    ctx->pc = 0x12bdc4u;
    // NOP
    // 0x12bdc8: 0x0  nop
    ctx->pc = 0x12bdc8u;
    // NOP
    // 0x12bdcc: 0x0  nop
    ctx->pc = 0x12bdccu;
    // NOP
    ctx->pc = 0x12bdd0u;
}
