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

// Function: sub_001E8330
// Address: 0x1e8330 - 0x1e8600
void sub_001E8330_0x1e8330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8330_0x1e8330");
#endif

    switch (ctx->pc) {
        case 0x1e8398u: goto label_1e8398;
        case 0x1e83a0u: goto label_1e83a0;
        case 0x1e83d8u: goto label_1e83d8;
        case 0x1e842cu: goto label_1e842c;
        case 0x1e8440u: goto label_1e8440;
        case 0x1e849cu: goto label_1e849c;
        case 0x1e84e4u: goto label_1e84e4;
        case 0x1e8510u: goto label_1e8510;
        case 0x1e8558u: goto label_1e8558;
        case 0x1e85b4u: goto label_1e85b4;
        default: break;
    }

    ctx->pc = 0x1e8330u;

    // 0x1e8330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e8330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e8334: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1e8334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1e8338: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e8338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e833c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e833cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8340: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e8340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e8344: 0x24c6c8d0  addiu       $a2, $a2, -0x3730
    ctx->pc = 0x1e8344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953168));
    // 0x1e8348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e834c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8350: 0xac2421f4  sw          $a0, 0x21F4($at)
    ctx->pc = 0x1e8350u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2C21F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C21F4u, _value); } while (0);
    // 0x1e8354: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e8354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e8358: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e835c: 0xac232040  sw          $v1, 0x2040($at)
    ctx->pc = 0x1e835cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C2040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C2040u, _value); } while (0);
    // 0x1e8360: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8364: 0x8c242040  lw          $a0, 0x2040($at)
    ctx->pc = 0x1e8364u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C2040u));
    // 0x1e8368: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1e8368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e836c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e836cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8370: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1e8370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e8374: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e8374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e8378: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1e8378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e837c: 0xac232044  sw          $v1, 0x2044($at)
    ctx->pc = 0x1e837cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C2044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C2044u, _value); } while (0);
    // 0x1e8380: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x1e8380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e8384: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1E8384u;
    {
        const bool branch_taken_0x1e8384 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8384) {
            ctx->pc = 0x1E842Cu;
            goto label_1e842c;
        }
    }
    ctx->pc = 0x1E838Cu;
    // 0x1e838c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e838cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8390: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E8390u;
    {
        const bool branch_taken_0x1e8390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8390u;
        // 0x1e8394: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8390) {
            ctx->pc = 0x1E8410u;
            goto label_1e8410;
        }
    }
    ctx->pc = 0x1E8398u;
label_1e8398:
    // 0x1e8398: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E8398u;
    SET_GPR_U32(ctx, 31, 0x1E83A0u);
    ctx->pc = 0x1E839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8398u;
    // 0x1e839c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E8398u, 0x1E83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E83A0u;
label_1e83a0:
    // 0x1e83a0: 0x21a02  srl         $v1, $v0, 8
    ctx->pc = 0x1e83a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e83a4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x1e83a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x1e83a8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e83a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e83ac: 0x24a52040  addiu       $a1, $a1, 0x2040
    ctx->pc = 0x1e83acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8256));
    // 0x1e83b0: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x1e83b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1e83b4: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x1e83b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x1e83b8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e83b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e83bc: 0x24680008  addiu       $t0, $v1, 0x8
    ctx->pc = 0x1e83bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1e83c0: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1e83c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1e83c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E83C4u;
    {
        const bool branch_taken_0x1e83c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E83C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83C4u;
        // 0x1e83c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83c4) {
            ctx->pc = 0x1E8400u;
            goto label_1e8400;
        }
    }
    ctx->pc = 0x1E83CCu;
    // 0x1e83cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e83ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e83d0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1e83d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e83d4: 0x0  nop
    ctx->pc = 0x1e83d4u;
    // NOP
