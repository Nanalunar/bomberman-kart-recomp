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

// Function: sub_0014A080
// Address: 0x14a080 - 0x14aa30
void sub_0014A080_0x14a080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A080_0x14a080");
#endif

    switch (ctx->pc) {
        case 0x14a0b0u: goto label_14a0b0;
        case 0x14a0bcu: goto label_14a0bc;
        case 0x14a0c8u: goto label_14a0c8;
        case 0x14a0d0u: goto label_14a0d0;
        case 0x14a0f0u: goto label_14a0f0;
        case 0x14a188u: goto label_14a188;
        case 0x14a22cu: goto label_14a22c;
        case 0x14a238u: goto label_14a238;
        case 0x14a240u: goto label_14a240;
        case 0x14a260u: goto label_14a260;
        case 0x14a288u: goto label_14a288;
        case 0x14a370u: goto label_14a370;
        case 0x14a418u: goto label_14a418;
        case 0x14a434u: goto label_14a434;
        case 0x14a440u: goto label_14a440;
        case 0x14a44cu: goto label_14a44c;
        case 0x14a454u: goto label_14a454;
        case 0x14a470u: goto label_14a470;
        case 0x14a508u: goto label_14a508;
        case 0x14a5acu: goto label_14a5ac;
        case 0x14a5b8u: goto label_14a5b8;
        case 0x14a5c0u: goto label_14a5c0;
        case 0x14a5e0u: goto label_14a5e0;
        case 0x14a678u: goto label_14a678;
        case 0x14a720u: goto label_14a720;
        case 0x14a72cu: goto label_14a72c;
        case 0x14a738u: goto label_14a738;
        case 0x14a740u: goto label_14a740;
        case 0x14a760u: goto label_14a760;
        case 0x14a7f8u: goto label_14a7f8;
        case 0x14a89cu: goto label_14a89c;
        case 0x14a8a8u: goto label_14a8a8;
        case 0x14a8b0u: goto label_14a8b0;
        case 0x14a8d0u: goto label_14a8d0;
        case 0x14a968u: goto label_14a968;
        default: break;
    }

    ctx->pc = 0x14a080u;

    // 0x14a080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14a080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14a084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14a084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14a088: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14a088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14a08c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14a08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14a090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14a090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14a094: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14a094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14a09c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14a09cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a0a0: 0xac8012d0  sw          $zero, 0x12D0($a0)
    ctx->pc = 0x14a0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4816), GPR_U32(ctx, 0));
    // 0x14a0a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14a0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a0a8: 0xac80175c  sw          $zero, 0x175C($a0)
    ctx->pc = 0x14a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5980), GPR_U32(ctx, 0));
    // 0x14a0ac: 0xac8019a8  sw          $zero, 0x19A8($a0)
    ctx->pc = 0x14a0acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6568), GPR_U32(ctx, 0));
label_14a0b0:
    // 0x14a0b0: 0x26250022  addiu       $a1, $s1, 0x22
    ctx->pc = 0x14a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 34));
    // 0x14a0b4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A0B4u;
    SET_GPR_U32(ctx, 31, 0x14A0BCu);
    ctx->pc = 0x14A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A0B4u;
    // 0x14a0b8: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A0B4u, 0x14A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A0BCu;
label_14a0bc:
    // 0x14a0bc: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a0c0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A0C0u;
    SET_GPR_U32(ctx, 31, 0x14A0C8u);
    ctx->pc = 0x14A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A0C0u;
    // 0x14a0c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A0C0u, 0x14A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A0C8u;
label_14a0c8:
    // 0x14a0c8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A0C8u;
    SET_GPR_U32(ctx, 31, 0x14A0D0u);
    ctx->pc = 0x14A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A0C8u;
    // 0x14a0cc: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A0C8u, 0x14A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A0D0u;
label_14a0d0:
    // 0x14a0d0: 0x8e0412d0  lw          $a0, 0x12D0($s0)
    ctx->pc = 0x14a0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a0d4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a0d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a0dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a0e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a0e4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a0e8: 0x24661090  addiu       $a2, $v1, 0x1090
    ctx->pc = 0x14a0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4240));
    // 0x14a0ec: 0x0  nop
    ctx->pc = 0x14a0ecu;
    // NOP
