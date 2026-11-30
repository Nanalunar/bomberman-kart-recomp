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

// Function: sub_00148DB0
// Address: 0x148db0 - 0x149040
void sub_00148DB0_0x148db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148DB0_0x148db0");
#endif

    switch (ctx->pc) {
        case 0x148de0u: goto label_148de0;
        case 0x148de8u: goto label_148de8;
        case 0x148df4u: goto label_148df4;
        case 0x148e00u: goto label_148e00;
        case 0x148e0cu: goto label_148e0c;
        case 0x148e18u: goto label_148e18;
        case 0x148e20u: goto label_148e20;
        case 0x148e3cu: goto label_148e3c;
        case 0x148e4cu: goto label_148e4c;
        case 0x148e54u: goto label_148e54;
        case 0x148e5cu: goto label_148e5c;
        case 0x148e64u: goto label_148e64;
        case 0x148e74u: goto label_148e74;
        case 0x148e7cu: goto label_148e7c;
        case 0x148e84u: goto label_148e84;
        case 0x148e90u: goto label_148e90;
        case 0x148e98u: goto label_148e98;
        case 0x148ea0u: goto label_148ea0;
        case 0x148eacu: goto label_148eac;
        case 0x148ec4u: goto label_148ec4;
        case 0x148eccu: goto label_148ecc;
        case 0x148ef8u: goto label_148ef8;
        case 0x148f04u: goto label_148f04;
        case 0x148f0cu: goto label_148f0c;
        case 0x148f14u: goto label_148f14;
        case 0x148f20u: goto label_148f20;
        case 0x148f38u: goto label_148f38;
        case 0x148f40u: goto label_148f40;
        case 0x148f70u: goto label_148f70;
        case 0x148f88u: goto label_148f88;
        case 0x148f94u: goto label_148f94;
        case 0x149010u: goto label_149010;
        default: break;
    }

    ctx->pc = 0x148db0u;

    // 0x148db0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x148db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x148db4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x148db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x148db8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x148db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x148dbc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x148dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x148dc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x148dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x148dc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x148dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x148dc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x148dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x148dcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x148dd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148dd4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x148dd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148dd8: 0xc046658  jal         func_119960
    ctx->pc = 0x148DD8u;
    SET_GPR_U32(ctx, 31, 0x148DE0u);
    ctx->pc = 0x148DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148DD8u;
    // 0x148ddc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x148DD8u, 0x148DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148DE0u;
label_148de0:
    // 0x148de0: 0xc04665c  jal         func_119970
    ctx->pc = 0x148DE0u;
    SET_GPR_U32(ctx, 31, 0x148DE8u);
    ctx->pc = 0x148DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148DE0u;
    // 0x148de4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x148DE0u, 0x148DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148DE8u;
label_148de8:
    // 0x148de8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x148de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x148dec: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x148DECu;
    SET_GPR_U32(ctx, 31, 0x148DF4u);
    ctx->pc = 0x148DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148DECu;
    // 0x148df0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x148DECu, 0x148DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148DF4u;
label_148df4:
    // 0x148df4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x148df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x148df8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x148DF8u;
    SET_GPR_U32(ctx, 31, 0x148E00u);
    ctx->pc = 0x148DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148DF8u;
    // 0x148dfc: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x148DF8u, 0x148E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E00u;
label_148e00:
    // 0x148e00: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x148e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x148e04: 0xc0599a4  jal         func_166690
    ctx->pc = 0x148E04u;
    SET_GPR_U32(ctx, 31, 0x148E0Cu);
    ctx->pc = 0x148E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E04u;
    // 0x148e08: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x148E04u, 0x148E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E0Cu;
label_148e0c:
    // 0x148e0c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x148e0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x148e10: 0xc0599a4  jal         func_166690
    ctx->pc = 0x148E10u;
    SET_GPR_U32(ctx, 31, 0x148E18u);
    ctx->pc = 0x148E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E10u;
    // 0x148e14: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x148E10u, 0x148E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E18u;
label_148e18:
    // 0x148e18: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x148E18u;
    SET_GPR_U32(ctx, 31, 0x148E20u);
    ctx->pc = 0x148E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E18u;
    // 0x148e1c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x148E18u, 0x148E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E20u;
