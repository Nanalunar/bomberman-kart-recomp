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

// Function: sub_00180B50
// Address: 0x180b50 - 0x180e30
void sub_00180B50_0x180b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180B50_0x180b50");
#endif

    switch (ctx->pc) {
        case 0x180ba0u: goto label_180ba0;
        case 0x180bb4u: goto label_180bb4;
        case 0x180bc4u: goto label_180bc4;
        case 0x180bd0u: goto label_180bd0;
        case 0x180bf4u: goto label_180bf4;
        case 0x180c14u: goto label_180c14;
        case 0x180c24u: goto label_180c24;
        case 0x180c2cu: goto label_180c2c;
        case 0x180c60u: goto label_180c60;
        case 0x180c70u: goto label_180c70;
        case 0x180c80u: goto label_180c80;
        case 0x180c8cu: goto label_180c8c;
        case 0x180c9cu: goto label_180c9c;
        case 0x180ca4u: goto label_180ca4;
        case 0x180cd0u: goto label_180cd0;
        case 0x180ce8u: goto label_180ce8;
        case 0x180d30u: goto label_180d30;
        case 0x180d4cu: goto label_180d4c;
        case 0x180e08u: goto label_180e08;
        default: break;
    }

    ctx->pc = 0x180b50u;

    // 0x180b50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x180b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x180b54: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x180b54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180b58: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x180b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x180b5c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x180b5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x180b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x180b64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x180b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x180b68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x180b68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x180b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x180b70: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x180b70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x180b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x180b78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x180b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b7c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x180b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b80: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x180b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x180b84: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x180b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x180b88: 0x24840a30  addiu       $a0, $a0, 0xA30
    ctx->pc = 0x180b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2608));
    // 0x180b8c: 0x24a50720  addiu       $a1, $a1, 0x720
    ctx->pc = 0x180b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1824));
    // 0x180b90: 0x24060470  addiu       $a2, $zero, 0x470
    ctx->pc = 0x180b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1136));
    // 0x180b94: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x180b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x180b98: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x180B98u;
    SET_GPR_U32(ctx, 31, 0x180BA0u);
    ctx->pc = 0x180B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B98u;
    // 0x180b9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x180B98u, 0x180BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BA0u;
label_180ba0:
    // 0x180ba0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x180ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ba4: 0x12000098  beqz        $s0, . + 4 + (0x98 << 2)
    ctx->pc = 0x180BA4u;
    {
        const bool branch_taken_0x180ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x180BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BA4u;
        // 0x180ba8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ba4) {
            ctx->pc = 0x180E08u;
            goto label_180e08;
        }
    }
    ctx->pc = 0x180BACu;
    // 0x180bac: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x180BACu;
    SET_GPR_U32(ctx, 31, 0x180BB4u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x180BACu, 0x180BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BB4u;
label_180bb4:
    // 0x180bb4: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x180BB4u;
    {
        const bool branch_taken_0x180bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BB4u;
        // 0x180bb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180bb4) {
            ctx->pc = 0x180E08u;
            goto label_180e08;
        }
    }
    ctx->pc = 0x180BBCu;
    // 0x180bbc: 0xc04dfa0  jal         func_137E80
    ctx->pc = 0x180BBCu;
    SET_GPR_U32(ctx, 31, 0x180BC4u);
    ctx->pc = 0x180BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BBCu;
    // 0x180bc0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E80u, 0x180BBCu, 0x180BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BC4u;
label_180bc4:
    // 0x180bc4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x180bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x180bc8: 0xc0600b0  jal         func_1802C0
    ctx->pc = 0x180BC8u;
    SET_GPR_U32(ctx, 31, 0x180BD0u);
    ctx->pc = 0x180BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180BC8u;
    // 0x180bcc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1802C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1802C0u, 0x180BC8u, 0x180BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180BD0u;
label_180bd0:
    // 0x180bd0: 0xa2020469  sb          $v0, 0x469($s0)
    ctx->pc = 0x180bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1129), (uint8_t)GPR_U32(ctx, 2));
    // 0x180bd4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x180bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x180bd8: 0xae0003dc  sw          $zero, 0x3DC($s0)
    ctx->pc = 0x180bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 988), GPR_U32(ctx, 0));
    // 0x180bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180be0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x180BE0u;
    {
        const bool branch_taken_0x180be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x180BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BE0u;
        // 0x180be4: 0xae1403e0  sw          $s4, 0x3E0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180be0) {
            ctx->pc = 0x180BF4u;
            goto label_180bf4;
        }
    }
    ctx->pc = 0x180BE8u;
    // 0x180be8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x180be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x180bec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x180BECu;
    {
        const bool branch_taken_0x180bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180BECu;
        // 0x180bf0: 0xae0203e4  sw          $v0, 0x3E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180bec) {
            ctx->pc = 0x180BFCu;
            goto label_180bfc;
        }
    }
    ctx->pc = 0x180BF4u;
