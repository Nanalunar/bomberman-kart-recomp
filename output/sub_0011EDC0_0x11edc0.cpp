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

// Function: sub_0011EDC0
// Address: 0x11edc0 - 0x11efb0
void sub_0011EDC0_0x11edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EDC0_0x11edc0");
#endif

    switch (ctx->pc) {
        case 0x11ee48u: goto label_11ee48;
        case 0x11ee64u: goto label_11ee64;
        case 0x11ee70u: goto label_11ee70;
        case 0x11ee80u: goto label_11ee80;
        case 0x11ee90u: goto label_11ee90;
        case 0x11ee9cu: goto label_11ee9c;
        case 0x11eea4u: goto label_11eea4;
        case 0x11eeb0u: goto label_11eeb0;
        case 0x11eeccu: goto label_11eecc;
        case 0x11eedcu: goto label_11eedc;
        case 0x11eef8u: goto label_11eef8;
        case 0x11ef20u: goto label_11ef20;
        case 0x11ef3cu: goto label_11ef3c;
        default: break;
    }

    ctx->pc = 0x11edc0u;

    // 0x11edc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11edc4: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x11edc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x11edc8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11edcc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11edccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11edd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11edd4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x11edd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11edd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11eddc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x11eddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ede0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11ede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11ede4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x11ede4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ede8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11edec: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x11edecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11edf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11edf4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11EDF4u;
    {
        const bool branch_taken_0x11edf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EDF4u;
        // 0x11edf8: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11edf4) {
            ctx->pc = 0x11EE48u;
            goto label_11ee48;
        }
    }
    ctx->pc = 0x11EDFCu;
    // 0x11edfc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11ee00: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee04: 0xac23a5c0  sw          $v1, -0x5A40($at)
    ctx->pc = 0x11ee04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A5C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A5C0u, _value); } while (0);
    // 0x11ee08: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11ee08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee0c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee10: 0xac23a5e0  sw          $v1, -0x5A20($at)
    ctx->pc = 0x11ee10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A5E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A5E0u, _value); } while (0);
    // 0x11ee14: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee18: 0xac23a600  sw          $v1, -0x5A00($at)
    ctx->pc = 0x11ee18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A600u, _value); } while (0);
    // 0x11ee1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee20: 0xac23a620  sw          $v1, -0x59E0($at)
    ctx->pc = 0x11ee20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A620u, _value); } while (0);
    // 0x11ee24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee28: 0xac23a640  sw          $v1, -0x59C0($at)
    ctx->pc = 0x11ee28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A640u, _value); } while (0);
    // 0x11ee2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee30: 0xac23a660  sw          $v1, -0x59A0($at)
    ctx->pc = 0x11ee30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A660u, _value); } while (0);
    // 0x11ee34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee38: 0xac23a680  sw          $v1, -0x5980($at)
    ctx->pc = 0x11ee38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A680u, _value); } while (0);
    // 0x11ee3c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ee3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ee40: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x11EE40u;
    {
        const bool branch_taken_0x11ee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE40u;
        // 0x11ee44: 0xac23a6a0  sw          $v1, -0x5960($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294944416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee40) {
            ctx->pc = 0x11EF88u;
            goto label_11ef88;
        }
    }
    ctx->pc = 0x11EE48u;
label_11ee48:
    // 0x11ee48: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x11ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x11ee4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11ee4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11ee50: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11EE50u;
    {
        const bool branch_taken_0x11ee50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE50u;
        // 0x11ee54: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee50) {
            ctx->pc = 0x11EE5Cu;
            goto label_11ee5c;
        }
    }
    ctx->pc = 0x11EE58u;
    // 0x11ee58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11ee58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11ee5c:
    // 0x11ee5c: 0xc04794c  jal         func_11E530
    ctx->pc = 0x11EE5Cu;
    SET_GPR_U32(ctx, 31, 0x11EE64u);
    ctx->pc = 0x11E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E530u, 0x11EE5Cu, 0x11EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE64u;
label_11ee64:
    // 0x11ee64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11ee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee68: 0xc047868  jal         func_11E1A0
    ctx->pc = 0x11EE68u;
    SET_GPR_U32(ctx, 31, 0x11EE70u);
    ctx->pc = 0x11EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE68u;
    // 0x11ee6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E1A0u, 0x11EE68u, 0x11EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE70u;
label_11ee70:
    // 0x11ee70: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x11EE70u;
    {
        const bool branch_taken_0x11ee70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE70u;
        // 0x11ee74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee70) {
            ctx->pc = 0x11EF20u;
            goto label_11ef20;
        }
    }
    ctx->pc = 0x11EE78u;
    // 0x11ee78: 0xc047398  jal         func_11CE60
    ctx->pc = 0x11EE78u;
    SET_GPR_U32(ctx, 31, 0x11EE80u);
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x11EE78u, 0x11EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE80u;
label_11ee80:
    // 0x11ee80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ee80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11ee84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee88: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x11EE88u;
    SET_GPR_U32(ctx, 31, 0x11EE90u);
    ctx->pc = 0x11EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE88u;
    // 0x11ee8c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x11EE88u, 0x11EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EE90u;
label_11ee90:
    // 0x11ee90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11ee90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ee94: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x11EE94u;
    {
        const bool branch_taken_0x11ee94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EE94u;
        // 0x11ee98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ee94) {
            ctx->pc = 0x11EF04u;
            goto label_11ef04;
        }
    }
    ctx->pc = 0x11EE9Cu;
label_11ee9c:
    // 0x11ee9c: 0xc047984  jal         func_11E610
    ctx->pc = 0x11EE9Cu;
    SET_GPR_U32(ctx, 31, 0x11EEA4u);
    ctx->pc = 0x11EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EE9Cu;
    // 0x11eea0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E610u, 0x11EE9Cu, 0x11EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEA4u;