label_1e83d8:
    // 0x1e83d8: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x1e83d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e83dc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1e83dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e83e0: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E83E0u;
    {
        const bool branch_taken_0x1e83e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e83e0) {
            ctx->pc = 0x1E83ECu;
            goto label_1e83ec;
        }
    }
    ctx->pc = 0x1E83E8u;
    // 0x1e83e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e83e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e83ec:
    // 0x1e83ec: 0x0  nop
    ctx->pc = 0x1e83ecu;
    // NOP
    // 0x1e83f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e83f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e83f4: 0xd0182a  slt         $v1, $a2, $s0
    ctx->pc = 0x1e83f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e83f8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E83F8u;
    {
        const bool branch_taken_0x1e83f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E83F8u;
        // 0x1e83fc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e83f8) {
            ctx->pc = 0x1E83D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e83d8;
        }
    }
    ctx->pc = 0x1E8400u;
label_1e8400:
    // 0x1e8400: 0x1220ffe5  beqz        $s1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E8400u;
    {
        const bool branch_taken_0x1e8400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8400) {
            ctx->pc = 0x1E8398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8398;
        }
    }
    ctx->pc = 0x1E8408u;
    // 0x1e8408: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1e8408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1e840c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e840cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1e8410:
    // 0x1e8410: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8414: 0x8c232044  lw          $v1, 0x2044($at)
    ctx->pc = 0x1e8414u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C2044u));
    // 0x1e8418: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1e8418u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e841c: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1E841Cu;
    {
        const bool branch_taken_0x1e841c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e841c) {
            ctx->pc = 0x1E8398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8398;
        }
    }
    ctx->pc = 0x1E8424u;
    // 0x1e8424: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E8424u;
    {
        const bool branch_taken_0x1e8424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8424) {
            ctx->pc = 0x1E847Cu;
            goto label_1e847c;
        }
    }
    ctx->pc = 0x1E842Cu;
label_1e842c:
    // 0x1e842c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e842cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8430: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e8430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8434: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8438: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E8438u;
    {
        const bool branch_taken_0x1e8438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8438u;
        // 0x1e843c: 0x24842040  addiu       $a0, $a0, 0x2040 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8438) {
            ctx->pc = 0x1E8468u;
            goto label_1e8468;
        }
    }
    ctx->pc = 0x1E8440u;
label_1e8440:
    // 0x1e8440: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x1e8440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1e8444: 0x8c252040  lw          $a1, 0x2040($at)
    ctx->pc = 0x1e8444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 8256)));
    // 0x1e8448: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e8448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e844c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e844cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e8450: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1e8450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1e8454: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1e8454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e8458: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e8458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e845c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1e845cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e8460: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1e8460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1e8464: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1e8464u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
label_1e8468:
    // 0x1e8468: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e846c: 0x8c232044  lw          $v1, 0x2044($at)
    ctx->pc = 0x1e846cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C2044u));
    // 0x1e8470: 0x103182a  slt         $v1, $t0, $v1
    ctx->pc = 0x1e8470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e8474: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E8474u;
    {
        const bool branch_taken_0x1e8474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8474u;
        // 0x1e8478: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8474) {
            ctx->pc = 0x1E8440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8440;
        }
    }
    ctx->pc = 0x1E847Cu;