label_148e20:
    // 0x148e20: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x148e20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x148e24: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x148e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x148e28: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x148e28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x148e2c: 0x12200078  beqz        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x148E2Cu;
    {
        const bool branch_taken_0x148e2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x148e2c) {
            ctx->pc = 0x149010u;
            goto label_149010;
        }
    }
    ctx->pc = 0x148E34u;
    // 0x148e34: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x148E34u;
    SET_GPR_U32(ctx, 31, 0x148E3Cu);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x148E34u, 0x148E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E3Cu;
label_148e3c:
    // 0x148e3c: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x148E3Cu;
    {
        const bool branch_taken_0x148e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x148E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E3Cu;
        // 0x148e40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e3c) {
            ctx->pc = 0x149010u;
            goto label_149010;
        }
    }
    ctx->pc = 0x148E44u;
    // 0x148e44: 0xc0510c8  jal         func_144320
    ctx->pc = 0x148E44u;
    SET_GPR_U32(ctx, 31, 0x148E4Cu);
    ctx->pc = 0x148E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E44u;
    // 0x148e48: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x148E44u, 0x148E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E4Cu;
label_148e4c:
    // 0x148e4c: 0xc057154  jal         func_15C550
    ctx->pc = 0x148E4Cu;
    SET_GPR_U32(ctx, 31, 0x148E54u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x148E4Cu, 0x148E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E54u;
label_148e54:
    // 0x148e54: 0xc057178  jal         func_15C5E0
    ctx->pc = 0x148E54u;
    SET_GPR_U32(ctx, 31, 0x148E5Cu);
    ctx->pc = 0x148E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E54u;
    // 0x148e58: 0x2404007f  addiu       $a0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C5E0u, 0x148E54u, 0x148E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E5Cu;
label_148e5c:
    // 0x148e5c: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x148E5Cu;
    SET_GPR_U32(ctx, 31, 0x148E64u);
    ctx->pc = 0x148E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E5Cu;
    // 0x148e60: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x148E5Cu, 0x148E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E64u;
label_148e64:
    // 0x148e64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x148E64u;
    {
        const bool branch_taken_0x148e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x148e64) {
            ctx->pc = 0x148E7Cu;
            goto label_148e7c;
        }
    }
    ctx->pc = 0x148E6Cu;
    // 0x148e6c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x148E6Cu;
    SET_GPR_U32(ctx, 31, 0x148E74u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x148E6Cu, 0x148E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E74u;
label_148e74:
    // 0x148e74: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x148E74u;
    {
        const bool branch_taken_0x148e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148E74u;
        // 0x148e78: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148e74) {
            ctx->pc = 0x149014u;
            goto label_149014;
        }
    }
    ctx->pc = 0x148E7Cu;
label_148e7c:
    // 0x148e7c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x148E7Cu;
    SET_GPR_U32(ctx, 31, 0x148E84u);
    ctx->pc = 0x148E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E7Cu;
    // 0x148e80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x148E7Cu, 0x148E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E84u;
label_148e84:
    // 0x148e84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148e88: 0xc050a90  jal         func_142A40
    ctx->pc = 0x148E88u;
    SET_GPR_U32(ctx, 31, 0x148E90u);
    ctx->pc = 0x148E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E88u;
    // 0x148e8c: 0x26040854  addiu       $a0, $s0, 0x854 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x148E88u, 0x148E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E90u;
label_148e90:
    // 0x148e90: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x148E90u;
    SET_GPR_U32(ctx, 31, 0x148E98u);
    ctx->pc = 0x148E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E90u;
    // 0x148e94: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x148E90u, 0x148E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E98u;
label_148e98:
    // 0x148e98: 0xc044706  jal         func_111C18
    ctx->pc = 0x148E98u;
    SET_GPR_U32(ctx, 31, 0x148EA0u);
    ctx->pc = 0x148E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148E98u;
    // 0x148e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x148E98u, 0x148EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EA0u;
label_148ea0:
    // 0x148ea0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x148ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148ea4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x148EA4u;
    SET_GPR_U32(ctx, 31, 0x148EACu);
    ctx->pc = 0x148EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148EA4u;
    // 0x148ea8: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x148EA4u, 0x148EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EACu;
