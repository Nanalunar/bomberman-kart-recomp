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

// Function: sub_001BD380
// Address: 0x1bd380 - 0x1bdcb0
void sub_001BD380_0x1bd380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD380_0x1bd380");
#endif

    switch (ctx->pc) {
        case 0x1bd3d0u: goto label_1bd3d0;
        case 0x1bd458u: goto label_1bd458;
        case 0x1bd494u: goto label_1bd494;
        case 0x1bd49cu: goto label_1bd49c;
        case 0x1bd4b4u: goto label_1bd4b4;
        case 0x1bd4c4u: goto label_1bd4c4;
        case 0x1bd4d8u: goto label_1bd4d8;
        case 0x1bd4f8u: goto label_1bd4f8;
        case 0x1bd50cu: goto label_1bd50c;
        case 0x1bd514u: goto label_1bd514;
        case 0x1bd524u: goto label_1bd524;
        case 0x1bd538u: goto label_1bd538;
        case 0x1bd544u: goto label_1bd544;
        case 0x1bd558u: goto label_1bd558;
        case 0x1bd568u: goto label_1bd568;
        case 0x1bd570u: goto label_1bd570;
        case 0x1bd580u: goto label_1bd580;
        case 0x1bd588u: goto label_1bd588;
        case 0x1bd590u: goto label_1bd590;
        case 0x1bd5a8u: goto label_1bd5a8;
        case 0x1bd5b8u: goto label_1bd5b8;
        case 0x1bd5ccu: goto label_1bd5cc;
        case 0x1bd5ecu: goto label_1bd5ec;
        case 0x1bd600u: goto label_1bd600;
        case 0x1bd608u: goto label_1bd608;
        case 0x1bd618u: goto label_1bd618;
        case 0x1bd62cu: goto label_1bd62c;
        case 0x1bd638u: goto label_1bd638;
        case 0x1bd64cu: goto label_1bd64c;
        case 0x1bd65cu: goto label_1bd65c;
        case 0x1bd664u: goto label_1bd664;
        case 0x1bd674u: goto label_1bd674;
        case 0x1bd67cu: goto label_1bd67c;
        case 0x1bd68cu: goto label_1bd68c;
        case 0x1bd694u: goto label_1bd694;
        case 0x1bd6a0u: goto label_1bd6a0;
        case 0x1bd6b0u: goto label_1bd6b0;
        case 0x1bd6bcu: goto label_1bd6bc;
        case 0x1bd6d4u: goto label_1bd6d4;
        case 0x1bd6f8u: goto label_1bd6f8;
        case 0x1bd708u: goto label_1bd708;
        case 0x1bd718u: goto label_1bd718;
        case 0x1bd72cu: goto label_1bd72c;
        case 0x1bd744u: goto label_1bd744;
        case 0x1bd76cu: goto label_1bd76c;
        case 0x1bd798u: goto label_1bd798;
        case 0x1bd7b0u: goto label_1bd7b0;
        case 0x1bd7d8u: goto label_1bd7d8;
        case 0x1bd804u: goto label_1bd804;
        case 0x1bd81cu: goto label_1bd81c;
        case 0x1bd844u: goto label_1bd844;
        case 0x1bd880u: goto label_1bd880;
        case 0x1bd898u: goto label_1bd898;
        case 0x1bd8b0u: goto label_1bd8b0;
        case 0x1bd8ecu: goto label_1bd8ec;
        case 0x1bd8f4u: goto label_1bd8f4;
        case 0x1bd900u: goto label_1bd900;
        case 0x1bd964u: goto label_1bd964;
        case 0x1bd978u: goto label_1bd978;
        case 0x1bd994u: goto label_1bd994;
        case 0x1bd9a4u: goto label_1bd9a4;
        case 0x1bd9b4u: goto label_1bd9b4;
        case 0x1bd9c8u: goto label_1bd9c8;
        case 0x1bd9e4u: goto label_1bd9e4;
        case 0x1bda0cu: goto label_1bda0c;
        case 0x1bda20u: goto label_1bda20;
        case 0x1bda28u: goto label_1bda28;
        case 0x1bda50u: goto label_1bda50;
        case 0x1bda60u: goto label_1bda60;
        case 0x1bda78u: goto label_1bda78;
        case 0x1bda88u: goto label_1bda88;
        case 0x1bdad4u: goto label_1bdad4;
        case 0x1bdae4u: goto label_1bdae4;
        case 0x1bdb44u: goto label_1bdb44;
        case 0x1bdb98u: goto label_1bdb98;
        case 0x1bdbf0u: goto label_1bdbf0;
        case 0x1bdbf8u: goto label_1bdbf8;
        case 0x1bdc04u: goto label_1bdc04;
        case 0x1bdc14u: goto label_1bdc14;
        case 0x1bdc30u: goto label_1bdc30;
        case 0x1bdc6cu: goto label_1bdc6c;
        case 0x1bdc78u: goto label_1bdc78;
        default: break;
    }

    ctx->pc = 0x1bd380u;

    // 0x1bd380: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1bd380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1bd384: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bd384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd388: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1bd388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1bd38c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1bd38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1bd390: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1bd390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1bd394: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1bd394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd398: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bd398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1bd39c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bd39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bd3a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bd3a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd3a4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x1bd3a4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1bd3a8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1bd3a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1bd3ac: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1bd3acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1bd3b0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1bd3b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1bd3b4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1bd3b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1bd3b8: 0x8ca30190  lw          $v1, 0x190($a1)
    ctx->pc = 0x1bd3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 400)));
    // 0x1bd3bc: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x1bd3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1bd3c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bd3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd3c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bd3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd3c8: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1bd3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1bd3cc: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1bd3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1bd3d0:
    // 0x1bd3d0: 0x8e62019c  lw          $v0, 0x19C($s3)
    ctx->pc = 0x1bd3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 412)));
    // 0x1bd3d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD3D4u;
    {
        const bool branch_taken_0x1bd3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3D4u;
        // 0x1bd3d8: 0xdd1821  addu        $v1, $a2, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3d4) {
            ctx->pc = 0x1BD3ECu;
            goto label_1bd3ec;
        }
    }
    ctx->pc = 0x1BD3DCu;
    // 0x1bd3dc: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x1bd3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x1bd3e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bd3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bd3e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD3E4u;
    {
        const bool branch_taken_0x1bd3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3E4u;
        // 0x1bd3e8: 0xac6200e0  sw          $v0, 0xE0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3e4) {
            ctx->pc = 0x1BD400u;
            goto label_1bd400;
        }
    }
    ctx->pc = 0x1BD3ECu;
label_1bd3ec:
    // 0x1bd3ec: 0x0  nop
    ctx->pc = 0x1bd3ecu;
    // NOP
    // 0x1bd3f0: 0xdd1821  addu        $v1, $a2, $sp
    ctx->pc = 0x1bd3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x1bd3f4: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x1bd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x1bd3f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bd3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bd3fc: 0xac6200e0  sw          $v0, 0xE0($v1)
    ctx->pc = 0x1bd3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 2));
label_1bd400:
    // 0x1bd400: 0xdd1021  addu        $v0, $a2, $sp
    ctx->pc = 0x1bd400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x1bd404: 0x244700e0  addiu       $a3, $v0, 0xE0
    ctx->pc = 0x1bd404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x1bd408: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bd408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bd40c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD40Cu;
    {
        const bool branch_taken_0x1bd40c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1bd40c) {
            ctx->pc = 0x1BD418u;
            goto label_1bd418;
        }
    }
    ctx->pc = 0x1BD414u;
    // 0x1bd414: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x1bd414u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