label_180bf4:
    // 0x180bf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x180bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x180bf8: 0xae0203e4  sw          $v0, 0x3E4($s0)
    ctx->pc = 0x180bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
label_180bfc:
    // 0x180bfc: 0x3c023fde  lui         $v0, 0x3FDE
    ctx->pc = 0x180bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16350 << 16));
    // 0x180c00: 0xae1203e8  sw          $s2, 0x3E8($s0)
    ctx->pc = 0x180c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 18));
    // 0x180c04: 0x3442b853  ori         $v0, $v0, 0xB853
    ctx->pc = 0x180c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47187);
    // 0x180c08: 0x26040380  addiu       $a0, $s0, 0x380
    ctx->pc = 0x180c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    // 0x180c0c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x180C0Cu;
    SET_GPR_U32(ctx, 31, 0x180C14u);
    ctx->pc = 0x180C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C0Cu;
    // 0x180c10: 0xae0203d4  sw          $v0, 0x3D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x180C0Cu, 0x180C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C14u;
label_180c14:
    // 0x180c14: 0xae000380  sw          $zero, 0x380($s0)
    ctx->pc = 0x180c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 0));
    // 0x180c18: 0xae000394  sw          $zero, 0x394($s0)
    ctx->pc = 0x180c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 916), GPR_U32(ctx, 0));
    // 0x180c1c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x180C1Cu;
    SET_GPR_U32(ctx, 31, 0x180C24u);
    ctx->pc = 0x180C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C1Cu;
    // 0x180c20: 0xae0003a8  sw          $zero, 0x3A8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 936), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x180C1Cu, 0x180C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C24u;
label_180c24:
    // 0x180c24: 0xc051a98  jal         func_146A60
    ctx->pc = 0x180C24u;
    SET_GPR_U32(ctx, 31, 0x180C2Cu);
    ctx->pc = 0x180C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C24u;
    // 0x180c28: 0xae0203f0  sw          $v0, 0x3F0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x180C24u, 0x180C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C2Cu;
label_180c2c:
    // 0x180c2c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x180C2Cu;
    {
        const bool branch_taken_0x180c2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C2Cu;
        // 0x180c30: 0xae0203f4  sw          $v0, 0x3F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1012), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c2c) {
            ctx->pc = 0x180C60u;
            goto label_180c60;
        }
    }
    ctx->pc = 0x180C34u;
    // 0x180c34: 0x7a260000  lq          $a2, 0x0($s1)
    ctx->pc = 0x180c34u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x180c38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180c3c: 0x7a250010  lq          $a1, 0x10($s1)
    ctx->pc = 0x180c3cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x180c40: 0x7a240020  lq          $a0, 0x20($s1)
    ctx->pc = 0x180c40u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x180c44: 0x7a230030  lq          $v1, 0x30($s1)
    ctx->pc = 0x180c44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x180c48: 0x7e060340  sq          $a2, 0x340($s0)
    ctx->pc = 0x180c48u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 832), GPR_VEC(ctx, 6));
    // 0x180c4c: 0x7e050350  sq          $a1, 0x350($s0)
    ctx->pc = 0x180c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 848), GPR_VEC(ctx, 5));
    // 0x180c50: 0x7e040360  sq          $a0, 0x360($s0)
    ctx->pc = 0x180c50u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 864), GPR_VEC(ctx, 4));
    // 0x180c54: 0x7e030370  sq          $v1, 0x370($s0)
    ctx->pc = 0x180c54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 880), GPR_VEC(ctx, 3));
    // 0x180c58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180C58u;
    {
        const bool branch_taken_0x180c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180C58u;
        // 0x180c5c: 0xa20203f8  sb          $v0, 0x3F8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180c58) {
            ctx->pc = 0x180C64u;
            goto label_180c64;
        }
    }
    ctx->pc = 0x180C60u;
label_180c60:
    // 0x180c60: 0xa20003f8  sb          $zero, 0x3F8($s0)
    ctx->pc = 0x180c60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 0));
label_180c64:
    // 0x180c64: 0x8e1103e8  lw          $s1, 0x3E8($s0)
    ctx->pc = 0x180c64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1000)));
    // 0x180c68: 0xc04df10  jal         func_137C40
    ctx->pc = 0x180C68u;
    SET_GPR_U32(ctx, 31, 0x180C70u);
    ctx->pc = 0x180C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C68u;
    // 0x180c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x180C68u, 0x180C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C70u;
label_180c70:
    // 0x180c70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x180c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180c74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x180c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180c78: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x180C78u;
    SET_GPR_U32(ctx, 31, 0x180C80u);
    ctx->pc = 0x180C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C78u;
    // 0x180c7c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x180C78u, 0x180C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C80u;
