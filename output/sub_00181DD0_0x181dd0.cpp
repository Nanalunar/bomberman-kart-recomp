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

// Function: sub_00181DD0
// Address: 0x181dd0 - 0x181fe0
void sub_00181DD0_0x181dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181DD0_0x181dd0");
#endif

    switch (ctx->pc) {
        case 0x181e20u: goto label_181e20;
        case 0x181e34u: goto label_181e34;
        case 0x181e5cu: goto label_181e5c;
        case 0x181e6cu: goto label_181e6c;
        case 0x181e74u: goto label_181e74;
        case 0x181ea8u: goto label_181ea8;
        case 0x181ed0u: goto label_181ed0;
        case 0x181ee0u: goto label_181ee0;
        case 0x181eecu: goto label_181eec;
        case 0x181f18u: goto label_181f18;
        case 0x181f30u: goto label_181f30;
        case 0x181f78u: goto label_181f78;
        case 0x181fa0u: goto label_181fa0;
        case 0x181fa8u: goto label_181fa8;
        case 0x181fb4u: goto label_181fb4;
        default: break;
    }

    ctx->pc = 0x181dd0u;

    // 0x181dd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x181dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x181dd4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x181dd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181dd8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x181dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x181ddc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x181ddcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181de0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x181de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x181de4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x181de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x181de8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x181de8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181dec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x181decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x181df0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x181df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181df4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x181df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x181df8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181dfc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x181dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e00: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x181e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x181e04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x181e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x181e08: 0x24841ce0  addiu       $a0, $a0, 0x1CE0
    ctx->pc = 0x181e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7392));
    // 0x181e0c: 0x24a51aa0  addiu       $a1, $a1, 0x1AA0
    ctx->pc = 0x181e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6816));
    // 0x181e10: 0x24060470  addiu       $a2, $zero, 0x470
    ctx->pc = 0x181e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1136));
    // 0x181e14: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x181e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x181e18: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x181E18u;
    SET_GPR_U32(ctx, 31, 0x181E20u);
    ctx->pc = 0x181E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E18u;
    // 0x181e1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x181E18u, 0x181E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E20u;
label_181e20:
    // 0x181e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x181e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e24: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x181E24u;
    {
        const bool branch_taken_0x181e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x181E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181E24u;
        // 0x181e28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181e24) {
            ctx->pc = 0x181FB4u;
            goto label_181fb4;
        }
    }
    ctx->pc = 0x181E2Cu;
    // 0x181e2c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x181E2Cu;
    SET_GPR_U32(ctx, 31, 0x181E34u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x181E2Cu, 0x181E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E34u;
label_181e34:
    // 0x181e34: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x181E34u;
    {
        const bool branch_taken_0x181e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181e34) {
            ctx->pc = 0x181FB4u;
            goto label_181fb4;
        }
    }
    ctx->pc = 0x181E3Cu;
    // 0x181e3c: 0xae0003dc  sw          $zero, 0x3DC($s0)
    ctx->pc = 0x181e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 988), GPR_U32(ctx, 0));
    // 0x181e40: 0x3c024039  lui         $v0, 0x4039
    ctx->pc = 0x181e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16441 << 16));
    // 0x181e44: 0xae1403e0  sw          $s4, 0x3E0($s0)
    ctx->pc = 0x181e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 20));
    // 0x181e48: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x181e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x181e4c: 0xae1303e8  sw          $s3, 0x3E8($s0)
    ctx->pc = 0x181e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 19));
    // 0x181e50: 0x26040380  addiu       $a0, $s0, 0x380
    ctx->pc = 0x181e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    // 0x181e54: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x181E54u;
    SET_GPR_U32(ctx, 31, 0x181E5Cu);
    ctx->pc = 0x181E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E54u;
    // 0x181e58: 0xae0203d4  sw          $v0, 0x3D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x181E54u, 0x181E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E5Cu;
label_181e5c:
    // 0x181e5c: 0xae000380  sw          $zero, 0x380($s0)
    ctx->pc = 0x181e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 0));
    // 0x181e60: 0xae000394  sw          $zero, 0x394($s0)
    ctx->pc = 0x181e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 916), GPR_U32(ctx, 0));
    // 0x181e64: 0xc051a90  jal         func_146A40
    ctx->pc = 0x181E64u;
    SET_GPR_U32(ctx, 31, 0x181E6Cu);
    ctx->pc = 0x181E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E64u;
    // 0x181e68: 0xae0003a8  sw          $zero, 0x3A8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 936), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x181E64u, 0x181E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E6Cu;