label_1e847c:
    // 0x1e847c: 0x0  nop
    ctx->pc = 0x1e847cu;
    // NOP
    // 0x1e8480: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1e8480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e8484: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8488: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e848c: 0xac2320c8  sw          $v1, 0x20C8($at)
    ctx->pc = 0x1e848cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C20C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C20C8u, _value); } while (0);
    // 0x1e8490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8494: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8498: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e8498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e849c:
    // 0x1e849c: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1e849cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e84a0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1e84a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1e84a4: 0xacc0008c  sw          $zero, 0x8C($a2)
    ctx->pc = 0x1e84a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 140), GPR_U32(ctx, 0));
    // 0x1e84a8: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x1e84a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e84ac: 0xacc00090  sw          $zero, 0x90($a2)
    ctx->pc = 0x1e84acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 144), GPR_U32(ctx, 0));
    // 0x1e84b0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1e84b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1e84b4: 0xacc00094  sw          $zero, 0x94($a2)
    ctx->pc = 0x1e84b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 148), GPR_U32(ctx, 0));
    // 0x1e84b8: 0xacc00098  sw          $zero, 0x98($a2)
    ctx->pc = 0x1e84b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 152), GPR_U32(ctx, 0));
    // 0x1e84bc: 0xacc0009c  sw          $zero, 0x9C($a2)
    ctx->pc = 0x1e84bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 156), GPR_U32(ctx, 0));
    // 0x1e84c0: 0xacc000a0  sw          $zero, 0xA0($a2)
    ctx->pc = 0x1e84c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 160), GPR_U32(ctx, 0));
    // 0x1e84c4: 0xacc000a4  sw          $zero, 0xA4($a2)
    ctx->pc = 0x1e84c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 164), GPR_U32(ctx, 0));
    // 0x1e84c8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E84C8u;
    {
        const bool branch_taken_0x1e84c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84C8u;
        // 0x1e84cc: 0xacc000a8  sw          $zero, 0xA8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84c8) {
            ctx->pc = 0x1E849Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e849c;
        }
    }
    ctx->pc = 0x1E84D0u;
    // 0x1e84d0: 0x28e1000c  slti        $at, $a3, 0xC
    ctx->pc = 0x1e84d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e84d4: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1E84D4u;
    {
        const bool branch_taken_0x1e84d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84D4u;
        // 0x1e84d8: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84d4) {
            ctx->pc = 0x1E8500u;
            goto label_1e8500;
        }
    }
    ctx->pc = 0x1E84DCu;
    // 0x1e84dc: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e84dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e84e0: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e84e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e84e4:
    // 0x1e84e4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1e84e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e84e8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e84e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e84ec: 0xac60008c  sw          $zero, 0x8C($v1)
    ctx->pc = 0x1e84ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 0));
    // 0x1e84f0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e84f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e84f4: 0x28e3000c  slti        $v1, $a3, 0xC
    ctx->pc = 0x1e84f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e84f8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E84F8u;
    {
        const bool branch_taken_0x1e84f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e84f8) {
            ctx->pc = 0x1E84E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e84e4;
        }
    }
    ctx->pc = 0x1E8500u;
label_1e8500:
    // 0x1e8500: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8508: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e850c: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e850cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e8510:
    // 0x1e8510: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1e8510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e8514: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1e8514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1e8518: 0xacc000bc  sw          $zero, 0xBC($a2)
    ctx->pc = 0x1e8518u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 188), GPR_U32(ctx, 0));
    // 0x1e851c: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x1e851cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e8520: 0xacc000c0  sw          $zero, 0xC0($a2)
    ctx->pc = 0x1e8520u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 0));
    // 0x1e8524: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1e8524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1e8528: 0xacc000c4  sw          $zero, 0xC4($a2)
    ctx->pc = 0x1e8528u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 196), GPR_U32(ctx, 0));
    // 0x1e852c: 0xacc000c8  sw          $zero, 0xC8($a2)
    ctx->pc = 0x1e852cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 200), GPR_U32(ctx, 0));
    // 0x1e8530: 0xacc000cc  sw          $zero, 0xCC($a2)
    ctx->pc = 0x1e8530u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 204), GPR_U32(ctx, 0));
    // 0x1e8534: 0xacc000d0  sw          $zero, 0xD0($a2)
    ctx->pc = 0x1e8534u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 208), GPR_U32(ctx, 0));
    // 0x1e8538: 0xacc000d4  sw          $zero, 0xD4($a2)
    ctx->pc = 0x1e8538u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 212), GPR_U32(ctx, 0));
    // 0x1e853c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E853Cu;
    {
        const bool branch_taken_0x1e853c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E853Cu;
        // 0x1e8540: 0xacc000d8  sw          $zero, 0xD8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e853c) {
            ctx->pc = 0x1E8510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8510;
        }
    }
    ctx->pc = 0x1E8544u;
    // 0x1e8544: 0x28e1000c  slti        $at, $a3, 0xC
    ctx->pc = 0x1e8544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e8548: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1E8548u;
    {
        const bool branch_taken_0x1e8548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8548u;
        // 0x1e854c: 0x72880  sll         $a1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8548) {
            ctx->pc = 0x1E8574u;
            goto label_1e8574;
        }
    }
    ctx->pc = 0x1E8550u;
    // 0x1e8550: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e8550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e8554: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e8554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e8558:
    // 0x1e8558: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1e8558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e855c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e855cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e8560: 0xac6000bc  sw          $zero, 0xBC($v1)
    ctx->pc = 0x1e8560u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 0));
    // 0x1e8564: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1e8564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e8568: 0x28e3000c  slti        $v1, $a3, 0xC
    ctx->pc = 0x1e8568u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e856c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E856Cu;
    {
        const bool branch_taken_0x1e856c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e856c) {
            ctx->pc = 0x1E8558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8558;
        }
    }
    ctx->pc = 0x1E8574u;