label_180c80:
    // 0x180c80: 0x8e1103e8  lw          $s1, 0x3E8($s0)
    ctx->pc = 0x180c80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1000)));
    // 0x180c84: 0xc04df10  jal         func_137C40
    ctx->pc = 0x180C84u;
    SET_GPR_U32(ctx, 31, 0x180C8Cu);
    ctx->pc = 0x180C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C84u;
    // 0x180c88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x180C84u, 0x180C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C8Cu;
label_180c8c:
    // 0x180c8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x180c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180c90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x180c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180c94: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x180C94u;
    SET_GPR_U32(ctx, 31, 0x180C9Cu);
    ctx->pc = 0x180C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C94u;
    // 0x180c98: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x180C94u, 0x180C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180C9Cu;
label_180c9c:
    // 0x180c9c: 0xc051b50  jal         func_146D40
    ctx->pc = 0x180C9Cu;
    SET_GPR_U32(ctx, 31, 0x180CA4u);
    ctx->pc = 0x180CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180C9Cu;
    // 0x180ca0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x180C9Cu, 0x180CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CA4u;
label_180ca4:
    // 0x180ca4: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x180ca4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180ca8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x180ca8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x180cac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180cb0: 0x2442ef41  addiu       $v0, $v0, -0x10BF
    ctx->pc = 0x180cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963009));
    // 0x180cb4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x180cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x180cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180cbc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x180cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180cc0: 0xae0203d8  sw          $v0, 0x3D8($s0)
    ctx->pc = 0x180cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 984), GPR_U32(ctx, 2));
    // 0x180cc4: 0x8e0503f4  lw          $a1, 0x3F4($s0)
    ctx->pc = 0x180cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1012)));
    // 0x180cc8: 0xc06001c  jal         func_180070
    ctx->pc = 0x180CC8u;
    SET_GPR_U32(ctx, 31, 0x180CD0u);
    ctx->pc = 0x180CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180CC8u;
    // 0x180ccc: 0x8e0403f0  lw          $a0, 0x3F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180070u, 0x180CC8u, 0x180CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CD0u;
label_180cd0:
    // 0x180cd0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x180cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x180cd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x180cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180cd8: 0xae0203c0  sw          $v0, 0x3C0($s0)
    ctx->pc = 0x180cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 960), GPR_U32(ctx, 2));
    // 0x180cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ce0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x180CE0u;
    {
        const bool branch_taken_0x180ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CE0u;
        // 0x180ce4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180ce0) {
            ctx->pc = 0x180D10u;
            goto label_180d10;
        }
    }
    ctx->pc = 0x180CE8u;
label_180ce8:
    // 0x180ce8: 0x8e0403c0  lw          $a0, 0x3C0($s0)
    ctx->pc = 0x180ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x180cec: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x180cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x180cf0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x180cf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180cf4: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x180cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x180cf8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x180cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x180cfc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x180cfcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x180d00: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x180d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x180d04: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x180d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x180d08: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x180d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x180d0c: 0xac6203c4  sw          $v0, 0x3C4($v1)
    ctx->pc = 0x180d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 964), GPR_U32(ctx, 2));
label_180d10:
    // 0x180d10: 0x8e0203d8  lw          $v0, 0x3D8($s0)
    ctx->pc = 0x180d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 984)));
    // 0x180d14: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x180d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x180d18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x180d18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x180d1c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x180d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x180d20: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x180D20u;
    {
        const bool branch_taken_0x180d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D20u;
        // 0x180d24: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d20) {
            ctx->pc = 0x180CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180ce8;
        }
    }
    ctx->pc = 0x180D28u;
    // 0x180d28: 0xc0500c4  jal         func_140310
    ctx->pc = 0x180D28u;
    SET_GPR_U32(ctx, 31, 0x180D30u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x180D28u, 0x180D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180D30u;
label_180d30:
    // 0x180d30: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x180D30u;
    {
        const bool branch_taken_0x180d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D30u;
        // 0x180d34: 0xae0203fc  sw          $v0, 0x3FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d30) {
            ctx->pc = 0x180E08u;
            goto label_180e08;
        }
    }
    ctx->pc = 0x180D38u;
    // 0x180d38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x180d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180d40: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x180d40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x180d44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x180D44u;
    {
        const bool branch_taken_0x180d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D44u;
        // 0x180d48: 0x3c044000  lui         $a0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180d44) {
            ctx->pc = 0x180D94u;
            goto label_180d94;
        }
    }
    ctx->pc = 0x180D4Cu;
