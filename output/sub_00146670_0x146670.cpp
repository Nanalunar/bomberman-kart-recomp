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

// Function: sub_00146670
// Address: 0x146670 - 0x146800
void sub_00146670_0x146670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146670_0x146670");
#endif

    switch (ctx->pc) {
        case 0x1466e4u: goto label_1466e4;
        case 0x1466f0u: goto label_1466f0;
        case 0x146700u: goto label_146700;
        case 0x146728u: goto label_146728;
        case 0x146764u: goto label_146764;
        case 0x146788u: goto label_146788;
        case 0x146798u: goto label_146798;
        case 0x1467b4u: goto label_1467b4;
        default: break;
    }

    ctx->pc = 0x146670u;

    // 0x146670: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x146670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x146674: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x146674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x146678: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x146678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x14667c: 0x34432000  ori         $v1, $v0, 0x2000
    ctx->pc = 0x14667cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x146680: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x146680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x146684: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x146684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x146688: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x146688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x14668c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x14668cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146690: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x146690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x146694: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x146694u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146698: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x146698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14669c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x14669cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1466a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1466a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1466a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1466a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1466ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1466acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1466b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1466b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1466b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1466b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1466bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1466bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1466c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1466c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1466c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1466c8: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x1466c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x1466cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1466ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1466d0: 0xafa800b4  sw          $t0, 0xB4($sp)
    ctx->pc = 0x1466d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 8));
    // 0x1466d4: 0xafa900b0  sw          $t1, 0xB0($sp)
    ctx->pc = 0x1466d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 9));
    // 0x1466d8: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x1466d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x1466dc: 0xc040454  jal         func_101150
    ctx->pc = 0x1466DCu;
    SET_GPR_U32(ctx, 31, 0x1466E4u);
    ctx->pc = 0x1466E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466DCu;
    // 0x1466e0: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x1466DCu, 0x1466E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1466E4u;
label_1466e4:
    // 0x1466e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1466e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1466E8u;
    {
        const bool branch_taken_0x1466e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1466E8u;
        // 0x1466ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1466e8) {
            ctx->pc = 0x1467C0u;
            goto label_1467c0;
        }
    }
    ctx->pc = 0x1466F0u;
label_1466f0:
    // 0x1466f0: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x1466f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x1466f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1466f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1466f8: 0xc040454  jal         func_101150
    ctx->pc = 0x1466F8u;
    SET_GPR_U32(ctx, 31, 0x146700u);
    ctx->pc = 0x1466FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1466F8u;
    // 0x1466fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x1466F8u, 0x146700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146700u;
label_146700:
    // 0x146700: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x146700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x146704: 0x26080020  addiu       $t0, $s0, 0x20
    ctx->pc = 0x146704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x146708: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x146708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x14670c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14670cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146710: 0x8c5300b8  lw          $s3, 0xB8($v0)
    ctx->pc = 0x146710u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x146714: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x146714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x146718: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x146718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14671c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x14671cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x146720: 0xc044a08  jal         func_112820
    ctx->pc = 0x146720u;
    SET_GPR_U32(ctx, 31, 0x146728u);
    ctx->pc = 0x146724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146720u;
    // 0x146724: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112820u, 0x146720u, 0x146728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146728u;
label_146728:
    // 0x146728: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x146728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x14672c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14672cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146730: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146734: 0x8f839110  lw          $v1, -0x6EF0($gp)
    ctx->pc = 0x146734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x146738: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x146738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x14673c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14673cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x146740: 0x8c8400b8  lw          $a0, 0xB8($a0)
    ctx->pc = 0x146740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x146744: 0x12820007  beq         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x146744u;
    {
        const bool branch_taken_0x146744 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x146748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146744u;
        // 0x146748: 0xac640080  sw          $a0, 0x80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146744) {
            ctx->pc = 0x146764u;
            goto label_146764;
        }
    }
    ctx->pc = 0x14674Cu;
    // 0x14674c: 0x8f849110  lw          $a0, -0x6EF0($gp)
    ctx->pc = 0x14674cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938896)));
    // 0x146750: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x146750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x146754: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x146754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x146758: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x146758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14675c: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x14675Cu;
    SET_GPR_U32(ctx, 31, 0x146764u);
    ctx->pc = 0x146760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14675Cu;
    // 0x146760: 0x3c22821  addu        $a1, $fp, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x14675Cu, 0x146764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146764u;
label_146764:
    // 0x146764: 0x0  nop
    ctx->pc = 0x146764u;
    // NOP
    // 0x146768: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x146768u;
    {
        const bool branch_taken_0x146768 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x146768) {
            ctx->pc = 0x146798u;
            goto label_146798;
        }
    }
    ctx->pc = 0x146770u;
    // 0x146770: 0x8f82910c  lw          $v0, -0x6EF4($gp)
    ctx->pc = 0x146770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x146774: 0x2d22821  addu        $a1, $s6, $s2
    ctx->pc = 0x146774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x146778: 0xac530080  sw          $s3, 0x80($v0)
    ctx->pc = 0x146778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 19));
    // 0x14677c: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x14677cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x146780: 0xc0403c6  jal         func_100F18
    ctx->pc = 0x146780u;
    SET_GPR_U32(ctx, 31, 0x146788u);
    ctx->pc = 0x146784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146780u;
    // 0x146784: 0x153080  sll         $a2, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F18u, 0x146780u, 0x146788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146788u;
label_146788:
    // 0x146788: 0x8f84910c  lw          $a0, -0x6EF4($gp)
    ctx->pc = 0x146788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938892)));
    // 0x14678c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146790: 0xc040454  jal         func_101150
    ctx->pc = 0x146790u;
    SET_GPR_U32(ctx, 31, 0x146798u);
    ctx->pc = 0x146794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146790u;
    // 0x146794: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x146790u, 0x146798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146798u;
label_146798:
    // 0x146798: 0x8fa800b4  lw          $t0, 0xB4($sp)
    ctx->pc = 0x146798u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x14679c: 0x8fa900b0  lw          $t1, 0xB0($sp)
    ctx->pc = 0x14679cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1467a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1467a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1467a4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1467a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1467a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1467a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1467ac: 0xc051900  jal         func_146400
    ctx->pc = 0x1467ACu;
    SET_GPR_U32(ctx, 31, 0x1467B4u);
    ctx->pc = 0x1467B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1467ACu;
    // 0x1467b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146400u, 0x1467ACu, 0x1467B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1467B4u;
label_1467b4:
    // 0x1467b4: 0x26520800  addiu       $s2, $s2, 0x800
    ctx->pc = 0x1467b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2048));
    // 0x1467b8: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1467b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1467bc: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x1467bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_1467c0:
    // 0x1467c0: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x1467c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1467c4: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1467C4u;
    {
        const bool branch_taken_0x1467c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1467c4) {
            ctx->pc = 0x1466F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1466f0;
        }
    }
    ctx->pc = 0x1467CCu;
    // 0x1467cc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1467ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1467d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1467d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1467d4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1467d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1467d8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1467d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1467dc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1467dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1467e0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1467e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1467e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1467e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1467e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1467e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1467ec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1467ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1467f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1467f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1467f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1467f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1467f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1467F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1467FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1467F8u;
        // 0x1467fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1467F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146800u;
}