label_1bd418:
    // 0x1bd418: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1bd418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bd41c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1bd41cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bd420: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD420u;
    {
        const bool branch_taken_0x1bd420 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd420) {
            ctx->pc = 0x1BD42Cu;
            goto label_1bd42c;
        }
    }
    ctx->pc = 0x1BD428u;
    // 0x1bd428: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1bd428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_1bd42c:
    // 0x1bd42c: 0x0  nop
    ctx->pc = 0x1bd42cu;
    // NOP
    // 0x1bd430: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1bd430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bd434: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bd434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bd438: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1bd438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1bd43c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1bd43cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bd440: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BD440u;
    {
        const bool branch_taken_0x1bd440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD440u;
        // 0x1bd444: 0xace30004  sw          $v1, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd440) {
            ctx->pc = 0x1BD3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd3d0;
        }
    }
    ctx->pc = 0x1BD448u;
    // 0x1bd448: 0x7a620020  lq          $v0, 0x20($s3)
    ctx->pc = 0x1bd448u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1bd44c: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1bd44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1bd450: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1BD450u;
    SET_GPR_U32(ctx, 31, 0x1BD458u);
    ctx->pc = 0x1BD454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD450u;
    // 0x1bd454: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1BD450u, 0x1BD458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD458u;
label_1bd458:
    // 0x1bd458: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1bd458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd45c: 0x10430087  beq         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x1BD45Cu;
    {
        const bool branch_taken_0x1bd45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD45Cu;
        // 0x1bd460: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd45c) {
            ctx->pc = 0x1BD67Cu;
            goto label_1bd67c;
        }
    }
    ctx->pc = 0x1BD464u;
    // 0x1bd464: 0x10430085  beq         $v0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x1BD464u;
    {
        const bool branch_taken_0x1bd464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd464) {
            ctx->pc = 0x1BD67Cu;
            goto label_1bd67c;
        }
    }
    ctx->pc = 0x1BD46Cu;
    // 0x1bd46c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1bd46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd470: 0x10430082  beq         $v0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1BD470u;
    {
        const bool branch_taken_0x1bd470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD470u;
        // 0x1bd474: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd470) {
            ctx->pc = 0x1BD67Cu;
            goto label_1bd67c;
        }
    }
    ctx->pc = 0x1BD478u;
    // 0x1bd478: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1BD478u;
    {
        const bool branch_taken_0x1bd478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd478) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD480u;
    // 0x1bd480: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bd480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd484: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD484u;
    {
        const bool branch_taken_0x1bd484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd484) {
            ctx->pc = 0x1BD494u;
            goto label_1bd494;
        }
    }
    ctx->pc = 0x1BD48Cu;
    // 0x1bd48c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1BD48Cu;
    {
        const bool branch_taken_0x1bd48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD48Cu;
        // 0x1bd490: 0x8e650190  lw          $a1, 0x190($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd48c) {
            ctx->pc = 0x1BD694u;
            goto label_1bd694;
        }
    }
    ctx->pc = 0x1BD494u;
label_1bd494:
    // 0x1bd494: 0xc05208c  jal         func_148230
    ctx->pc = 0x1BD494u;
    SET_GPR_U32(ctx, 31, 0x1BD49Cu);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1BD494u, 0x1BD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD49Cu;
label_1bd49c:
    // 0x1bd49c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BD49Cu;
    {
        const bool branch_taken_0x1bd49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd49c) {
            ctx->pc = 0x1BD570u;
            goto label_1bd570;
        }
    }
    ctx->pc = 0x1BD4A4u;
    // 0x1bd4a4: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd4a8: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1bd4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd4ac: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD4ACu;
    SET_GPR_U32(ctx, 31, 0x1BD4B4u);
    ctx->pc = 0x1BD4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD4ACu;
    // 0x1bd4b0: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD4ACu, 0x1BD4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4B4u;
label_1bd4b4:
    // 0x1bd4b4: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd4b8: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1bd4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bd4bc: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BD4BCu;
    SET_GPR_U32(ctx, 31, 0x1BD4C4u);
    ctx->pc = 0x1BD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD4BCu;
    // 0x1bd4c0: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BD4BCu, 0x1BD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4C4u;
label_1bd4c4:
    // 0x1bd4c4: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd4c8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bd4c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd4cc: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x1bd4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd4d0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BD4D0u;
    SET_GPR_U32(ctx, 31, 0x1BD4D8u);
    ctx->pc = 0x1BD4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD4D0u;
    // 0x1bd4d4: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BD4D0u, 0x1BD4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4D8u;
label_1bd4d8:
    // 0x1bd4d8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1bd4d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd4dc: 0x0  nop
    ctx->pc = 0x1bd4dcu;
    // NOP
    // 0x1bd4e0: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x1BD4E0u;
    {
        const bool branch_taken_0x1bd4e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4E0u;
        // 0x1bd4e4: 0x27b000e4  addiu       $s0, $sp, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4e0) {
            ctx->pc = 0x1BD514u;
            goto label_1bd514;
        }
    }
    ctx->pc = 0x1BD4E8u;
    // 0x1bd4e8: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd4ec: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1bd4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd4f0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD4F0u;
    SET_GPR_U32(ctx, 31, 0x1BD4F8u);
    ctx->pc = 0x1BD4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD4F0u;
    // 0x1bd4f4: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD4F0u, 0x1BD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4F8u;
label_1bd4f8:
    // 0x1bd4f8: 0x8e660190  lw          $a2, 0x190($s3)
    ctx->pc = 0x1bd4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd4fc: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1bd4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1bd500: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x1bd500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd504: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1BD504u;
    SET_GPR_U32(ctx, 31, 0x1BD50Cu);
    ctx->pc = 0x1BD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD504u;
    // 0x1bd508: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1BD504u, 0x1BD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD50Cu;
label_1bd50c:
    // 0x1bd50c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BD50Cu;
    {
        const bool branch_taken_0x1bd50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD50Cu;
        // 0x1bd510: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd50c) {
            ctx->pc = 0x1BD53Cu;
            goto label_1bd53c;
        }
    }
    ctx->pc = 0x1BD514u;
label_1bd514:
    // 0x1bd514: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd518: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bd518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd51c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD51Cu;
    SET_GPR_U32(ctx, 31, 0x1BD524u);
    ctx->pc = 0x1BD520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD51Cu;
    // 0x1bd520: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD51Cu, 0x1BD524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD524u;
label_1bd524:
    // 0x1bd524: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1bd524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd528: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1bd528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1bd52c: 0x8e660190  lw          $a2, 0x190($s3)
    ctx->pc = 0x1bd52cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd530: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1BD530u;
    SET_GPR_U32(ctx, 31, 0x1BD538u);
    ctx->pc = 0x1BD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD530u;
    // 0x1bd534: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1BD530u, 0x1BD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD538u;
label_1bd538:
    // 0x1bd538: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1bd538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1bd53c:
    // 0x1bd53c: 0xc046102  jal         func_118408
    ctx->pc = 0x1BD53Cu;
    SET_GPR_U32(ctx, 31, 0x1BD544u);
    ctx->pc = 0x1BD540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD53Cu;
    // 0x1bd540: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1BD53Cu, 0x1BD544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD544u;
