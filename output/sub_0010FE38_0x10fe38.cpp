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

// Function: sub_0010FE38
// Address: 0x10fe38 - 0x1103a0
void sub_0010FE38_0x10fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FE38_0x10fe38");
#endif

    switch (ctx->pc) {
        case 0x10fee0u: goto label_10fee0;
        case 0x10ff20u: goto label_10ff20;
        case 0x10ff68u: goto label_10ff68;
        case 0x110158u: goto label_110158;
        default: break;
    }

    ctx->pc = 0x10fe38u;

    // 0x10fe38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10fe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10fe3c: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x10fe3cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x10fe40: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x10fe40u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x10fe44: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x10fe44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x10fe48: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x10fe48u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x10fe4c: 0x4683c  dsll32      $t5, $a0, 0
    ctx->pc = 0x10fe4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) << (32 + 0));
    // 0x10fe50: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x10fe50u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x10fe54: 0x152000b0  bnez        $t1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x10FE54u;
    {
        const bool branch_taken_0x10fe54 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE54u;
        // 0x10fe58: 0x3a0c02d  daddu       $t8, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe54) {
            ctx->pc = 0x110118u;
            goto label_110118;
        }
    }
    ctx->pc = 0x10FE5Cu;
    // 0x10fe5c: 0x147102b  sltu        $v0, $t2, $a3
    ctx->pc = 0x10fe5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fe60: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x10FE60u;
    {
        const bool branch_taken_0x10fe60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE60u;
        // 0x10fe64: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe60) {
            ctx->pc = 0x10FEE0u;
            goto label_10fee0;
        }
    }
    ctx->pc = 0x10FE68u;
    // 0x10fe68: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10fe68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fe6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE6Cu;
    {
        const bool branch_taken_0x10fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE6Cu;
        // 0x10fe70: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe6c) {
            ctx->pc = 0x10FE88u;
            goto label_10fe88;
        }
    }
    ctx->pc = 0x10FE74u;
    // 0x10fe74: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x10fe74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10fe78: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10fe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10fe7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10FE7Cu;
    {
        const bool branch_taken_0x10fe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE7Cu;
        // 0x10fe80: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe7c) {
            ctx->pc = 0x10FE9Cu;
            goto label_10fe9c;
        }
    }
    ctx->pc = 0x10FE84u;
    // 0x10fe84: 0x0  nop
    ctx->pc = 0x10fe84u;
    // NOP
label_10fe88:
    // 0x10fe88: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10fe8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fe8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fe90: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10fe90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10fe94: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10fe94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fe98: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10fe98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10fe9c:
    // 0x10fe9c: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x10fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x10fea0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10fea4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10fea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10feac: 0x90421c08  lbu         $v0, 0x1C08($v0)
    ctx->pc = 0x10feacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x10feb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10feb4: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x10feb4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10feb8: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FEB8u;
    {
        const bool branch_taken_0x10feb8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEB8u;
        // 0x10febc: 0xac1023  subu        $v0, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10feb8) {
            ctx->pc = 0x10FED4u;
            goto label_10fed4;
        }
    }
    ctx->pc = 0x10FEC0u;
    // 0x10fec0: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x10fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10fec4: 0x4d1006  srlv        $v0, $t5, $v0
    ctx->pc = 0x10fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 2) & 0x1F));
    // 0x10fec8: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x10fec8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10fecc: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10feccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10fed0: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x10fed0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
label_10fed4:
    // 0x10fed4: 0x73402  srl         $a2, $a3, 16
    ctx->pc = 0x10fed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10fed8: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x10FED8u;
    {
        const bool branch_taken_0x10fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FED8u;
        // 0x10fedc: 0x30e9ffff  andi        $t1, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fed8) {
            ctx->pc = 0x110040u;
            goto label_110040;
        }
    }
    ctx->pc = 0x10FEE0u;
label_10fee0:
    // 0x10fee0: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FEE0u;
    {
        const bool branch_taken_0x10fee0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEE0u;
        // 0x10fee4: 0x47102b  sltu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fee0) {
            ctx->pc = 0x10FF08u;
            goto label_10ff08;
        }
    }
    ctx->pc = 0x10FEE8u;
    // 0x10fee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10feec: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FEECu;
    {
        const bool branch_taken_0x10feec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x10feec) {
            ctx->pc = 0x10FEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FEECu;
            // 0x10fef0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FEF4u;
            goto label_10fef4;
        }
    }
    ctx->pc = 0x10FEF4u;