label_14a0f0:
    // 0x14a0f0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14a0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14a0f4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a0f8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14a0f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14a0fc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a100: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14a100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14a104: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a104u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a108: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A108u;
    {
        const bool branch_taken_0x14a108 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A108u;
        // 0x14a10c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a108) {
            ctx->pc = 0x14A0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a0f0;
        }
    }
    ctx->pc = 0x14A110u;
    // 0x14a110: 0x8e0212d8  lw          $v0, 0x12D8($s0)
    ctx->pc = 0x14a110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4824)));
    // 0x14a114: 0x1451001c  bne         $v0, $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A114u;
    {
        const bool branch_taken_0x14a114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x14a114) {
            ctx->pc = 0x14A188u;
            goto label_14a188;
        }
    }
    ctx->pc = 0x14A11Cu;
    // 0x14a11c: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a120: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x14a120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x14a124: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A124u;
    {
        const bool branch_taken_0x14a124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a124) {
            ctx->pc = 0x14A188u;
            goto label_14a188;
        }
    }
    ctx->pc = 0x14A12Cu;
    // 0x14a12c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a130: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a134: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a138: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a13c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a140: 0xa0441210  sb          $a0, 0x1210($v0)
    ctx->pc = 0x14a140u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4624), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a144: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a148: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a14c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a150: 0xa0441211  sb          $a0, 0x1211($v0)
    ctx->pc = 0x14a150u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4625), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a154: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a158: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a15c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a160: 0xa0441212  sb          $a0, 0x1212($v0)
    ctx->pc = 0x14a160u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4626), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a164: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a168: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a16c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a170: 0xa0441213  sb          $a0, 0x1213($v0)
    ctx->pc = 0x14a170u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4627), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a174: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a178: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a17c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a180: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A180u;
    {
        const bool branch_taken_0x14a180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A180u;
        // 0x14a184: 0xac431214  sw          $v1, 0x1214($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4628), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a180) {
            ctx->pc = 0x14A1E4u;
            goto label_14a1e4;
        }
    }
    ctx->pc = 0x14A188u;
label_14a188:
    // 0x14a188: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a18c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14a18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a190: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a194: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a198: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a19c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a1a0: 0xa0451210  sb          $a1, 0x1210($v0)
    ctx->pc = 0x14a1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4624), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a1a4: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a1a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a1ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a1b0: 0xa0451211  sb          $a1, 0x1211($v0)
    ctx->pc = 0x14a1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4625), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a1b4: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a1b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a1bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a1c0: 0xa0451212  sb          $a1, 0x1212($v0)
    ctx->pc = 0x14a1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4626), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a1c4: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a1c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a1cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a1d0: 0xa0441213  sb          $a0, 0x1213($v0)
    ctx->pc = 0x14a1d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4627), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a1d4: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a1d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a1dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a1e0: 0xac431214  sw          $v1, 0x1214($v0)
    ctx->pc = 0x14a1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4628), GPR_U32(ctx, 3));
label_14a1e4:
    // 0x14a1e4: 0x0  nop
    ctx->pc = 0x14a1e4u;
    // NOP
    // 0x14a1e8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x14a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a1ec: 0x84461290  lh          $a2, 0x1290($v0)
    ctx->pc = 0x14a1ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4752)));
    // 0x14a1f0: 0x24531290  addiu       $s3, $v0, 0x1290
    ctx->pc = 0x14a1f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4752));
    // 0x14a1f4: 0x8e0312d0  lw          $v1, 0x12D0($s0)
    ctx->pc = 0x14a1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a1f8: 0x26250026  addiu       $a1, $s1, 0x26
    ctx->pc = 0x14a1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 38));
    // 0x14a1fc: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a200: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14a200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14a204: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14a204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14a208: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a20c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x14a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a210: 0x84621094  lh          $v0, 0x1094($v1)
    ctx->pc = 0x14a210u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4244)));
    // 0x14a214: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x14a214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14a218: 0xa4621094  sh          $v0, 0x1094($v1)
    ctx->pc = 0x14a218u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4244), (uint16_t)GPR_U32(ctx, 2));
    // 0x14a21c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14a220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14a224: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A224u;
    SET_GPR_U32(ctx, 31, 0x14A22Cu);
    ctx->pc = 0x14A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A224u;
    // 0x14a228: 0xae0212d0  sw          $v0, 0x12D0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4816), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A224u, 0x14A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A22Cu;
label_14a22c:
    // 0x14a22c: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a230: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A230u;
    SET_GPR_U32(ctx, 31, 0x14A238u);
    ctx->pc = 0x14A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A230u;
    // 0x14a234: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A230u, 0x14A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A238u;
label_14a238:
    // 0x14a238: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A238u;
    SET_GPR_U32(ctx, 31, 0x14A240u);
    ctx->pc = 0x14A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A238u;
    // 0x14a23c: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A238u, 0x14A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A240u;
label_14a240:
    // 0x14a240: 0x8e0412d0  lw          $a0, 0x12D0($s0)
    ctx->pc = 0x14a240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a244: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a248: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a24c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a250: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a254: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a258: 0x24661090  addiu       $a2, $v1, 0x1090
    ctx->pc = 0x14a258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4240));
    // 0x14a25c: 0x0  nop
    ctx->pc = 0x14a25cu;
    // NOP
label_14a260:
    // 0x14a260: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14a260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14a264: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a268: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14a268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14a26c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a26cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a270: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14a270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14a274: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a274u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a278: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A278u;
    {
        const bool branch_taken_0x14a278 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A278u;
        // 0x14a27c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a278) {
            ctx->pc = 0x14A260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a260;
        }
    }
    ctx->pc = 0x14A280u;
    // 0x14a280: 0xc04bb20  jal         func_12EC80
    ctx->pc = 0x14A280u;
    SET_GPR_U32(ctx, 31, 0x14A288u);
    ctx->pc = 0x12EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC80u, 0x14A280u, 0x14A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A288u;
