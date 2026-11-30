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

// Function: sub_001DEB00
// Address: 0x1deb00 - 0x1ded30
void sub_001DEB00_0x1deb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEB00_0x1deb00");
#endif

    switch (ctx->pc) {
        case 0x1deb38u: goto label_1deb38;
        case 0x1deb44u: goto label_1deb44;
        case 0x1deb68u: goto label_1deb68;
        case 0x1deb90u: goto label_1deb90;
        case 0x1deba8u: goto label_1deba8;
        case 0x1debccu: goto label_1debcc;
        case 0x1debe0u: goto label_1debe0;
        case 0x1dec34u: goto label_1dec34;
        case 0x1dec54u: goto label_1dec54;
        case 0x1dec74u: goto label_1dec74;
        case 0x1dec90u: goto label_1dec90;
        case 0x1dec98u: goto label_1dec98;
        case 0x1decb0u: goto label_1decb0;
        case 0x1decd8u: goto label_1decd8;
        default: break;
    }

    ctx->pc = 0x1deb00u;

    // 0x1deb00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1deb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1deb04: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1deb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1deb08: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1deb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1deb0c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1deb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1deb10: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1deb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1deb14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1deb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1deb18: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1deb18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1deb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1deb20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1deb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1deb24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1deb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1deb28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1deb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1deb2c: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1deb2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1deb30: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DEB30u;
    SET_GPR_U32(ctx, 31, 0x1DEB38u);
    ctx->pc = 0x1DEB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB30u;
    // 0x1deb34: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DEB30u, 0x1DEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB38u;
label_1deb38:
    // 0x1deb38: 0x26840190  addiu       $a0, $s4, 0x190
    ctx->pc = 0x1deb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1deb3c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1DEB3Cu;
    SET_GPR_U32(ctx, 31, 0x1DEB44u);
    ctx->pc = 0x1DEB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB3Cu;
    // 0x1deb40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1DEB3Cu, 0x1DEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB44u;
label_1deb44:
    // 0x1deb44: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1deb44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb48: 0x12e0006a  beqz        $s7, . + 4 + (0x6A << 2)
    ctx->pc = 0x1DEB48u;
    {
        const bool branch_taken_0x1deb48 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1deb48) {
            ctx->pc = 0x1DECF4u;
            goto label_1decf4;
        }
    }
    ctx->pc = 0x1DEB50u;
    // 0x1deb50: 0x8685027c  lh          $a1, 0x27C($s4)
    ctx->pc = 0x1deb50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 636)));
    // 0x1deb54: 0x86860280  lh          $a2, 0x280($s4)
    ctx->pc = 0x1deb54u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 640)));
    // 0x1deb58: 0x86870284  lh          $a3, 0x284($s4)
    ctx->pc = 0x1deb58u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 644)));
    // 0x1deb5c: 0x8e960030  lw          $s6, 0x30($s4)
    ctx->pc = 0x1deb5cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1deb60: 0xc045e42  jal         func_117908
    ctx->pc = 0x1DEB60u;
    SET_GPR_U32(ctx, 31, 0x1DEB68u);
    ctx->pc = 0x1DEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEB60u;
    // 0x1deb64: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1DEB60u, 0x1DEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEB68u;
label_1deb68:
    // 0x1deb68: 0xc6800290  lwc1        $f0, 0x290($s4)
    ctx->pc = 0x1deb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deb6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1deb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1deb70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1deb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1deb74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1deb78: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1deb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1deb7c: 0xc6800294  lwc1        $f0, 0x294($s4)
    ctx->pc = 0x1deb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deb80: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1deb80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1deb84: 0xc6800298  lwc1        $f0, 0x298($s4)
    ctx->pc = 0x1deb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1deb88: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x1deb88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1deb8c: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x1deb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
