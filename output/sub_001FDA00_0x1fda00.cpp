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

// Function: sub_001FDA00
// Address: 0x1fda00 - 0x1fdb50
void sub_001FDA00_0x1fda00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDA00_0x1fda00");
#endif

    switch (ctx->pc) {
        case 0x1fda58u: goto label_1fda58;
        case 0x1fda80u: goto label_1fda80;
        case 0x1fdaa0u: goto label_1fdaa0;
        case 0x1fdab4u: goto label_1fdab4;
        case 0x1fdac8u: goto label_1fdac8;
        case 0x1fdb3cu: goto label_1fdb3c;
        default: break;
    }

    ctx->pc = 0x1fda00u;

    // 0x1fda00: 0x44066000  mfc1        $a2, $f12
    ctx->pc = 0x1fda00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1fda04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fda04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fda08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fda08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fda0c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1fda0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1fda10: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1fda10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1fda14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fda14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fda18: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x1fda18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x1fda1c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1fda1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1fda20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1fda20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1fda24: 0x22dc2  srl         $a1, $v0, 23
    ctx->pc = 0x1fda24u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 23));
    // 0x1fda28: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1fda28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1fda2c: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x1fda2cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x1fda30: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1FDA30u;
    {
        const bool branch_taken_0x1fda30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA30u;
        // 0x1fda34: 0xa42821  addu        $a1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda30) {
            ctx->pc = 0x1FDAB8u;
            goto label_1fdab8;
        }
    }
    ctx->pc = 0x1FDA38u;
    // 0x1fda38: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x1fda38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fda3c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDA3Cu;
    {
        const bool branch_taken_0x1fda3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA3Cu;
        // 0x1fda40: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda3c) {
            ctx->pc = 0x1FDA58u;
            goto label_1fda58;
        }
    }
    ctx->pc = 0x1FDA44u;
    // 0x1fda44: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x1fda44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x1fda48: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x1fda48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x1fda4c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1fda4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fda50: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FDA50u;
    {
        const bool branch_taken_0x1fda50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fda50) {
            ctx->pc = 0x1FDAACu;
            goto label_1fdaac;
        }
    }
    ctx->pc = 0x1FDA58u;
label_1fda58:
    // 0x1fda58: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FDA58u;
    {
        const bool branch_taken_0x1fda58 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1FDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA58u;
        // 0x1fda5c: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda58) {
            ctx->pc = 0x1FDA80u;
            goto label_1fda80;
        }
    }
    ctx->pc = 0x1FDA60u;
    // 0x1fda60: 0x3c02807f  lui         $v0, 0x807F
    ctx->pc = 0x1fda60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32895 << 16));
    // 0x1fda64: 0x51dc0  sll         $v1, $a1, 23
    ctx->pc = 0x1fda64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x1fda68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fda68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fda6c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1fda6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1fda70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fda70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fda74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fda74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fda78: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1FDA78u;
    {
        const bool branch_taken_0x1fda78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA78u;
        // 0x1fda7c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda78) {
            ctx->pc = 0x1FDAB8u;
            goto label_1fdab8;
        }
    }
    ctx->pc = 0x1FDA80u;
label_1fda80:
    // 0x1fda80: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x1fda80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1fda84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDA84u;
    {
        const bool branch_taken_0x1fda84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA84u;
        // 0x1fda88: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda84) {
            ctx->pc = 0x1FDAA0u;
            goto label_1fdaa0;
        }
    }
    ctx->pc = 0x1FDA8Cu;
    // 0x1fda8c: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x1fda8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x1fda90: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x1fda90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x1fda94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1fda94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fda98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDA98u;
    {
        const bool branch_taken_0x1fda98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fda98) {
            ctx->pc = 0x1FDAACu;
            goto label_1fdaac;
        }
    }
    ctx->pc = 0x1FDAA0u;
label_1fdaa0:
    // 0x1fdaa0: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x1fdaa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x1fdaa4: 0x3421425f  ori         $at, $at, 0x425F
    ctx->pc = 0x1fdaa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16991);
    // 0x1fdaa8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1fdaa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1fdaac:
    // 0x1fdaac: 0xc07f670  jal         func_1FD9C0
    ctx->pc = 0x1FDAACu;
    SET_GPR_U32(ctx, 31, 0x1FDAB4u);
    ctx->pc = 0x1FDAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDAACu;
    // 0x1fdab0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD9C0u, 0x1FDAACu, 0x1FDAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDAB4u;
label_1fdab4:
    // 0x1fdab4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1fdab4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_1fdab8:
    // 0x1fdab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdabc: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1fdabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fdac0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAC0u;
        // 0x1fdac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDAC8u;
label_1fdac8:
    // 0x1fdac8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1fdac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1fdacc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1fdaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1fdad0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1fdad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdad4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fdad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdad8: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x1fdad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x1fdadc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1fdadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdae0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fdae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fdae4: 0x240c0208  addiu       $t4, $zero, 0x208
    ctx->pc = 0x1fdae4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x1fdae8: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x1fdae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1fdaec: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fdaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fdaf0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1fdaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1fdaf4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1fdaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1fdaf8: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x1fdaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x1fdafc: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x1fdafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x1fdb00: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x1fdb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x1fdb04: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x1fdb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x1fdb08: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x1fdb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x1fdb0c: 0xe7ac0078  swc1        $f12, 0x78($sp)
    ctx->pc = 0x1fdb0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1fdb10: 0xe7ad007c  swc1        $f13, 0x7C($sp)
    ctx->pc = 0x1fdb10u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1fdb14: 0xe7ae0080  swc1        $f14, 0x80($sp)
    ctx->pc = 0x1fdb14u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fdb18: 0xe7af0084  swc1        $f15, 0x84($sp)
    ctx->pc = 0x1fdb18u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1fdb1c: 0xe7b00088  swc1        $f16, 0x88($sp)
    ctx->pc = 0x1fdb1cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1fdb20: 0xe7b1008c  swc1        $f17, 0x8C($sp)
    ctx->pc = 0x1fdb20u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1fdb24: 0xe7b20090  swc1        $f18, 0x90($sp)
    ctx->pc = 0x1fdb24u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fdb28: 0xe7b30094  swc1        $f19, 0x94($sp)
    ctx->pc = 0x1fdb28u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1fdb2c: 0xa7ac000c  sh          $t4, 0xC($sp)
    ctx->pc = 0x1fdb2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 12));
    // 0x1fdb30: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1fdb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1fdb34: 0xc07f984  jal         func_1FE610
    ctx->pc = 0x1FDB34u;
    SET_GPR_U32(ctx, 31, 0x1FDB3Cu);
    ctx->pc = 0x1FDB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB34u;
    // 0x1fdb38: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE610u, 0x1FDB34u, 0x1FDB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDB3Cu;
label_1fdb3c:
    // 0x1fdb3c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fdb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdb40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fdb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdb44: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1fdb44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fdb48: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB48u;
        // 0x1fdb4c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDB50u;
}
