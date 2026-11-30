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

// Function: sub_00196520
// Address: 0x196520 - 0x196830
void sub_00196520_0x196520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196520_0x196520");
#endif

    switch (ctx->pc) {
        case 0x19658cu: goto label_19658c;
        case 0x1965a0u: goto label_1965a0;
        case 0x1965b0u: goto label_1965b0;
        case 0x1965c4u: goto label_1965c4;
        case 0x1965e4u: goto label_1965e4;
        case 0x1965f4u: goto label_1965f4;
        case 0x196624u: goto label_196624;
        case 0x196640u: goto label_196640;
        case 0x196668u: goto label_196668;
        case 0x1966b8u: goto label_1966b8;
        case 0x1966ccu: goto label_1966cc;
        case 0x196700u: goto label_196700;
        case 0x196730u: goto label_196730;
        case 0x196780u: goto label_196780;
        case 0x196794u: goto label_196794;
        case 0x1967c4u: goto label_1967c4;
        default: break;
    }

    ctx->pc = 0x196520u;

    // 0x196520: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x196520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x196524: 0x3103ffff  andi        $v1, $t0, 0xFFFF
    ctx->pc = 0x196524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x196528: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x196528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19652c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x19652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x196530: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x196530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x196534: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x196534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x196538: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x196538u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19653c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x19653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x196540: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x196540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x196544: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x196544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x196548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19654c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x19654cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196550: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x196550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x196554: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x196554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196558: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x196558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19655c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19655cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x196560: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x196560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196564: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196568: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x196568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19656c: 0xafab00b8  sw          $t3, 0xB8($sp)
    ctx->pc = 0x19656cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 11));
    // 0x196570: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x196570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196574: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x196574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x196578: 0x84930000  lh          $s3, 0x0($a0)
    ctx->pc = 0x196578u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19657c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19657Cu;
    {
        const bool branch_taken_0x19657c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19657Cu;
        // 0x196580: 0xa7b300a0  sh          $s3, 0xA0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19657c) {
            ctx->pc = 0x19658Cu;
            goto label_19658c;
        }
    }
    ctx->pc = 0x196584u;
    // 0x196584: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x196584u;
    {
        const bool branch_taken_0x196584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196584u;
        // 0x196588: 0x30621249  andi        $v0, $v1, 0x1249 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4681);
        ctx->in_delay_slot = false;
        if (branch_taken_0x196584) {
            ctx->pc = 0x1965D4u;
            goto label_1965d4;
        }
    }
    ctx->pc = 0x19658Cu;
label_19658c:
    // 0x19658c: 0x30620038  andi        $v0, $v1, 0x38
    ctx->pc = 0x19658cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)56);
    // 0x196590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196590u;
    {
        const bool branch_taken_0x196590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196590u;
        // 0x196594: 0x306201c0  andi        $v0, $v1, 0x1C0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)448);
        ctx->in_delay_slot = false;
        if (branch_taken_0x196590) {
            ctx->pc = 0x1965A0u;
            goto label_1965a0;
        }
    }
    ctx->pc = 0x196598u;
    // 0x196598: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x196598u;
    {
        const bool branch_taken_0x196598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196598u;
        // 0x19659c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196598) {
            ctx->pc = 0x1965D0u;
            goto label_1965d0;
        }
    }
    ctx->pc = 0x1965A0u;
label_1965a0:
    // 0x1965a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1965A0u;
    {
        const bool branch_taken_0x1965a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1965a0) {
            ctx->pc = 0x1965B0u;
            goto label_1965b0;
        }
    }
    ctx->pc = 0x1965A8u;
    // 0x1965a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1965A8u;
    {
        const bool branch_taken_0x1965a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965A8u;
        // 0x1965ac: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965a8) {
            ctx->pc = 0x1965D0u;
            goto label_1965d0;
        }
    }
    ctx->pc = 0x1965B0u;
