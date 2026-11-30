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

// Function: sub_0012B970
// Address: 0x12b970 - 0x12bb70
void sub_0012B970_0x12b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B970_0x12b970");
#endif

    switch (ctx->pc) {
        case 0x12b9b0u: goto label_12b9b0;
        case 0x12b9ccu: goto label_12b9cc;
        case 0x12b9ecu: goto label_12b9ec;
        case 0x12b9f4u: goto label_12b9f4;
        case 0x12ba40u: goto label_12ba40;
        case 0x12ba48u: goto label_12ba48;
        case 0x12ba6cu: goto label_12ba6c;
        case 0x12ba74u: goto label_12ba74;
        case 0x12ba94u: goto label_12ba94;
        case 0x12bab8u: goto label_12bab8;
        case 0x12baccu: goto label_12bacc;
        case 0x12bae4u: goto label_12bae4;
        case 0x12baecu: goto label_12baec;
        case 0x12baf8u: goto label_12baf8;
        case 0x12bb20u: goto label_12bb20;
        case 0x12bb28u: goto label_12bb28;
        case 0x12bb4cu: goto label_12bb4c;
        case 0x12bb54u: goto label_12bb54;
        default: break;
    }

    ctx->pc = 0x12b970u;

    // 0x12b970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12b974: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12b974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12b978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12b978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12b97c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b980: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12b984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b988: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x12b988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b98c: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x12B98Cu;
    {
        const bool branch_taken_0x12b98c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x12B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B98Cu;
        // 0x12b990: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b98c) {
            ctx->pc = 0x12B9F4u;
            goto label_12b9f4;
        }
    }
    ctx->pc = 0x12B994u;
    // 0x12b994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12b994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12b998: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x12B998u;
    {
        const bool branch_taken_0x12b998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12b998) {
            ctx->pc = 0x12B9E0u;
            goto label_12b9e0;
        }
    }
    ctx->pc = 0x12B9A0u;
    // 0x12b9a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12B9A0u;
    {
        const bool branch_taken_0x12b9a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b9a0) {
            ctx->pc = 0x12B9B0u;
            goto label_12b9b0;
        }
    }
    ctx->pc = 0x12B9A8u;
    // 0x12b9a8: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x12B9A8u;
    {
        const bool branch_taken_0x12b9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9A8u;
        // 0x12b9ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b9a8) {
            ctx->pc = 0x12BB5Cu;
            goto label_12bb5c;
        }
    }
    ctx->pc = 0x12B9B0u;
label_12b9b0:
    // 0x12b9b0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x12b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x12b9b4: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x12b9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x12b9b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x12b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12b9bc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x12b9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x12b9c0: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x12b9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x12b9c4: 0xc04353a  jal         func_10D4E8
    ctx->pc = 0x12B9C4u;
    SET_GPR_U32(ctx, 31, 0x12B9CCu);
    ctx->pc = 0x12B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B9C4u;
    // 0x12b9c8: 0x24c80008  addiu       $t0, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D4E8u, 0x12B9C4u, 0x12B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B9CCu;
label_12b9cc:
    // 0x12b9cc: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x12B9CCu;
    {
        const bool branch_taken_0x12b9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b9cc) {
            ctx->pc = 0x12BB58u;
            goto label_12bb58;
        }
    }
    ctx->pc = 0x12B9D4u;
    // 0x12b9d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12b9d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12b9dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12b9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_12b9e0:
    // 0x12b9e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b9e4: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12B9E4u;
    SET_GPR_U32(ctx, 31, 0x12B9ECu);
    ctx->pc = 0x12B9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B9E4u;
    // 0x12b9e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12B9E4u, 0x12B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B9ECu;
label_12b9ec:
    // 0x12b9ec: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x12B9ECu;
    {
        const bool branch_taken_0x12b9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b9ec) {
            ctx->pc = 0x12BB58u;
            goto label_12bb58;
        }
    }
    ctx->pc = 0x12B9F4u;