label_10fef4:
    // 0x10fef4: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x10fef4u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10fef8: 0x1012  mflo        $v0
    ctx->pc = 0x10fef8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fefc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10fefcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ff00: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x10ff00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x10ff04: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10ff04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_10ff08:
    // 0x10ff08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FF08u;
    {
        const bool branch_taken_0x10ff08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF08u;
        // 0x10ff0c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff08) {
            ctx->pc = 0x10FF20u;
            goto label_10ff20;
        }
    }
    ctx->pc = 0x10FF10u;
    // 0x10ff10: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x10ff10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10ff14: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10ff18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF18u;
    {
        const bool branch_taken_0x10ff18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF18u;
        // 0x10ff1c: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff18) {
            ctx->pc = 0x10FF34u;
            goto label_10ff34;
        }
    }
    ctx->pc = 0x10FF20u;
label_10ff20:
    // 0x10ff20: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10ff24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10ff24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10ff28: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10ff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10ff2c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10ff2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10ff30: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10ff30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10ff34:
    // 0x10ff34: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x10ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x10ff38: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10ff38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10ff3c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10ff40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ff44: 0x90421c08  lbu         $v0, 0x1C08($v0)
    ctx->pc = 0x10ff44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x10ff48: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ff4c: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x10ff4cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10ff50: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FF50u;
    {
        const bool branch_taken_0x10ff50 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF50u;
        // 0x10ff54: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff50) {
            ctx->pc = 0x10FF68u;
            goto label_10ff68;
        }
    }
    ctx->pc = 0x10FF58u;
    // 0x10ff58: 0x1475023  subu        $t2, $t2, $a3
    ctx->pc = 0x10ff58u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x10ff5c: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x10ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10ff60: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x10FF60u;
    {
        const bool branch_taken_0x10ff60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF60u;
        // 0x10ff64: 0x30eeffff  andi        $t6, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff60) {
            ctx->pc = 0x110038u;
            goto label_110038;
        }
    }
    ctx->pc = 0x10FF68u;
label_10ff68:
    // 0x10ff68: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x10ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10ff6c: 0x1ed1006  srlv        $v0, $t5, $t7
    ctx->pc = 0x10ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x10ff70: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x10ff70u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10ff74: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x10ff74u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x10ff78: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10ff78u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10ff7c: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x10ff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x10ff80: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x10ff80u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10ff84: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x10ff84u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x10ff88: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x10ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x10ff8c: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x10ff8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x10ff90: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x10ff90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ff94: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FF94u;
    {
        const bool branch_taken_0x10ff94 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ff94) {
            ctx->pc = 0x10FF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FF94u;
            // 0x10ff98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FF9Cu;
            goto label_10ff9c;
        }
    }
    ctx->pc = 0x10FF9Cu;
label_10ff9c:
    // 0x10ff9c: 0x1012  mflo        $v0
    ctx->pc = 0x10ff9cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10ffa0: 0x1810  mfhi        $v1
    ctx->pc = 0x10ffa0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10ffa4: 0x4e4018  mult        $t0, $v0, $t6
    ctx->pc = 0x10ffa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10ffa8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10ffa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10ffac: 0x643025  or          $a2, $v1, $a0
    ctx->pc = 0x10ffacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10ffb0: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x10ffb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10ffb4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10FFB4u;
    {
        const bool branch_taken_0x10ffb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFB4u;
        // 0x10ffb8: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffb4) {
            ctx->pc = 0x10FFE0u;
            goto label_10ffe0;
        }
    }
    ctx->pc = 0x10FFBCu;
    // 0x10ffbc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x10ffbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x10ffc0: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x10ffc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10ffc4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FFC4u;
    {
        const bool branch_taken_0x10ffc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ffc4) {
            ctx->pc = 0x10FFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FFC4u;
            // 0x10ffc8: 0xc83023  subu        $a2, $a2, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FFE4u;
            goto label_10ffe4;
        }
    }
    ctx->pc = 0x10FFCCu;
    // 0x10ffcc: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x10ffccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10ffd0: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x10ffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x10ffd4: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10ffd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10ffd8: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x10ffd8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x10ffdc: 0x0  nop
    ctx->pc = 0x10ffdcu;
    // NOP
