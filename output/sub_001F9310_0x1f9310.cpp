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

// Function: sub_001F9310
// Address: 0x1f9310 - 0x1f9540
void sub_001F9310_0x1f9310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9310_0x1f9310");
#endif

    switch (ctx->pc) {
        case 0x1f93a0u: goto label_1f93a0;
        case 0x1f9418u: goto label_1f9418;
        case 0x1f944cu: goto label_1f944c;
        case 0x1f9468u: goto label_1f9468;
        case 0x1f94e8u: goto label_1f94e8;
        default: break;
    }

    ctx->pc = 0x1f9310u;

    // 0x1f9310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f9314: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x1f9314u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9318: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1f9318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1f931c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f931cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9320: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f9320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f9324: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f9324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f9328: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f9328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f932c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f932cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f9330: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1f9330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1f9334: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1f9334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1f9338: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1f9338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1f933c: 0x8dd00010  lw          $s0, 0x10($t6)
    ctx->pc = 0x1f933cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1f9340: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x1f9340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1f9344: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x1f9344u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f9348: 0x14600072  bnez        $v1, . + 4 + (0x72 << 2)
    ctx->pc = 0x1F9348u;
    {
        const bool branch_taken_0x1f9348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9348u;
        // 0x1f934c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9348) {
            ctx->pc = 0x1F9514u;
            goto label_1f9514;
        }
    }
    ctx->pc = 0x1F9350u;
    // 0x1f9350: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1f9350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1f9354: 0x25cb0014  addiu       $t3, $t6, 0x14
    ctx->pc = 0x1f9354u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x1f9358: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1f9358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f935c: 0x26910014  addiu       $s1, $s4, 0x14
    ctx->pc = 0x1f935cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x1f9360: 0x1629821  addu        $s3, $t3, $v0
    ctx->pc = 0x1f9360u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1f9364: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x1f9364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f9368: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1f9368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f936c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x1f936cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9370: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x1f9370u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f9374: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1f9374u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9378: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f9378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f937c: 0x1a3001b  divu        $zero, $t5, $v1
    ctx->pc = 0x1f937cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x1f9380: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F9380u;
    {
        const bool branch_taken_0x1f9380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9380) {
            ctx->pc = 0x1F9384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9380u;
            // 0x1f9384: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9388u;
            goto label_1f9388;
        }
    }
    ctx->pc = 0x1F9388u;
label_1f9388:
    // 0x1f9388: 0xa812  mflo        $s5
    ctx->pc = 0x1f9388u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x1f938c: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1f938cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9390: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F9390u;
    {
        const bool branch_taken_0x1f9390 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9390u;
        // 0x1f9394: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9390) {
            ctx->pc = 0x1F9440u;
            goto label_1f9440;
        }
    }
    ctx->pc = 0x1F9398u;
    // 0x1f9398: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f9398u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f939c: 0x0  nop
    ctx->pc = 0x1f939cu;
    // NOP
label_1f93a0:
    // 0x1f93a0: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x1f93a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1f93a4: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1f93a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1f93a8: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x1f93a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1f93ac: 0x26b382b  sltu        $a3, $s3, $t3
    ctx->pc = 0x1f93acu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f93b0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1f93b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f93b4: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1f93b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1f93b8: 0x522818  mult        $a1, $v0, $s2
    ctx->pc = 0x1f93b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1f93bc: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x1f93bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1f93c0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1f93c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1f93c4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1f93c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1f93c8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1f93c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f93cc: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1f93ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1f93d0: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x1f93d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f93d4: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1f93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f93d8: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1f93d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1f93dc: 0x63402  srl         $a2, $a2, 16
    ctx->pc = 0x1f93dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x1f93e0: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1f93e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1f93e4: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x1f93e4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1f93e8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x1f93e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f93ec: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x1f93ecu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f93f0: 0xcc2821  addu        $a1, $a2, $t4
    ctx->pc = 0x1f93f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1f93f4: 0x81c02  srl         $v1, $t0, 16
    ctx->pc = 0x1f93f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x1f93f8: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x1f93f8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f93fc: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1f93fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1f9400: 0x10e0ffe7  beqz        $a3, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1F9400u;
    {
        const bool branch_taken_0x1f9400 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9400u;
        // 0x1f9404: 0x56403  sra         $t4, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9400) {
            ctx->pc = 0x1F93A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f93a0;
        }
    }
    ctx->pc = 0x1F9408u;
    // 0x1f9408: 0x55a0000e  bnel        $t5, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9408u;
    {
        const bool branch_taken_0x1f9408 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9408) {
            ctx->pc = 0x1F940Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9408u;
            // 0x1f940c: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9444u;
            goto label_1f9444;
        }
    }
    ctx->pc = 0x1F9410u;
    // 0x1f9410: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F9410u;
    {
        const bool branch_taken_0x1f9410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9410u;
        // 0x1f9414: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9410) {
            ctx->pc = 0x1F941Cu;
            goto label_1f941c;
        }
    }
    ctx->pc = 0x1F9418u;
