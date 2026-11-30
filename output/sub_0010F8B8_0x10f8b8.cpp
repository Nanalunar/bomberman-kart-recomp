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

// Function: sub_0010F8B8
// Address: 0x10f8b8 - 0x10fe38
void sub_0010F8B8_0x10f8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F8B8_0x10f8b8");
#endif

    switch (ctx->pc) {
        case 0x10f900u: goto label_10f900;
        case 0x10fa58u: goto label_10fa58;
        case 0x10fc68u: goto label_10fc68;
        case 0x10fce0u: goto label_10fce0;
        default: break;
    }

    ctx->pc = 0x10f8b8u;

    // 0x10f8b8: 0x5403f  dsra32      $t0, $a1, 0
    ctx->pc = 0x10f8b8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x10f8bc: 0x4503f  dsra32      $t2, $a0, 0
    ctx->pc = 0x10f8bcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x10f8c0: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x10f8c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x10f8c4: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x10f8c4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x10f8c8: 0x4583c  dsll32      $t3, $a0, 0
    ctx->pc = 0x10f8c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) << (32 + 0));
    // 0x10f8cc: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x10f8ccu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x10f8d0: 0x150000e1  bnez        $t0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x10F8D0u;
    {
        const bool branch_taken_0x10f8d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8D0u;
        // 0x10f8d4: 0x148102b  sltu        $v0, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8d0) {
            ctx->pc = 0x10FC58u;
            goto label_10fc58;
        }
    }
    ctx->pc = 0x10F8D8u;
    // 0x10f8d8: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x10f8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f8dc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x10F8DCu;
    {
        const bool branch_taken_0x10f8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8DCu;
        // 0x10f8e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8dc) {
            ctx->pc = 0x10FA18u;
            goto label_10fa18;
        }
    }
    ctx->pc = 0x10F8E4u;
    // 0x10f8e4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10f8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f8e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F8E8u;
    {
        const bool branch_taken_0x10f8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8E8u;
        // 0x10f8ec: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8e8) {
            ctx->pc = 0x10F900u;
            goto label_10f900;
        }
    }
    ctx->pc = 0x10F8F0u;
    // 0x10f8f0: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x10f8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10f8f4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10f8f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10F8F8u;
    {
        const bool branch_taken_0x10f8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8F8u;
        // 0x10f8fc: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8f8) {
            ctx->pc = 0x10F914u;
            goto label_10f914;
        }
    }
    ctx->pc = 0x10F900u;
label_10f900:
    // 0x10f900: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10f900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10f904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10f904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10f908: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10f908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10f90c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10f90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f910: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f910u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10f914:
    // 0x10f914: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x10f914u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x10f918: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10f918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10f91c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10f91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10f920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f924: 0x90421b08  lbu         $v0, 0x1B08($v0)
    ctx->pc = 0x10f924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6920)));
    // 0x10f928: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10f928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f92c: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x10f92cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10f930: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F930u;
    {
        const bool branch_taken_0x10f930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F930u;
        // 0x10f934: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f930) {
            ctx->pc = 0x10F94Cu;
            goto label_10f94c;
        }
    }
    ctx->pc = 0x10F938u;
    // 0x10f938: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x10f938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x10f93c: 0x4b1006  srlv        $v0, $t3, $v0
    ctx->pc = 0x10f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 2) & 0x1F));
    // 0x10f940: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x10f940u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x10f944: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10f944u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10f948: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x10f948u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
label_10f94c:
    // 0x10f94c: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x10f94cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x10f950: 0x3128ffff  andi        $t0, $t1, 0xFFFF
    ctx->pc = 0x10f950u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x10f954: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x10f954u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x10f958: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x10f958u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x10f95c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F95Cu;
    {
        const bool branch_taken_0x10f95c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f95c) {
            ctx->pc = 0x10F960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F95Cu;
            // 0x10f960: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F964u;
            goto label_10f964;
        }
    }
    ctx->pc = 0x10F964u;