label_10ffe0:
    // 0x10ffe0: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x10ffe0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_10ffe4:
    // 0x10ffe4: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x10ffe4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x10ffe8: 0xc9001b  divu        $zero, $a2, $t1
    ctx->pc = 0x10ffe8u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x10ffec: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FFECu;
    {
        const bool branch_taken_0x10ffec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ffec) {
            ctx->pc = 0x10FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FFECu;
            // 0x10fff0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FFF4u;
            goto label_10fff4;
        }
    }
    ctx->pc = 0x10FFF4u;
label_10fff4:
    // 0x10fff4: 0x1012  mflo        $v0
    ctx->pc = 0x10fff4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fff8: 0x1810  mfhi        $v1
    ctx->pc = 0x10fff8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fffc: 0x4f4018  mult        $t0, $v0, $t7
    ctx->pc = 0x10fffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x110000: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x110000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x110004: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x110004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x110008: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x110008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11000c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11000Cu;
    {
        const bool branch_taken_0x11000c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11000Cu;
        // 0x110010: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11000c) {
            ctx->pc = 0x110038u;
            goto label_110038;
        }
    }
    ctx->pc = 0x110014u;
    // 0x110014: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x110014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x110018: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x110018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11001c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11001Cu;
    {
        const bool branch_taken_0x11001c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11001Cu;
        // 0x110020: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11001c) {
            ctx->pc = 0x110038u;
            goto label_110038;
        }
    }
    ctx->pc = 0x110024u;
    // 0x110024: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x110024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x110028: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x110028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11002c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x11002cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x110030: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x110030u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x110034: 0x885023  subu        $t2, $a0, $t0
    ctx->pc = 0x110034u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_110038:
    // 0x110038: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x110038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11003c: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x11003cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_110040:
    // 0x110040: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x110040u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x110044: 0xd2402  srl         $a0, $t5, 16
    ctx->pc = 0x110044u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x110048: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110048u;
    {
        const bool branch_taken_0x110048 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x110048) {
            ctx->pc = 0x11004Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110048u;
            // 0x11004c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110050u;
            goto label_110050;
        }
    }
    ctx->pc = 0x110050u;
label_110050:
    // 0x110050: 0x1012  mflo        $v0
    ctx->pc = 0x110050u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x110054: 0x1810  mfhi        $v1
    ctx->pc = 0x110054u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x110058: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x110058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x11005c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11005cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x110060: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x110060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x110064: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x110064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x110068: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x110068u;
    {
        const bool branch_taken_0x110068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110068) {
            ctx->pc = 0x11006Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110068u;
            // 0x11006c: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110094u;
            goto label_110094;
        }
    }
    ctx->pc = 0x110070u;
    // 0x110070: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x110070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x110074: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x110074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x110078: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x110078u;
    {
        const bool branch_taken_0x110078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110078) {
            ctx->pc = 0x11007Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110078u;
            // 0x11007c: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110094u;
            goto label_110094;
        }
    }
    ctx->pc = 0x110080u;
    // 0x110080: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x110080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x110084: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x110084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x110088: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x110088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x11008c: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x11008cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x110090: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x110090u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_110094:
    // 0x110094: 0x31a4ffff  andi        $a0, $t5, 0xFFFF
    ctx->pc = 0x110094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x110098: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x110098u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x11009c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11009Cu;
    {
        const bool branch_taken_0x11009c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11009c) {
            ctx->pc = 0x1100A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11009Cu;
            // 0x1100a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1100A4u;
            goto label_1100a4;
        }
    }
    ctx->pc = 0x1100A4u;
label_1100a4:
    // 0x1100a4: 0x1012  mflo        $v0
    ctx->pc = 0x1100a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1100a8: 0x1810  mfhi        $v1
    ctx->pc = 0x1100a8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1100ac: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x1100acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1100b0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1100b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1100b4: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x1100b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1100b8: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x1100b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1100bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1100BCu;
    {
        const bool branch_taken_0x1100bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1100bc) {
            ctx->pc = 0x1100E0u;
            goto label_1100e0;
        }
    }
    ctx->pc = 0x1100C4u;
    // 0x1100c4: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1100c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1100c8: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x1100c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1100cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1100CCu;
    {
        const bool branch_taken_0x1100cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1100D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100CCu;
        // 0x1100d0: 0x88102b  sltu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100cc) {
            ctx->pc = 0x1100E0u;
            goto label_1100e0;
        }
    }
    ctx->pc = 0x1100D4u;
    // 0x1100d4: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x1100d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1100d8: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x1100d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x1100dc: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1100dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1100e0:
    // 0x1100e0: 0x130000ac  beqz        $t8, . + 4 + (0xAC << 2)
    ctx->pc = 0x1100E0u;
    {
        const bool branch_taken_0x1100e0 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x1100E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100E0u;
        // 0x1100e4: 0x886823  subu        $t5, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100e0) {
            ctx->pc = 0x110394u;
            goto label_110394;
        }
    }
    ctx->pc = 0x1100E8u;
    // 0x1100e8: 0x18d1006  srlv        $v0, $t5, $t4
    ctx->pc = 0x1100e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x1100ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1100ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1100f0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1100f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1100f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1100f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1100f8: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x1100f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x1100fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1100fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110100: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x110100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x110104: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x110104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x110108: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x110108u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11010c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x11010Cu;
    {
        const bool branch_taken_0x11010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11010Cu;
        // 0x110110: 0x1635824  and         $t3, $t3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11010c) {
            ctx->pc = 0x110390u;
            goto label_110390;
        }
    }
    ctx->pc = 0x110114u;
    // 0x110114: 0x0  nop
    ctx->pc = 0x110114u;
    // NOP