label_1f9418:
    // 0x1f9418: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1f9418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1f941c:
    // 0x1f941c: 0x229102b  sltu        $v0, $s1, $t1
    ctx->pc = 0x1f941cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1f9420: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9420u;
    {
        const bool branch_taken_0x1f9420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9420) {
            ctx->pc = 0x1F9424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9420u;
            // 0x1f9424: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9440u;
            goto label_1f9440;
        }
    }
    ctx->pc = 0x1F9428u;
    // 0x1f9428: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1f9428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f942c: 0x0  nop
    ctx->pc = 0x1f942cu;
    // NOP
    // 0x1f9430: 0x0  nop
    ctx->pc = 0x1f9430u;
    // NOP
    // 0x1f9434: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F9434u;
    {
        const bool branch_taken_0x1f9434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9434) {
            ctx->pc = 0x1F9438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9434u;
            // 0x1f9438: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9418;
        }
    }
    ctx->pc = 0x1F943Cu;
    // 0x1f943c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x1f943cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_1f9440:
    // 0x1f9440: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1f9440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1f9444:
    // 0x1f9444: 0xc07f402  jal         func_1FD008
    ctx->pc = 0x1F9444u;
    SET_GPR_U32(ctx, 31, 0x1F944Cu);
    ctx->pc = 0x1F9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9444u;
    // 0x1f9448: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD008u, 0x1F9444u, 0x1F944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F944Cu;
label_1f944c:
    // 0x1f944c: 0x4400030  bltz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F944Cu;
    {
        const bool branch_taken_0x1f944c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1F9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F944Cu;
        // 0x1f9450: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f944c) {
            ctx->pc = 0x1F9510u;
            goto label_1f9510;
        }
    }
    ctx->pc = 0x1F9454u;
    // 0x1f9454: 0x26b20001  addiu       $s2, $s5, 0x1
    ctx->pc = 0x1f9454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1f9458: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f9458u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f945c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f945cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9460: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1f9460u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9464: 0x0  nop
    ctx->pc = 0x1f9464u;
    // NOP
label_1f9468:
    // 0x1f9468: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x1f9468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1f946c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1f946cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1f9470: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x1f9470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1f9474: 0x26b382b  sltu        $a3, $s3, $t3
    ctx->pc = 0x1f9474u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f9478: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1f9478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1f947c: 0x43402  srl         $a2, $a0, 16
    ctx->pc = 0x1f947cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1f9480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f9480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f9484: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f9484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f9488: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f9488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f948c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1f948cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1f9490: 0xc24021  addu        $t0, $a2, $v0
    ctx->pc = 0x1f9490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f9494: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1f9494u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f9498: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x1f9498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1f949c: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1f949cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f94a0: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1f94a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1f94a4: 0x36403  sra         $t4, $v1, 16
    ctx->pc = 0x1f94a4u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1f94a8: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1f94a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1f94ac: 0xa5430000  sh          $v1, 0x0($t2)
    ctx->pc = 0x1f94acu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f94b0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1f94b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1f94b4: 0x81c02  srl         $v1, $t0, 16
    ctx->pc = 0x1f94b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x1f94b8: 0xa5450002  sh          $a1, 0x2($t2)
    ctx->pc = 0x1f94b8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f94bc: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1f94bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1f94c0: 0x10e0ffe9  beqz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F94C0u;
    {
        const bool branch_taken_0x1f94c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F94C0u;
        // 0x1f94c4: 0x56403  sra         $t4, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f94c0) {
            ctx->pc = 0x1F9468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9468;
        }
    }
    ctx->pc = 0x1F94C8u;
    // 0x1f94c8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1f94c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f94cc: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x1f94ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f94d0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1f94d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f94d4: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1F94D4u;
    {
        const bool branch_taken_0x1f94d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F94D4u;
        // 0x1f94d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f94d4) {
            ctx->pc = 0x1F9514u;
            goto label_1f9514;
        }
    }
    ctx->pc = 0x1F94DCu;
    // 0x1f94dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F94DCu;
    {
        const bool branch_taken_0x1f94dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F94E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F94DCu;
        // 0x1f94e0: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f94dc) {
            ctx->pc = 0x1F94ECu;
            goto label_1f94ec;
        }
    }
    ctx->pc = 0x1F94E4u;
    // 0x1f94e4: 0x0  nop
    ctx->pc = 0x1f94e4u;
    // NOP
label_1f94e8:
    // 0x1f94e8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1f94e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1f94ec:
    // 0x1f94ec: 0x229102b  sltu        $v0, $s1, $t1
    ctx->pc = 0x1f94ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1f94f0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F94F0u;
    {
        const bool branch_taken_0x1f94f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f94f0) {
            ctx->pc = 0x1F94F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F94F0u;
            // 0x1f94f4: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9510u;
            goto label_1f9510;
        }
    }
    ctx->pc = 0x1F94F8u;
    // 0x1f94f8: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1f94f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1f94fc: 0x0  nop
    ctx->pc = 0x1f94fcu;
    // NOP
    // 0x1f9500: 0x0  nop
    ctx->pc = 0x1f9500u;
    // NOP
    // 0x1f9504: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F9504u;
    {
        const bool branch_taken_0x1f9504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9504) {
            ctx->pc = 0x1F9508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9504u;
            // 0x1f9508: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F94E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f94e8;
        }
    }
    ctx->pc = 0x1F950Cu;
    // 0x1f950c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x1f950cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_1f9510:
    // 0x1f9510: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1f9510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f9514:
    // 0x1f9514: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f9514u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f9518: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f9518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f951c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f951cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9520: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f9520u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f9524: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1f9524u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9528: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1f9528u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f952c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1f952cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9530: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1f9530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f9534: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9534u;
        // 0x1f9538: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F953Cu;
    // 0x1f953c: 0x0  nop
    ctx->pc = 0x1f953cu;
    // NOP
    ctx->pc = 0x1f9540u;
}