label_14a288:
    // 0x14a288: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x14a288u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14a28c: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x14A28Cu;
    {
        const bool branch_taken_0x14a28c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a28c) {
            ctx->pc = 0x14A370u;
            goto label_14a370;
        }
    }
    ctx->pc = 0x14A294u;
    // 0x14a294: 0x8e0212d8  lw          $v0, 0x12D8($s0)
    ctx->pc = 0x14a294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4824)));
    // 0x14a298: 0x1451001c  bne         $v0, $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A298u;
    {
        const bool branch_taken_0x14a298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x14a298) {
            ctx->pc = 0x14A30Cu;
            goto label_14a30c;
        }
    }
    ctx->pc = 0x14A2A0u;
    // 0x14a2a0: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14a2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a2a4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x14a2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x14a2a8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A2A8u;
    {
        const bool branch_taken_0x14a2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a2a8) {
            ctx->pc = 0x14A30Cu;
            goto label_14a30c;
        }
    }
    ctx->pc = 0x14A2B0u;
    // 0x14a2b0: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a2b4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a2b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a2bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a2c0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a2c4: 0xa0441210  sb          $a0, 0x1210($v0)
    ctx->pc = 0x14a2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4624), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a2c8: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a2cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a2d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a2d4: 0xa0441211  sb          $a0, 0x1211($v0)
    ctx->pc = 0x14a2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4625), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a2d8: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a2dc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a2e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a2e4: 0xa0441212  sb          $a0, 0x1212($v0)
    ctx->pc = 0x14a2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4626), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a2e8: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a2ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a2f0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a2f4: 0xa0441213  sb          $a0, 0x1213($v0)
    ctx->pc = 0x14a2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4627), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a2f8: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a2fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a300: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a304: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x14A304u;
    {
        const bool branch_taken_0x14a304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A304u;
        // 0x14a308: 0xac431214  sw          $v1, 0x1214($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4628), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a304) {
            ctx->pc = 0x14A3CCu;
            goto label_14a3cc;
        }
    }
    ctx->pc = 0x14A30Cu;
label_14a30c:
    // 0x14a30c: 0x0  nop
    ctx->pc = 0x14a30cu;
    // NOP
    // 0x14a310: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a314: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a318: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a31c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a320: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a324: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a328: 0xa0451210  sb          $a1, 0x1210($v0)
    ctx->pc = 0x14a328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4624), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a32c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a330: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a334: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a338: 0xa0451211  sb          $a1, 0x1211($v0)
    ctx->pc = 0x14a338u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4625), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a33c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a340: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a344: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a348: 0xa0451212  sb          $a1, 0x1212($v0)
    ctx->pc = 0x14a348u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4626), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a34c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a350: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a354: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a358: 0xa0441213  sb          $a0, 0x1213($v0)
    ctx->pc = 0x14a358u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4627), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a35c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a360: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a364: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a368: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A368u;
    {
        const bool branch_taken_0x14a368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A368u;
        // 0x14a36c: 0xac431214  sw          $v1, 0x1214($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4628), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a368) {
            ctx->pc = 0x14A3CCu;
            goto label_14a3cc;
        }
    }
    ctx->pc = 0x14A370u;
label_14a370:
    // 0x14a370: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a374: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x14a374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14a378: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x14a378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x14a37c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a37cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a380: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a384: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a388: 0xa0451210  sb          $a1, 0x1210($v0)
    ctx->pc = 0x14a388u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4624), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a38c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a390: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a394: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a398: 0xa0451211  sb          $a1, 0x1211($v0)
    ctx->pc = 0x14a398u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4625), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a39c: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a3a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a3a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a3a8: 0xa0451212  sb          $a1, 0x1212($v0)
    ctx->pc = 0x14a3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4626), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a3ac: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a3b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a3b4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a3b8: 0xa0441213  sb          $a0, 0x1213($v0)
    ctx->pc = 0x14a3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4627), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a3bc: 0x8e0212d0  lw          $v0, 0x12D0($s0)
    ctx->pc = 0x14a3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a3c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a3c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a3c8: 0xac431214  sw          $v1, 0x1214($v0)
    ctx->pc = 0x14a3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4628), GPR_U32(ctx, 3));
