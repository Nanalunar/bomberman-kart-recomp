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

// Function: sub_0011E920
// Address: 0x11e920 - 0x11eaf0
void sub_0011E920_0x11e920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E920_0x11e920");
#endif

    switch (ctx->pc) {
        case 0x11e968u: goto label_11e968;
        case 0x11e994u: goto label_11e994;
        case 0x11e9b4u: goto label_11e9b4;
        case 0x11e9c4u: goto label_11e9c4;
        case 0x11e9ccu: goto label_11e9cc;
        case 0x11e9e8u: goto label_11e9e8;
        case 0x11ea04u: goto label_11ea04;
        case 0x11ea50u: goto label_11ea50;
        case 0x11ea5cu: goto label_11ea5c;
        case 0x11ea68u: goto label_11ea68;
        case 0x11ea90u: goto label_11ea90;
        case 0x11eaa4u: goto label_11eaa4;
        default: break;
    }

    ctx->pc = 0x11e920u;

    // 0x11e920: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11e920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x11e924: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x11e924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x11e928: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x11e928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x11e92c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x11e92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x11e930: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x11e930u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e934: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11e934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11e938: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x11e938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e93c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11e93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11e940: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11e940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11e944: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11e944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11e948: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11e948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11e94c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11e94cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e950: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11e950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11e954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11e954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11e958: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11e958u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11e95c: 0xafa800bc  sw          $t0, 0xBC($sp)
    ctx->pc = 0x11e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 8));
    // 0x11e960: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x11E960u;
    SET_GPR_U32(ctx, 31, 0x11E968u);
    ctx->pc = 0x11E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E960u;
    // 0x11e964: 0xafa400b8  sw          $a0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x11E960u, 0x11E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E968u;
label_11e968:
    // 0x11e968: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11e968u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11e96c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x11e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11e970: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11e970u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11e974: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11e974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e978: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11e978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e97c: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x11e97cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11e980: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11e980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11e984: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11e984u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e988: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11e988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11e98c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x11e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x11e990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11e990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e994:
    // 0x11e994: 0x2a21804  sllv        $v1, $v0, $s5
    ctx->pc = 0x11e994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x11e998: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x11e998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x11e99c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11e99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11e9a0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x11E9A0u;
    {
        const bool branch_taken_0x11e9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9A0u;
        // 0x11e9a4: 0x3d58821  addu        $s1, $fp, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e9a0) {
            ctx->pc = 0x11EAA4u;
            goto label_11eaa4;
        }
    }
    ctx->pc = 0x11E9A8u;
    // 0x11e9a8: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x11e9a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e9ac: 0xc046764  jal         func_119D90
    ctx->pc = 0x11E9ACu;
    SET_GPR_U32(ctx, 31, 0x11E9B4u);
    ctx->pc = 0x11E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9ACu;
    // 0x11e9b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D90u, 0x11E9ACu, 0x11E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9B4u;
label_11e9b4:
    // 0x11e9b4: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11e9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e9b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11e9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e9bc: 0xc04525a  jal         func_114968
    ctx->pc = 0x11E9BCu;
    SET_GPR_U32(ctx, 31, 0x11E9C4u);
    ctx->pc = 0x11E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9BCu;
    // 0x11e9c0: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114968u, 0x11E9BCu, 0x11E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9C4u;
label_11e9c4:
    // 0x11e9c4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11E9C4u;
    SET_GPR_U32(ctx, 31, 0x11E9CCu);
    ctx->pc = 0x11E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9C4u;
    // 0x11e9c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11E9C4u, 0x11E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E9CCu;
label_11e9cc:
    // 0x11e9cc: 0x2404005e  addiu       $a0, $zero, 0x5E
    ctx->pc = 0x11e9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x11e9d0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11e9d4: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x11e9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x11e9d8: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x11e9d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11e9dc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11e9dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e9e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11E9E0u;
    {
        const bool branch_taken_0x11e9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E9E0u;
        // 0x11e9e4: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e9e0) {
            ctx->pc = 0x11E9F0u;
            goto label_11e9f0;
        }
    }
    ctx->pc = 0x11E9E8u;