label_1deb90:
    // 0x1deb90: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x1deb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1deb94: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1deb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1deb98: 0xc46c0000  lwc1        $f12, 0x0($v1)
    ctx->pc = 0x1deb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1deb9c: 0x245300e0  addiu       $s3, $v0, 0xE0
    ctx->pc = 0x1deb9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x1deba0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DEBA0u;
    SET_GPR_U32(ctx, 31, 0x1DEBA8u);
    ctx->pc = 0x1DEBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEBA0u;
    // 0x1deba4: 0xe66c0000  swc1        $f12, 0x0($s3) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DEBA0u, 0x1DEBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEBA8u;
label_1deba8:
    // 0x1deba8: 0x3c043fdf  lui         $a0, 0x3FDF
    ctx->pc = 0x1deba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16351 << 16));
    // 0x1debac: 0x3403f5c2  ori         $v1, $zero, 0xF5C2
    ctx->pc = 0x1debacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62914);
    // 0x1debb0: 0x34845c28  ori         $a0, $a0, 0x5C28
    ctx->pc = 0x1debb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23592);
    // 0x1debb4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1debb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1debb8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1debb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1debbc: 0x34638f5c  ori         $v1, $v1, 0x8F5C
    ctx->pc = 0x1debbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36700);
    // 0x1debc0: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1debc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1debc4: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1DEBC4u;
    SET_GPR_U32(ctx, 31, 0x1DEBCCu);
    ctx->pc = 0x1DEBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEBC4u;
    // 0x1debc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1DEBC4u, 0x1DEBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEBCCu;
label_1debcc:
    // 0x1debcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEBCCu;
    {
        const bool branch_taken_0x1debcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1debcc) {
            ctx->pc = 0x1DEBE0u;
            goto label_1debe0;
        }
    }
    ctx->pc = 0x1DEBD4u;
    // 0x1debd4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1debd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1debd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DEBD8u;
    {
        const bool branch_taken_0x1debd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBD8u;
        // 0x1debdc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debd8) {
            ctx->pc = 0x1DEBE4u;
            goto label_1debe4;
        }
    }
    ctx->pc = 0x1DEBE0u;
label_1debe0:
    // 0x1debe0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1debe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1debe4:
    // 0x1debe4: 0x0  nop
    ctx->pc = 0x1debe4u;
    // NOP
    // 0x1debe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1debe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1debec: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x1debecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1debf0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1DEBF0u;
    {
        const bool branch_taken_0x1debf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEBF0u;
        // 0x1debf4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1debf0) {
            ctx->pc = 0x1DEB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deb90;
        }
    }
    ctx->pc = 0x1DEBF8u;
    // 0x1debf8: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x1debf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1debfc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1debfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dec00: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1dec00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1dec04: 0x27b000dc  addiu       $s0, $sp, 0xDC
    ctx->pc = 0x1dec04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1dec08: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1dec08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1dec0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dec0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dec10: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1dec10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x1dec14: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1dec14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dec18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dec18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dec1c: 0x26870270  addiu       $a3, $s4, 0x270
    ctx->pc = 0x1dec1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 624));
    // 0x1dec20: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1dec20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dec24: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1dec24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1dec28: 0xae800270  sw          $zero, 0x270($s4)
    ctx->pc = 0x1dec28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 624), GPR_U32(ctx, 0));
    // 0x1dec2c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1DEC2Cu;
    SET_GPR_U32(ctx, 31, 0x1DEC34u);
    ctx->pc = 0x1DEC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC2Cu;
    // 0x1dec30: 0xae800274  sw          $zero, 0x274($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1DEC2Cu, 0x1DEC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC34u;
label_1dec34:
    // 0x1dec34: 0xc7a000e4  lwc1        $f0, 0xE4($sp)
    ctx->pc = 0x1dec34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dec38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dec38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dec3c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1dec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dec40: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1dec40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dec44: 0x26870270  addiu       $a3, $s4, 0x270
    ctx->pc = 0x1dec44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 624));
    // 0x1dec48: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1dec48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dec4c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1DEC4Cu;
    SET_GPR_U32(ctx, 31, 0x1DEC54u);
    ctx->pc = 0x1DEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC4Cu;
    // 0x1dec50: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1DEC4Cu, 0x1DEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC54u;