label_1bd544:
    // 0x1bd544: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x1bd544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x1bd548: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1bd548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1bd54c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bd54cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd550: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BD550u;
    SET_GPR_U32(ctx, 31, 0x1BD558u);
    ctx->pc = 0x1BD554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD550u;
    // 0x1bd554: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BD550u, 0x1BD558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD558u;
label_1bd558:
    // 0x1bd558: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bd558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bd55c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x1bd55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1bd560: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BD560u;
    SET_GPR_U32(ctx, 31, 0x1BD568u);
    ctx->pc = 0x1BD564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD560u;
    // 0x1bd564: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BD560u, 0x1BD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD568u;
label_1bd568:
    // 0x1bd568: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1BD568u;
    {
        const bool branch_taken_0x1bd568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD568u;
        // 0x1bd56c: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd568) {
            ctx->pc = 0x1BD6A4u;
            goto label_1bd6a4;
        }
    }
    ctx->pc = 0x1BD570u;
label_1bd570:
    // 0x1bd570: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd574: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x1bd574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1bd578: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD578u;
    SET_GPR_U32(ctx, 31, 0x1BD580u);
    ctx->pc = 0x1BD57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD578u;
    // 0x1bd57c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD578u, 0x1BD580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD580u;
label_1bd580:
    // 0x1bd580: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1BD580u;
    {
        const bool branch_taken_0x1bd580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd580) {
            ctx->pc = 0x1BD6A0u;
            goto label_1bd6a0;
        }
    }
    ctx->pc = 0x1BD588u;
label_1bd588:
    // 0x1bd588: 0xc05208c  jal         func_148230
    ctx->pc = 0x1BD588u;
    SET_GPR_U32(ctx, 31, 0x1BD590u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1BD588u, 0x1BD590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD590u;
label_1bd590:
    // 0x1bd590: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BD590u;
    {
        const bool branch_taken_0x1bd590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd590) {
            ctx->pc = 0x1BD664u;
            goto label_1bd664;
        }
    }
    ctx->pc = 0x1BD598u;
    // 0x1bd598: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd59c: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1bd59cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd5a0: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD5A0u;
    SET_GPR_U32(ctx, 31, 0x1BD5A8u);
    ctx->pc = 0x1BD5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5A0u;
    // 0x1bd5a4: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD5A0u, 0x1BD5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5A8u;
label_1bd5a8:
    // 0x1bd5a8: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd5ac: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1bd5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bd5b0: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BD5B0u;
    SET_GPR_U32(ctx, 31, 0x1BD5B8u);
    ctx->pc = 0x1BD5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5B0u;
    // 0x1bd5b4: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BD5B0u, 0x1BD5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5B8u;
label_1bd5b8:
    // 0x1bd5b8: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd5bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bd5bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd5c0: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x1bd5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd5c4: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1BD5C4u;
    SET_GPR_U32(ctx, 31, 0x1BD5CCu);
    ctx->pc = 0x1BD5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5C4u;
    // 0x1bd5c8: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1BD5C4u, 0x1BD5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5CCu;
label_1bd5cc:
    // 0x1bd5cc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1bd5ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd5d0: 0x0  nop
    ctx->pc = 0x1bd5d0u;
    // NOP
    // 0x1bd5d4: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x1BD5D4u;
    {
        const bool branch_taken_0x1bd5d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5D4u;
        // 0x1bd5d8: 0x27b000e4  addiu       $s0, $sp, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5d4) {
            ctx->pc = 0x1BD608u;
            goto label_1bd608;
        }
    }
    ctx->pc = 0x1BD5DCu;
    // 0x1bd5dc: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd5e0: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1bd5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd5e4: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD5E4u;
    SET_GPR_U32(ctx, 31, 0x1BD5ECu);
    ctx->pc = 0x1BD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5E4u;
    // 0x1bd5e8: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD5E4u, 0x1BD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD5ECu;
label_1bd5ec:
    // 0x1bd5ec: 0x8e660190  lw          $a2, 0x190($s3)
    ctx->pc = 0x1bd5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd5f0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1bd5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1bd5f4: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x1bd5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd5f8: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1BD5F8u;
    SET_GPR_U32(ctx, 31, 0x1BD600u);
    ctx->pc = 0x1BD5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD5F8u;
    // 0x1bd5fc: 0x27a50130  addiu       $a1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1BD5F8u, 0x1BD600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD600u;
label_1bd600:
    // 0x1bd600: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BD600u;
    {
        const bool branch_taken_0x1bd600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD600u;
        // 0x1bd604: 0x27a40120  addiu       $a0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd600) {
            ctx->pc = 0x1BD630u;
            goto label_1bd630;
        }
    }
    ctx->pc = 0x1BD608u;
label_1bd608:
    // 0x1bd608: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd60c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1bd60cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd610: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD610u;
    SET_GPR_U32(ctx, 31, 0x1BD618u);
    ctx->pc = 0x1BD614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD610u;
    // 0x1bd614: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD610u, 0x1BD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD618u;
label_1bd618:
    // 0x1bd618: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1bd618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bd61c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1bd61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1bd620: 0x8e660190  lw          $a2, 0x190($s3)
    ctx->pc = 0x1bd620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd624: 0xc04a5d8  jal         func_129760
    ctx->pc = 0x1BD624u;
    SET_GPR_U32(ctx, 31, 0x1BD62Cu);
    ctx->pc = 0x1BD628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD624u;
    // 0x1bd628: 0x27a50130  addiu       $a1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129760u, 0x1BD624u, 0x1BD62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD62Cu;
label_1bd62c:
    // 0x1bd62c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1bd62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_1bd630:
    // 0x1bd630: 0xc046102  jal         func_118408
    ctx->pc = 0x1BD630u;
    SET_GPR_U32(ctx, 31, 0x1BD638u);
    ctx->pc = 0x1BD634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD630u;
    // 0x1bd634: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1BD630u, 0x1BD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD638u;
label_1bd638:
    // 0x1bd638: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x1bd638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x1bd63c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1bd63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1bd640: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bd640u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd644: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BD644u;
    SET_GPR_U32(ctx, 31, 0x1BD64Cu);
    ctx->pc = 0x1BD648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD644u;
    // 0x1bd648: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BD644u, 0x1BD64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD64Cu;
label_1bd64c:
    // 0x1bd64c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1bd64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1bd650: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x1bd650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1bd654: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BD654u;
    SET_GPR_U32(ctx, 31, 0x1BD65Cu);
    ctx->pc = 0x1BD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD654u;
    // 0x1bd658: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BD654u, 0x1BD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD65Cu;
label_1bd65c:
    // 0x1bd65c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1BD65Cu;
    {
        const bool branch_taken_0x1bd65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd65c) {
            ctx->pc = 0x1BD6A0u;
            goto label_1bd6a0;
        }
    }
    ctx->pc = 0x1BD664u;
label_1bd664:
    // 0x1bd664: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd668: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x1bd668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1bd66c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD66Cu;
    SET_GPR_U32(ctx, 31, 0x1BD674u);
    ctx->pc = 0x1BD670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD66Cu;
    // 0x1bd670: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD66Cu, 0x1BD674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD674u;
label_1bd674:
    // 0x1bd674: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1BD674u;
    {
        const bool branch_taken_0x1bd674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd674) {
            ctx->pc = 0x1BD6A0u;
            goto label_1bd6a0;
        }
    }
    ctx->pc = 0x1BD67Cu;
