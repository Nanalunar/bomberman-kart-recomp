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

// Function: sub_00199B90
// Address: 0x199b90 - 0x199cc0
void sub_00199B90_0x199b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199B90_0x199b90");
#endif

    switch (ctx->pc) {
        case 0x199ba8u: goto label_199ba8;
        case 0x199be8u: goto label_199be8;
        case 0x199c10u: goto label_199c10;
        case 0x199c44u: goto label_199c44;
        case 0x199c68u: goto label_199c68;
        case 0x199c8cu: goto label_199c8c;
        case 0x199ca0u: goto label_199ca0;
        case 0x199cb0u: goto label_199cb0;
        default: break;
    }

    ctx->pc = 0x199b90u;

    // 0x199b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x199b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x199b98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x199b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x199b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ba0: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x199BA0u;
    SET_GPR_U32(ctx, 31, 0x199BA8u);
    ctx->pc = 0x199BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BA0u;
    // 0x199ba4: 0x26040074  addiu       $a0, $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x199BA0u, 0x199BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BA8u;
label_199ba8:
    // 0x199ba8: 0x86030066  lh          $v1, 0x66($s0)
    ctx->pc = 0x199ba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199bac: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x199BACu;
    {
        const bool branch_taken_0x199bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x199bac) {
            ctx->pc = 0x199BF8u;
            goto label_199bf8;
        }
    }
    ctx->pc = 0x199BB4u;
    // 0x199bb4: 0x86020062  lh          $v0, 0x62($s0)
    ctx->pc = 0x199bb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 98)));
    // 0x199bb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x199bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199bbc: 0xa6020062  sh          $v0, 0x62($s0)
    ctx->pc = 0x199bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 2));
    // 0x199bc0: 0x86030066  lh          $v1, 0x66($s0)
    ctx->pc = 0x199bc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199bc4: 0x86020064  lh          $v0, 0x64($s0)
    ctx->pc = 0x199bc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x199bc8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x199bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199bcc: 0xa6020064  sh          $v0, 0x64($s0)
    ctx->pc = 0x199bccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 2));
    // 0x199bd0: 0x86020066  lh          $v0, 0x66($s0)
    ctx->pc = 0x199bd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x199bd4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x199BD4u;
    {
        const bool branch_taken_0x199bd4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x199bd4) {
            ctx->pc = 0x199BE8u;
            goto label_199be8;
        }
    }
    ctx->pc = 0x199BDCu;
    // 0x199bdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x199bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x199be0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x199BE0u;
    {
        const bool branch_taken_0x199be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199BE0u;
        // 0x199be4: 0xa6020066  sh          $v0, 0x66($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199be0) {
            ctx->pc = 0x199BF8u;
            goto label_199bf8;
        }
    }
    ctx->pc = 0x199BE8u;
label_199be8:
    // 0x199be8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x199BE8u;
    {
        const bool branch_taken_0x199be8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x199be8) {
            ctx->pc = 0x199BF8u;
            goto label_199bf8;
        }
    }
    ctx->pc = 0x199BF0u;
    // 0x199bf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x199bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x199bf4: 0xa6020066  sh          $v0, 0x66($s0)
    ctx->pc = 0x199bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
label_199bf8:
    // 0x199bf8: 0x86020068  lh          $v0, 0x68($s0)
    ctx->pc = 0x199bf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x199bfc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x199BFCu;
    {
        const bool branch_taken_0x199bfc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x199bfc) {
            ctx->pc = 0x199C10u;
            goto label_199c10;
        }
    }
    ctx->pc = 0x199C04u;
    // 0x199c04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x199c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x199c08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x199C08u;
    {
        const bool branch_taken_0x199c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C08u;
        // 0x199c0c: 0xa6020068  sh          $v0, 0x68($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c08) {
            ctx->pc = 0x199C18u;
            goto label_199c18;
        }
    }
    ctx->pc = 0x199C10u;
label_199c10:
    // 0x199c10: 0x8602005e  lh          $v0, 0x5E($s0)
    ctx->pc = 0x199c10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 94)));
    // 0x199c14: 0xa6020060  sh          $v0, 0x60($s0)
    ctx->pc = 0x199c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