label_148eac:
    // 0x148eac: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x148eacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x148eb0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x148eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x148eb4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x148EB4u;
    {
        const bool branch_taken_0x148eb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x148EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148EB4u;
        // 0x148eb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148eb4) {
            ctx->pc = 0x148EF0u;
            goto label_148ef0;
        }
    }
    ctx->pc = 0x148EBCu;
    // 0x148ebc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x148ebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148ec0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x148ec0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_148ec4:
    // 0x148ec4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x148EC4u;
    SET_GPR_U32(ctx, 31, 0x148ECCu);
    ctx->pc = 0x148EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148EC4u;
    // 0x148ec8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x148EC4u, 0x148ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148ECCu;
label_148ecc:
    // 0x148ecc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x148eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x148ed0: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x148ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x148ed4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x148ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x148ed8: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x148ed8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x148edc: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x148edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x148ee0: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x148ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x148ee4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x148ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x148ee8: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x148EE8u;
    {
        const bool branch_taken_0x148ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x148EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148EE8u;
        // 0x148eec: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148ee8) {
            ctx->pc = 0x148EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148ec4;
        }
    }
    ctx->pc = 0x148EF0u;
label_148ef0:
    // 0x148ef0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x148EF0u;
    SET_GPR_U32(ctx, 31, 0x148EF8u);
    ctx->pc = 0x148EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148EF0u;
    // 0x148ef4: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x148EF0u, 0x148EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EF8u;
label_148ef8:
    // 0x148ef8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x148ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148efc: 0xc050a90  jal         func_142A40
    ctx->pc = 0x148EFCu;
    SET_GPR_U32(ctx, 31, 0x148F04u);
    ctx->pc = 0x148F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148EFCu;
    // 0x148f00: 0x26040878  addiu       $a0, $s0, 0x878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x148EFCu, 0x148F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F04u;
label_148f04:
    // 0x148f04: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x148F04u;
    SET_GPR_U32(ctx, 31, 0x148F0Cu);
    ctx->pc = 0x148F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F04u;
    // 0x148f08: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x148F04u, 0x148F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F0Cu;
label_148f0c:
    // 0x148f0c: 0xc044706  jal         func_111C18
    ctx->pc = 0x148F0Cu;
    SET_GPR_U32(ctx, 31, 0x148F14u);
    ctx->pc = 0x148F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F0Cu;
    // 0x148f10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x148F0Cu, 0x148F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F14u;
label_148f14:
    // 0x148f14: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x148f14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f18: 0xc0500c4  jal         func_140310
    ctx->pc = 0x148F18u;
    SET_GPR_U32(ctx, 31, 0x148F20u);
    ctx->pc = 0x148F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F18u;
    // 0x148f1c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x148F18u, 0x148F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F20u;
label_148f20:
    // 0x148f20: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x148f20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x148f24: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x148f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x148f28: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x148F28u;
    {
        const bool branch_taken_0x148f28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x148F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F28u;
        // 0x148f2c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f28) {
            ctx->pc = 0x148F64u;
            goto label_148f64;
        }
    }
    ctx->pc = 0x148F30u;
    // 0x148f30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x148f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x148f34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_148f38:
    // 0x148f38: 0xc0599dc  jal         func_166770
    ctx->pc = 0x148F38u;
    SET_GPR_U32(ctx, 31, 0x148F40u);
    ctx->pc = 0x148F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F38u;
    // 0x148f3c: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x148F38u, 0x148F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F40u;
label_148f40:
    // 0x148f40: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x148f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x148f44: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x148f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x148f48: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x148f48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x148f4c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x148f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x148f50: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x148f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x148f54: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x148f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x148f58: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x148f58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x148f5c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x148F5Cu;
    {
        const bool branch_taken_0x148f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x148F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148F5Cu;
        // 0x148f60: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148f5c) {
            ctx->pc = 0x148F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148f38;
        }
    }
    ctx->pc = 0x148F64u;
label_148f64:
    // 0x148f64: 0x0  nop
    ctx->pc = 0x148f64u;
    // NOP
    // 0x148f68: 0xc0599dc  jal         func_166770
    ctx->pc = 0x148F68u;
    SET_GPR_U32(ctx, 31, 0x148F70u);
    ctx->pc = 0x148F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F68u;
    // 0x148f6c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x148F68u, 0x148F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F70u;