label_10f964:
    // 0x10f964: 0x1012  mflo        $v0
    ctx->pc = 0x10f964u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f968: 0x1810  mfhi        $v1
    ctx->pc = 0x10f968u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f96c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10f96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f970: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f974: 0xe82818  mult        $a1, $a3, $t0
    ctx->pc = 0x10f974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10f978: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10f978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f97c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10f97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10f980: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x10F980u;
    {
        const bool branch_taken_0x10f980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f980) {
            ctx->pc = 0x10F984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F980u;
            // 0x10f984: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F9B4u;
            goto label_10f9b4;
        }
    }
    ctx->pc = 0x10F988u;
    // 0x10f988: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10f988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10f98c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10f98cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f990: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10F990u;
    {
        const bool branch_taken_0x10f990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F990u;
        // 0x10f994: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f990) {
            ctx->pc = 0x10F9B0u;
            goto label_10f9b0;
        }
    }
    ctx->pc = 0x10F998u;
    // 0x10f998: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10f998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10f99c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F99Cu;
    {
        const bool branch_taken_0x10f99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f99c) {
            ctx->pc = 0x10F9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F99Cu;
            // 0x10f9a0: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F9B4u;
            goto label_10f9b4;
        }
    }
    ctx->pc = 0x10F9A4u;
    // 0x10f9a4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10f9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10f9a8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10f9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10f9ac: 0x0  nop
    ctx->pc = 0x10f9acu;
    // NOP
label_10f9b0:
    // 0x10f9b0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x10f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_10f9b4:
    // 0x10f9b4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F9B4u;
    {
        const bool branch_taken_0x10f9b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f9b4) {
            ctx->pc = 0x10F9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F9B4u;
            // 0x10f9b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F9BCu;
            goto label_10f9bc;
        }
    }
    ctx->pc = 0x10F9BCu;
label_10f9bc:
    // 0x10f9bc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x10f9bcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x10f9c0: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x10f9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x10f9c4: 0x1012  mflo        $v0
    ctx->pc = 0x10f9c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f9c8: 0x1810  mfhi        $v1
    ctx->pc = 0x10f9c8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f9cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10f9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9d0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f9d4: 0xc82818  mult        $a1, $a2, $t0
    ctx->pc = 0x10f9d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10f9d8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10f9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f9dc: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10f9dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10f9e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10F9E0u;
    {
        const bool branch_taken_0x10f9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9E0u;
        // 0x10f9e4: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9e0) {
            ctx->pc = 0x10FA0Cu;
            goto label_10fa0c;
        }
    }
    ctx->pc = 0x10F9E8u;
    // 0x10f9e8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10f9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10f9ec: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10f9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f9f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F9F0u;
    {
        const bool branch_taken_0x10f9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9F0u;
        // 0x10f9f4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9f0) {
            ctx->pc = 0x10FA08u;
            goto label_10fa08;
        }
    }
    ctx->pc = 0x10F9F8u;
    // 0x10f9f8: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10f9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10f9fc: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x10f9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10fa00: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10fa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10fa04: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x10fa04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_10fa08:
    // 0x10fa08: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x10fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_10fa0c:
    // 0x10fa0c: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x10FA0Cu;
    {
        const bool branch_taken_0x10fa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA0Cu;
        // 0x10fa10: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa0c) {
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FA14u;
    // 0x10fa14: 0x0  nop
    ctx->pc = 0x10fa14u;
    // NOP
label_10fa18:
    // 0x10fa18: 0x15200009  bnez        $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FA18u;
    {
        const bool branch_taken_0x10fa18 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA18u;
        // 0x10fa1c: 0x49102b  sltu        $v0, $v0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa18) {
            ctx->pc = 0x10FA40u;
            goto label_10fa40;
        }
    }
    ctx->pc = 0x10FA20u;
    // 0x10fa20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10fa24: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FA24u;
    {
        const bool branch_taken_0x10fa24 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fa24) {
            ctx->pc = 0x10FA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FA24u;
            // 0x10fa28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FA2Cu;
            goto label_10fa2c;
        }
    }
    ctx->pc = 0x10FA2Cu;