label_11eea4:
    // 0x11eea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11eea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eea8: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11EEA8u;
    SET_GPR_U32(ctx, 31, 0x11EEB0u);
    ctx->pc = 0x11EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EEA8u;
    // 0x11eeac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11EEA8u, 0x11EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEB0u;
label_11eeb0:
    // 0x11eeb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11EEB0u;
    {
        const bool branch_taken_0x11eeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEB0u;
        // 0x11eeb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eeb0) {
            ctx->pc = 0x11EED0u;
            goto label_11eed0;
        }
    }
    ctx->pc = 0x11EEB8u;
    // 0x11eeb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11eeb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eebc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11eebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eec0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x11eec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eec4: 0xc0479f0  jal         func_11E7C0
    ctx->pc = 0x11EEC4u;
    SET_GPR_U32(ctx, 31, 0x11EECCu);
    ctx->pc = 0x11EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EEC4u;
    // 0x11eec8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E7C0u, 0x11EEC4u, 0x11EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EECCu;
label_11eecc:
    // 0x11eecc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11eeccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11eed0:
    // 0x11eed0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11eed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eed4: 0xc0450a4  jal         func_114290
    ctx->pc = 0x11EED4u;
    SET_GPR_U32(ctx, 31, 0x11EEDCu);
    ctx->pc = 0x11EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EED4u;
    // 0x11eed8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x11EED4u, 0x11EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEDCu;
label_11eedc:
    // 0x11eedc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11EEDCu;
    {
        const bool branch_taken_0x11eedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EEDCu;
        // 0x11eee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eedc) {
            ctx->pc = 0x11EEFCu;
            goto label_11eefc;
        }
    }
    ctx->pc = 0x11EEE4u;
    // 0x11eee4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11eee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eee8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11eee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eeec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11eeecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11eef0: 0xc047a48  jal         func_11E920
    ctx->pc = 0x11EEF0u;
    SET_GPR_U32(ctx, 31, 0x11EEF8u);
    ctx->pc = 0x11EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EEF0u;
    // 0x11eef4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E920u, 0x11EEF0u, 0x11EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EEF8u;
label_11eef8:
    // 0x11eef8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11eef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11eefc:
    // 0x11eefc: 0x0  nop
    ctx->pc = 0x11eefcu;
    // NOP
    // 0x11ef00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11ef00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11ef04:
    // 0x11ef04: 0x0  nop
    ctx->pc = 0x11ef04u;
    // NOP
    // 0x11ef08: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x11ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x11ef0c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11ef0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11ef10: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x11EF10u;
    {
        const bool branch_taken_0x11ef10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF10u;
        // 0x11ef14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef10) {
            ctx->pc = 0x11EE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ee9c;
        }
    }
    ctx->pc = 0x11EF18u;
    // 0x11ef18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11EF18u;
    {
        const bool branch_taken_0x11ef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EF18u;
        // 0x11ef1c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ef18) {
            ctx->pc = 0x11EF44u;
            goto label_11ef44;
        }
    }
    ctx->pc = 0x11EF20u;
label_11ef20:
    // 0x11ef20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef28: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x11ef28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef2c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x11ef2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef30: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x11ef30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef34: 0xc047abc  jal         func_11EAF0
    ctx->pc = 0x11EF34u;
    SET_GPR_U32(ctx, 31, 0x11EF3Cu);
    ctx->pc = 0x11EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EF34u;
    // 0x11ef38: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAF0u, 0x11EF34u, 0x11EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EF3Cu;
label_11ef3c:
    // 0x11ef3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11ef3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef40: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11ef40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_11ef44:
    // 0x11ef44: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef48: 0xac23a5c0  sw          $v1, -0x5A40($at)
    ctx->pc = 0x11ef48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A5C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A5C0u, _value); } while (0);
    // 0x11ef4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x11ef4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ef50: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef54: 0xac23a5e0  sw          $v1, -0x5A20($at)
    ctx->pc = 0x11ef54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A5E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A5E0u, _value); } while (0);
    // 0x11ef58: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef5c: 0xac23a600  sw          $v1, -0x5A00($at)
    ctx->pc = 0x11ef5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A600u, _value); } while (0);
    // 0x11ef60: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef64: 0xac23a620  sw          $v1, -0x59E0($at)
    ctx->pc = 0x11ef64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A620u, _value); } while (0);
    // 0x11ef68: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef6c: 0xac23a640  sw          $v1, -0x59C0($at)
    ctx->pc = 0x11ef6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A640u, _value); } while (0);
    // 0x11ef70: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef74: 0xac23a660  sw          $v1, -0x59A0($at)
    ctx->pc = 0x11ef74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A660u, _value); } while (0);
    // 0x11ef78: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef7c: 0xac23a680  sw          $v1, -0x5980($at)
    ctx->pc = 0x11ef7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A680u, _value); } while (0);
    // 0x11ef80: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x11ef80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x11ef84: 0xac23a6a0  sw          $v1, -0x5960($at)
    ctx->pc = 0x11ef84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25A6A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25A6A0u, _value); } while (0);
label_11ef88:
    // 0x11ef88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11ef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11ef8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11ef8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11ef90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11ef90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11ef94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11ef94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11ef98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11ef98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11ef9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11ef9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11efa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11efa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11efa4: 0x3e00008  jr          $ra
    ctx->pc = 0x11EFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EFA4u;
        // 0x11efa8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EFACu;
    // 0x11efac: 0x0  nop
    ctx->pc = 0x11efacu;
    // NOP
    ctx->pc = 0x11efb0u;
}