label_14a3cc:
    // 0x14a3cc: 0x0  nop
    ctx->pc = 0x14a3ccu;
    // NOP
    // 0x14a3d0: 0x8e0512d0  lw          $a1, 0x12D0($s0)
    ctx->pc = 0x14a3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a3d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14a3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14a3d8: 0x86640000  lh          $a0, 0x0($s3)
    ctx->pc = 0x14a3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x14a3dc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x14a3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x14a3e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14a3e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14a3e4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x14a3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14a3e8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14a3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14a3ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a3f0: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x14a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a3f4: 0x84a31094  lh          $v1, 0x1094($a1)
    ctx->pc = 0x14a3f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4244)));
    // 0x14a3f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a3fc: 0xa4a31094  sh          $v1, 0x1094($a1)
    ctx->pc = 0x14a3fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4244), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a400: 0x8e0312d0  lw          $v1, 0x12D0($s0)
    ctx->pc = 0x14a400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4816)));
    // 0x14a404: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a408: 0x1440ff29  bnez        $v0, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x14A408u;
    {
        const bool branch_taken_0x14a408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A408u;
        // 0x14a40c: 0xae0312d0  sw          $v1, 0x12D0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4816), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a408) {
            ctx->pc = 0x14A0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a0b0;
        }
    }
    ctx->pc = 0x14A410u;
    // 0x14a410: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14A410u;
    SET_GPR_U32(ctx, 31, 0x14A418u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14A410u, 0x14A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A418u;
label_14a418:
    // 0x14a418: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x14a418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x14a41c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14A41Cu;
    {
        const bool branch_taken_0x14a41c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A41Cu;
        // 0x14a420: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a41c) {
            ctx->pc = 0x14A428u;
            goto label_14a428;
        }
    }
    ctx->pc = 0x14A424u;
    // 0x14a424: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x14a424u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14a428:
    // 0x14a428: 0x2a610006  slti        $at, $s3, 0x6
    ctx->pc = 0x14a428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14a42c: 0x102000ba  beqz        $at, . + 4 + (0xBA << 2)
    ctx->pc = 0x14A42Cu;
    {
        const bool branch_taken_0x14a42c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A42Cu;
        // 0x14a430: 0x138880  sll         $s1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a42c) {
            ctx->pc = 0x14A718u;
            goto label_14a718;
        }
    }
    ctx->pc = 0x14A434u;
label_14a434:
    // 0x14a434: 0x2665002a  addiu       $a1, $s3, 0x2A
    ctx->pc = 0x14a434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 42));
    // 0x14a438: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A438u;
    SET_GPR_U32(ctx, 31, 0x14A440u);
    ctx->pc = 0x14A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A438u;
    // 0x14a43c: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A438u, 0x14A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A440u;
label_14a440:
    // 0x14a440: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a444: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A444u;
    SET_GPR_U32(ctx, 31, 0x14A44Cu);
    ctx->pc = 0x14A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A444u;
    // 0x14a448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A444u, 0x14A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A44Cu;
label_14a44c:
    // 0x14a44c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A44Cu;
    SET_GPR_U32(ctx, 31, 0x14A454u);
    ctx->pc = 0x14A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A44Cu;
    // 0x14a450: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A44Cu, 0x14A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A454u;
label_14a454:
    // 0x14a454: 0x8e04175c  lw          $a0, 0x175C($s0)
    ctx->pc = 0x14a454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a458: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a45c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a460: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a464: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a468: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a46c: 0x246612dc  addiu       $a2, $v1, 0x12DC
    ctx->pc = 0x14a46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4828));
label_14a470:
    // 0x14a470: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14a470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14a474: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a478: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14a478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14a47c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a47cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a480: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14a480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14a484: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a484u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a488: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A488u;
    {
        const bool branch_taken_0x14a488 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A488u;
        // 0x14a48c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a488) {
            ctx->pc = 0x14A470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a470;
        }
    }
    ctx->pc = 0x14A490u;
    // 0x14a490: 0x8e021764  lw          $v0, 0x1764($s0)
    ctx->pc = 0x14a490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5988)));
    // 0x14a494: 0x1453001c  bne         $v0, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A494u;
    {
        const bool branch_taken_0x14a494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x14a494) {
            ctx->pc = 0x14A508u;
            goto label_14a508;
        }
    }
    ctx->pc = 0x14A49Cu;
    // 0x14a49c: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a4a0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x14a4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x14a4a4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A4A4u;
    {
        const bool branch_taken_0x14a4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a4a4) {
            ctx->pc = 0x14A508u;
            goto label_14a508;
        }
    }
    ctx->pc = 0x14A4ACu;
    // 0x14a4ac: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a4b0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a4b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a4b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a4bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a4c0: 0xa04415dc  sb          $a0, 0x15DC($v0)
    ctx->pc = 0x14a4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5596), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a4c4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a4c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a4cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a4d0: 0xa04415dd  sb          $a0, 0x15DD($v0)
    ctx->pc = 0x14a4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5597), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a4d4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a4d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a4dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a4e0: 0xa04415de  sb          $a0, 0x15DE($v0)
    ctx->pc = 0x14a4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5598), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a4e4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a4e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a4ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a4f0: 0xa04415df  sb          $a0, 0x15DF($v0)
    ctx->pc = 0x14a4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5599), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a4f4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a4f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a4fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a500: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A500u;
    {
        const bool branch_taken_0x14a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A500u;
        // 0x14a504: 0xac4315e0  sw          $v1, 0x15E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a500) {
            ctx->pc = 0x14A564u;
            goto label_14a564;
        }
    }
    ctx->pc = 0x14A508u;