label_148f70:
    // 0x148f70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x148f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x148f74: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x148f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x148f78: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x148F78u;
    {
        const bool branch_taken_0x148f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x148f78) {
            ctx->pc = 0x149004u;
            goto label_149004;
        }
    }
    ctx->pc = 0x148F80u;
    // 0x148f80: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x148F80u;
    SET_GPR_U32(ctx, 31, 0x148F88u);
    ctx->pc = 0x148F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F80u;
    // 0x148f84: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x148F80u, 0x148F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F88u;
label_148f88:
    // 0x148f88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148f8c: 0xc044710  jal         func_111C40
    ctx->pc = 0x148F8Cu;
    SET_GPR_U32(ctx, 31, 0x148F94u);
    ctx->pc = 0x148F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148F8Cu;
    // 0x148f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x148F8Cu, 0x148F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F94u;
label_148f94:
    // 0x148f94: 0xa600083c  sh          $zero, 0x83C($s0)
    ctx->pc = 0x148f94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2108), (uint16_t)GPR_U32(ctx, 0));
    // 0x148f98: 0x132023  negu        $a0, $s3
    ctx->pc = 0x148f98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x148f9c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x148f9cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x148fa0: 0x141823  negu        $v1, $s4
    ctx->pc = 0x148fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x148fa4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x148fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x148fa8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x148fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x148fac: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x148facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x148fb0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x148fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x148fb4: 0xa6060846  sh          $a2, 0x846($s0)
    ctx->pc = 0x148fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2118), (uint16_t)GPR_U32(ctx, 6));
    // 0x148fb8: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x148fb8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x148fbc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x148fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x148fc0: 0xa6060848  sh          $a2, 0x848($s0)
    ctx->pc = 0x148fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2120), (uint16_t)GPR_U32(ctx, 6));
    // 0x148fc4: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x148fc4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x148fc8: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x148fc8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x148fcc: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x148fccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x148fd0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x148fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x148fd4: 0xa606084a  sh          $a2, 0x84A($s0)
    ctx->pc = 0x148fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2122), (uint16_t)GPR_U32(ctx, 6));
    // 0x148fd8: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x148fd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x148fdc: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x148fdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x148fe0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x148fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x148fe4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x148fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x148fe8: 0xa602084c  sh          $v0, 0x84C($s0)
    ctx->pc = 0x148fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2124), (uint16_t)GPR_U32(ctx, 2));
    // 0x148fec: 0xa605083e  sh          $a1, 0x83E($s0)
    ctx->pc = 0x148fecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2110), (uint16_t)GPR_U32(ctx, 5));
    // 0x148ff0: 0xa6040840  sh          $a0, 0x840($s0)
    ctx->pc = 0x148ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2112), (uint16_t)GPR_U32(ctx, 4));
    // 0x148ff4: 0xa600084e  sh          $zero, 0x84E($s0)
    ctx->pc = 0x148ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2126), (uint16_t)GPR_U32(ctx, 0));
    // 0x148ff8: 0xa2000850  sb          $zero, 0x850($s0)
    ctx->pc = 0x148ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2128), (uint8_t)GPR_U32(ctx, 0));
    // 0x148ffc: 0xa2000851  sb          $zero, 0x851($s0)
    ctx->pc = 0x148ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2129), (uint8_t)GPR_U32(ctx, 0));
    // 0x149000: 0xa6030852  sh          $v1, 0x852($s0)
    ctx->pc = 0x149000u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2130), (uint16_t)GPR_U32(ctx, 3));
label_149004:
    // 0x149004: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x149004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149008: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x149008u;
    SET_GPR_U32(ctx, 31, 0x149010u);
    ctx->pc = 0x14900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149008u;
    // 0x14900c: 0x24848430  addiu       $a0, $a0, -0x7BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x149008u, 0x149010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149010u;
label_149010:
    // 0x149010: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x149010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_149014:
    // 0x149014: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x149014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x149018: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x149018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14901c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14901cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x149020: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x149020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14902c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14902cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149030: 0x3e00008  jr          $ra
    ctx->pc = 0x149030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149030u;
        // 0x149034: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149038u;
    // 0x149038: 0x0  nop
    ctx->pc = 0x149038u;
    // NOP
    // 0x14903c: 0x0  nop
    ctx->pc = 0x14903cu;
    // NOP
    ctx->pc = 0x149040u;
}