label_110118:
    // 0x110118: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x110118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11011c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x11011Cu;
    {
        const bool branch_taken_0x11011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11011Cu;
        // 0x110120: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11011c) {
            ctx->pc = 0x110158u;
            goto label_110158;
        }
    }
    ctx->pc = 0x110124u;
    // 0x110124: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110128: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x110128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11012c: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x11012cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x110130: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x110130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110134: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x110134u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x110138: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x110138u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x11013c: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x11013cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x110140: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x110140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x110144: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x110144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x110148: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x110148u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x11014c: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x11014cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x110150: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x110150u;
    {
        const bool branch_taken_0x110150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110150u;
        // 0x110154: 0xffab0000  sd          $t3, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110150) {
            ctx->pc = 0x110394u;
            goto label_110394;
        }
    }
    ctx->pc = 0x110158u;
label_110158:
    // 0x110158: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x110158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x11015c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11015Cu;
    {
        const bool branch_taken_0x11015c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11015Cu;
        // 0x110160: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11015c) {
            ctx->pc = 0x110178u;
            goto label_110178;
        }
    }
    ctx->pc = 0x110164u;
    // 0x110164: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x110164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x110168: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x110168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x11016c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11016Cu;
    {
        const bool branch_taken_0x11016c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11016Cu;
        // 0x110170: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11016c) {
            ctx->pc = 0x11018Cu;
            goto label_11018c;
        }
    }
    ctx->pc = 0x110174u;
    // 0x110174: 0x0  nop
    ctx->pc = 0x110174u;
    // NOP
label_110178:
    // 0x110178: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x110178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11017c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11017cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x110180: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x110180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x110184: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x110184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x110188: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x110188u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_11018c:
    // 0x11018c: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x11018cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x110190: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x110190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x110194: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x110194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x110198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11019c: 0x90421c08  lbu         $v0, 0x1C08($v0)
    ctx->pc = 0x11019cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7176)));
    // 0x1101a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1101a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1101a4: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x1101a4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1101a8: 0x15800019  bnez        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x1101A8u;
    {
        const bool branch_taken_0x1101a8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1101ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101A8u;
        // 0x1101ac: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101a8) {
            ctx->pc = 0x110210u;
            goto label_110210;
        }
    }
    ctx->pc = 0x1101B0u;
    // 0x1101b0: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x1101b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1101b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1101B4u;
    {
        const bool branch_taken_0x1101b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1101B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101B4u;
        // 0x1101b8: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101b4) {
            ctx->pc = 0x1101C8u;
            goto label_1101c8;
        }
    }
    ctx->pc = 0x1101BCu;
    // 0x1101bc: 0x1a7102b  sltu        $v0, $t5, $a3
    ctx->pc = 0x1101bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1101c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1101C0u;
    {
        const bool branch_taken_0x1101c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1101C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101C0u;
        // 0x1101c4: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101c0) {
            ctx->pc = 0x1101D8u;
            goto label_1101d8;
        }
    }
    ctx->pc = 0x1101C8u;