label_199c18:
    // 0x199c18: 0x86020068  lh          $v0, 0x68($s0)
    ctx->pc = 0x199c18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x199c1c: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x199c1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x199c20: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x199C20u;
    {
        const bool branch_taken_0x199c20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x199c20) {
            ctx->pc = 0x199C4Cu;
            goto label_199c4c;
        }
    }
    ctx->pc = 0x199C28u;
    // 0x199c28: 0x9202006c  lbu         $v0, 0x6C($s0)
    ctx->pc = 0x199c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x199c2c: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x199c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x199c30: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x199C30u;
    {
        const bool branch_taken_0x199c30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x199c30) {
            ctx->pc = 0x199C44u;
            goto label_199c44;
        }
    }
    ctx->pc = 0x199C38u;
    // 0x199c38: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x199c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x199c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x199C3Cu;
    {
        const bool branch_taken_0x199c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C3Cu;
        // 0x199c40: 0xa202006c  sb          $v0, 0x6C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c3c) {
            ctx->pc = 0x199C4Cu;
            goto label_199c4c;
        }
    }
    ctx->pc = 0x199C44u;
label_199c44:
    // 0x199c44: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x199c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x199c48: 0xa202006c  sb          $v0, 0x6C($s0)
    ctx->pc = 0x199c48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 2));
label_199c4c:
    // 0x199c4c: 0x9202006d  lbu         $v0, 0x6D($s0)
    ctx->pc = 0x199c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
    // 0x199c50: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x199c50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x199c54: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x199C54u;
    {
        const bool branch_taken_0x199c54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x199c54) {
            ctx->pc = 0x199C68u;
            goto label_199c68;
        }
    }
    ctx->pc = 0x199C5Cu;
    // 0x199c5c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x199c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x199c60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x199C60u;
    {
        const bool branch_taken_0x199c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C60u;
        // 0x199c64: 0xa202006d  sb          $v0, 0x6D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c60) {
            ctx->pc = 0x199C6Cu;
            goto label_199c6c;
        }
    }
    ctx->pc = 0x199C68u;
label_199c68:
    // 0x199c68: 0xa200006d  sb          $zero, 0x6D($s0)
    ctx->pc = 0x199c68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 0));
label_199c6c:
    // 0x199c6c: 0x86020068  lh          $v0, 0x68($s0)
    ctx->pc = 0x199c6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x199c70: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x199C70u;
    {
        const bool branch_taken_0x199c70 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x199C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C70u;
        // 0x199c74: 0x2604006e  addiu       $a0, $s0, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c70) {
            ctx->pc = 0x199C8Cu;
            goto label_199c8c;
        }
    }
    ctx->pc = 0x199C78u;
    // 0x199c78: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x199c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x199c7c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x199c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x199c80: 0xa603006e  sh          $v1, 0x6E($s0)
    ctx->pc = 0x199c80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 110), (uint16_t)GPR_U32(ctx, 3));
    // 0x199c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x199C84u;
    {
        const bool branch_taken_0x199c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C84u;
        // 0x199c88: 0xa6020070  sh          $v0, 0x70($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 112), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c84) {
            ctx->pc = 0x199CA0u;
            goto label_199ca0;
        }
    }
    ctx->pc = 0x199C8Cu;
label_199c8c:
    // 0x199c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c90: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x199c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x199c94: 0x26070070  addiu       $a3, $s0, 0x70
    ctx->pc = 0x199c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x199c98: 0xc05f1c8  jal         func_17C720
    ctx->pc = 0x199C98u;
    SET_GPR_U32(ctx, 31, 0x199CA0u);
    ctx->pc = 0x199C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C98u;
    // 0x199c9c: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C720u, 0x199C98u, 0x199CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CA0u;
label_199ca0:
    // 0x199ca0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x199ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x199ca4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199ca8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x199CA8u;
    SET_GPR_U32(ctx, 31, 0x199CB0u);
    ctx->pc = 0x199CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CA8u;
    // 0x199cac: 0x24849cc0  addiu       $a0, $a0, -0x6340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x199CA8u, 0x199CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CB0u;
label_199cb0:
    // 0x199cb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199cb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x199CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB8u;
        // 0x199cbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199CC0u;
}