label_1bd67c:
    // 0x1bd67c: 0x8e650190  lw          $a1, 0x190($s3)
    ctx->pc = 0x1bd67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd680: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x1bd680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1bd684: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD684u;
    SET_GPR_U32(ctx, 31, 0x1BD68Cu);
    ctx->pc = 0x1BD688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD684u;
    // 0x1bd688: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD684u, 0x1BD68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD68Cu;
label_1bd68c:
    // 0x1bd68c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD68Cu;
    {
        const bool branch_taken_0x1bd68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd68c) {
            ctx->pc = 0x1BD6A0u;
            goto label_1bd6a0;
        }
    }
    ctx->pc = 0x1BD694u;
label_1bd694:
    // 0x1bd694: 0x8fa600e8  lw          $a2, 0xE8($sp)
    ctx->pc = 0x1bd694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1bd698: 0xc04a608  jal         func_129820
    ctx->pc = 0x1BD698u;
    SET_GPR_U32(ctx, 31, 0x1BD6A0u);
    ctx->pc = 0x1BD69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD698u;
    // 0x1bd69c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1BD698u, 0x1BD6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6A0u;
label_1bd6a0:
    // 0x1bd6a0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bd6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_1bd6a4:
    // 0x1bd6a4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1bd6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1bd6a8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1BD6A8u;
    SET_GPR_U32(ctx, 31, 0x1BD6B0u);
    ctx->pc = 0x1BD6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD6A8u;
    // 0x1bd6ac: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1BD6A8u, 0x1BD6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6B0u;
label_1bd6b0:
    // 0x1bd6b0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bd6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bd6b4: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1BD6B4u;
    SET_GPR_U32(ctx, 31, 0x1BD6BCu);
    ctx->pc = 0x1BD6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD6B4u;
    // 0x1bd6b8: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1BD6B4u, 0x1BD6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6BCu;
label_1bd6bc:
    // 0x1bd6bc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1bd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1bd6c0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bd6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bd6c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bd6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd6c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bd6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd6cc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BD6CCu;
    SET_GPR_U32(ctx, 31, 0x1BD6D4u);
    ctx->pc = 0x1BD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD6CCu;
    // 0x1bd6d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BD6CCu, 0x1BD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6D4u;
label_1bd6d4:
    // 0x1bd6d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bd6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bd6d8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1bd6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bd6dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd6e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bd6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd6e4: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1bd6e4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1bd6e8: 0x0  nop
    ctx->pc = 0x1bd6e8u;
    // NOP
    // 0x1bd6ec: 0x0  nop
    ctx->pc = 0x1bd6ecu;
    // NOP
    // 0x1bd6f0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1BD6F0u;
    SET_GPR_U32(ctx, 31, 0x1BD6F8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1BD6F0u, 0x1BD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6F8u;
label_1bd6f8:
    // 0x1bd6f8: 0x26640020  addiu       $a0, $s3, 0x20
    ctx->pc = 0x1bd6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1bd6fc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1bd6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1bd700: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1BD700u;
    SET_GPR_U32(ctx, 31, 0x1BD708u);
    ctx->pc = 0x1BD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD700u;
    // 0x1bd704: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1BD700u, 0x1BD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD708u;
label_1bd708:
    // 0x1bd708: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x1bd708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bd70c: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x1bd70cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd710: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD710u;
    SET_GPR_U32(ctx, 31, 0x1BD718u);
    ctx->pc = 0x1BD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD710u;
    // 0x1bd714: 0x8e640190  lw          $a0, 0x190($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD710u, 0x1BD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD718u;
label_1bd718:
    // 0x1bd718: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd71c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1bd71cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd720: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x1bd720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1bd724: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD724u;
    SET_GPR_U32(ctx, 31, 0x1BD72Cu);
    ctx->pc = 0x1BD728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD724u;
    // 0x1bd728: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD724u, 0x1BD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD72Cu;
label_1bd72c:
    // 0x1bd72c: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x1bd72cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd730: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x1bd730u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x1bd734: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd734u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd738: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1bd738u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1bd73c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD73Cu;
    SET_GPR_U32(ctx, 31, 0x1BD744u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD73Cu, 0x1BD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD744u;
label_1bd744:
    // 0x1bd744: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x1bd744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x1bd748: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1BD748u;
    {
        const bool branch_taken_0x1bd748 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd748) {
            ctx->pc = 0x1BD788u;
            goto label_1bd788;
        }
    }
    ctx->pc = 0x1BD750u;
    // 0x1bd750: 0x4618b036  c.le.s      $f22, $f24
    ctx->pc = 0x1bd750u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd754: 0x0  nop
    ctx->pc = 0x1bd754u;
    // NOP
    // 0x1bd758: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD758u;
    {
        const bool branch_taken_0x1bd758 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD758u;
        // 0x1bd75c: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd758) {
            ctx->pc = 0x1BD76Cu;
            goto label_1bd76c;
        }
    }
    ctx->pc = 0x1BD760u;
    // 0x1bd760: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd764: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD764u;
    {
        const bool branch_taken_0x1bd764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD764u;
        // 0x1bd768: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd764) {
            ctx->pc = 0x1BD788u;
            goto label_1bd788;
        }
    }
    ctx->pc = 0x1BD76Cu;
label_1bd76c:
    // 0x1bd76c: 0x4618b034  c.lt.s      $f22, $f24
    ctx->pc = 0x1bd76cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd770: 0x0  nop
    ctx->pc = 0x1bd770u;
    // NOP
    // 0x1bd774: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD774u;
    {
        const bool branch_taken_0x1bd774 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD774u;
        // 0x1bd778: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd774) {
            ctx->pc = 0x1BD788u;
            goto label_1bd788;
        }
    }
    ctx->pc = 0x1BD77Cu;
    // 0x1bd77c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd77cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd780: 0x0  nop
    ctx->pc = 0x1bd780u;
    // NOP
    // 0x1bd784: 0x4600c601  sub.s       $f24, $f24, $f0
    ctx->pc = 0x1bd784u;
    ctx->f[24] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
label_1bd788:
    // 0x1bd788: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd78c: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x1bd78cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1bd790: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD790u;
    SET_GPR_U32(ctx, 31, 0x1BD798u);
    ctx->pc = 0x1BD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD790u;
    // 0x1bd794: 0x4618ad40  add.s       $f21, $f21, $f24 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD790u, 0x1BD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD798u;
label_1bd798:
    // 0x1bd798: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x1bd798u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd79c: 0x4600c001  sub.s       $f0, $f24, $f0
    ctx->pc = 0x1bd79cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
    // 0x1bd7a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd7a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd7a4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1bd7a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1bd7a8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD7A8u;
    SET_GPR_U32(ctx, 31, 0x1BD7B0u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD7A8u, 0x1BD7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7B0u;
label_1bd7b0:
    // 0x1bd7b0: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x1bd7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x1bd7b4: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1BD7B4u;
    {
        const bool branch_taken_0x1bd7b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd7b4) {
            ctx->pc = 0x1BD7F4u;
            goto label_1bd7f4;
        }
    }
    ctx->pc = 0x1BD7BCu;
    // 0x1bd7bc: 0x4617c036  c.le.s      $f24, $f23
    ctx->pc = 0x1bd7bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd7c0: 0x0  nop
    ctx->pc = 0x1bd7c0u;
    // NOP
    // 0x1bd7c4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD7C4u;
    {
        const bool branch_taken_0x1bd7c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7C4u;
        // 0x1bd7c8: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7c4) {
            ctx->pc = 0x1BD7D8u;
            goto label_1bd7d8;
        }
    }
    ctx->pc = 0x1BD7CCu;
    // 0x1bd7cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd7ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd7d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD7D0u;
    {
        const bool branch_taken_0x1bd7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7D0u;
        // 0x1bd7d4: 0x4600bdc0  add.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7d0) {
            ctx->pc = 0x1BD7F4u;
            goto label_1bd7f4;
        }
    }
    ctx->pc = 0x1BD7D8u;
