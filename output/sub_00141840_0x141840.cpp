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

// Function: sub_00141840
// Address: 0x141840 - 0x1419e0
void sub_00141840_0x141840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141840_0x141840");
#endif

    switch (ctx->pc) {
        case 0x141868u: goto label_141868;
        case 0x14187cu: goto label_14187c;
        case 0x141884u: goto label_141884;
        case 0x14189cu: goto label_14189c;
        case 0x1418a8u: goto label_1418a8;
        case 0x1418f0u: goto label_1418f0;
        case 0x141910u: goto label_141910;
        case 0x14194cu: goto label_14194c;
        case 0x1419b8u: goto label_1419b8;
        default: break;
    }

    ctx->pc = 0x141840u;

    // 0x141840: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x141840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x141844: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x141844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x141848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x141848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14184c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14184cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141850: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x141850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x141854: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x141854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x141858: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x141858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x14185c: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x14185cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
    // 0x141860: 0xc0520a4  jal         func_148290
    ctx->pc = 0x141860u;
    SET_GPR_U32(ctx, 31, 0x141868u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x141860u, 0x141868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141868u;
label_141868:
    // 0x141868: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141868u;
    {
        const bool branch_taken_0x141868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141868) {
            ctx->pc = 0x14187Cu;
            goto label_14187c;
        }
    }
    ctx->pc = 0x141870u;
    // 0x141870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141874: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x141874u;
    {
        const bool branch_taken_0x141874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141874) {
            ctx->pc = 0x1419C0u;
            goto label_1419c0;
        }
    }
    ctx->pc = 0x14187Cu;
label_14187c:
    // 0x14187c: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x14187Cu;
    SET_GPR_U32(ctx, 31, 0x141884u);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x14187Cu, 0x141884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141884u;
label_141884:
    // 0x141884: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x141884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141888: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x141888u;
    {
        const bool branch_taken_0x141888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x141888) {
            ctx->pc = 0x14189Cu;
            goto label_14189c;
        }
    }
    ctx->pc = 0x141890u;
    // 0x141890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141894: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x141894u;
    {
        const bool branch_taken_0x141894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141894) {
            ctx->pc = 0x1419C0u;
            goto label_1419c0;
        }
    }
    ctx->pc = 0x14189Cu;
label_14189c:
    // 0x14189c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14189cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1418a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1418A0u;
    {
        const bool branch_taken_0x1418a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1418a0) {
            ctx->pc = 0x1418F4u;
            goto label_1418f4;
        }
    }
    ctx->pc = 0x1418A8u;
label_1418a8:
    // 0x1418a8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1418a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1418ac: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1418acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1418b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1418b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1418b4: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1418b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1418b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1418b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1418bc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1418bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1418c0: 0x1482000b  bne         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1418C0u;
    {
        const bool branch_taken_0x1418c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1418c0) {
            ctx->pc = 0x1418F0u;
            goto label_1418f0;
        }
    }
    ctx->pc = 0x1418C8u;
    // 0x1418c8: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1418c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1418cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1418ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1418d0: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1418d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1418d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1418d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1418d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1418d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1418dc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1418DCu;
    {
        const bool branch_taken_0x1418dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418dc) {
            ctx->pc = 0x141910u;
            goto label_141910;
        }
    }
    ctx->pc = 0x1418E4u;
    // 0x1418e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1418e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1418e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1418E8u;
    {
        const bool branch_taken_0x1418e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1418e8) {
            ctx->pc = 0x1419C0u;
            goto label_1419c0;
        }
    }
    ctx->pc = 0x1418F0u;
label_1418f0:
    // 0x1418f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1418f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1418f4:
    // 0x1418f4: 0x0  nop
    ctx->pc = 0x1418f4u;
    // NOP
    // 0x1418f8: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x1418f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1418fc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1418FCu;
    {
        const bool branch_taken_0x1418fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418fc) {
            ctx->pc = 0x1418A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1418a8;
        }
    }
    ctx->pc = 0x141904u;
    // 0x141904: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141908: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x141908u;
    {
        const bool branch_taken_0x141908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141908) {
            ctx->pc = 0x1419C0u;
            goto label_1419c0;
        }
    }
    ctx->pc = 0x141910u;
label_141910:
    // 0x141910: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x141910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x141914: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141918: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x141918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x14191c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141920: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x141920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141924: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x141924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x141928: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x141928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14192c: 0x2442b1a0  addiu       $v0, $v0, -0x4E60
    ctx->pc = 0x14192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947232));
    // 0x141930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141934: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x141934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x141938: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x141938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14193c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x14193cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141940: 0x438818  mult        $s1, $v0, $v1
    ctx->pc = 0x141940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x141944: 0xc051fcc  jal         func_147F30
    ctx->pc = 0x141944u;
    SET_GPR_U32(ctx, 31, 0x14194Cu);
    ctx->pc = 0x147F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F30u, 0x141944u, 0x14194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14194Cu;
label_14194c:
    // 0x14194c: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x14194cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x141950: 0x24023f01  addiu       $v0, $zero, 0x3F01
    ctx->pc = 0x141950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16129));
    // 0x141954: 0x3c028206  lui         $v0, 0x8206
    ctx->pc = 0x141954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33286 << 16));
    // 0x141958: 0x34421029  ori         $v0, $v0, 0x1029
    ctx->pc = 0x141958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4137);
    // 0x14195c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x14195cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x141960: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x141960u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x141964: 0x0  nop
    ctx->pc = 0x141964u;
    // NOP
    // 0x141968: 0x1010  mfhi        $v0
    ctx->pc = 0x141968u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x14196c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x141970: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x141970u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x141974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141978: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x141978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x14197c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x14197cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141980: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x141980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x141984: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x141984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x141988: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x141988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14198c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x14198cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x141990: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x141990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x141994: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x141994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x141998: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x141998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14199c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x14199cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1419a0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1419a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1419a4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1419a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1419a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1419a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1419ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1419acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1419b0: 0xc050224  jal         func_140890
    ctx->pc = 0x1419B0u;
    SET_GPR_U32(ctx, 31, 0x1419B8u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x1419B0u, 0x1419B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1419B8u;
label_1419b8:
    // 0x1419b8: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x1419b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1419bc: 0x0  nop
    ctx->pc = 0x1419bcu;
    // NOP
label_1419c0:
    // 0x1419c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1419c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1419c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1419c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1419c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1419c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1419cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x1419ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1419d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1419D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1419D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1419D8u;
    // 0x1419d8: 0x0  nop
    ctx->pc = 0x1419d8u;
    // NOP
    // 0x1419dc: 0x0  nop
    ctx->pc = 0x1419dcu;
    // NOP
    ctx->pc = 0x1419e0u;
}