label_10fa2c:
    // 0x10fa2c: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x10fa2cu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10fa30: 0x1012  mflo        $v0
    ctx->pc = 0x10fa30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fa34: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x10fa34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa38: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x10fa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x10fa3c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10fa3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_10fa40:
    // 0x10fa40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FA40u;
    {
        const bool branch_taken_0x10fa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA40u;
        // 0x10fa44: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa40) {
            ctx->pc = 0x10FA58u;
            goto label_10fa58;
        }
    }
    ctx->pc = 0x10FA48u;
    // 0x10fa48: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x10fa48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10fa4c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10fa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10fa50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10FA50u;
    {
        const bool branch_taken_0x10fa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA50u;
        // 0x10fa54: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa50) {
            ctx->pc = 0x10FA6Cu;
            goto label_10fa6c;
        }
    }
    ctx->pc = 0x10FA58u;
label_10fa58:
    // 0x10fa58: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10fa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10fa5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fa5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fa60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10fa60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10fa64: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10fa64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fa68: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10fa68u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10fa6c:
    // 0x10fa6c: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x10fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x10fa70: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10fa74: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10fa78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fa7c: 0x90421b08  lbu         $v0, 0x1B08($v0)
    ctx->pc = 0x10fa7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6920)));
    // 0x10fa80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10fa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10fa84: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x10fa84u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10fa88: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FA88u;
    {
        const bool branch_taken_0x10fa88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA88u;
        // 0x10fa8c: 0xa63823  subu        $a3, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa88) {
            ctx->pc = 0x10FAA8u;
            goto label_10faa8;
        }
    }
    ctx->pc = 0x10FA90u;
    // 0x10fa90: 0x1495023  subu        $t2, $t2, $t1
    ctx->pc = 0x10fa90u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x10fa94: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x10fa94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10fa98: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x10fa98u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x10fa9c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x10FA9Cu;
    {
        const bool branch_taken_0x10fa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA9Cu;
        // 0x10faa0: 0x312cffff  andi        $t4, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fa9c) {
            ctx->pc = 0x10FB90u;
            goto label_10fb90;
        }
    }
    ctx->pc = 0x10FAA4u;
    // 0x10faa4: 0x0  nop
    ctx->pc = 0x10faa4u;
    // NOP
label_10faa8:
    // 0x10faa8: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x10faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x10faac: 0xeb1006  srlv        $v0, $t3, $a3
    ctx->pc = 0x10faacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x10fab0: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x10fab0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fab4: 0xea2006  srlv        $a0, $t2, $a3
    ctx->pc = 0x10fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 7) & 0x1F));
    // 0x10fab8: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10fab8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10fabc: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x10fabcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fac0: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x10fac0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x10fac4: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x10fac4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x10fac8: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x10fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x10facc: 0x312cffff  andi        $t4, $t1, 0xFFFF
    ctx->pc = 0x10faccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x10fad0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x10fad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fad4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FAD4u;
    {
        const bool branch_taken_0x10fad4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fad4) {
            ctx->pc = 0x10FAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FAD4u;
            // 0x10fad8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FADCu;
            goto label_10fadc;
        }
    }
    ctx->pc = 0x10FADCu;
label_10fadc:
    // 0x10fadc: 0x1012  mflo        $v0
    ctx->pc = 0x10fadcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fae0: 0x1810  mfhi        $v1
    ctx->pc = 0x10fae0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fae4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10fae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fae8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10faec: 0xec2818  mult        $a1, $a3, $t4
    ctx->pc = 0x10faecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10faf0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10faf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10faf4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10faf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10faf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FAF8u;
    {
        const bool branch_taken_0x10faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAF8u;
        // 0x10fafc: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10faf8) {
            ctx->pc = 0x10FB28u;
            goto label_10fb28;
        }
    }
    ctx->pc = 0x10FB00u;
    // 0x10fb00: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10fb04: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10fb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fb08: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FB08u;
    {
        const bool branch_taken_0x10fb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB08u;
        // 0x10fb0c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb08) {
            ctx->pc = 0x10FB28u;
            goto label_10fb28;
        }
    }
    ctx->pc = 0x10FB10u;
    // 0x10fb10: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fb14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FB14u;
    {
        const bool branch_taken_0x10fb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb14) {
            ctx->pc = 0x10FB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB14u;
            // 0x10fb18: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB2Cu;
            goto label_10fb2c;
        }
    }
    ctx->pc = 0x10FB1Cu;
    // 0x10fb1c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10fb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10fb20: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10fb24: 0x0  nop
    ctx->pc = 0x10fb24u;
    // NOP