label_1965b0:
    // 0x1965b0: 0x30620e00  andi        $v0, $v1, 0xE00
    ctx->pc = 0x1965b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3584);
    // 0x1965b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1965B4u;
    {
        const bool branch_taken_0x1965b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965B4u;
        // 0x1965b8: 0x30627000  andi        $v0, $v1, 0x7000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)28672);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965b4) {
            ctx->pc = 0x1965C4u;
            goto label_1965c4;
        }
    }
    ctx->pc = 0x1965BCu;
    // 0x1965bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1965BCu;
    {
        const bool branch_taken_0x1965bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965BCu;
        // 0x1965c0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965bc) {
            ctx->pc = 0x1965D0u;
            goto label_1965d0;
        }
    }
    ctx->pc = 0x1965C4u;
label_1965c4:
    // 0x1965c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1965C4u;
    {
        const bool branch_taken_0x1965c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1965c4) {
            ctx->pc = 0x1965D0u;
            goto label_1965d0;
        }
    }
    ctx->pc = 0x1965CCu;
    // 0x1965cc: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x1965ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1965d0:
    // 0x1965d0: 0x30621249  andi        $v0, $v1, 0x1249
    ctx->pc = 0x1965d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4681);
label_1965d4:
    // 0x1965d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1965D4u;
    {
        const bool branch_taken_0x1965d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965D4u;
        // 0x1965d8: 0x30622492  andi        $v0, $v1, 0x2492 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)9362);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965d4) {
            ctx->pc = 0x1965E4u;
            goto label_1965e4;
        }
    }
    ctx->pc = 0x1965DCu;
    // 0x1965dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1965DCu;
    {
        const bool branch_taken_0x1965dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965DCu;
        // 0x1965e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965dc) {
            ctx->pc = 0x196604u;
            goto label_196604;
        }
    }
    ctx->pc = 0x1965E4u;
label_1965e4:
    // 0x1965e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1965E4u;
    {
        const bool branch_taken_0x1965e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1965e4) {
            ctx->pc = 0x1965F4u;
            goto label_1965f4;
        }
    }
    ctx->pc = 0x1965ECu;
    // 0x1965ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1965ECu;
    {
        const bool branch_taken_0x1965ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965ECu;
        // 0x1965f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965ec) {
            ctx->pc = 0x196604u;
            goto label_196604;
        }
    }
    ctx->pc = 0x1965F4u;
label_1965f4:
    // 0x1965f4: 0x30624924  andi        $v0, $v1, 0x4924
    ctx->pc = 0x1965f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)18724);
    // 0x1965f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1965F8u;
    {
        const bool branch_taken_0x1965f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1965FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1965F8u;
        // 0x1965fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1965f8) {
            ctx->pc = 0x196608u;
            goto label_196608;
        }
    }
    ctx->pc = 0x196600u;
    // 0x196600: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x196600u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_196604:
    // 0x196604: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x196604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_196608:
    // 0x196608: 0x11420004  beq         $t2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196608u;
    {
        const bool branch_taken_0x196608 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x19660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196608u;
        // 0x19660c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196608) {
            ctx->pc = 0x19661Cu;
            goto label_19661c;
        }
    }
    ctx->pc = 0x196610u;
    // 0x196610: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x196610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x196614: 0x15420003  bne         $t2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196614u;
    {
        const bool branch_taken_0x196614 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x196618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196614u;
        // 0x196618: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196614) {
            ctx->pc = 0x196624u;
            goto label_196624;
        }
    }
    ctx->pc = 0x19661Cu;
label_19661c:
    // 0x19661c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19661Cu;
    {
        const bool branch_taken_0x19661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19661c) {
            ctx->pc = 0x196644u;
            goto label_196644;
        }
    }
    ctx->pc = 0x196624u;
label_196624:
    // 0x196624: 0x11420004  beq         $t2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196624u;
    {
        const bool branch_taken_0x196624 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x196628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196624u;
        // 0x196628: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196624) {
            ctx->pc = 0x196638u;
            goto label_196638;
        }
    }
    ctx->pc = 0x19662Cu;
    // 0x19662c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19662cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x196630: 0x15420003  bne         $t2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196630u;
    {
        const bool branch_taken_0x196630 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x196630) {
            ctx->pc = 0x196640u;
            goto label_196640;
        }
    }
    ctx->pc = 0x196638u;
label_196638:
    // 0x196638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x196638u;
    {
        const bool branch_taken_0x196638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196638) {
            ctx->pc = 0x196644u;
            goto label_196644;
        }
    }
    ctx->pc = 0x196640u;
