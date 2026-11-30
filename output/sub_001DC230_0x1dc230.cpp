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

// Function: sub_001DC230
// Address: 0x1dc230 - 0x1dc3e0
void sub_001DC230_0x1dc230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC230_0x1dc230");
#endif

    switch (ctx->pc) {
        case 0x1dc28cu: goto label_1dc28c;
        case 0x1dc29cu: goto label_1dc29c;
        case 0x1dc2a8u: goto label_1dc2a8;
        case 0x1dc2b4u: goto label_1dc2b4;
        case 0x1dc2c0u: goto label_1dc2c0;
        case 0x1dc2d4u: goto label_1dc2d4;
        case 0x1dc2dcu: goto label_1dc2dc;
        case 0x1dc2e4u: goto label_1dc2e4;
        case 0x1dc2f0u: goto label_1dc2f0;
        case 0x1dc2fcu: goto label_1dc2fc;
        case 0x1dc314u: goto label_1dc314;
        case 0x1dc354u: goto label_1dc354;
        case 0x1dc360u: goto label_1dc360;
        case 0x1dc380u: goto label_1dc380;
        case 0x1dc394u: goto label_1dc394;
        case 0x1dc3a4u: goto label_1dc3a4;
        case 0x1dc3b0u: goto label_1dc3b0;
        default: break;
    }

    ctx->pc = 0x1dc230u;

    // 0x1dc230: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1dc230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1dc234: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1dc234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1dc238: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1dc238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1dc23c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc23cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc240: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1dc240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1dc244: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1dc244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1dc248: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1dc248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1dc24c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc24cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc250: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1dc250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1dc254: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1dc254u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1dc258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1dc25c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1dc25cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc260: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dc260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dc264: 0x26a402b0  addiu       $a0, $s5, 0x2B0
    ctx->pc = 0x1dc264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1dc268: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dc268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dc26c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc274: 0xaca30288  sw          $v1, 0x288($a1)
    ctx->pc = 0x1dc274u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 648), GPR_U32(ctx, 3));
    // 0x1dc278: 0xc4a10288  lwc1        $f1, 0x288($a1)
    ctx->pc = 0x1dc278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc27c: 0xc4a00294  lwc1        $f0, 0x294($a1)
    ctx->pc = 0x1dc27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc280: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dc280u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dc284: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC284u;
    SET_GPR_U32(ctx, 31, 0x1DC28Cu);
    ctx->pc = 0x1DC288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC284u;
    // 0x1dc288: 0xe4a00294  swc1        $f0, 0x294($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 660), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC284u, 0x1DC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC28Cu;
label_1dc28c:
    // 0x1dc28c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1dc28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1dc290: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1dc290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1dc294: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DC294u;
    SET_GPR_U32(ctx, 31, 0x1DC29Cu);
    ctx->pc = 0x1DC298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC294u;
    // 0x1dc298: 0xaea202b8  sw          $v0, 0x2B8($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 696), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DC294u, 0x1DC29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC29Cu;
label_1dc29c:
    // 0x1dc29c: 0xaea202ec  sw          $v0, 0x2EC($s5)
    ctx->pc = 0x1dc29cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 748), GPR_U32(ctx, 2));
    // 0x1dc2a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DC2A0u;
    SET_GPR_U32(ctx, 31, 0x1DC2A8u);
    ctx->pc = 0x1DC2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2A0u;
    // 0x1dc2a4: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DC2A0u, 0x1DC2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2A8u;
label_1dc2a8:
    // 0x1dc2a8: 0xaea202f0  sw          $v0, 0x2F0($s5)
    ctx->pc = 0x1dc2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 752), GPR_U32(ctx, 2));
    // 0x1dc2ac: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DC2ACu;
    SET_GPR_U32(ctx, 31, 0x1DC2B4u);
    ctx->pc = 0x1DC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2ACu;
    // 0x1dc2b0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DC2ACu, 0x1DC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2B4u;
label_1dc2b4:
    // 0x1dc2b4: 0xaea202f4  sw          $v0, 0x2F4($s5)
    ctx->pc = 0x1dc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 756), GPR_U32(ctx, 2));
    // 0x1dc2b8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1DC2B8u;
    SET_GPR_U32(ctx, 31, 0x1DC2C0u);
    ctx->pc = 0x1DC2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2B8u;
    // 0x1dc2bc: 0x8ea402f4  lw          $a0, 0x2F4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1DC2B8u, 0x1DC2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2C0u;
label_1dc2c0:
    // 0x1dc2c0: 0x8eb3011c  lw          $s3, 0x11C($s5)
    ctx->pc = 0x1dc2c0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1dc2c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dc2c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc2c8: 0x8eb702ec  lw          $s7, 0x2EC($s5)
    ctx->pc = 0x1dc2c8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 748)));
    // 0x1dc2cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dc2ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc2d0: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x1dc2d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
label_1dc2d4:
    // 0x1dc2d4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1DC2D4u;
    SET_GPR_U32(ctx, 31, 0x1DC2DCu);
    ctx->pc = 0x1DC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2D4u;
    // 0x1dc2d8: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1DC2D4u, 0x1DC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2DCu;
label_1dc2dc:
    // 0x1dc2dc: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1DC2DCu;
    SET_GPR_U32(ctx, 31, 0x1DC2E4u);
    ctx->pc = 0x1DC2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2DCu;
    // 0x1dc2e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1DC2DCu, 0x1DC2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2E4u;