label_181e6c:
    // 0x181e6c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x181E6Cu;
    SET_GPR_U32(ctx, 31, 0x181E74u);
    ctx->pc = 0x181E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E6Cu;
    // 0x181e70: 0xae0203f0  sw          $v0, 0x3F0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x181E6Cu, 0x181E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E74u;
label_181e74:
    // 0x181e74: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x181E74u;
    {
        const bool branch_taken_0x181e74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x181E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181E74u;
        // 0x181e78: 0xae0203f4  sw          $v0, 0x3F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1012), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181e74) {
            ctx->pc = 0x181EA8u;
            goto label_181ea8;
        }
    }
    ctx->pc = 0x181E7Cu;
    // 0x181e7c: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x181e7cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x181e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x181e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181e84: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x181e84u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x181e88: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x181e88u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x181e8c: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x181e8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x181e90: 0x7e060340  sq          $a2, 0x340($s0)
    ctx->pc = 0x181e90u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 832), GPR_VEC(ctx, 6));
    // 0x181e94: 0x7e050350  sq          $a1, 0x350($s0)
    ctx->pc = 0x181e94u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 848), GPR_VEC(ctx, 5));
    // 0x181e98: 0x7e040360  sq          $a0, 0x360($s0)
    ctx->pc = 0x181e98u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 864), GPR_VEC(ctx, 4));
    // 0x181e9c: 0x7e030370  sq          $v1, 0x370($s0)
    ctx->pc = 0x181e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 880), GPR_VEC(ctx, 3));
    // 0x181ea0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x181EA0u;
    {
        const bool branch_taken_0x181ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181EA0u;
        // 0x181ea4: 0xa20203f8  sb          $v0, 0x3F8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181ea0) {
            ctx->pc = 0x181EACu;
            goto label_181eac;
        }
    }
    ctx->pc = 0x181EA8u;
label_181ea8:
    // 0x181ea8: 0xa20003f8  sb          $zero, 0x3F8($s0)
    ctx->pc = 0x181ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 0));
label_181eac:
    // 0x181eac: 0xa2000468  sb          $zero, 0x468($s0)
    ctx->pc = 0x181eacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1128), (uint8_t)GPR_U32(ctx, 0));
    // 0x181eb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x181eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181eb4: 0xa21103f9  sb          $s1, 0x3F9($s0)
    ctx->pc = 0x181eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1017), (uint8_t)GPR_U32(ctx, 17));
    // 0x181eb8: 0x920303f9  lbu         $v1, 0x3F9($s0)
    ctx->pc = 0x181eb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1017)));
    // 0x181ebc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x181EBCu;
    {
        const bool branch_taken_0x181ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x181EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181EBCu;
        // 0x181ec0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181ebc) {
            ctx->pc = 0x181EE4u;
            goto label_181ee4;
        }
    }
    ctx->pc = 0x181EC4u;
    // 0x181ec4: 0x8e1103e8  lw          $s1, 0x3E8($s0)
    ctx->pc = 0x181ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1000)));
    // 0x181ec8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x181EC8u;
    SET_GPR_U32(ctx, 31, 0x181ED0u);
    ctx->pc = 0x181ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181EC8u;
    // 0x181ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x181EC8u, 0x181ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181ED0u;
label_181ed0:
    // 0x181ed0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x181ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ed4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ed8: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x181ED8u;
    SET_GPR_U32(ctx, 31, 0x181EE0u);
    ctx->pc = 0x181EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181ED8u;
    // 0x181edc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x181ED8u, 0x181EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181EE0u;
label_181ee0:
    // 0x181ee0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x181ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_181ee4:
    // 0x181ee4: 0xc051b50  jal         func_146D40
    ctx->pc = 0x181EE4u;
    SET_GPR_U32(ctx, 31, 0x181EECu);
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x181EE4u, 0x181EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181EECu;
label_181eec:
    // 0x181eec: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x181eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181ef0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x181ef0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x181ef4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x181ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x181ef8: 0x2442ef41  addiu       $v0, $v0, -0x10BF
    ctx->pc = 0x181ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963009));
    // 0x181efc: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x181efcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x181f00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x181f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181f04: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x181f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181f08: 0xae0203d8  sw          $v0, 0x3D8($s0)
    ctx->pc = 0x181f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 984), GPR_U32(ctx, 2));
    // 0x181f0c: 0x8e0503f4  lw          $a1, 0x3F4($s0)
    ctx->pc = 0x181f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1012)));
    // 0x181f10: 0xc06001c  jal         func_180070
    ctx->pc = 0x181F10u;
    SET_GPR_U32(ctx, 31, 0x181F18u);
    ctx->pc = 0x181F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F10u;
    // 0x181f14: 0x8e0403f0  lw          $a0, 0x3F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180070u, 0x181F10u, 0x181F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181F18u;