label_12b9f4:
    // 0x12b9f4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x12b9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12b9f8: 0x28a2fff6  slti        $v0, $a1, -0xA
    ctx->pc = 0x12b9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12b9fc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12B9FCu;
    {
        const bool branch_taken_0x12b9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9FCu;
        // 0x12ba00: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b9fc) {
            ctx->pc = 0x12BA18u;
            goto label_12ba18;
        }
    }
    ctx->pc = 0x12BA04u;
    // 0x12ba04: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x12ba04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x12ba08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12ba0c: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x12BA0Cu;
    {
        const bool branch_taken_0x12ba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ba0c) {
            ctx->pc = 0x12BA74u;
            goto label_12ba74;
        }
    }
    ctx->pc = 0x12BA14u;
    // 0x12ba14: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x12ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_12ba18:
    // 0x12ba18: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x12ba18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x12ba1c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x12ba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x12ba20: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12BA20u;
    {
        const bool branch_taken_0x12ba20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA20u;
        // 0x12ba24: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba20) {
            ctx->pc = 0x12BA48u;
            goto label_12ba48;
        }
    }
    ctx->pc = 0x12BA28u;
    // 0x12ba28: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x12ba28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12ba2c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x12ba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x12ba30: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BA30u;
    {
        const bool branch_taken_0x12ba30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA30u;
        // 0x12ba34: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba30) {
            ctx->pc = 0x12BA40u;
            goto label_12ba40;
        }
    }
    ctx->pc = 0x12BA38u;
    // 0x12ba38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12BA38u;
    {
        const bool branch_taken_0x12ba38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA38u;
        // 0x12ba3c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba38) {
            ctx->pc = 0x12BA4Cu;
            goto label_12ba4c;
        }
    }
    ctx->pc = 0x12BA40u;
label_12ba40:
    // 0x12ba40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12BA40u;
    {
        const bool branch_taken_0x12ba40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA40u;
        // 0x12ba44: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba40) {
            ctx->pc = 0x12BA4Cu;
            goto label_12ba4c;
        }
    }
    ctx->pc = 0x12BA48u;
label_12ba48:
    // 0x12ba48: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x12ba48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_12ba4c:
    // 0x12ba4c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x12ba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x12ba50: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x12ba50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x12ba54: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x12ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x12ba58: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x12ba58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12ba5c: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x12BA5Cu;
    {
        const bool branch_taken_0x12ba5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ba5c) {
            ctx->pc = 0x12BB58u;
            goto label_12bb58;
        }
    }
    ctx->pc = 0x12BA64u;
    // 0x12ba64: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BA64u;
    SET_GPR_U32(ctx, 31, 0x12BA6Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BA64u, 0x12BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BA6Cu;
label_12ba6c:
    // 0x12ba6c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x12BA6Cu;
    {
        const bool branch_taken_0x12ba6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA6Cu;
        // 0x12ba70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba6c) {
            ctx->pc = 0x12BB5Cu;
            goto label_12bb5c;
        }
    }
    ctx->pc = 0x12BA74u;
label_12ba74:
    // 0x12ba74: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x12ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x12ba78: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BA78u;
    {
        const bool branch_taken_0x12ba78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA78u;
        // 0x12ba7c: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba78) {
            ctx->pc = 0x12BA94u;
            goto label_12ba94;
        }
    }
    ctx->pc = 0x12BA80u;
    // 0x12ba80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ba84: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x12ba84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x12ba88: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x12ba88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x12ba8c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x12BA8Cu;
    {
        const bool branch_taken_0x12ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA8Cu;
        // 0x12ba90: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba8c) {
            ctx->pc = 0x12BAFCu;
            goto label_12bafc;
        }
    }
    ctx->pc = 0x12BA94u;
label_12ba94:
    // 0x12ba94: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x12BA94u;
    {
        const bool branch_taken_0x12ba94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA94u;
        // 0x12ba98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba94) {
            ctx->pc = 0x12BAF8u;
            goto label_12baf8;
        }
    }
    ctx->pc = 0x12BA9Cu;
    // 0x12ba9c: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12BA9Cu;
    {
        const bool branch_taken_0x12ba9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x12ba9c) {
            ctx->pc = 0x12BACCu;
            goto label_12bacc;
        }
    }
    ctx->pc = 0x12BAA4u;
    // 0x12baa4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12baa8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BAA8u;
    {
        const bool branch_taken_0x12baa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x12BAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAA8u;
        // 0x12baac: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12baa8) {
            ctx->pc = 0x12BAB8u;
            goto label_12bab8;
        }
    }
    ctx->pc = 0x12BAB0u;
    // 0x12bab0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12BAB0u;
    {
        const bool branch_taken_0x12bab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAB0u;
        // 0x12bab4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bab0) {
            ctx->pc = 0x12BB00u;
            goto label_12bb00;
        }
    }
    ctx->pc = 0x12BAB8u;