label_1101c8:
    // 0x1101c8: 0x1492023  subu        $a0, $t2, $t1
    ctx->pc = 0x1101c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x1101cc: 0x1a2182b  sltu        $v1, $t5, $v0
    ctx->pc = 0x1101ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1101d0: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x1101d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1101d4: 0x835023  subu        $t2, $a0, $v1
    ctx->pc = 0x1101d4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1101d8:
    // 0x1101d8: 0x1300006e  beqz        $t8, . + 4 + (0x6E << 2)
    ctx->pc = 0x1101D8u;
    {
        const bool branch_taken_0x1101d8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x1101DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101D8u;
        // 0x1101dc: 0xd103c  dsll32      $v0, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101d8) {
            ctx->pc = 0x110394u;
            goto label_110394;
        }
    }
    ctx->pc = 0x1101E0u;
    // 0x1101e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1101e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1101e4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1101e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1101e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1101e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1101ec: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x1101ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x1101f0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x1101f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x1101f4: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x1101f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1101f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1101f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1101fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1101fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x110200: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x110200u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x110204: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x110204u;
    {
        const bool branch_taken_0x110204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110204u;
        // 0x110208: 0x1625825  or          $t3, $t3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110204) {
            ctx->pc = 0x110390u;
            goto label_110390;
        }
    }
    ctx->pc = 0x11020Cu;
    // 0x11020c: 0x0  nop
    ctx->pc = 0x11020cu;
    // NOP
label_110210:
    // 0x110210: 0x18a2804  sllv        $a1, $t2, $t4
    ctx->pc = 0x110210u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x110214: 0x1892004  sllv        $a0, $t1, $t4
    ctx->pc = 0x110214u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 12) & 0x1F));
    // 0x110218: 0x1e71006  srlv        $v0, $a3, $t7
    ctx->pc = 0x110218u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 15) & 0x1F));
    // 0x11021c: 0x1ed1806  srlv        $v1, $t5, $t7
    ctx->pc = 0x11021cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x110220: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x110220u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x110224: 0x824825  or          $t1, $a0, $v0
    ctx->pc = 0x110224u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x110228: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x110228u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x11022c: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x11022cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x110230: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x110230u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x110234: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x110234u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x110238: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x110238u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x11023c: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x11023cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x110240: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x110240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x110244: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110244u;
    {
        const bool branch_taken_0x110244 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x110244) {
            ctx->pc = 0x110248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110244u;
            // 0x110248: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11024Cu;
            goto label_11024c;
        }
    }
    ctx->pc = 0x11024Cu;
label_11024c:
    // 0x11024c: 0x1012  mflo        $v0
    ctx->pc = 0x11024cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x110250: 0x1810  mfhi        $v1
    ctx->pc = 0x110250u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x110254: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x110254u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110258: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x110258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11025c: 0x1c54018  mult        $t0, $t6, $a1
    ctx->pc = 0x11025cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x110260: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x110260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x110264: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x110264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x110268: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x110268u;
    {
        const bool branch_taken_0x110268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110268) {
            ctx->pc = 0x11026Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110268u;
            // 0x11026c: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11029Cu;
            goto label_11029c;
        }
    }
    ctx->pc = 0x110270u;
    // 0x110270: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x110270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x110274: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x110274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x110278: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110278u;
    {
        const bool branch_taken_0x110278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110278u;
        // 0x11027c: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110278) {
            ctx->pc = 0x110298u;
            goto label_110298;
        }
    }
    ctx->pc = 0x110280u;
    // 0x110280: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x110280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x110284: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x110284u;
    {
        const bool branch_taken_0x110284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110284) {
            ctx->pc = 0x110288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110284u;
            // 0x110288: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11029Cu;
            goto label_11029c;
        }
    }
    ctx->pc = 0x11028Cu;
    // 0x11028c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11028cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x110290: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x110290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x110294: 0x0  nop
    ctx->pc = 0x110294u;
    // NOP
label_110298:
    // 0x110298: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x110298u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_11029c:
    // 0x11029c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11029Cu;
    {
        const bool branch_taken_0x11029c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11029c) {
            ctx->pc = 0x1102A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11029Cu;
            // 0x1102a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1102A4u;
            goto label_1102a4;
        }
    }
    ctx->pc = 0x1102A4u;