label_1bd7d8:
    // 0x1bd7d8: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x1bd7d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd7dc: 0x0  nop
    ctx->pc = 0x1bd7dcu;
    // NOP
    // 0x1bd7e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD7E0u;
    {
        const bool branch_taken_0x1bd7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7E0u;
        // 0x1bd7e4: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7e0) {
            ctx->pc = 0x1BD7F4u;
            goto label_1bd7f4;
        }
    }
    ctx->pc = 0x1BD7E8u;
    // 0x1bd7e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd7e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd7ec: 0x0  nop
    ctx->pc = 0x1bd7ecu;
    // NOP
    // 0x1bd7f0: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x1bd7f0u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
label_1bd7f4:
    // 0x1bd7f4: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bd7f8: 0x8fa500ec  lw          $a1, 0xEC($sp)
    ctx->pc = 0x1bd7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1bd7fc: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD7FCu;
    SET_GPR_U32(ctx, 31, 0x1BD804u);
    ctx->pc = 0x1BD800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7FCu;
    // 0x1bd800: 0x4617ad40  add.s       $f21, $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD7FCu, 0x1BD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD804u;
label_1bd804:
    // 0x1bd804: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x1bd804u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x1bd808: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x1bd808u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x1bd80c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd80cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd810: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1bd810u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1bd814: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD814u;
    SET_GPR_U32(ctx, 31, 0x1BD81Cu);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD814u, 0x1BD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD81Cu;
label_1bd81c:
    // 0x1bd81c: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x1bd81cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x1bd820: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1BD820u;
    {
        const bool branch_taken_0x1bd820 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd820) {
            ctx->pc = 0x1BD860u;
            goto label_1bd860;
        }
    }
    ctx->pc = 0x1BD828u;
    // 0x1bd828: 0x4616b836  c.le.s      $f23, $f22
    ctx->pc = 0x1bd828u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd82c: 0x0  nop
    ctx->pc = 0x1bd82cu;
    // NOP
    // 0x1bd830: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD830u;
    {
        const bool branch_taken_0x1bd830 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD830u;
        // 0x1bd834: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd830) {
            ctx->pc = 0x1BD844u;
            goto label_1bd844;
        }
    }
    ctx->pc = 0x1BD838u;
    // 0x1bd838: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd83c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD83Cu;
    {
        const bool branch_taken_0x1bd83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD83Cu;
        // 0x1bd840: 0x4600b580  add.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd83c) {
            ctx->pc = 0x1BD860u;
            goto label_1bd860;
        }
    }
    ctx->pc = 0x1BD844u;
label_1bd844:
    // 0x1bd844: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x1bd844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd848: 0x0  nop
    ctx->pc = 0x1bd848u;
    // NOP
    // 0x1bd84c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD84Cu;
    {
        const bool branch_taken_0x1bd84c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD84Cu;
        // 0x1bd850: 0x3c0243b4  lui         $v0, 0x43B4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd84c) {
            ctx->pc = 0x1BD860u;
            goto label_1bd860;
        }
    }
    ctx->pc = 0x1BD854u;
    // 0x1bd854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd858: 0x0  nop
    ctx->pc = 0x1bd858u;
    // NOP
    // 0x1bd85c: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x1bd85cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_1bd860:
    // 0x1bd860: 0x4616ad40  add.s       $f21, $f21, $f22
    ctx->pc = 0x1bd860u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[22]);
    // 0x1bd864: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1bd864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1bd868: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd86c: 0x0  nop
    ctx->pc = 0x1bd86cu;
    // NOP
    // 0x1bd870: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x1bd870u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1bd874: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1bd874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1bd878: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bd878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bd87c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1bd87cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1bd880:
    // 0x1bd880: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x1bd880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd884: 0x0  nop
    ctx->pc = 0x1bd884u;
    // NOP
    // 0x1bd888: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD888u;
    {
        const bool branch_taken_0x1bd888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bd888) {
            ctx->pc = 0x1BD898u;
            goto label_1bd898;
        }
    }
    ctx->pc = 0x1BD890u;
    // 0x1bd890: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1BD890u;
    {
        const bool branch_taken_0x1bd890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD890u;
        // 0x1bd894: 0x4601ad40  add.s       $f21, $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd890) {
            ctx->pc = 0x1BD880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd880;
        }
    }
    ctx->pc = 0x1BD898u;
label_1bd898:
    // 0x1bd898: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x1bd898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bd89c: 0x0  nop
    ctx->pc = 0x1bd89cu;
    // NOP
    // 0x1bd8a0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD8A0u;
    {
        const bool branch_taken_0x1bd8a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bd8a0) {
            ctx->pc = 0x1BD8B0u;
            goto label_1bd8b0;
        }
    }
    ctx->pc = 0x1BD8A8u;
    // 0x1bd8a8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1BD8A8u;
    {
        const bool branch_taken_0x1bd8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8A8u;
        // 0x1bd8ac: 0x4601ad41  sub.s       $f21, $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd8a8) {
            ctx->pc = 0x1BD880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bd880;
        }
    }
    ctx->pc = 0x1BD8B0u;
label_1bd8b0:
    // 0x1bd8b0: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1bd8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1bd8b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd8b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd8b8: 0x0  nop
    ctx->pc = 0x1bd8b8u;
    // NOP
    // 0x1bd8bc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x1bd8bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x1bd8c0: 0x8e62019c  lw          $v0, 0x19C($s3)
    ctx->pc = 0x1bd8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 412)));
    // 0x1bd8c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1bd8c4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1bd8c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd8c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd8cc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1bd8ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1bd8d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD8D0u;
    {
        const bool branch_taken_0x1bd8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD8D0u;
        // 0x1bd8d4: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd8d0) {
            ctx->pc = 0x1BD8DCu;
            goto label_1bd8dc;
        }
    }
    ctx->pc = 0x1BD8D8u;
    // 0x1bd8d8: 0x26310800  addiu       $s1, $s1, 0x800
    ctx->pc = 0x1bd8d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
label_1bd8dc:
    // 0x1bd8dc: 0x32310fff  andi        $s1, $s1, 0xFFF
    ctx->pc = 0x1bd8dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4095);
    // 0x1bd8e0: 0x2309023  subu        $s2, $s1, $s0
    ctx->pc = 0x1bd8e0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1bd8e4: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD8E4u;
    SET_GPR_U32(ctx, 31, 0x1BD8ECu);
    ctx->pc = 0x1BD8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD8E4u;
    // 0x1bd8e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD8E4u, 0x1BD8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8ECu;
label_1bd8ec:
    // 0x1bd8ec: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD8ECu;
    SET_GPR_U32(ctx, 31, 0x1BD8F4u);
    ctx->pc = 0x1BD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD8ECu;
    // 0x1bd8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD8ECu, 0x1BD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8F4u;
label_1bd8f4:
    // 0x1bd8f4: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1bd8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1bd8f8: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD8F8u;
    SET_GPR_U32(ctx, 31, 0x1BD900u);
    ctx->pc = 0x1BD8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD8F8u;
    // 0x1bd8fc: 0x622023  subu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD8F8u, 0x1BD900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD900u;