label_181f18:
    // 0x181f18: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x181f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x181f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x181f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f20: 0xae0203c0  sw          $v0, 0x3C0($s0)
    ctx->pc = 0x181f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 960), GPR_U32(ctx, 2));
    // 0x181f24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f28: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x181F28u;
    {
        const bool branch_taken_0x181f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181F28u;
        // 0x181f2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181f28) {
            ctx->pc = 0x181F58u;
            goto label_181f58;
        }
    }
    ctx->pc = 0x181F30u;
label_181f30:
    // 0x181f30: 0x8e0403c0  lw          $a0, 0x3C0($s0)
    ctx->pc = 0x181f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x181f34: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x181f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x181f38: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x181f38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181f3c: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x181f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x181f40: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x181f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x181f44: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x181f44u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x181f48: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x181f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x181f4c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x181f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x181f50: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x181f50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x181f54: 0xac6203c4  sw          $v0, 0x3C4($v1)
    ctx->pc = 0x181f54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 964), GPR_U32(ctx, 2));
label_181f58:
    // 0x181f58: 0x8e0203d8  lw          $v0, 0x3D8($s0)
    ctx->pc = 0x181f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 984)));
    // 0x181f5c: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x181f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x181f60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x181f60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x181f64: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x181f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x181f68: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x181F68u;
    {
        const bool branch_taken_0x181f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x181F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181F68u;
        // 0x181f6c: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181f68) {
            ctx->pc = 0x181F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181f30;
        }
    }
    ctx->pc = 0x181F70u;
    // 0x181f70: 0xc0500c4  jal         func_140310
    ctx->pc = 0x181F70u;
    SET_GPR_U32(ctx, 31, 0x181F78u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x181F70u, 0x181F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181F78u;
label_181f78:
    // 0x181f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x181f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f7c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x181F7Cu;
    {
        const bool branch_taken_0x181f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x181F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181F7Cu;
        // 0x181f80: 0xae0403fc  sw          $a0, 0x3FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181f7c) {
            ctx->pc = 0x181FB4u;
            goto label_181fb4;
        }
    }
    ctx->pc = 0x181F84u;
    // 0x181f84: 0x920303f9  lbu         $v1, 0x3F9($s0)
    ctx->pc = 0x181f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1017)));
    // 0x181f88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x181f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181f8c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x181F8Cu;
    {
        const bool branch_taken_0x181f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x181F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181F8Cu;
        // 0x181f90: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181f8c) {
            ctx->pc = 0x181FA8u;
            goto label_181fa8;
        }
    }
    ctx->pc = 0x181F94u;
    // 0x181f94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x181f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181f98: 0xc060688  jal         func_181A20
    ctx->pc = 0x181F98u;
    SET_GPR_U32(ctx, 31, 0x181FA0u);
    ctx->pc = 0x181A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181A20u, 0x181F98u, 0x181FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181FA0u;
label_181fa0:
    // 0x181fa0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x181FA0u;
    {
        const bool branch_taken_0x181fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181FA0u;
        // 0x181fa4: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181fa0) {
            ctx->pc = 0x181FB8u;
            goto label_181fb8;
        }
    }
    ctx->pc = 0x181FA8u;
label_181fa8:
    // 0x181fa8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x181fa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181fac: 0xc060688  jal         func_181A20
    ctx->pc = 0x181FACu;
    SET_GPR_U32(ctx, 31, 0x181FB4u);
    ctx->pc = 0x181A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181A20u, 0x181FACu, 0x181FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181FB4u;
label_181fb4:
    // 0x181fb4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x181fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_181fb8:
    // 0x181fb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x181fb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x181fbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x181fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181fc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x181fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181fc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181fc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x181FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181FCCu;
        // 0x181fd0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181FD4u;
    // 0x181fd4: 0x0  nop
    ctx->pc = 0x181fd4u;
    // NOP
    // 0x181fd8: 0x0  nop
    ctx->pc = 0x181fd8u;
    // NOP
    // 0x181fdc: 0x0  nop
    ctx->pc = 0x181fdcu;
    // NOP
    ctx->pc = 0x181fe0u;
}