label_1102a4:
    // 0x1102a4: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x1102a4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1102a8: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x1102a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1102ac: 0x1012  mflo        $v0
    ctx->pc = 0x1102acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1102b0: 0x1810  mfhi        $v1
    ctx->pc = 0x1102b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1102b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1102b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102b8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1102b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1102bc: 0xc54018  mult        $t0, $a2, $a1
    ctx->pc = 0x1102bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1102c0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1102c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1102c4: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x1102c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1102c8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1102C8u;
    {
        const bool branch_taken_0x1102c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1102c8) {
            ctx->pc = 0x1102CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1102C8u;
            // 0x1102cc: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1102F8u;
            goto label_1102f8;
        }
    }
    ctx->pc = 0x1102D0u;
    // 0x1102d0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1102d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1102d4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x1102d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1102d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1102D8u;
    {
        const bool branch_taken_0x1102d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1102DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102D8u;
        // 0x1102dc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102d8) {
            ctx->pc = 0x1102F4u;
            goto label_1102f4;
        }
    }
    ctx->pc = 0x1102E0u;
    // 0x1102e0: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x1102e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1102e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1102E4u;
    {
        const bool branch_taken_0x1102e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1102e4) {
            ctx->pc = 0x1102E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1102E4u;
            // 0x1102e8: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1102F8u;
            goto label_1102f8;
        }
    }
    ctx->pc = 0x1102ECu;
    // 0x1102ec: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1102ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1102f0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1102f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_1102f4:
    // 0x1102f4: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x1102f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_1102f8:
    // 0x1102f8: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x1102f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1102fc: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1102fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x110300: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x110300u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110304: 0x470019  multu       $v0, $a3
    ctx->pc = 0x110304u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x110308: 0x3010  mfhi        $a2
    ctx->pc = 0x110308u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x11030c: 0x4012  mflo        $t0
    ctx->pc = 0x11030cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x110310: 0x146182b  sltu        $v1, $t2, $a2
    ctx->pc = 0x110310u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x110314: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x110314u;
    {
        const bool branch_taken_0x110314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110314u;
        // 0x110318: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110314) {
            ctx->pc = 0x110330u;
            goto label_110330;
        }
    }
    ctx->pc = 0x11031Cu;
    // 0x11031c: 0x14ca0008  bne         $a2, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x11031Cu;
    {
        const bool branch_taken_0x11031c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        ctx->pc = 0x110320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11031Cu;
        // 0x110320: 0x1a8102b  sltu        $v0, $t5, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11031c) {
            ctx->pc = 0x110340u;
            goto label_110340;
        }
    }
    ctx->pc = 0x110324u;
    // 0x110324: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110324u;
    {
        const bool branch_taken_0x110324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110324u;
        // 0x110328: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110324) {
            ctx->pc = 0x110340u;
            goto label_110340;
        }
    }
    ctx->pc = 0x11032Cu;
    // 0x11032c: 0x0  nop
    ctx->pc = 0x11032cu;
    // NOP
label_110330:
    // 0x110330: 0xc92023  subu        $a0, $a2, $t1
    ctx->pc = 0x110330u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x110334: 0x102182b  sltu        $v1, $t0, $v0
    ctx->pc = 0x110334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110338: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x110338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11033c: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x11033cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_110340:
    // 0x110340: 0x13000014  beqz        $t8, . + 4 + (0x14 << 2)
    ctx->pc = 0x110340u;
    {
        const bool branch_taken_0x110340 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x110344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110340u;
        // 0x110344: 0x1a82023  subu        $a0, $t5, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110340) {
            ctx->pc = 0x110394u;
            goto label_110394;
        }
    }
    ctx->pc = 0x110348u;
    // 0x110348: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x110348u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x11034c: 0x1a4182b  sltu        $v1, $t5, $a0
    ctx->pc = 0x11034cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x110350: 0xa35023  subu        $t2, $a1, $v1
    ctx->pc = 0x110350u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x110354: 0x1ea1004  sllv        $v0, $t2, $t7
    ctx->pc = 0x110354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x110358: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11035c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11035cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x110360: 0x1842006  srlv        $a0, $a0, $t4
    ctx->pc = 0x110360u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 12) & 0x1F));
    // 0x110364: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x110364u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x110368: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x110368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x11036c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x11036cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x110370: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x110370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x110374: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110378: 0x18a1806  srlv        $v1, $t2, $t4
    ctx->pc = 0x110378u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x11037c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11037cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110380: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x110380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x110384: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x110384u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x110388: 0x1645824  and         $t3, $t3, $a0
    ctx->pc = 0x110388u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 4));
    // 0x11038c: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x11038cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
label_110390:
    // 0x110390: 0xff0b0000  sd          $t3, 0x0($t8)
    ctx->pc = 0x110390u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 0), GPR_U64(ctx, 11));
label_110394:
    // 0x110394: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x110394u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110398: 0x3e00008  jr          $ra
    ctx->pc = 0x110398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110398u;
        // 0x11039c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1103A0u;
}