label_196640:
    // 0x196640: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x196640u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196644:
    // 0x196644: 0x5400030  bltz        $t2, . + 4 + (0x30 << 2)
    ctx->pc = 0x196644u;
    {
        const bool branch_taken_0x196644 = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x196644) {
            ctx->pc = 0x196708u;
            goto label_196708;
        }
    }
    ctx->pc = 0x19664Cu;
    // 0x19664c: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x19664cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x196650: 0x17443c  dsll32      $t0, $s7, 16
    ctx->pc = 0x196650u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 23) << (32 + 16));
    // 0x196654: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x196654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196658: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x196658u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19665c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196660: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x196660u;
    SET_GPR_U32(ctx, 31, 0x196668u);
    ctx->pc = 0x196664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196660u;
    // 0x196664: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x196660u, 0x196668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196668u;
label_196668:
    // 0x196668: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x196668u;
    {
        const bool branch_taken_0x196668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196668) {
            ctx->pc = 0x196708u;
            goto label_196708;
        }
    }
    ctx->pc = 0x196670u;
    // 0x196670: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x196670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x196674: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x196674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x196678: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x196678u;
    {
        const bool branch_taken_0x196678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196678u;
        // 0x19667c: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196678) {
            ctx->pc = 0x1966CCu;
            goto label_1966cc;
        }
    }
    ctx->pc = 0x196680u;
    // 0x196680: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x196680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x196684: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x196684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x196688: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x196688u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x19668c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19668cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x196690: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x196690u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x196694: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x196694u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x196698: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x196698u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19669c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x19669cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1966a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1966A0u;
    {
        const bool branch_taken_0x1966a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1966A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966A0u;
        // 0x1966a4: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966a0) {
            ctx->pc = 0x1966B8u;
            goto label_1966b8;
        }
    }
    ctx->pc = 0x1966A8u;
    // 0x1966a8: 0x2751023  subu        $v0, $s3, $s5
    ctx->pc = 0x1966a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1966ac: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1966acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1966b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1966B0u;
    {
        const bool branch_taken_0x1966b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966B0u;
        // 0x1966b4: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966b0) {
            ctx->pc = 0x196704u;
            goto label_196704;
        }
    }
    ctx->pc = 0x1966B8u;
label_1966b8:
    // 0x1966b8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1966b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1966bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1966bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1966c0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1966c0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1966c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1966C4u;
    {
        const bool branch_taken_0x1966c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966C4u;
        // 0x1966c8: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966c4) {
            ctx->pc = 0x196704u;
            goto label_196704;
        }
    }
    ctx->pc = 0x1966CCu;
label_1966cc:
    // 0x1966cc: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1966ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1966d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1966d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1966d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1966d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1966d8: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x1966d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1966dc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1966dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1966e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1966e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1966e4: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1966e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1966e8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1966E8u;
    {
        const bool branch_taken_0x1966e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1966e8) {
            ctx->pc = 0x196700u;
            goto label_196700;
        }
    }
    ctx->pc = 0x1966F0u;
    // 0x1966f0: 0x2751023  subu        $v0, $s3, $s5
    ctx->pc = 0x1966f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1966f4: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1966f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1966f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1966F8u;
    {
        const bool branch_taken_0x1966f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1966FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1966F8u;
        // 0x1966fc: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1966f8) {
            ctx->pc = 0x196704u;
            goto label_196704;
        }
    }
    ctx->pc = 0x196700u;
label_196700:
    // 0x196700: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x196700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196704:
    // 0x196704: 0x36520002  ori         $s2, $s2, 0x2
    ctx->pc = 0x196704u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
label_196708:
    // 0x196708: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x196708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x19670c: 0x440002f  bltz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x19670Cu;
    {
        const bool branch_taken_0x19670c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x19670c) {
            ctx->pc = 0x1967CCu;
            goto label_1967cc;
        }
    }
    ctx->pc = 0x196714u;
    // 0x196714: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x196714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x196718: 0x17443c  dsll32      $t0, $s7, 16
    ctx->pc = 0x196718u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 23) << (32 + 16));
    // 0x19671c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19671cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x196720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x196720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196724: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x196724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196728: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x196728u;
    SET_GPR_U32(ctx, 31, 0x196730u);
    ctx->pc = 0x19672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196728u;
    // 0x19672c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x196728u, 0x196730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196730u;