label_10fb28:
    // 0x10fb28: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x10fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_10fb2c:
    // 0x10fb2c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FB2Cu;
    {
        const bool branch_taken_0x10fb2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fb2c) {
            ctx->pc = 0x10FB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FB2Cu;
            // 0x10fb30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FB34u;
            goto label_10fb34;
        }
    }
    ctx->pc = 0x10FB34u;
label_10fb34:
    // 0x10fb34: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x10fb34u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x10fb38: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x10fb38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x10fb3c: 0x1012  mflo        $v0
    ctx->pc = 0x10fb3cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fb40: 0x1810  mfhi        $v1
    ctx->pc = 0x10fb40u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fb44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10fb44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb48: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10fb4c: 0xcd2818  mult        $a1, $a2, $t5
    ctx->pc = 0x10fb4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10fb50: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10fb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10fb54: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fb54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fb58: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FB58u;
    {
        const bool branch_taken_0x10fb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB58u;
        // 0x10fb5c: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb58) {
            ctx->pc = 0x10FB88u;
            goto label_10fb88;
        }
    }
    ctx->pc = 0x10FB60u;
    // 0x10fb60: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10fb64: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10fb64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fb68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FB68u;
    {
        const bool branch_taken_0x10fb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB68u;
        // 0x10fb6c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb68) {
            ctx->pc = 0x10FB84u;
            goto label_10fb84;
        }
    }
    ctx->pc = 0x10FB70u;
    // 0x10fb70: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fb70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fb74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FB74u;
    {
        const bool branch_taken_0x10fb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB74u;
        // 0x10fb78: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb74) {
            ctx->pc = 0x10FB88u;
            goto label_10fb88;
        }
    }
    ctx->pc = 0x10FB7Cu;
    // 0x10fb7c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x10fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10fb80: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_10fb84:
    // 0x10fb84: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x10fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_10fb88:
    // 0x10fb88: 0x655023  subu        $t2, $v1, $a1
    ctx->pc = 0x10fb88u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x10fb8c: 0x466825  or          $t5, $v0, $a2
    ctx->pc = 0x10fb8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_10fb90:
    // 0x10fb90: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x10fb90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb94: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x10fb94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fb98: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x10fb98u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x10fb9c: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x10fb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x10fba0: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FBA0u;
    {
        const bool branch_taken_0x10fba0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fba0) {
            ctx->pc = 0x10FBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBA0u;
            // 0x10fba4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBA8u;
            goto label_10fba8;
        }
    }
    ctx->pc = 0x10FBA8u;
label_10fba8:
    // 0x10fba8: 0x1012  mflo        $v0
    ctx->pc = 0x10fba8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fbac: 0x1810  mfhi        $v1
    ctx->pc = 0x10fbacu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fbb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10fbb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fbb4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10fbb8: 0xe82818  mult        $a1, $a3, $t0
    ctx->pc = 0x10fbb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10fbbc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10fbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10fbc0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fbc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fbc4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x10FBC4u;
    {
        const bool branch_taken_0x10fbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbc4) {
            ctx->pc = 0x10FBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBC4u;
            // 0x10fbc8: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBF4u;
            goto label_10fbf4;
        }
    }
    ctx->pc = 0x10FBCCu;
    // 0x10fbcc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10fbd0: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10fbd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fbd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FBD4u;
    {
        const bool branch_taken_0x10fbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBD4u;
        // 0x10fbd8: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbd4) {
            ctx->pc = 0x10FBF0u;
            goto label_10fbf0;
        }
    }
    ctx->pc = 0x10FBDCu;
    // 0x10fbdc: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fbdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fbe0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FBE0u;
    {
        const bool branch_taken_0x10fbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbe0) {
            ctx->pc = 0x10FBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBE0u;
            // 0x10fbe4: 0x651823  subu        $v1, $v1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBF4u;
            goto label_10fbf4;
        }
    }
    ctx->pc = 0x10FBE8u;
    // 0x10fbe8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10fbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10fbec: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_10fbf0:
    // 0x10fbf0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x10fbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_10fbf4:
    // 0x10fbf4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FBF4u;
    {
        const bool branch_taken_0x10fbf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fbf4) {
            ctx->pc = 0x10FBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FBF4u;
            // 0x10fbf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FBFCu;
            goto label_10fbfc;
        }
    }
    ctx->pc = 0x10FBFCu;