label_180d4c:
    // 0x180d4c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x180d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x180d50: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x180d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x180d54: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x180d54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x180d58: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x180d58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x180d5c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x180d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x180d60: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x180d60u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x180d64: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x180d64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x180d68: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x180d68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    // 0x180d6c: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x180d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x180d70: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x180d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
    // 0x180d74: 0xac45001c  sw          $a1, 0x1C($v0)
    ctx->pc = 0x180d74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
    // 0x180d78: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x180d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    // 0x180d7c: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x180d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
    // 0x180d80: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x180d80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x180d84: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x180d84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x180d88: 0xa446002e  sh          $a2, 0x2E($v0)
    ctx->pc = 0x180d88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 6));
    // 0x180d8c: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x180d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x180d90: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x180d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_180d94:
    // 0x180d94: 0x0  nop
    ctx->pc = 0x180d94u;
    // NOP
    // 0x180d98: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x180d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x180d9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x180d9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x180da0: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x180da0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180da4: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x180DA4u;
    {
        const bool branch_taken_0x180da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x180DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180DA4u;
        // 0x180da8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180da4) {
            ctx->pc = 0x180D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180d4c;
        }
    }
    ctx->pc = 0x180DACu;
    // 0x180dac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x180dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x180db0: 0xa203045c  sb          $v1, 0x45C($s0)
    ctx->pc = 0x180db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1116), (uint8_t)GPR_U32(ctx, 3));
    // 0x180db4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x180db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x180db8: 0xae020460  sw          $v0, 0x460($s0)
    ctx->pc = 0x180db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 2));
    // 0x180dbc: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x180dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x180dc0: 0xae020464  sw          $v0, 0x464($s0)
    ctx->pc = 0x180dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 2));
    // 0x180dc4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x180dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x180dc8: 0xa2040450  sb          $a0, 0x450($s0)
    ctx->pc = 0x180dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1104), (uint8_t)GPR_U32(ctx, 4));
    // 0x180dcc: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x180dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x180dd0: 0xa2040451  sb          $a0, 0x451($s0)
    ctx->pc = 0x180dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1105), (uint8_t)GPR_U32(ctx, 4));
    // 0x180dd4: 0xa2040452  sb          $a0, 0x452($s0)
    ctx->pc = 0x180dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1106), (uint8_t)GPR_U32(ctx, 4));
    // 0x180dd8: 0xa2040453  sb          $a0, 0x453($s0)
    ctx->pc = 0x180dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1107), (uint8_t)GPR_U32(ctx, 4));
    // 0x180ddc: 0xa2040454  sb          $a0, 0x454($s0)
    ctx->pc = 0x180ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1108), (uint8_t)GPR_U32(ctx, 4));
    // 0x180de0: 0xa2040455  sb          $a0, 0x455($s0)
    ctx->pc = 0x180de0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1109), (uint8_t)GPR_U32(ctx, 4));
    // 0x180de4: 0xa2040456  sb          $a0, 0x456($s0)
    ctx->pc = 0x180de4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1110), (uint8_t)GPR_U32(ctx, 4));
    // 0x180de8: 0xa2030457  sb          $v1, 0x457($s0)
    ctx->pc = 0x180de8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1111), (uint8_t)GPR_U32(ctx, 3));
    // 0x180dec: 0xa2040458  sb          $a0, 0x458($s0)
    ctx->pc = 0x180decu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1112), (uint8_t)GPR_U32(ctx, 4));
    // 0x180df0: 0xa2040459  sb          $a0, 0x459($s0)
    ctx->pc = 0x180df0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1113), (uint8_t)GPR_U32(ctx, 4));
    // 0x180df4: 0xa204045a  sb          $a0, 0x45A($s0)
    ctx->pc = 0x180df4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1114), (uint8_t)GPR_U32(ctx, 4));
    // 0x180df8: 0xa202045b  sb          $v0, 0x45B($s0)
    ctx->pc = 0x180df8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1115), (uint8_t)GPR_U32(ctx, 2));
    // 0x180dfc: 0x8e0403e8  lw          $a0, 0x3E8($s0)
    ctx->pc = 0x180dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1000)));
    // 0x180e00: 0xc062be0  jal         func_18AF80
    ctx->pc = 0x180E00u;
    SET_GPR_U32(ctx, 31, 0x180E08u);
    ctx->pc = 0x180E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180E00u;
    // 0x180e04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF80u, 0x180E00u, 0x180E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180E08u;
label_180e08:
    // 0x180e08: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x180e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x180e0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x180e0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x180e10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x180e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180e14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x180e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180e18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x180e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180e1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180e20: 0x3e00008  jr          $ra
    ctx->pc = 0x180E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180E20u;
        // 0x180e24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180E28u;
    // 0x180e28: 0x0  nop
    ctx->pc = 0x180e28u;
    // NOP
    // 0x180e2c: 0x0  nop
    ctx->pc = 0x180e2cu;
    // NOP
    ctx->pc = 0x180e30u;
}