label_1dec54:
    // 0x1dec54: 0xc7a000e8  lwc1        $f0, 0xE8($sp)
    ctx->pc = 0x1dec54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dec58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1dec58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dec5c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1dec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dec60: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1dec60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dec64: 0x26870270  addiu       $a3, $s4, 0x270
    ctx->pc = 0x1dec64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 624));
    // 0x1dec68: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1dec68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dec6c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1DEC6Cu;
    SET_GPR_U32(ctx, 31, 0x1DEC74u);
    ctx->pc = 0x1DEC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC6Cu;
    // 0x1dec70: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1DEC6Cu, 0x1DEC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC74u;
label_1dec74:
    // 0x1dec74: 0x8e830118  lw          $v1, 0x118($s4)
    ctx->pc = 0x1dec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 280)));
    // 0x1dec78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dec7c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DEC7Cu;
    {
        const bool branch_taken_0x1dec7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC7Cu;
        // 0x1dec80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec7c) {
            ctx->pc = 0x1DEC98u;
            goto label_1dec98;
        }
    }
    ctx->pc = 0x1DEC84u;
    // 0x1dec84: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1dec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1dec88: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1DEC88u;
    SET_GPR_U32(ctx, 31, 0x1DEC90u);
    ctx->pc = 0x1DEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEC88u;
    // 0x1dec8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1DEC88u, 0x1DEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC90u;
label_1dec90:
    // 0x1dec90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DEC90u;
    {
        const bool branch_taken_0x1dec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEC90u;
        // 0x1dec94: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dec90) {
            ctx->pc = 0x1DECBCu;
            goto label_1decbc;
        }
    }
    ctx->pc = 0x1DEC98u;
label_1dec98:
    // 0x1dec98: 0x8e960030  lw          $s6, 0x30($s4)
    ctx->pc = 0x1dec98u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1dec9c: 0x26840124  addiu       $a0, $s4, 0x124
    ctx->pc = 0x1dec9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    // 0x1deca0: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x1deca0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
    // 0x1deca4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1deca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1deca8: 0xc051a20  jal         func_146880
    ctx->pc = 0x1DECA8u;
    SET_GPR_U32(ctx, 31, 0x1DECB0u);
    ctx->pc = 0x1DECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECA8u;
    // 0x1decac: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1DECA8u, 0x1DECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECB0u;
label_1decb0:
    // 0x1decb0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1decb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1decb4: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x1decb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x1decb8: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x1decb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1decbc:
    // 0x1decbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1decbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decc0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1decc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decc4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1decc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1decc8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1decc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1deccc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1decccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decd0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1DECD0u;
    SET_GPR_U32(ctx, 31, 0x1DECD8u);
    ctx->pc = 0x1DECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DECD0u;
    // 0x1decd4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1DECD0u, 0x1DECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECD8u;
label_1decd8:
    // 0x1decd8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1decd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decdc: 0x26c2ffff  addiu       $v0, $s6, -0x1
    ctx->pc = 0x1decdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x1dece0: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1dece0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1dece4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1dece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1dece8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1decec: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dececu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1decf0: 0x7e8202a0  sq          $v0, 0x2A0($s4)
    ctx->pc = 0x1decf0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 672), GPR_VEC(ctx, 2));
label_1decf4:
    // 0x1decf4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1decf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1decf8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1decf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1decfc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1decfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ded00: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ded00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ded04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ded04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ded08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ded08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ded0c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ded0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ded10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ded10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ded14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ded14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ded18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ded18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ded1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DED1Cu;
        // 0x1ded20: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DED1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DED24u;
    // 0x1ded24: 0x0  nop
    ctx->pc = 0x1ded24u;
    // NOP
    // 0x1ded28: 0x0  nop
    ctx->pc = 0x1ded28u;
    // NOP
    // 0x1ded2c: 0x0  nop
    ctx->pc = 0x1ded2cu;
    // NOP
    ctx->pc = 0x1ded30u;
}