label_10fbfc:
    // 0x10fbfc: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x10fbfcu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x10fc00: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x10fc00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x10fc04: 0x1012  mflo        $v0
    ctx->pc = 0x10fc04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fc08: 0x1810  mfhi        $v1
    ctx->pc = 0x10fc08u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fc0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10fc0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc10: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10fc14: 0xc82818  mult        $a1, $a2, $t0
    ctx->pc = 0x10fc14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10fc18: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10fc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10fc1c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fc20: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10FC20u;
    {
        const bool branch_taken_0x10fc20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC20u;
        // 0x10fc24: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc20) {
            ctx->pc = 0x10FC4Cu;
            goto label_10fc4c;
        }
    }
    ctx->pc = 0x10FC28u;
    // 0x10fc28: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10fc2c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10fc2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fc30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FC30u;
    {
        const bool branch_taken_0x10fc30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC30u;
        // 0x10fc34: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc30) {
            ctx->pc = 0x10FC48u;
            goto label_10fc48;
        }
    }
    ctx->pc = 0x10FC38u;
    // 0x10fc38: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x10fc38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10fc3c: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x10fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10fc40: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10fc40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10fc44: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x10fc44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_10fc48:
    // 0x10fc48: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x10fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_10fc4c:
    // 0x10fc4c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x10FC4Cu;
    {
        const bool branch_taken_0x10fc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC4Cu;
        // 0x10fc50: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc4c) {
            ctx->pc = 0x10FE04u;
            goto label_10fe04;
        }
    }
    ctx->pc = 0x10FC54u;
    // 0x10fc54: 0x0  nop
    ctx->pc = 0x10fc54u;
    // NOP
label_10fc58:
    // 0x10fc58: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FC58u;
    {
        const bool branch_taken_0x10fc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fc58) {
            ctx->pc = 0x10FC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FC58u;
            // 0x10fc5c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FC68u;
            goto label_10fc68;
        }
    }
    ctx->pc = 0x10FC60u;
    // 0x10fc60: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x10FC60u;
    {
        const bool branch_taken_0x10fc60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC60u;
        // 0x10fc64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc60) {
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FC68u;
label_10fc68:
    // 0x10fc68: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x10fc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10fc6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FC6Cu;
    {
        const bool branch_taken_0x10fc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC6Cu;
        // 0x10fc70: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc6c) {
            ctx->pc = 0x10FC88u;
            goto label_10fc88;
        }
    }
    ctx->pc = 0x10FC74u;
    // 0x10fc74: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x10fc74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10fc78: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10fc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10fc7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10FC7Cu;
    {
        const bool branch_taken_0x10fc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC7Cu;
        // 0x10fc80: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc7c) {
            ctx->pc = 0x10FC9Cu;
            goto label_10fc9c;
        }
    }
    ctx->pc = 0x10FC84u;
    // 0x10fc84: 0x0  nop
    ctx->pc = 0x10fc84u;
    // NOP