label_1dc2e4:
    // 0x1dc2e4: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1dc2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1dc2e8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1DC2E8u;
    SET_GPR_U32(ctx, 31, 0x1DC2F0u);
    ctx->pc = 0x1DC2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2E8u;
    // 0x1dc2ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1DC2E8u, 0x1DC2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2F0u;
label_1dc2f0:
    // 0x1dc2f0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x1dc2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1dc2f4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1DC2F4u;
    SET_GPR_U32(ctx, 31, 0x1DC2FCu);
    ctx->pc = 0x1DC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2F4u;
    // 0x1dc2f8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1DC2F4u, 0x1DC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2FCu;
label_1dc2fc:
    // 0x1dc2fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dc2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc300: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1dc300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc304: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1dc304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc308: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1dc308u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc30c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1DC30Cu;
    SET_GPR_U32(ctx, 31, 0x1DC314u);
    ctx->pc = 0x1DC310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC30Cu;
    // 0x1dc310: 0x2f42021  addu        $a0, $s7, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1DC30Cu, 0x1DC314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC314u;
label_1dc314:
    // 0x1dc314: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1dc314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dc318: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x1dc318u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1dc31c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1dc31cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dc320: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DC320u;
    {
        const bool branch_taken_0x1dc320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC320u;
        // 0x1dc324: 0x26940100  addiu       $s4, $s4, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc320) {
            ctx->pc = 0x1DC2D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc2d4;
        }
    }
    ctx->pc = 0x1DC328u;
    // 0x1dc328: 0x8ea302f0  lw          $v1, 0x2F0($s5)
    ctx->pc = 0x1dc328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 752)));
    // 0x1dc32c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1dc32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1dc330: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1dc330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1dc334: 0x26a402d0  addiu       $a0, $s5, 0x2D0
    ctx->pc = 0x1dc334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 720));
    // 0x1dc338: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dc338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc33c: 0x0  nop
    ctx->pc = 0x1dc33cu;
    // NOP
    // 0x1dc340: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1dc340u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc344: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1dc344u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1dc348: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x1dc348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x1dc34c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC34Cu;
    SET_GPR_U32(ctx, 31, 0x1DC354u);
    ctx->pc = 0x1DC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC34Cu;
    // 0x1dc350: 0xac600034  sw          $zero, 0x34($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC34Cu, 0x1DC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC354u;
label_1dc354:
    // 0x1dc354: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dc354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc358: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DC358u;
    SET_GPR_U32(ctx, 31, 0x1DC360u);
    ctx->pc = 0x1DC35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC358u;
    // 0x1dc35c: 0xa6a202e6  sh          $v0, 0x2E6($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DC358u, 0x1DC360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC360u;
label_1dc360:
    // 0x1dc360: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1dc360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1dc364: 0x26a402b0  addiu       $a0, $s5, 0x2B0
    ctx->pc = 0x1dc364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1dc368: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1dc368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1dc36c: 0xaea30280  sw          $v1, 0x280($s5)
    ctx->pc = 0x1dc36cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 640), GPR_U32(ctx, 3));
    // 0x1dc370: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc370u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc374: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc378: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC378u;
    SET_GPR_U32(ctx, 31, 0x1DC380u);
    ctx->pc = 0x1DC37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC378u;
    // 0x1dc37c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC378u, 0x1DC380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC380u;
label_1dc380:
    // 0x1dc380: 0x86a5027c  lh          $a1, 0x27C($s5)
    ctx->pc = 0x1dc380u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1dc384: 0x86a60280  lh          $a2, 0x280($s5)
    ctx->pc = 0x1dc384u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1dc388: 0x86a70284  lh          $a3, 0x284($s5)
    ctx->pc = 0x1dc388u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 644)));
    // 0x1dc38c: 0xc045e42  jal         func_117908
    ctx->pc = 0x1DC38Cu;
    SET_GPR_U32(ctx, 31, 0x1DC394u);
    ctx->pc = 0x1DC390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC38Cu;
    // 0x1dc390: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1DC38Cu, 0x1DC394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC394u;
label_1dc394:
    // 0x1dc394: 0x26a402b0  addiu       $a0, $s5, 0x2B0
    ctx->pc = 0x1dc394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    // 0x1dc398: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1dc398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dc39c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1DC39Cu;
    SET_GPR_U32(ctx, 31, 0x1DC3A4u);
    ctx->pc = 0x1DC3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC39Cu;
    // 0x1dc3a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1DC39Cu, 0x1DC3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3A4u;
label_1dc3a4:
    // 0x1dc3a4: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc3a8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DC3A8u;
    SET_GPR_U32(ctx, 31, 0x1DC3B0u);
    ctx->pc = 0x1DC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC3A8u;
    // 0x1dc3ac: 0x2484c3e0  addiu       $a0, $a0, -0x3C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DC3A8u, 0x1DC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3B0u;
label_1dc3b0:
    // 0x1dc3b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1dc3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dc3b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1dc3b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dc3bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1dc3bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dc3c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1dc3c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dc3c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1dc3c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc3c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dc3c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc3cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dc3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc3d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc3d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC3D8u;
        // 0x1dc3dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC3E0u;
}
