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

// Function: sub_001C8770
// Address: 0x1c8770 - 0x1c8920
void sub_001C8770_0x1c8770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8770_0x1c8770");
#endif

    switch (ctx->pc) {
        case 0x1c87c8u: goto label_1c87c8;
        case 0x1c87dcu: goto label_1c87dc;
        case 0x1c885cu: goto label_1c885c;
        case 0x1c888cu: goto label_1c888c;
        case 0x1c88e4u: goto label_1c88e4;
        default: break;
    }

    ctx->pc = 0x1c8770u;

    // 0x1c8770: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x1c8770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x1c8774: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c8774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c8778: 0x27a202bc  addiu       $v0, $sp, 0x2BC
    ctx->pc = 0x1c8778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 700));
    // 0x1c877c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c8780: 0x27a302b0  addiu       $v1, $sp, 0x2B0
    ctx->pc = 0x1c8780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1c8784: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c8784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c8788: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c8788u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c878c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c878cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c8790: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c8790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c8794: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c8794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c8798: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c879c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c87a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c87a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c87a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c87a8: 0xc78084a0  lwc1        $f0, -0x7B60($gp)
    ctx->pc = 0x1c87a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c87ac: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c87acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c87b0: 0xdf8284a8  ld          $v0, -0x7B58($gp)
    ctx->pc = 0x1c87b0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935720)));
    // 0x1c87b4: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1c87b4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1c87b8: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c87b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c87bc: 0x8cb402f4  lw          $s4, 0x2F4($a1)
    ctx->pc = 0x1c87bcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c87c0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C87C0u;
    SET_GPR_U32(ctx, 31, 0x1C87C8u);
    ctx->pc = 0x1C87C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C87C0u;
    // 0x1c87c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C87C0u, 0x1C87C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C87C8u;
label_1c87c8:
    // 0x1c87c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c87c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c87ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c87d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c87d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c87d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c87dc:
    // 0x1c87dc: 0x2861021  addu        $v0, $s4, $a2
    ctx->pc = 0x1c87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1c87e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c87e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c87e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C87E4u;
    {
        const bool branch_taken_0x1c87e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C87E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C87E4u;
        // 0x1c87e8: 0x11d1021  addu        $v0, $t0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c87e4) {
            ctx->pc = 0x1C8804u;
            goto label_1c8804;
        }
    }
    ctx->pc = 0x1C87ECu;
    // 0x1c87ec: 0x2272021  addu        $a0, $s1, $a3
    ctx->pc = 0x1c87ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x1c87f0: 0x244300a0  addiu       $v1, $v0, 0xA0
    ctx->pc = 0x1c87f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1c87f4: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1c87f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1c87f8: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x1c87f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c87fc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c87fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c8800: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c8800u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1c8804:
    // 0x1c8804: 0x0  nop
    ctx->pc = 0x1c8804u;
    // NOP
    // 0x1c8808: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c8808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c880c: 0x28a20021  slti        $v0, $a1, 0x21
    ctx->pc = 0x1c880cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1c8810: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1c8810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1c8814: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C8814u;
    {
        const bool branch_taken_0x1c8814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8814u;
        // 0x1c8818: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8814) {
            ctx->pc = 0x1C87DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c87dc;
        }
    }
    ctx->pc = 0x1C881Cu;
    // 0x1c881c: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x1c881cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x1c8820: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c8820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c8824: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x1c8824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x1c8828: 0x121fc2  srl         $v1, $s2, 31
    ctx->pc = 0x1c8828u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x1c882c: 0x520018  mult        $zero, $v0, $s2
    ctx->pc = 0x1c882cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1c8830: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c8830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8834: 0x0  nop
    ctx->pc = 0x1c8834u;
    // NOP
    // 0x1c8838: 0x1010  mfhi        $v0
    ctx->pc = 0x1c8838u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c883c: 0x244001a  div         $zero, $s2, $a0
    ctx->pc = 0x1c883cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c8840: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1c8840u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1c8844: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x1c8844u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8848: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x1c8848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1c884c: 0x9010  mfhi        $s2
    ctx->pc = 0x1c884cu;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x1c8850: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C8850u;
    {
        const bool branch_taken_0x1c8850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8850u;
        // 0x1c8854: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8850) {
            ctx->pc = 0x1C88A4u;
            goto label_1c88a4;
        }
    }
    ctx->pc = 0x1C8858u;
    // 0x1c8858: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c8858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c885c:
    // 0x1c885c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c885cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c8860: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1c8860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1c8864: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c8864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c8868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c8868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c886c: 0x8ee60214  lw          $a2, 0x214($s7)
    ctx->pc = 0x1c886cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 532)));
    // 0x1c8870: 0x244700a0  addiu       $a3, $v0, 0xA0
    ctx->pc = 0x1c8870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1c8874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c8874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8878: 0x27a802bc  addiu       $t0, $sp, 0x2BC
    ctx->pc = 0x1c8878u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 700));
    // 0x1c887c: 0x27a902b0  addiu       $t1, $sp, 0x2B0
    ctx->pc = 0x1c887cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1c8880: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c8880u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c8884: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C8884u;
    SET_GPR_U32(ctx, 31, 0x1C888Cu);
    ctx->pc = 0x1C8888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8884u;
    // 0x1c8888: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C8884u, 0x1C888Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C888Cu;