label_10fc88:
    // 0x10fc88: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10fc8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10fc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10fc90: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10fc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10fc94: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x10fc94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10fc98: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10fc98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10fc9c:
    // 0x10fc9c: 0x881806  srlv        $v1, $t0, $a0
    ctx->pc = 0x10fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x10fca0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10fca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10fca4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10fca8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fcac: 0x90421b08  lbu         $v0, 0x1B08($v0)
    ctx->pc = 0x10fcacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6920)));
    // 0x10fcb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10fcb4: 0xa23023  subu        $a2, $a1, $v0
    ctx->pc = 0x10fcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10fcb8: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x10FCB8u;
    {
        const bool branch_taken_0x10fcb8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCB8u;
        // 0x10fcbc: 0xa63823  subu        $a3, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcb8) {
            ctx->pc = 0x10FCE0u;
            goto label_10fce0;
        }
    }
    ctx->pc = 0x10FCC0u;
    // 0x10fcc0: 0x10a102b  sltu        $v0, $t0, $t2
    ctx->pc = 0x10fcc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x10fcc4: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x10FCC4u;
    {
        const bool branch_taken_0x10fcc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCC4u;
        // 0x10fcc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcc4) {
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FCCCu;
    // 0x10fccc: 0x169102b  sltu        $v0, $t3, $t1
    ctx->pc = 0x10fcccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10fcd0: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x10FCD0u;
    {
        const bool branch_taken_0x10fcd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCD0u;
        // 0x10fcd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcd0) {
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FCD8u;
    // 0x10fcd8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x10FCD8u;
    {
        const bool branch_taken_0x10fcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCD8u;
        // 0x10fcdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcd8) {
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FCE0u;
label_10fce0:
    // 0x10fce0: 0xc82004  sllv        $a0, $t0, $a2
    ctx->pc = 0x10fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fce4: 0xeb2806  srlv        $a1, $t3, $a3
    ctx->pc = 0x10fce4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x10fce8: 0xcb5804  sllv        $t3, $t3, $a2
    ctx->pc = 0x10fce8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fcec: 0xe91006  srlv        $v0, $t1, $a3
    ctx->pc = 0x10fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 7) & 0x1F));
    // 0x10fcf0: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x10fcf0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fcf4: 0xca1804  sllv        $v1, $t2, $a2
    ctx->pc = 0x10fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
    // 0x10fcf8: 0x824025  or          $t0, $a0, $v0
    ctx->pc = 0x10fcf8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x10fcfc: 0xea2006  srlv        $a0, $t2, $a3
    ctx->pc = 0x10fcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 7) & 0x1F));
    // 0x10fd00: 0x655025  or          $t2, $v1, $a1
    ctx->pc = 0x10fd00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x10fd04: 0x82c02  srl         $a1, $t0, 16
    ctx->pc = 0x10fd04u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x10fd08: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x10fd08u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x10fd0c: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x10fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x10fd10: 0x310cffff  andi        $t4, $t0, 0xFFFF
    ctx->pc = 0x10fd10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x10fd14: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FD14u;
    {
        const bool branch_taken_0x10fd14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd14) {
            ctx->pc = 0x10FD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FD14u;
            // 0x10fd18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD1Cu;
            goto label_10fd1c;
        }
    }
    ctx->pc = 0x10FD1Cu;
label_10fd1c:
    // 0x10fd1c: 0x1012  mflo        $v0
    ctx->pc = 0x10fd1cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fd20: 0x1810  mfhi        $v1
    ctx->pc = 0x10fd20u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fd24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10fd24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd28: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10fd2c: 0xec3018  mult        $a2, $a3, $t4
    ctx->pc = 0x10fd2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x10fd30: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10fd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10fd34: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x10fd34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10fd38: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x10FD38u;
    {
        const bool branch_taken_0x10fd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd38) {
            ctx->pc = 0x10FD3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FD38u;
            // 0x10fd3c: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD6Cu;
            goto label_10fd6c;
        }
    }
    ctx->pc = 0x10FD40u;
    // 0x10fd40: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x10fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x10fd44: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x10fd44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10fd48: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FD48u;
    {
        const bool branch_taken_0x10fd48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD48u;
        // 0x10fd4c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd48) {
            ctx->pc = 0x10FD68u;
            goto label_10fd68;
        }
    }
    ctx->pc = 0x10FD50u;
    // 0x10fd50: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x10fd50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10fd54: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FD54u;
    {
        const bool branch_taken_0x10fd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd54) {
            ctx->pc = 0x10FD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FD54u;
            // 0x10fd58: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD6Cu;
            goto label_10fd6c;
        }
    }
    ctx->pc = 0x10FD5Cu;
    // 0x10fd5c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x10fd5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x10fd60: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x10fd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x10fd64: 0x0  nop
    ctx->pc = 0x10fd64u;
    // NOP
label_10fd68:
    // 0x10fd68: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x10fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_10fd6c:
    // 0x10fd6c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10FD6Cu;
    {
        const bool branch_taken_0x10fd6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fd6c) {
            ctx->pc = 0x10FD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FD6Cu;
            // 0x10fd70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FD74u;
            goto label_10fd74;
        }
    }
    ctx->pc = 0x10FD74u;