label_196730:
    // 0x196730: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x196730u;
    {
        const bool branch_taken_0x196730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196730) {
            ctx->pc = 0x1967CCu;
            goto label_1967cc;
        }
    }
    ctx->pc = 0x196738u;
    // 0x196738: 0x33c2ffff  andi        $v0, $fp, 0xFFFF
    ctx->pc = 0x196738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x19673c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19673cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x196740: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x196740u;
    {
        const bool branch_taken_0x196740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196740u;
        // 0x196744: 0x16243c  dsll32      $a0, $s6, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196740) {
            ctx->pc = 0x196794u;
            goto label_196794;
        }
    }
    ctx->pc = 0x196748u;
    // 0x196748: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x196748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x19674c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x19674cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x196750: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x196750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x196754: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x196754u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x196758: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x196758u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19675c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19675cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x196760: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x196760u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x196764: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x196764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x196768: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196768u;
    {
        const bool branch_taken_0x196768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196768u;
        // 0x19676c: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196768) {
            ctx->pc = 0x196780u;
            goto label_196780;
        }
    }
    ctx->pc = 0x196770u;
    // 0x196770: 0x2751021  addu        $v0, $s3, $s5
    ctx->pc = 0x196770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x196774: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x196774u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x196778: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x196778u;
    {
        const bool branch_taken_0x196778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196778u;
        // 0x19677c: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196778) {
            ctx->pc = 0x1967C8u;
            goto label_1967c8;
        }
    }
    ctx->pc = 0x196780u;
label_196780:
    // 0x196780: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x196780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x196784: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x196784u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x196788: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x196788u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19678c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19678Cu;
    {
        const bool branch_taken_0x19678c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19678Cu;
        // 0x196790: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19678c) {
            ctx->pc = 0x1967C8u;
            goto label_1967c8;
        }
    }
    ctx->pc = 0x196794u;
label_196794:
    // 0x196794: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x196794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x196798: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x196798u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19679c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19679cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1967a0: 0x821823  subu        $v1, $a0, $v0
    ctx->pc = 0x1967a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1967a4: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x1967a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1967a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1967a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1967ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1967acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1967b0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1967B0u;
    {
        const bool branch_taken_0x1967b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1967B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967B0u;
        // 0x1967b4: 0x2751021  addu        $v0, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967b0) {
            ctx->pc = 0x1967C4u;
            goto label_1967c4;
        }
    }
    ctx->pc = 0x1967B8u;
    // 0x1967b8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1967b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1967bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1967BCu;
    {
        const bool branch_taken_0x1967bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1967C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1967BCu;
        // 0x1967c0: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1967bc) {
            ctx->pc = 0x1967C8u;
            goto label_1967c8;
        }
    }
    ctx->pc = 0x1967C4u;
label_1967c4:
    // 0x1967c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1967c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1967c8:
    // 0x1967c8: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x1967c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
label_1967cc:
    // 0x1967cc: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x1967ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1967d0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1967d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1967d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1967d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1967d8: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1967d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1967dc: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1967DCu;
    {
        const bool branch_taken_0x1967dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1967dc) {
            ctx->pc = 0x1967E8u;
            goto label_1967e8;
        }
    }
    ctx->pc = 0x1967E4u;
    // 0x1967e4: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x1967e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_1967e8:
    // 0x1967e8: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1967e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1967ec: 0xa4530000  sh          $s3, 0x0($v0)
    ctx->pc = 0x1967ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x1967f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1967f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1967f4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1967f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1967f8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1967f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1967fc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1967fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x196800: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x196800u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x196804: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x196804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x196808: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x196808u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19680c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19680cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196810: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x196810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196814: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x196814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19681c: 0x3e00008  jr          $ra
    ctx->pc = 0x19681Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19681Cu;
        // 0x196820: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19681Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196824u;
    // 0x196824: 0x0  nop
    ctx->pc = 0x196824u;
    // NOP
    // 0x196828: 0x0  nop
    ctx->pc = 0x196828u;
    // NOP
    // 0x19682c: 0x0  nop
    ctx->pc = 0x19682cu;
    // NOP
    ctx->pc = 0x196830u;
}