label_11e9e8:
    // 0x11e9e8: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x11e9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e9ec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x11e9ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_11e9f0:
    // 0x11e9f0: 0x3282000f  andi        $v0, $s4, 0xF
    ctx->pc = 0x11e9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)15);
    // 0x11e9f4: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x11E9F4u;
    {
        const bool branch_taken_0x11e9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e9f4) {
            ctx->pc = 0x11E9E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e9e8;
        }
    }
    ctx->pc = 0x11E9FCu;
    // 0x11e9fc: 0xc0476a8  jal         func_11DAA0
    ctx->pc = 0x11E9FCu;
    SET_GPR_U32(ctx, 31, 0x11EA04u);
    ctx->pc = 0x11EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E9FCu;
    // 0x11ea00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAA0u, 0x11E9FCu, 0x11EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA04u;
label_11ea04:
    // 0x11ea04: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x11ea04u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11ea08: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x11ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11ea0c: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x11ea0cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11ea10: 0x26900010  addiu       $s0, $s4, 0x10
    ctx->pc = 0x11ea10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x11ea14: 0xa2800002  sb          $zero, 0x2($s4)
    ctx->pc = 0x11ea14u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ea18: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11ea18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11ea1c: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x11ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x11ea20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ea20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea24: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x11ea24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x11ea28: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x11ea28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x11ea2c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x11ea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x11ea30: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x11ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x11ea34: 0xa6800010  sh          $zero, 0x10($s4)
    ctx->pc = 0x11ea34u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x11ea38: 0xa2830013  sb          $v1, 0x13($s4)
    ctx->pc = 0x11ea38u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x11ea3c: 0xa2800012  sb          $zero, 0x12($s4)
    ctx->pc = 0x11ea3cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ea40: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x11ea40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
    // 0x11ea44: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x11ea44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
    // 0x11ea48: 0xc046704  jal         func_119C10
    ctx->pc = 0x11EA48u;
    SET_GPR_U32(ctx, 31, 0x11EA50u);
    ctx->pc = 0x11EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA48u;
    // 0x11ea4c: 0xae80001c  sw          $zero, 0x1C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x11EA48u, 0x11EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA50u;
label_11ea50:
    // 0x11ea50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x11ea50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea54: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11EA54u;
    SET_GPR_U32(ctx, 31, 0x11EA5Cu);
    ctx->pc = 0x11EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA54u;
    // 0x11ea58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11EA54u, 0x11EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA5Cu;
label_11ea5c:
    // 0x11ea5c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11ea5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11ea60: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x11EA60u;
    SET_GPR_U32(ctx, 31, 0x11EA68u);
    ctx->pc = 0x11EA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA60u;
    // 0x11ea64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x11EA60u, 0x11EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA68u;
label_11ea68:
    // 0x11ea68: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x11ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x11ea6c: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x11ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x11ea70: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x11ea70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x11ea74: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11ea74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea78: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x11ea78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x11ea7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11ea7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea80: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x11ea80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11ea84: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x11ea84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea88: 0xc045040  jal         func_114100
    ctx->pc = 0x11EA88u;
    SET_GPR_U32(ctx, 31, 0x11EA90u);
    ctx->pc = 0x11EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA88u;
    // 0x11ea8c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x114100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114100u, 0x11EA88u, 0x11EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EA90u;
label_11ea90:
    // 0x11ea90: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x11ea90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11ea94: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x11ea94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11ea98: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11ea98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ea9c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11EA9Cu;
    SET_GPR_U32(ctx, 31, 0x11EAA4u);
    ctx->pc = 0x11EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EA9Cu;
    // 0x11eaa0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11EA9Cu, 0x11EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EAA4u;
label_11eaa4:
    // 0x11eaa4: 0x0  nop
    ctx->pc = 0x11eaa4u;
    // NOP
    // 0x11eaa8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x11eaa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x11eaac: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x11eaacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11eab0: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x11EAB0u;
    {
        const bool branch_taken_0x11eab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EAB0u;
        // 0x11eab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eab0) {
            ctx->pc = 0x11E994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e994;
        }
    }
    ctx->pc = 0x11EAB8u;
    // 0x11eab8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x11eab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eabc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x11eabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11eac0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x11eac0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11eac4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11eac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11eac8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11eac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11eacc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11eaccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11ead0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11ead0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11ead4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11ead4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11ead8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11ead8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11eadc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11eadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11eae0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11eae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11eae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11eae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11eae8: 0x3e00008  jr          $ra
    ctx->pc = 0x11EAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EAE8u;
        // 0x11eaec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EAF0u;
}