label_10fd74:
    // 0x10fd74: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x10fd74u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x10fd78: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x10fd78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x10fd7c: 0x1012  mflo        $v0
    ctx->pc = 0x10fd7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10fd80: 0x1810  mfhi        $v1
    ctx->pc = 0x10fd80u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10fd84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10fd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd88: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10fd88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10fd8c: 0xac3018  mult        $a2, $a1, $t4
    ctx->pc = 0x10fd8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x10fd90: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10fd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10fd94: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x10fd94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10fd98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10FD98u;
    {
        const bool branch_taken_0x10fd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD98u;
        // 0x10fd9c: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd98) {
            ctx->pc = 0x10FDC8u;
            goto label_10fdc8;
        }
    }
    ctx->pc = 0x10FDA0u;
    // 0x10fda0: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x10fda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x10fda4: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x10fda4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10fda8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FDA8u;
    {
        const bool branch_taken_0x10fda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDA8u;
        // 0x10fdac: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fda8) {
            ctx->pc = 0x10FDC4u;
            goto label_10fdc4;
        }
    }
    ctx->pc = 0x10FDB0u;
    // 0x10fdb0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x10fdb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10fdb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FDB4u;
    {
        const bool branch_taken_0x10fdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDB4u;
        // 0x10fdb8: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdb4) {
            ctx->pc = 0x10FDC8u;
            goto label_10fdc8;
        }
    }
    ctx->pc = 0x10FDBCu;
    // 0x10fdbc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x10fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x10fdc0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x10fdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_10fdc4:
    // 0x10fdc4: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x10fdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_10fdc8:
    // 0x10fdc8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x10fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x10fdcc: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x10fdccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x10fdd0: 0xc90019  multu       $a2, $t1
    ctx->pc = 0x10fdd0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 6) * (uint64_t)GPR_U32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x10fdd4: 0x3810  mfhi        $a3
    ctx->pc = 0x10fdd4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x10fdd8: 0x2012  mflo        $a0
    ctx->pc = 0x10fdd8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x10fddc: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x10fddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fde0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FDE0u;
    {
        const bool branch_taken_0x10fde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10fde0) {
            ctx->pc = 0x10FDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10FDE0u;
            // 0x10fde4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10FE00u;
            goto label_10fe00;
        }
    }
    ctx->pc = 0x10FDE8u;
    // 0x10fde8: 0x14e30006  bne         $a3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FDE8u;
    {
        const bool branch_taken_0x10fde8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x10FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDE8u;
        // 0x10fdec: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fde8) {
            ctx->pc = 0x10FE04u;
            goto label_10fe04;
        }
    }
    ctx->pc = 0x10FDF0u;
    // 0x10fdf0: 0x164102b  sltu        $v0, $t3, $a0
    ctx->pc = 0x10fdf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x10fdf4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10FDF4u;
    {
        const bool branch_taken_0x10fdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10fdf4) {
            ctx->pc = 0x10FE04u;
            goto label_10fe04;
        }
    }
    ctx->pc = 0x10FDFCu;
    // 0x10fdfc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x10fdfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_10fe00:
    // 0x10fe00: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x10fe00u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10fe04:
    // 0x10fe04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10fe08: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10fe08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10fe0c: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x10fe0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x10fe10: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10fe10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10fe14: 0x1c37024  and         $t6, $t6, $v1
    ctx->pc = 0x10fe14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
    // 0x10fe18: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x10fe18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x10fe1c: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x10fe1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x10fe20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x10fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x10fe24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x10fe24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x10fe28: 0x1c37024  and         $t6, $t6, $v1
    ctx->pc = 0x10fe28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 3));
    // 0x10fe2c: 0x3e00008  jr          $ra
    ctx->pc = 0x10FE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE2Cu;
        // 0x10fe30: 0x1c21025  or          $v0, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FE34u;
    // 0x10fe34: 0x0  nop
    ctx->pc = 0x10fe34u;
    // NOP
    ctx->pc = 0x10fe38u;
}