label_14a508:
    // 0x14a508: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a50c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14a50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a510: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a514: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a518: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a51c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a520: 0xa04515dc  sb          $a1, 0x15DC($v0)
    ctx->pc = 0x14a520u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5596), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a524: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a528: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a52c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a530: 0xa04515dd  sb          $a1, 0x15DD($v0)
    ctx->pc = 0x14a530u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5597), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a534: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a538: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a53c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a540: 0xa04515de  sb          $a1, 0x15DE($v0)
    ctx->pc = 0x14a540u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5598), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a544: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a548: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a54c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a550: 0xa04415df  sb          $a0, 0x15DF($v0)
    ctx->pc = 0x14a550u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5599), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a554: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a558: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a55c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a560: 0xac4315e0  sw          $v1, 0x15E0($v0)
    ctx->pc = 0x14a560u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5600), GPR_U32(ctx, 3));
label_14a564:
    // 0x14a564: 0x0  nop
    ctx->pc = 0x14a564u;
    // NOP
    // 0x14a568: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x14a568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x14a56c: 0x844616dc  lh          $a2, 0x16DC($v0)
    ctx->pc = 0x14a56cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 5852)));
    // 0x14a570: 0x245216dc  addiu       $s2, $v0, 0x16DC
    ctx->pc = 0x14a570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5852));
    // 0x14a574: 0x8e03175c  lw          $v1, 0x175C($s0)
    ctx->pc = 0x14a574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a578: 0x26650030  addiu       $a1, $s3, 0x30
    ctx->pc = 0x14a578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x14a57c: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a580: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14a580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14a584: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14a588: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a58c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x14a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a590: 0x846212de  lh          $v0, 0x12DE($v1)
    ctx->pc = 0x14a590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4830)));
    // 0x14a594: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x14a594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14a598: 0xa46212de  sh          $v0, 0x12DE($v1)
    ctx->pc = 0x14a598u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4830), (uint16_t)GPR_U32(ctx, 2));
    // 0x14a59c: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a5a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14a5a4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A5A4u;
    SET_GPR_U32(ctx, 31, 0x14A5ACu);
    ctx->pc = 0x14A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5A4u;
    // 0x14a5a8: 0xae02175c  sw          $v0, 0x175C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A5A4u, 0x14A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5ACu;
label_14a5ac:
    // 0x14a5ac: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a5b0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A5B0u;
    SET_GPR_U32(ctx, 31, 0x14A5B8u);
    ctx->pc = 0x14A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5B0u;
    // 0x14a5b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A5B0u, 0x14A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5B8u;
label_14a5b8:
    // 0x14a5b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A5B8u;
    SET_GPR_U32(ctx, 31, 0x14A5C0u);
    ctx->pc = 0x14A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5B8u;
    // 0x14a5bc: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A5B8u, 0x14A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5C0u;
label_14a5c0:
    // 0x14a5c0: 0x8e04175c  lw          $a0, 0x175C($s0)
    ctx->pc = 0x14a5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a5c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a5c8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a5cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a5d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a5d4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a5d8: 0x246612dc  addiu       $a2, $v1, 0x12DC
    ctx->pc = 0x14a5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4828));
    // 0x14a5dc: 0x0  nop
    ctx->pc = 0x14a5dcu;
    // NOP
label_14a5e0:
    // 0x14a5e0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14a5e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14a5e4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a5e8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14a5e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14a5ec: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a5f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14a5f4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a5f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a5f8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A5F8u;
    {
        const bool branch_taken_0x14a5f8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5F8u;
        // 0x14a5fc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5f8) {
            ctx->pc = 0x14A5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a5e0;
        }
    }
    ctx->pc = 0x14A600u;
    // 0x14a600: 0x8e021764  lw          $v0, 0x1764($s0)
    ctx->pc = 0x14a600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5988)));
    // 0x14a604: 0x1453001c  bne         $v0, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A604u;
    {
        const bool branch_taken_0x14a604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x14a604) {
            ctx->pc = 0x14A678u;
            goto label_14a678;
        }
    }
    ctx->pc = 0x14A60Cu;
    // 0x14a60c: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14a60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a610: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x14a610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x14a614: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A614u;
    {
        const bool branch_taken_0x14a614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a614) {
            ctx->pc = 0x14A678u;
            goto label_14a678;
        }
    }
    ctx->pc = 0x14A61Cu;
    // 0x14a61c: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a620: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a624: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a628: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a62c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a630: 0xa04415dc  sb          $a0, 0x15DC($v0)
    ctx->pc = 0x14a630u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5596), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a634: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a638: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a63c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a640: 0xa04415dd  sb          $a0, 0x15DD($v0)
    ctx->pc = 0x14a640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5597), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a644: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a648: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a64c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a650: 0xa04415de  sb          $a0, 0x15DE($v0)
    ctx->pc = 0x14a650u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5598), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a654: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a658: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a65c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a660: 0xa04415df  sb          $a0, 0x15DF($v0)
    ctx->pc = 0x14a660u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5599), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a664: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a668: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a66c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a670: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A670u;
    {
        const bool branch_taken_0x14a670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A670u;
        // 0x14a674: 0xac4315e0  sw          $v1, 0x15E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 5600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a670) {
            ctx->pc = 0x14A6D4u;
            goto label_14a6d4;
        }
    }
    ctx->pc = 0x14A678u;