label_12bab8:
    // 0x12bab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12babc: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x12babcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x12bac0: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x12bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x12bac4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12BAC4u;
    {
        const bool branch_taken_0x12bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAC4u;
        // 0x12bac8: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bac4) {
            ctx->pc = 0x12BAFCu;
            goto label_12bafc;
        }
    }
    ctx->pc = 0x12BACCu;
label_12bacc:
    // 0x12bacc: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x12baccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x12bad0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12BAD0u;
    {
        const bool branch_taken_0x12bad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAD0u;
        // 0x12bad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bad0) {
            ctx->pc = 0x12BAECu;
            goto label_12baec;
        }
    }
    ctx->pc = 0x12BAD8u;
    // 0x12bad8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12badc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BADCu;
    SET_GPR_U32(ctx, 31, 0x12BAE4u);
    ctx->pc = 0x12BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12BADCu;
    // 0x12bae0: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BADCu, 0x12BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BAE4u;
label_12bae4:
    // 0x12bae4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12BAE4u;
    {
        const bool branch_taken_0x12bae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAE4u;
        // 0x12bae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bae4) {
            ctx->pc = 0x12BB5Cu;
            goto label_12bb5c;
        }
    }
    ctx->pc = 0x12BAECu;
label_12baec:
    // 0x12baec: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x12baecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x12baf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12BAF0u;
    {
        const bool branch_taken_0x12baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF0u;
        // 0x12baf4: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12baf0) {
            ctx->pc = 0x12BAFCu;
            goto label_12bafc;
        }
    }
    ctx->pc = 0x12BAF8u;
label_12baf8:
    // 0x12baf8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x12baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_12bafc:
    // 0x12bafc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x12bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_12bb00:
    // 0x12bb00: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12BB00u;
    {
        const bool branch_taken_0x12bb00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB00u;
        // 0x12bb04: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb00) {
            ctx->pc = 0x12BB28u;
            goto label_12bb28;
        }
    }
    ctx->pc = 0x12BB08u;
    // 0x12bb08: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x12bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12bb0c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x12bb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x12bb10: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12BB10u;
    {
        const bool branch_taken_0x12bb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB10u;
        // 0x12bb14: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb10) {
            ctx->pc = 0x12BB20u;
            goto label_12bb20;
        }
    }
    ctx->pc = 0x12BB18u;
    // 0x12bb18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12BB18u;
    {
        const bool branch_taken_0x12bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB18u;
        // 0x12bb1c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb18) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BB20u;
label_12bb20:
    // 0x12bb20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12BB20u;
    {
        const bool branch_taken_0x12bb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB20u;
        // 0x12bb24: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb20) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BB28u;
label_12bb28:
    // 0x12bb28: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x12bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_12bb2c:
    // 0x12bb2c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x12bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x12bb30: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x12bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x12bb34: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x12bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x12bb38: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x12bb38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12bb3c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12BB3Cu;
    {
        const bool branch_taken_0x12bb3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bb3c) {
            ctx->pc = 0x12BB54u;
            goto label_12bb54;
        }
    }
    ctx->pc = 0x12BB44u;
    // 0x12bb44: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12BB44u;
    SET_GPR_U32(ctx, 31, 0x12BB4Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12BB44u, 0x12BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12BB4Cu;
label_12bb4c:
    // 0x12bb4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12BB4Cu;
    {
        const bool branch_taken_0x12bb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB4Cu;
        // 0x12bb50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb4c) {
            ctx->pc = 0x12BB5Cu;
            goto label_12bb5c;
        }
    }
    ctx->pc = 0x12BB54u;
label_12bb54:
    // 0x12bb54: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x12bb54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_12bb58:
    // 0x12bb58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12bb58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12bb5c:
    // 0x12bb5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12bb5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12bb60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12bb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12bb64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12bb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12bb68: 0x3e00008  jr          $ra
    ctx->pc = 0x12BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB68u;
        // 0x12bb6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BB70u;
}