label_1c888c:
    // 0x1c888c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c888cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8890: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c8890u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c8894: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x1c8894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1c8898: 0x269400b0  addiu       $s4, $s4, 0xB0
    ctx->pc = 0x1c8898u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x1c889c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C889Cu;
    {
        const bool branch_taken_0x1c889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C889Cu;
        // 0x1c88a0: 0x2631000b  addiu       $s1, $s1, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c889c) {
            ctx->pc = 0x1C885Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c885c;
        }
    }
    ctx->pc = 0x1C88A4u;
label_1c88a4:
    // 0x1c88a4: 0x0  nop
    ctx->pc = 0x1c88a4u;
    // NOP
    // 0x1c88a8: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C88A8u;
    {
        const bool branch_taken_0x1c88a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C88ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88A8u;
        // 0x1c88ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88a8) {
            ctx->pc = 0x1C88ECu;
            goto label_1c88ec;
        }
    }
    ctx->pc = 0x1C88B0u;
    // 0x1c88b0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c88b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c88b4: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c88b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c88b8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c88b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c88bc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c88bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c88c0: 0x8ee60214  lw          $a2, 0x214($s7)
    ctx->pc = 0x1c88c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 532)));
    // 0x1c88c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c88c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1c88c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88cc: 0x244700a0  addiu       $a3, $v0, 0xA0
    ctx->pc = 0x1c88ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1c88d0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1c88d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88d4: 0x27a802bc  addiu       $t0, $sp, 0x2BC
    ctx->pc = 0x1c88d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 700));
    // 0x1c88d8: 0x27a902b0  addiu       $t1, $sp, 0x2B0
    ctx->pc = 0x1c88d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x1c88dc: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C88DCu;
    SET_GPR_U32(ctx, 31, 0x1C88E4u);
    ctx->pc = 0x1C88E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C88DCu;
    // 0x1c88e0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C88DCu, 0x1C88E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C88E4u;
label_1c88e4:
    // 0x1c88e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c88e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c88e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c88ec:
    // 0x1c88ec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c88ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c88f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c88f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c88f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c88f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c88f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c88f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c88fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c88fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8900: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c8900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8904: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c8904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8908: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c8908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c890c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c890cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8910: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8910u;
        // 0x1c8914: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8918u;
    // 0x1c8918: 0x0  nop
    ctx->pc = 0x1c8918u;
    // NOP
    // 0x1c891c: 0x0  nop
    ctx->pc = 0x1c891cu;
    // NOP
    ctx->pc = 0x1c8920u;
}