label_14a678:
    // 0x14a678: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a67c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14a67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a680: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a684: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a688: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a68c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a690: 0xa04515dc  sb          $a1, 0x15DC($v0)
    ctx->pc = 0x14a690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5596), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a694: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a698: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a69c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a6a0: 0xa04515dd  sb          $a1, 0x15DD($v0)
    ctx->pc = 0x14a6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5597), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a6a4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a6a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a6ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a6b0: 0xa04515de  sb          $a1, 0x15DE($v0)
    ctx->pc = 0x14a6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5598), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a6b4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a6b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a6bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a6c0: 0xa04415df  sb          $a0, 0x15DF($v0)
    ctx->pc = 0x14a6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5599), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a6c4: 0x8e02175c  lw          $v0, 0x175C($s0)
    ctx->pc = 0x14a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a6c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a6cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a6d0: 0xac4315e0  sw          $v1, 0x15E0($v0)
    ctx->pc = 0x14a6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5600), GPR_U32(ctx, 3));
label_14a6d4:
    // 0x14a6d4: 0x0  nop
    ctx->pc = 0x14a6d4u;
    // NOP
    // 0x14a6d8: 0x8e05175c  lw          $a1, 0x175C($s0)
    ctx->pc = 0x14a6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a6dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14a6dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14a6e0: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x14a6e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14a6e4: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x14a6e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14a6e8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14a6e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14a6ec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x14a6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14a6f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14a6f4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a6f8: 0x2032821  addu        $a1, $s0, $v1
    ctx->pc = 0x14a6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a6fc: 0x84a312de  lh          $v1, 0x12DE($a1)
    ctx->pc = 0x14a6fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4830)));
    // 0x14a700: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a704: 0xa4a312de  sh          $v1, 0x12DE($a1)
    ctx->pc = 0x14a704u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4830), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a708: 0x8e03175c  lw          $v1, 0x175C($s0)
    ctx->pc = 0x14a708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5980)));
    // 0x14a70c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14a710: 0x1440ff48  bnez        $v0, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x14A710u;
    {
        const bool branch_taken_0x14a710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A710u;
        // 0x14a714: 0xae03175c  sw          $v1, 0x175C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5980), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a710) {
            ctx->pc = 0x14A434u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a434;
        }
    }
    ctx->pc = 0x14A718u;
label_14a718:
    // 0x14a718: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14a718u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a71c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14a71cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14a720:
    // 0x14a720: 0x26650036  addiu       $a1, $s3, 0x36
    ctx->pc = 0x14a720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 54));
    // 0x14a724: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A724u;
    SET_GPR_U32(ctx, 31, 0x14A72Cu);
    ctx->pc = 0x14A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A724u;
    // 0x14a728: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A724u, 0x14A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A72Cu;
label_14a72c:
    // 0x14a72c: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a730: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A730u;
    SET_GPR_U32(ctx, 31, 0x14A738u);
    ctx->pc = 0x14A734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A730u;
    // 0x14a734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A730u, 0x14A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A738u;
label_14a738:
    // 0x14a738: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A738u;
    SET_GPR_U32(ctx, 31, 0x14A740u);
    ctx->pc = 0x14A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A738u;
    // 0x14a73c: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A738u, 0x14A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A740u;
label_14a740:
    // 0x14a740: 0x8e0419a8  lw          $a0, 0x19A8($s0)
    ctx->pc = 0x14a740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a744: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a748: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a74c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a750: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a754: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a758: 0x24661768  addiu       $a2, $v1, 0x1768
    ctx->pc = 0x14a758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 5992));
    // 0x14a75c: 0x0  nop
    ctx->pc = 0x14a75cu;
    // NOP
label_14a760:
    // 0x14a760: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x14a760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14a764: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a768: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x14a768u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x14a76c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a76cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a770: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x14a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x14a774: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a774u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a778: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A778u;
    {
        const bool branch_taken_0x14a778 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A778u;
        // 0x14a77c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a778) {
            ctx->pc = 0x14A760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a760;
        }
    }
    ctx->pc = 0x14A780u;
    // 0x14a780: 0x8e0219b0  lw          $v0, 0x19B0($s0)
    ctx->pc = 0x14a780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6576)));
    // 0x14a784: 0x1453001c  bne         $v0, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A784u;
    {
        const bool branch_taken_0x14a784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x14a784) {
            ctx->pc = 0x14A7F8u;
            goto label_14a7f8;
        }
    }
    ctx->pc = 0x14A78Cu;
    // 0x14a78c: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a790: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x14a790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x14a794: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A794u;
    {
        const bool branch_taken_0x14a794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a794) {
            ctx->pc = 0x14A7F8u;
            goto label_14a7f8;
        }
    }
    ctx->pc = 0x14A79Cu;
    // 0x14a79c: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7a0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a7a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a7a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a7ac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a7b0: 0xa04418e8  sb          $a0, 0x18E8($v0)
    ctx->pc = 0x14a7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6376), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a7b4: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a7bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a7c0: 0xa04418e9  sb          $a0, 0x18E9($v0)
    ctx->pc = 0x14a7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6377), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a7c4: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a7cc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a7d0: 0xa04418ea  sb          $a0, 0x18EA($v0)
    ctx->pc = 0x14a7d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6378), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a7d4: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a7dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a7e0: 0xa04418eb  sb          $a0, 0x18EB($v0)
    ctx->pc = 0x14a7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6379), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a7e4: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a7ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a7f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A7F0u;
    {
        const bool branch_taken_0x14a7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A7F0u;
        // 0x14a7f4: 0xac4318ec  sw          $v1, 0x18EC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6380), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a7f0) {
            ctx->pc = 0x14A854u;
            goto label_14a854;
        }
    }
    ctx->pc = 0x14A7F8u;