label_1e8574:
    // 0x1e8574: 0x0  nop
    ctx->pc = 0x1e8574u;
    // NOP
    // 0x1e8578: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e857c: 0xac20212c  sw          $zero, 0x212C($at)
    ctx->pc = 0x1e857cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C212Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C212Cu, _value); } while (0);
    // 0x1e8580: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1e8580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e8584: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8588: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e8588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e858c: 0xa0202134  sb          $zero, 0x2134($at)
    ctx->pc = 0x1e858cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C2134u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2C2134u, _value); } while (0);
    // 0x1e8590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e8590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8594: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e8594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e8598: 0xac232130  sw          $v1, 0x2130($at)
    ctx->pc = 0x1e8598u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2C2130u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C2130u, _value); } while (0);
    // 0x1e859c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e859cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e85a0: 0xa0202135  sb          $zero, 0x2135($at)
    ctx->pc = 0x1e85a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C2135u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2C2135u, _value); } while (0);
    // 0x1e85a4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e85a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e85a8: 0xac2021e8  sw          $zero, 0x21E8($at)
    ctx->pc = 0x1e85a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C21E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C21E8u, _value); } while (0);
    // 0x1e85ac: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1e85acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1e85b0: 0x24842040  addiu       $a0, $a0, 0x2040
    ctx->pc = 0x1e85b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8256));
label_1e85b4:
    // 0x1e85b4: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1e85b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1e85b8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1e85b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1e85bc: 0xacc00128  sw          $zero, 0x128($a2)
    ctx->pc = 0x1e85bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 296), GPR_U32(ctx, 0));
    // 0x1e85c0: 0x28e30020  slti        $v1, $a3, 0x20
    ctx->pc = 0x1e85c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1e85c4: 0xacc0012c  sw          $zero, 0x12C($a2)
    ctx->pc = 0x1e85c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 300), GPR_U32(ctx, 0));
    // 0x1e85c8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1e85c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1e85cc: 0xacc00130  sw          $zero, 0x130($a2)
    ctx->pc = 0x1e85ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 304), GPR_U32(ctx, 0));
    // 0x1e85d0: 0xacc00134  sw          $zero, 0x134($a2)
    ctx->pc = 0x1e85d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 308), GPR_U32(ctx, 0));
    // 0x1e85d4: 0xacc00138  sw          $zero, 0x138($a2)
    ctx->pc = 0x1e85d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 312), GPR_U32(ctx, 0));
    // 0x1e85d8: 0xacc0013c  sw          $zero, 0x13C($a2)
    ctx->pc = 0x1e85d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 316), GPR_U32(ctx, 0));
    // 0x1e85dc: 0xacc00140  sw          $zero, 0x140($a2)
    ctx->pc = 0x1e85dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 320), GPR_U32(ctx, 0));
    // 0x1e85e0: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E85E0u;
    {
        const bool branch_taken_0x1e85e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E85E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85E0u;
        // 0x1e85e4: 0xacc00144  sw          $zero, 0x144($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e85e0) {
            ctx->pc = 0x1E85B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e85b4;
        }
    }
    ctx->pc = 0x1E85E8u;
    // 0x1e85e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e85e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e85ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e85ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e85f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e85f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e85f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e85f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e85f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E85F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E85F8u;
        // 0x1e85fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E85F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8600u;
}
