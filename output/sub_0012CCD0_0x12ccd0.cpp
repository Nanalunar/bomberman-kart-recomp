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

// Function: sub_0012CCD0
// Address: 0x12ccd0 - 0x12ce40
void sub_0012CCD0_0x12ccd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CCD0_0x12ccd0");
#endif

    switch (ctx->pc) {
        case 0x12cce8u: goto label_12cce8;
        case 0x12ccf4u: goto label_12ccf4;
        case 0x12ccfcu: goto label_12ccfc;
        case 0x12cd18u: goto label_12cd18;
        case 0x12cd30u: goto label_12cd30;
        case 0x12cd5cu: goto label_12cd5c;
        case 0x12cd68u: goto label_12cd68;
        case 0x12cd7cu: goto label_12cd7c;
        case 0x12cd90u: goto label_12cd90;
        case 0x12cdfcu: goto label_12cdfc;
        default: break;
    }

    ctx->pc = 0x12ccd0u;

    // 0x12ccd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12ccd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12ccd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12ccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ccd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12ccd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12ccdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12ccdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12cce0: 0xc0431d2  jal         func_10C748
    ctx->pc = 0x12CCE0u;
    SET_GPR_U32(ctx, 31, 0x12CCE8u);
    ctx->pc = 0x12CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCE0u;
    // 0x12cce4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C748u, 0x12CCE0u, 0x12CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCE8u;
label_12cce8:
    // 0x12cce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12cce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ccec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12CCECu;
    {
        const bool branch_taken_0x12ccec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ccec) {
            ctx->pc = 0x12CD10u;
            goto label_12cd10;
        }
    }
    ctx->pc = 0x12CCF4u;
label_12ccf4:
    // 0x12ccf4: 0xc0431d2  jal         func_10C748
    ctx->pc = 0x12CCF4u;
    SET_GPR_U32(ctx, 31, 0x12CCFCu);
    ctx->pc = 0x12CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CCF4u;
    // 0x12ccf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C748u, 0x12CCF4u, 0x12CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CCFCu;
label_12ccfc:
    // 0x12ccfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12ccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd00: 0x0  nop
    ctx->pc = 0x12cd00u;
    // NOP
    // 0x12cd04: 0x0  nop
    ctx->pc = 0x12cd04u;
    // NOP
    // 0x12cd08: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12CD08u;
    {
        const bool branch_taken_0x12cd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12cd08) {
            ctx->pc = 0x12CCF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ccf4;
        }
    }
    ctx->pc = 0x12CD10u;
label_12cd10:
    // 0x12cd10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12cd10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cd14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12cd14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12cd18:
    // 0x12cd18: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12cd1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12cd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cd20: 0x24422a80  addiu       $v0, $v0, 0x2A80
    ctx->pc = 0x12cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10880));
    // 0x12cd24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12cd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cd28: 0xc042d20  jal         func_10B480
    ctx->pc = 0x12CD28u;
    SET_GPR_U32(ctx, 31, 0x12CD30u);
    ctx->pc = 0x12CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD28u;
    // 0x12cd2c: 0x513021  addu        $a2, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B480u, 0x12CD28u, 0x12CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD30u;
label_12cd30:
    // 0x12cd30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12cd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd34: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12CD34u;
    {
        const bool branch_taken_0x12cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x12cd34) {
            ctx->pc = 0x12CD18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cd18;
        }
    }
    ctx->pc = 0x12CD3Cu;
    // 0x12cd3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12cd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12cd40: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x12cd40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12cd44: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x12CD44u;
    {
        const bool branch_taken_0x12cd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD44u;
        // 0x12cd48: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd44) {
            ctx->pc = 0x12CD18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cd18;
        }
    }
    ctx->pc = 0x12CD4Cu;
    // 0x12cd4c: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x12cd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x12cd50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cd54: 0xc042d20  jal         func_10B480
    ctx->pc = 0x12CD54u;
    SET_GPR_U32(ctx, 31, 0x12CD5Cu);
    ctx->pc = 0x12CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD54u;
    // 0x12cd58: 0x24c62e80  addiu       $a2, $a2, 0x2E80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B480u, 0x12CD54u, 0x12CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD5Cu;
label_12cd5c:
    // 0x12cd5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd60: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12CD60u;
    {
        const bool branch_taken_0x12cd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12cd60) {
            ctx->pc = 0x12CD88u;
            goto label_12cd88;
        }
    }
    ctx->pc = 0x12CD68u;
label_12cd68:
    // 0x12cd68: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x12cd68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x12cd6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12cd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cd74: 0xc042d20  jal         func_10B480
    ctx->pc = 0x12CD74u;
    SET_GPR_U32(ctx, 31, 0x12CD7Cu);
    ctx->pc = 0x12CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD74u;
    // 0x12cd78: 0x24c62e80  addiu       $a2, $a2, 0x2E80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B480u, 0x12CD74u, 0x12CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD7Cu;
label_12cd7c:
    // 0x12cd7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd80: 0x1443fff9  bne         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12CD80u;
    {
        const bool branch_taken_0x12cd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12cd80) {
            ctx->pc = 0x12CD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cd68;
        }
    }
    ctx->pc = 0x12CD88u;