label_14a7f8:
    // 0x14a7f8: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a7fc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14a7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a800: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14a800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a804: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14a804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x14a808: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a80c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a810: 0xa04518e8  sb          $a1, 0x18E8($v0)
    ctx->pc = 0x14a810u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6376), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a814: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a818: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a81c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a820: 0xa04518e9  sb          $a1, 0x18E9($v0)
    ctx->pc = 0x14a820u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6377), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a824: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a828: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a82c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a830: 0xa04518ea  sb          $a1, 0x18EA($v0)
    ctx->pc = 0x14a830u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6378), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a834: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a838: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a83c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a840: 0xa04418eb  sb          $a0, 0x18EB($v0)
    ctx->pc = 0x14a840u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6379), (uint8_t)GPR_U32(ctx, 4));
    // 0x14a844: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a848: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a84c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a850: 0xac4318ec  sw          $v1, 0x18EC($v0)
    ctx->pc = 0x14a850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6380), GPR_U32(ctx, 3));
label_14a854:
    // 0x14a854: 0x0  nop
    ctx->pc = 0x14a854u;
    // NOP
    // 0x14a858: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x14a858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x14a85c: 0x84461968  lh          $a2, 0x1968($v0)
    ctx->pc = 0x14a85cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6504)));
    // 0x14a860: 0x24521968  addiu       $s2, $v0, 0x1968
    ctx->pc = 0x14a860u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6504));
    // 0x14a864: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a868: 0x2665003b  addiu       $a1, $s3, 0x3B
    ctx->pc = 0x14a868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 59));
    // 0x14a86c: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a870: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14a870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14a874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14a874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14a878: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x14a878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14a87c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x14a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14a880: 0x8462176a  lh          $v0, 0x176A($v1)
    ctx->pc = 0x14a880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 5994)));
    // 0x14a884: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x14a884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x14a888: 0xa462176a  sh          $v0, 0x176A($v1)
    ctx->pc = 0x14a888u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 5994), (uint16_t)GPR_U32(ctx, 2));
    // 0x14a88c: 0x8e0219a8  lw          $v0, 0x19A8($s0)
    ctx->pc = 0x14a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a890: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14a890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14a894: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x14A894u;
    SET_GPR_U32(ctx, 31, 0x14A89Cu);
    ctx->pc = 0x14A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A894u;
    // 0x14a898: 0xae0219a8  sw          $v0, 0x19A8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x14A894u, 0x14A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A89Cu;
label_14a89c:
    // 0x14a89c: 0x2604106c  addiu       $a0, $s0, 0x106C
    ctx->pc = 0x14a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    // 0x14a8a0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x14A8A0u;
    SET_GPR_U32(ctx, 31, 0x14A8A8u);
    ctx->pc = 0x14A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A8A0u;
    // 0x14a8a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x14A8A0u, 0x14A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8A8u;
label_14a8a8:
    // 0x14a8a8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x14A8A8u;
    SET_GPR_U32(ctx, 31, 0x14A8B0u);
    ctx->pc = 0x14A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A8A8u;
    // 0x14a8ac: 0x2604106c  addiu       $a0, $s0, 0x106C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x14A8A8u, 0x14A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8B0u;
label_14a8b0:
    // 0x14a8b0: 0x8e0419a8  lw          $a0, 0x19A8($s0)
    ctx->pc = 0x14a8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a8b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x14a8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14a8b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14a8b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a8bc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14a8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14a8c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14a8c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a8c8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a8cc: 0x24661768  addiu       $a2, $v1, 0x1768
    ctx->pc = 0x14a8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 5992));
