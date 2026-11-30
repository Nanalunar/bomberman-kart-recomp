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

// Function: sub_00163E80
// Address: 0x163e80 - 0x163f80
void sub_00163E80_0x163e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163E80_0x163e80");
#endif

    switch (ctx->pc) {
        case 0x163e94u: goto label_163e94;
        case 0x163e9cu: goto label_163e9c;
        case 0x163eb0u: goto label_163eb0;
        case 0x163ec4u: goto label_163ec4;
        case 0x163ed8u: goto label_163ed8;
        case 0x163ee4u: goto label_163ee4;
        case 0x163f10u: goto label_163f10;
        default: break;
    }

    ctx->pc = 0x163e80u;

    // 0x163e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163e84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163e8c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x163E8Cu;
    SET_GPR_U32(ctx, 31, 0x163E94u);
    ctx->pc = 0x163E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E8Cu;
    // 0x163e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x163E8Cu, 0x163E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E94u;
label_163e94:
    // 0x163e94: 0xc049250  jal         func_124940
    ctx->pc = 0x163E94u;
    SET_GPR_U32(ctx, 31, 0x163E9Cu);
    ctx->pc = 0x163E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E94u;
    // 0x163e98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x163E94u, 0x163E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E9Cu;
label_163e9c:
    // 0x163e9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x163e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x163ea0: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x163EA0u;
    {
        const bool branch_taken_0x163ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x163ea0) {
            ctx->pc = 0x163F68u;
            goto label_163f68;
        }
    }
    ctx->pc = 0x163EA8u;
    // 0x163ea8: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x163EA8u;
    SET_GPR_U32(ctx, 31, 0x163EB0u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x163EA8u, 0x163EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163EB0u;
label_163eb0:
    // 0x163eb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163eb4: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x163EB4u;
    {
        const bool branch_taken_0x163eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x163eb4) {
            ctx->pc = 0x163F68u;
            goto label_163f68;
        }
    }
    ctx->pc = 0x163EBCu;
    // 0x163ebc: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x163EBCu;
    SET_GPR_U32(ctx, 31, 0x163EC4u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x163EBCu, 0x163EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163EC4u;
label_163ec4:
    // 0x163ec4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x163ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x163ec8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x163EC8u;
    {
        const bool branch_taken_0x163ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x163ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EC8u;
        // 0x163ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163ec8) {
            ctx->pc = 0x163EDCu;
            goto label_163edc;
        }
    }
    ctx->pc = 0x163ED0u;
    // 0x163ed0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x163ED0u;
    {
        const bool branch_taken_0x163ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163ED0u;
        // 0x163ed4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163ed0) {
            ctx->pc = 0x163F6Cu;
            goto label_163f6c;
        }
    }
    ctx->pc = 0x163ED8u;
label_163ed8:
    // 0x163ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_163edc:
    // 0x163edc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x163EDCu;
    SET_GPR_U32(ctx, 31, 0x163EE4u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x163EDCu, 0x163EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163EE4u;
label_163ee4:
    // 0x163ee4: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x163ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x163ee8: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x163EE8u;
    {
        const bool branch_taken_0x163ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x163ee8) {
            ctx->pc = 0x163F68u;
            goto label_163f68;
        }
    }
    ctx->pc = 0x163EF0u;
    // 0x163ef0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x163ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x163ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ef8: 0x24843d50  addiu       $a0, $a0, 0x3D50
    ctx->pc = 0x163ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15696));
    // 0x163efc: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x163efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x163f00: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x163f00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x163f04: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x163f04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163f08: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x163F08u;
    SET_GPR_U32(ctx, 31, 0x163F10u);
    ctx->pc = 0x163F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163F08u;
    // 0x163f0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x163F08u, 0x163F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163F10u;
label_163f10:
    // 0x163f10: 0xac50004c  sw          $s0, 0x4C($v0)
    ctx->pc = 0x163f10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 16));
    // 0x163f14: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x163f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x163f18: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x163f18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
    // 0x163f1c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x163f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x163f20: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x163f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
    // 0x163f24: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x163f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x163f28: 0xa0460028  sb          $a2, 0x28($v0)
    ctx->pc = 0x163f28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x163f2c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x163f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x163f30: 0xa0450029  sb          $a1, 0x29($v0)
    ctx->pc = 0x163f30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f34: 0xa045002a  sb          $a1, 0x2A($v0)
    ctx->pc = 0x163f34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f38: 0xa044002b  sb          $a0, 0x2B($v0)
    ctx->pc = 0x163f38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 4));
    // 0x163f3c: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x163f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x163f40: 0xa0460030  sb          $a2, 0x30($v0)
    ctx->pc = 0x163f40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x163f44: 0xa0450031  sb          $a1, 0x31($v0)
    ctx->pc = 0x163f44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f48: 0xa0450032  sb          $a1, 0x32($v0)
    ctx->pc = 0x163f48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f4c: 0xa0440033  sb          $a0, 0x33($v0)
    ctx->pc = 0x163f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 4));
    // 0x163f50: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x163f50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x163f54: 0xa0460038  sb          $a2, 0x38($v0)
    ctx->pc = 0x163f54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x163f58: 0xa0450039  sb          $a1, 0x39($v0)
    ctx->pc = 0x163f58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 57), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f5c: 0xa045003a  sb          $a1, 0x3A($v0)
    ctx->pc = 0x163f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 5));
    // 0x163f60: 0xa044003b  sb          $a0, 0x3B($v0)
    ctx->pc = 0x163f60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x163f64: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x163f64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
label_163f68:
    // 0x163f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_163f6c:
    // 0x163f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163f70: 0x3e00008  jr          $ra
    ctx->pc = 0x163F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F70u;
        // 0x163f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163F78u;
    // 0x163f78: 0x0  nop
    ctx->pc = 0x163f78u;
    // NOP
    // 0x163f7c: 0x0  nop
    ctx->pc = 0x163f7cu;
    // NOP
    ctx->pc = 0x163f80u;
}