label_1bd900:
    // 0x1bd900: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1bd900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1bd904: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1bd904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bd908: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bd908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bd90c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bd90cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bd910: 0x0  nop
    ctx->pc = 0x1bd910u;
    // NOP
    // 0x1bd914: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1bd914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1bd918: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x1bd918u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1bd91c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd91cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd920: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1bd920u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1bd924: 0x0  nop
    ctx->pc = 0x1bd924u;
    // NOP
    // 0x1bd928: 0x2a010021  slti        $at, $s0, 0x21
    ctx->pc = 0x1bd928u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1bd92c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD92Cu;
    {
        const bool branch_taken_0x1bd92c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd92c) {
            ctx->pc = 0x1BD938u;
            goto label_1bd938;
        }
    }
    ctx->pc = 0x1BD934u;
    // 0x1bd934: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x1bd934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1bd938:
    // 0x1bd938: 0x1a400004  blez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD938u;
    {
        const bool branch_taken_0x1bd938 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1BD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD938u;
        // 0x1bd93c: 0x2a41f800  slti        $at, $s2, -0x800 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4294965248) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd938) {
            ctx->pc = 0x1BD94Cu;
            goto label_1bd94c;
        }
    }
    ctx->pc = 0x1BD940u;
    // 0x1bd940: 0x2a420800  slti        $v0, $s2, 0x800
    ctx->pc = 0x1bd940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1bd944: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD944u;
    {
        const bool branch_taken_0x1bd944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd944) {
            ctx->pc = 0x1BD954u;
            goto label_1bd954;
        }
    }
    ctx->pc = 0x1BD94Cu;
label_1bd94c:
    // 0x1bd94c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BD94Cu;
    {
        const bool branch_taken_0x1bd94c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd94c) {
            ctx->pc = 0x1BD9A4u;
            goto label_1bd9a4;
        }
    }
    ctx->pc = 0x1BD954u;
label_1bd954:
    // 0x1bd954: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1BD954u;
    {
        const bool branch_taken_0x1bd954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD954u;
        // 0x1bd958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd954) {
            ctx->pc = 0x1BD9F0u;
            goto label_1bd9f0;
        }
    }
    ctx->pc = 0x1BD95Cu;
    // 0x1bd95c: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD95Cu;
    SET_GPR_U32(ctx, 31, 0x1BD964u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD95Cu, 0x1BD964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD964u;
label_1bd964:
    // 0x1bd964: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1bd964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1bd968: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD968u;
    {
        const bool branch_taken_0x1bd968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD968u;
        // 0x1bd96c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd968) {
            ctx->pc = 0x1BD98Cu;
            goto label_1bd98c;
        }
    }
    ctx->pc = 0x1BD970u;
    // 0x1bd970: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD970u;
    SET_GPR_U32(ctx, 31, 0x1BD978u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD970u, 0x1BD978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD978u;
label_1bd978:
    // 0x1bd978: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1bd978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1bd97c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1bd97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1bd980: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bd980u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bd984: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD984u;
    {
        const bool branch_taken_0x1bd984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd984) {
            ctx->pc = 0x1BD994u;
            goto label_1bd994;
        }
    }
    ctx->pc = 0x1BD98Cu;
label_1bd98c:
    // 0x1bd98c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1BD98Cu;
    {
        const bool branch_taken_0x1bd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD98Cu;
        // 0x1bd990: 0xae710004  sw          $s1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd98c) {
            ctx->pc = 0x1BD9F0u;
            goto label_1bd9f0;
        }
    }
    ctx->pc = 0x1BD994u;
label_1bd994:
    // 0x1bd994: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1bd994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd998: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bd998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1bd99c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1BD99Cu;
    {
        const bool branch_taken_0x1bd99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD99Cu;
        // 0x1bd9a0: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd99c) {
            ctx->pc = 0x1BD9F0u;
            goto label_1bd9f0;
        }
    }
    ctx->pc = 0x1BD9A4u;
label_1bd9a4:
    // 0x1bd9a4: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BD9A4u;
    {
        const bool branch_taken_0x1bd9a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9A4u;
        // 0x1bd9a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9a4) {
            ctx->pc = 0x1BD9F0u;
            goto label_1bd9f0;
        }
    }
    ctx->pc = 0x1BD9ACu;
    // 0x1bd9ac: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD9ACu;
    SET_GPR_U32(ctx, 31, 0x1BD9B4u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD9ACu, 0x1BD9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD9B4u;
label_1bd9b4:
    // 0x1bd9b4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1bd9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1bd9b8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD9B8u;
    {
        const bool branch_taken_0x1bd9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9B8u;
        // 0x1bd9bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9b8) {
            ctx->pc = 0x1BD9DCu;
            goto label_1bd9dc;
        }
    }
    ctx->pc = 0x1BD9C0u;
    // 0x1bd9c0: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1BD9C0u;
    SET_GPR_U32(ctx, 31, 0x1BD9C8u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1BD9C0u, 0x1BD9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD9C8u;
label_1bd9c8:
    // 0x1bd9c8: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1bd9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1bd9cc: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1bd9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1bd9d0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1bd9d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bd9d4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD9D4u;
    {
        const bool branch_taken_0x1bd9d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd9d4) {
            ctx->pc = 0x1BD9E4u;
            goto label_1bd9e4;
        }
    }
    ctx->pc = 0x1BD9DCu;
label_1bd9dc:
    // 0x1bd9dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD9DCu;
    {
        const bool branch_taken_0x1bd9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD9DCu;
        // 0x1bd9e0: 0xae710004  sw          $s1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd9dc) {
            ctx->pc = 0x1BD9F0u;
            goto label_1bd9f0;
        }
    }
    ctx->pc = 0x1BD9E4u;
label_1bd9e4:
    // 0x1bd9e4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1bd9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd9e8: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x1bd9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1bd9ec: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1bd9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_1bd9f0:
    // 0x1bd9f0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1bd9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bd9f4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1bd9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1bd9f8: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1bd9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1bd9fc: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bd9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bda00: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1bda00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bda04: 0xc04a444  jal         func_129110
    ctx->pc = 0x1BDA04u;
    SET_GPR_U32(ctx, 31, 0x1BDA0Cu);
    ctx->pc = 0x1BDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA04u;
    // 0x1bda08: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1BDA04u, 0x1BDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA0Cu;
label_1bda0c:
    // 0x1bda0c: 0xae620040  sw          $v0, 0x40($s3)
    ctx->pc = 0x1bda0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
    // 0x1bda10: 0x8e640190  lw          $a0, 0x190($s3)
    ctx->pc = 0x1bda10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 400)));
    // 0x1bda14: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1bda14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bda18: 0xc04a444  jal         func_129110
    ctx->pc = 0x1BDA18u;
    SET_GPR_U32(ctx, 31, 0x1BDA20u);
    ctx->pc = 0x1BDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA18u;
    // 0x1bda1c: 0x26660020  addiu       $a2, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1BDA18u, 0x1BDA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA20u;
label_1bda20:
    // 0x1bda20: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1BDA20u;
    SET_GPR_U32(ctx, 31, 0x1BDA28u);
    ctx->pc = 0x1BDA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA20u;
    // 0x1bda24: 0xae620040  sw          $v0, 0x40($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1BDA20u, 0x1BDA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA28u;