label_14a8d0:
    // 0x14a8d0: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x14a8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x14a8d4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x14a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x14a8d8: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x14a8d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x14a8dc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x14a8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a8e0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x14a8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x14a8e4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x14a8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x14a8e8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x14A8E8u;
    {
        const bool branch_taken_0x14a8e8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x14A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A8E8u;
        // 0x14a8ec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a8e8) {
            ctx->pc = 0x14A8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a8d0;
        }
    }
    ctx->pc = 0x14A8F0u;
    // 0x14a8f0: 0x8e0319b0  lw          $v1, 0x19B0($s0)
    ctx->pc = 0x14a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6576)));
    // 0x14a8f4: 0x1473001c  bne         $v1, $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x14A8F4u;
    {
        const bool branch_taken_0x14a8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x14a8f4) {
            ctx->pc = 0x14A968u;
            goto label_14a968;
        }
    }
    ctx->pc = 0x14A8FCu;
    // 0x14a8fc: 0x8e0319b4  lw          $v1, 0x19B4($s0)
    ctx->pc = 0x14a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14a900: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x14a900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x14a904: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x14A904u;
    {
        const bool branch_taken_0x14a904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a904) {
            ctx->pc = 0x14A968u;
            goto label_14a968;
        }
    }
    ctx->pc = 0x14A90Cu;
    // 0x14a90c: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a910: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14a910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a914: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x14a914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x14a918: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a91c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a920: 0xa06518e8  sb          $a1, 0x18E8($v1)
    ctx->pc = 0x14a920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6376), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a924: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a928: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a92c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a930: 0xa06518e9  sb          $a1, 0x18E9($v1)
    ctx->pc = 0x14a930u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6377), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a934: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a938: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a93c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a940: 0xa06518ea  sb          $a1, 0x18EA($v1)
    ctx->pc = 0x14a940u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6378), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a944: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a948: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a94c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a950: 0xa06518eb  sb          $a1, 0x18EB($v1)
    ctx->pc = 0x14a950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6379), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a954: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a958: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a95c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a960: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14A960u;
    {
        const bool branch_taken_0x14a960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A960u;
        // 0x14a964: 0xac6418ec  sw          $a0, 0x18EC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6380), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a960) {
            ctx->pc = 0x14A9C4u;
            goto label_14a9c4;
        }
    }
    ctx->pc = 0x14A968u;
label_14a968:
    // 0x14a968: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a96c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x14a96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14a970: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14a970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14a974: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x14a974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x14a978: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a97c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a980: 0xa06618e8  sb          $a2, 0x18E8($v1)
    ctx->pc = 0x14a980u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6376), (uint8_t)GPR_U32(ctx, 6));
    // 0x14a984: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a988: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a98c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a990: 0xa06618e9  sb          $a2, 0x18E9($v1)
    ctx->pc = 0x14a990u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6377), (uint8_t)GPR_U32(ctx, 6));
    // 0x14a994: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a998: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a99c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a9a0: 0xa06618ea  sb          $a2, 0x18EA($v1)
    ctx->pc = 0x14a9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6378), (uint8_t)GPR_U32(ctx, 6));
    // 0x14a9a4: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a9a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a9ac: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a9b0: 0xa06518eb  sb          $a1, 0x18EB($v1)
    ctx->pc = 0x14a9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6379), (uint8_t)GPR_U32(ctx, 5));
    // 0x14a9b4: 0x8e0319a8  lw          $v1, 0x19A8($s0)
    ctx->pc = 0x14a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a9b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14a9bc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x14a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14a9c0: 0xac6418ec  sw          $a0, 0x18EC($v1)
    ctx->pc = 0x14a9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 6380), GPR_U32(ctx, 4));
label_14a9c4:
    // 0x14a9c4: 0x0  nop
    ctx->pc = 0x14a9c4u;
    // NOP
    // 0x14a9c8: 0x8e0619a8  lw          $a2, 0x19A8($s0)
    ctx->pc = 0x14a9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a9cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14a9ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14a9d0: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x14a9d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14a9d4: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x14a9d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x14a9d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14a9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14a9dc: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x14a9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x14a9e0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x14a9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14a9e4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x14a9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14a9e8: 0x2043021  addu        $a2, $s0, $a0
    ctx->pc = 0x14a9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x14a9ec: 0x84c4176a  lh          $a0, 0x176A($a2)
    ctx->pc = 0x14a9ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 5994)));
    // 0x14a9f0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x14a9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14a9f4: 0xa4c4176a  sh          $a0, 0x176A($a2)
    ctx->pc = 0x14a9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 5994), (uint16_t)GPR_U32(ctx, 4));
    // 0x14a9f8: 0x8e0419a8  lw          $a0, 0x19A8($s0)
    ctx->pc = 0x14a9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6568)));
    // 0x14a9fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14aa00: 0x1460ff47  bnez        $v1, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x14AA00u;
    {
        const bool branch_taken_0x14aa00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA00u;
        // 0x14aa04: 0xae0419a8  sw          $a0, 0x19A8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6568), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa00) {
            ctx->pc = 0x14A720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a720;
        }
    }
    ctx->pc = 0x14AA08u;
    // 0x14aa08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14aa08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14aa0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14aa0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14aa10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14aa10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14aa14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14aa14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14aa18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14aa18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14aa1c: 0x3e00008  jr          $ra
    ctx->pc = 0x14AA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA1Cu;
        // 0x14aa20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AA24u;
    // 0x14aa24: 0x0  nop
    ctx->pc = 0x14aa24u;
    // NOP
    // 0x14aa28: 0x0  nop
    ctx->pc = 0x14aa28u;
    // NOP
    // 0x14aa2c: 0x0  nop
    ctx->pc = 0x14aa2cu;
    // NOP
    ctx->pc = 0x14aa30u;
}