label_12cd88:
    // 0x12cd88: 0xc0430da  jal         func_10C368
    ctx->pc = 0x12CD88u;
    SET_GPR_U32(ctx, 31, 0x12CD90u);
    ctx->pc = 0x12CD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CD88u;
    // 0x12cd8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C368u, 0x12CD88u, 0x12CD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CD90u;
label_12cd90:
    // 0x12cd90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12cd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cd94: 0x10440019  beq         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x12CD94u;
    {
        const bool branch_taken_0x12cd94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x12CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CD94u;
        // 0x12cd98: 0x3c01002a  lui         $at, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cd94) {
            ctx->pc = 0x12CDFCu;
            goto label_12cdfc;
        }
    }
    ctx->pc = 0x12CD9Cu;
    // 0x12cd9c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cd9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cda0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12cda4: 0xa4203110  sh          $zero, 0x3110($at)
    ctx->pc = 0x12cda4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3110u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3110u, _value); } while (0);
    // 0x12cda8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cdac: 0xa3848f48  sb          $a0, -0x70B8($gp)
    ctx->pc = 0x12cdacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938440), (uint8_t)GPR_U32(ctx, 4));
    // 0x12cdb0: 0xa423311a  sh          $v1, 0x311A($at)
    ctx->pc = 0x12cdb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A311Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A311Au, _value); } while (0);
    // 0x12cdb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x12cdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12cdb8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cdb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cdbc: 0xa423311e  sh          $v1, 0x311E($at)
    ctx->pc = 0x12cdbcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2A311Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A311Eu, _value); } while (0);
    // 0x12cdc0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cdc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cdc4: 0xa3848f49  sb          $a0, -0x70B7($gp)
    ctx->pc = 0x12cdc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938441), (uint8_t)GPR_U32(ctx, 4));
    // 0x12cdc8: 0xa4203112  sh          $zero, 0x3112($at)
    ctx->pc = 0x12cdc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3112u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3112u, _value); } while (0);
    // 0x12cdcc: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cdd0: 0xa3848f4a  sb          $a0, -0x70B6($gp)
    ctx->pc = 0x12cdd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938442), (uint8_t)GPR_U32(ctx, 4));
    // 0x12cdd4: 0xa4203114  sh          $zero, 0x3114($at)
    ctx->pc = 0x12cdd4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3114u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3114u, _value); } while (0);
    // 0x12cdd8: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cdd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cddc: 0xa3848f4b  sb          $a0, -0x70B5($gp)
    ctx->pc = 0x12cddcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938443), (uint8_t)GPR_U32(ctx, 4));
    // 0x12cde0: 0xa4243116  sh          $a0, 0x3116($at)
    ctx->pc = 0x12cde0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A3116u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3116u, _value); } while (0);
    // 0x12cde4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cde4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cde8: 0xa3848f50  sb          $a0, -0x70B0($gp)
    ctx->pc = 0x12cde8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938448), (uint8_t)GPR_U32(ctx, 4));
    // 0x12cdec: 0xa4203118  sh          $zero, 0x3118($at)
    ctx->pc = 0x12cdecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3118u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3118u, _value); } while (0);
    // 0x12cdf0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12cdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12cdf4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12CDF4u;
    {
        const bool branch_taken_0x12cdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CDF4u;
        // 0x12cdf8: 0xa420311c  sh          $zero, 0x311C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 12572), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cdf4) {
            ctx->pc = 0x12CE2Cu;
            goto label_12ce2c;
        }
    }
    ctx->pc = 0x12CDFCu;
label_12cdfc:
    // 0x12cdfc: 0xa3848f48  sb          $a0, -0x70B8($gp)
    ctx->pc = 0x12cdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938440), (uint8_t)GPR_U32(ctx, 4));
    // 0x12ce00: 0xa4203110  sh          $zero, 0x3110($at)
    ctx->pc = 0x12ce00u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 12560), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ce04: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12ce04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12ce08: 0xa3848f49  sb          $a0, -0x70B7($gp)
    ctx->pc = 0x12ce08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938441), (uint8_t)GPR_U32(ctx, 4));
    // 0x12ce0c: 0xa4203112  sh          $zero, 0x3112($at)
    ctx->pc = 0x12ce0cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3112u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3112u, _value); } while (0);
    // 0x12ce10: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12ce10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12ce14: 0xa3808f4a  sb          $zero, -0x70B6($gp)
    ctx->pc = 0x12ce14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938442), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ce18: 0xa4243114  sh          $a0, 0x3114($at)
    ctx->pc = 0x12ce18u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2A3114u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3114u, _value); } while (0);
    // 0x12ce1c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12ce1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x12ce20: 0xa3808f4b  sb          $zero, -0x70B5($gp)
    ctx->pc = 0x12ce20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938443), (uint8_t)GPR_U32(ctx, 0));
    // 0x12ce24: 0xa4203116  sh          $zero, 0x3116($at)
    ctx->pc = 0x12ce24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A3116u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2A3116u, _value); } while (0);
    // 0x12ce28: 0xa3808f50  sb          $zero, -0x70B0($gp)
    ctx->pc = 0x12ce28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938448), (uint8_t)GPR_U32(ctx, 0));
label_12ce2c:
    // 0x12ce2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12ce2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ce30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ce30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ce34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ce34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ce38: 0x3e00008  jr          $ra
    ctx->pc = 0x12CE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CE38u;
        // 0x12ce3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CE40u;
}