label_1bda28:
    // 0x1bda28: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1bda28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bda2c: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BDA2Cu;
    {
        const bool branch_taken_0x1bda2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1BDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA2Cu;
        // 0x1bda30: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda2c) {
            ctx->pc = 0x1BDAD4u;
            goto label_1bdad4;
        }
    }
    ctx->pc = 0x1BDA34u;
    // 0x1bda34: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BDA34u;
    {
        const bool branch_taken_0x1bda34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bda34) {
            ctx->pc = 0x1BDA78u;
            goto label_1bda78;
        }
    }
    ctx->pc = 0x1BDA3Cu;
    // 0x1bda3c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1bda3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bda40: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BDA40u;
    {
        const bool branch_taken_0x1bda40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bda40) {
            ctx->pc = 0x1BDA50u;
            goto label_1bda50;
        }
    }
    ctx->pc = 0x1BDA48u;
    // 0x1bda48: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x1BDA48u;
    {
        const bool branch_taken_0x1bda48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA48u;
        // 0x1bda4c: 0x8e640040  lw          $a0, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda48) {
            ctx->pc = 0x1BDBF8u;
            goto label_1bdbf8;
        }
    }
    ctx->pc = 0x1BDA50u;
label_1bda50:
    // 0x1bda50: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x1bda50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bda54: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1bda54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1bda58: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1BDA58u;
    SET_GPR_U32(ctx, 31, 0x1BDA60u);
    ctx->pc = 0x1BDA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA58u;
    // 0x1bda5c: 0x27a6014c  addiu       $a2, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1BDA58u, 0x1BDA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA60u;
label_1bda60:
    // 0x1bda60: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1bda60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1bda64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bda64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bda68: 0x0  nop
    ctx->pc = 0x1bda68u;
    // NOP
    // 0x1bda6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1bda6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1bda70: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1BDA70u;
    {
        const bool branch_taken_0x1bda70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDA70u;
        // 0x1bda74: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bda70) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDA78u;
label_1bda78:
    // 0x1bda78: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x1bda78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bda7c: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1bda7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1bda80: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1BDA80u;
    SET_GPR_U32(ctx, 31, 0x1BDA88u);
    ctx->pc = 0x1BDA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDA80u;
    // 0x1bda84: 0x27a6014c  addiu       $a2, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1BDA80u, 0x1BDA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA88u;
label_1bda88:
    // 0x1bda88: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1bda88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1bda8c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1bda8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bda90: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x1bda90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bda94: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x1bda94u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1bda98: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1bda98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bda9c: 0x0  nop
    ctx->pc = 0x1bda9cu;
    // NOP
    // 0x1bdaa0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDAA0u;
    {
        const bool branch_taken_0x1bdaa0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDAA0u;
        // 0x1bdaa4: 0x3c023fc0  lui         $v0, 0x3FC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdaa0) {
            ctx->pc = 0x1BDAB8u;
            goto label_1bdab8;
        }
    }
    ctx->pc = 0x1BDAA8u;
    // 0x1bdaa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bdaa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bdaac: 0x0  nop
    ctx->pc = 0x1bdaacu;
    // NOP
    // 0x1bdab0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1bdab0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bdab4: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x1bdab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_1bdab8:
    // 0x1bdab8: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x1bdab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bdabc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1bdabcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdac0: 0x0  nop
    ctx->pc = 0x1bdac0u;
    // NOP
    // 0x1bdac4: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x1BDAC4u;
    {
        const bool branch_taken_0x1bdac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BDAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDAC4u;
        // 0x1bdac8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdac4) {
            ctx->pc = 0x1BDC0Cu;
            goto label_1bdc0c;
        }
    }
    ctx->pc = 0x1BDACCu;
    // 0x1bdacc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1BDACCu;
    {
        const bool branch_taken_0x1bdacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDACCu;
        // 0x1bdad0: 0xe6620024  swc1        $f2, 0x24($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdacc) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDAD4u;
label_1bdad4:
    // 0x1bdad4: 0x8e640040  lw          $a0, 0x40($s3)
    ctx->pc = 0x1bdad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bdad8: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1bdad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1bdadc: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1BDADCu;
    SET_GPR_U32(ctx, 31, 0x1BDAE4u);
    ctx->pc = 0x1BDAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDADCu;
    // 0x1bdae0: 0x27a6014c  addiu       $a2, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1BDADCu, 0x1BDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDAE4u;
label_1bdae4:
    // 0x1bdae4: 0x8e630040  lw          $v1, 0x40($s3)
    ctx->pc = 0x1bdae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1bdae8: 0x2862006b  slti        $v0, $v1, 0x6B
    ctx->pc = 0x1bdae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)107) ? 1 : 0);
    // 0x1bdaec: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BDAECu;
    {
        const bool branch_taken_0x1bdaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDAECu;
        // 0x1bdaf0: 0x2862006e  slti        $v0, $v1, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)110) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdaec) {
            ctx->pc = 0x1BDB44u;
            goto label_1bdb44;
        }
    }
    ctx->pc = 0x1BDAF4u;
    // 0x1bdaf4: 0x2861006f  slti        $at, $v1, 0x6F
    ctx->pc = 0x1bdaf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)111) ? 1 : 0);
    // 0x1bdaf8: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BDAF8u;
    {
        const bool branch_taken_0x1bdaf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdaf8) {
            ctx->pc = 0x1BDB44u;
            goto label_1bdb44;
        }
    }
    ctx->pc = 0x1BDB00u;
    // 0x1bdb00: 0xc6620024  lwc1        $f2, 0x24($s3)
    ctx->pc = 0x1bdb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bdb04: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1bdb04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdb08: 0x0  nop
    ctx->pc = 0x1bdb08u;
    // NOP
    // 0x1bdb0c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1BDB0Cu;
    {
        const bool branch_taken_0x1bdb0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB0Cu;
        // 0x1bdb10: 0x3c023ecc  lui         $v0, 0x3ECC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb0c) {
            ctx->pc = 0x1BDB28u;
            goto label_1bdb28;
        }
    }
    ctx->pc = 0x1BDB14u;
    // 0x1bdb14: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1bdb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1bdb18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bdb18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bdb1c: 0x0  nop
    ctx->pc = 0x1bdb1cu;
    // NOP
    // 0x1bdb20: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1bdb20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1bdb24: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdb24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_1bdb28:
    // 0x1bdb28: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdb2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1bdb2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdb30: 0x0  nop
    ctx->pc = 0x1bdb30u;
    // NOP
    // 0x1bdb34: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x1BDB34u;
    {
        const bool branch_taken_0x1bdb34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bdb34) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDB3Cu;
    // 0x1bdb3c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1BDB3Cu;
    {
        const bool branch_taken_0x1bdb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB3Cu;
        // 0x1bdb40: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb3c) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDB44u;
label_1bdb44:
    // 0x1bdb44: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BDB44u;
    {
        const bool branch_taken_0x1bdb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB44u;
        // 0x1bdb48: 0x2861007e  slti        $at, $v1, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)126) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb44) {
            ctx->pc = 0x1BDB98u;
            goto label_1bdb98;
        }
    }
    ctx->pc = 0x1BDB4Cu;
    // 0x1bdb4c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BDB4Cu;
    {
        const bool branch_taken_0x1bdb4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB4Cu;
        // 0x1bdb50: 0x2862005c  slti        $v0, $v1, 0x5C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb4c) {
            ctx->pc = 0x1BDB9Cu;
            goto label_1bdb9c;
        }
    }
    ctx->pc = 0x1BDB54u;
    // 0x1bdb54: 0xc6620024  lwc1        $f2, 0x24($s3)
    ctx->pc = 0x1bdb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bdb58: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1bdb58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdb5c: 0x0  nop
    ctx->pc = 0x1bdb5cu;
    // NOP
    // 0x1bdb60: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1BDB60u;
    {
        const bool branch_taken_0x1bdb60 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BDB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB60u;
        // 0x1bdb64: 0x3c023e99  lui         $v0, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb60) {
            ctx->pc = 0x1BDB7Cu;
            goto label_1bdb7c;
        }
    }
    ctx->pc = 0x1BDB68u;
    // 0x1bdb68: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1bdb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1bdb6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bdb6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bdb70: 0x0  nop
    ctx->pc = 0x1bdb70u;
    // NOP
    // 0x1bdb74: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1bdb74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1bdb78: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdb78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_1bdb7c:
    // 0x1bdb7c: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdb80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1bdb80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdb84: 0x0  nop
    ctx->pc = 0x1bdb84u;
    // NOP
    // 0x1bdb88: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x1BDB88u;
    {
        const bool branch_taken_0x1bdb88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bdb88) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDB90u;
    // 0x1bdb90: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1BDB90u;
    {
        const bool branch_taken_0x1bdb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB90u;
        // 0x1bdb94: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb90) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDB98u;
label_1bdb98:
    // 0x1bdb98: 0x2862005c  slti        $v0, $v1, 0x5C
    ctx->pc = 0x1bdb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
label_1bdb9c:
    // 0x1bdb9c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BDB9Cu;
    {
        const bool branch_taken_0x1bdb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB9Cu;
        // 0x1bdba0: 0x2861006c  slti        $at, $v1, 0x6C (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdb9c) {
            ctx->pc = 0x1BDBF0u;
            goto label_1bdbf0;
        }
    }
    ctx->pc = 0x1BDBA4u;
    // 0x1bdba4: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BDBA4u;
    {
        const bool branch_taken_0x1bdba4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdba4) {
            ctx->pc = 0x1BDBF0u;
            goto label_1bdbf0;
        }
    }
    ctx->pc = 0x1BDBACu;
    // 0x1bdbac: 0xc6620024  lwc1        $f2, 0x24($s3)
    ctx->pc = 0x1bdbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bdbb0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1bdbb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdbb4: 0x0  nop
    ctx->pc = 0x1bdbb4u;
    // NOP
    // 0x1bdbb8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1BDBB8u;
    {
        const bool branch_taken_0x1bdbb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBB8u;
        // 0x1bdbbc: 0x3c023e99  lui         $v0, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbb8) {
            ctx->pc = 0x1BDBD4u;
            goto label_1bdbd4;
        }
    }
    ctx->pc = 0x1BDBC0u;
    // 0x1bdbc0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x1bdbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x1bdbc4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bdbc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bdbc8: 0x0  nop
    ctx->pc = 0x1bdbc8u;
    // NOP
    // 0x1bdbcc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1bdbccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1bdbd0: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdbd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_1bdbd4:
    // 0x1bdbd4: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdbd8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1bdbd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bdbdc: 0x0  nop
    ctx->pc = 0x1bdbdcu;
    // NOP
    // 0x1bdbe0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1BDBE0u;
    {
        const bool branch_taken_0x1bdbe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bdbe0) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDBE8u;
    // 0x1bdbe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BDBE8u;
    {
        const bool branch_taken_0x1bdbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBE8u;
        // 0x1bdbec: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbe8) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDBF0u;
label_1bdbf0:
    // 0x1bdbf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDBF0u;
    {
        const bool branch_taken_0x1bdbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBF0u;
        // 0x1bdbf4: 0xe6600024  swc1        $f0, 0x24($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbf0) {
            ctx->pc = 0x1BDC08u;
            goto label_1bdc08;
        }
    }
    ctx->pc = 0x1BDBF8u;
label_1bdbf8:
    // 0x1bdbf8: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x1bdbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1bdbfc: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1BDBFCu;
    SET_GPR_U32(ctx, 31, 0x1BDC04u);
    ctx->pc = 0x1BDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDBFCu;
    // 0x1bdc00: 0x27a6014c  addiu       $a2, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1BDBFCu, 0x1BDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC04u;
label_1bdc04:
    // 0x1bdc04: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x1bdc04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_1bdc08:
    // 0x1bdc08: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1bdc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1bdc0c:
    // 0x1bdc0c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1BDC0Cu;
    SET_GPR_U32(ctx, 31, 0x1BDC14u);
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1BDC0Cu, 0x1BDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC14u;
label_1bdc14:
    // 0x1bdc14: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x1bdc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bdc18: 0x26640150  addiu       $a0, $s3, 0x150
    ctx->pc = 0x1bdc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x1bdc1c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1bdc1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1bdc20: 0x86660000  lh          $a2, 0x0($s3)
    ctx->pc = 0x1bdc20u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1bdc24: 0x86670004  lh          $a3, 0x4($s3)
    ctx->pc = 0x1bdc24u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bdc28: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1BDC28u;
    SET_GPR_U32(ctx, 31, 0x1BDC30u);
    ctx->pc = 0x1BDC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC28u;
    // 0x1bdc2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1BDC28u, 0x1BDC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC30u;
label_1bdc30:
    // 0x1bdc30: 0xc6610020  lwc1        $f1, 0x20($s3)
    ctx->pc = 0x1bdc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdc34: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1bdc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1bdc38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bdc38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bdc3c: 0x26640150  addiu       $a0, $s3, 0x150
    ctx->pc = 0x1bdc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x1bdc40: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1bdc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1bdc44: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bdc44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdc48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bdc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bdc4c: 0xe6610180  swc1        $f1, 0x180($s3)
    ctx->pc = 0x1bdc4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 384), bits); }
    // 0x1bdc50: 0xc6610024  lwc1        $f1, 0x24($s3)
    ctx->pc = 0x1bdc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bdc54: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bdc54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bdc58: 0xe6600184  swc1        $f0, 0x184($s3)
    ctx->pc = 0x1bdc58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 388), bits); }
    // 0x1bdc5c: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x1bdc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bdc60: 0xe6600188  swc1        $f0, 0x188($s3)
    ctx->pc = 0x1bdc60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 392), bits); }
    // 0x1bdc64: 0xc046094  jal         func_118250
    ctx->pc = 0x1BDC64u;
    SET_GPR_U32(ctx, 31, 0x1BDC6Cu);
    ctx->pc = 0x1BDC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC64u;
    // 0x1bdc68: 0xae62018c  sw          $v0, 0x18C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1BDC64u, 0x1BDC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC6Cu;
label_1bdc6c:
    // 0x1bdc6c: 0x26650150  addiu       $a1, $s3, 0x150
    ctx->pc = 0x1bdc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x1bdc70: 0xc046950  jal         func_11A540
    ctx->pc = 0x1BDC70u;
    SET_GPR_U32(ctx, 31, 0x1BDC78u);
    ctx->pc = 0x1BDC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC70u;
    // 0x1bdc74: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1BDC70u, 0x1BDC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC78u;
label_1bdc78:
    // 0x1bdc78: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1bdc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bdc7c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1bdc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1bdc80: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1bdc80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bdc84: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1bdc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1bdc88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1bdc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bdc8c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1bdc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1bdc90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bdc90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bdc94: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1bdc94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1bdc98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bdc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdc9c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bdc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bdca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bdca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdca4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCA4u;
        // 0x1bdca8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDCACu;
    // 0x1bdcac: 0x0  nop
    ctx->pc = 0x1bdcacu;
    // NOP
    ctx->pc = 0x1bdcb0u;
}
