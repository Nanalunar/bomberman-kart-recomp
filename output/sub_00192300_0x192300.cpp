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

// Function: sub_00192300
// Address: 0x192300 - 0x1923f0
void sub_00192300_0x192300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192300_0x192300");
#endif

    switch (ctx->pc) {
        case 0x192328u: goto label_192328;
        case 0x192330u: goto label_192330;
        case 0x19236cu: goto label_19236c;
        case 0x192378u: goto label_192378;
        case 0x192384u: goto label_192384;
        case 0x192398u: goto label_192398;
        case 0x1923acu: goto label_1923ac;
        case 0x1923d8u: goto label_1923d8;
        default: break;
    }

    ctx->pc = 0x192300u;

    // 0x192300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19230c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192314: 0x90a2000f  lbu         $v0, 0xF($a1)
    ctx->pc = 0x192314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x192318: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192318u;
    {
        const bool branch_taken_0x192318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192318u;
        // 0x19231c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192318) {
            ctx->pc = 0x192330u;
            goto label_192330;
        }
    }
    ctx->pc = 0x192320u;
    // 0x192320: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x192320u;
    SET_GPR_U32(ctx, 31, 0x192328u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x192320u, 0x192328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192328u;
label_192328:
    // 0x192328: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x192328u;
    {
        const bool branch_taken_0x192328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192328u;
        // 0x19232c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192328) {
            ctx->pc = 0x1923DCu;
            goto label_1923dc;
        }
    }
    ctx->pc = 0x192330u;
label_192330:
    // 0x192330: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x192330u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x192334: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x192334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x192338: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x192338u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x19233c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x19233cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x192340: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x192340u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x192344: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x192344u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x192348: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x192348u;
    {
        const bool branch_taken_0x192348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x192348) {
            ctx->pc = 0x192370u;
            goto label_192370;
        }
    }
    ctx->pc = 0x192350u;
    // 0x192350: 0x9202000f  lbu         $v0, 0xF($s0)
    ctx->pc = 0x192350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x192354: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x192354u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x192358: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x192358u;
    {
        const bool branch_taken_0x192358 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x192358) {
            ctx->pc = 0x19236Cu;
            goto label_19236c;
        }
    }
    ctx->pc = 0x192360u;
    // 0x192360: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x192360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x192364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x192364u;
    {
        const bool branch_taken_0x192364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192364u;
        // 0x192368: 0xa202000f  sb          $v0, 0xF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192364) {
            ctx->pc = 0x192370u;
            goto label_192370;
        }
    }
    ctx->pc = 0x19236Cu;
label_19236c:
    // 0x19236c: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x19236cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
label_192370:
    // 0x192370: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x192370u;
    SET_GPR_U32(ctx, 31, 0x192378u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x192370u, 0x192378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192378u;
label_192378:
    // 0x192378: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x192378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x19237c: 0xc049250  jal         func_124940
    ctx->pc = 0x19237Cu;
    SET_GPR_U32(ctx, 31, 0x192384u);
    ctx->pc = 0x192380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19237Cu;
    // 0x192380: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x19237Cu, 0x192384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192384u;
label_192384:
    // 0x192384: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x192384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x192388: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x192388u;
    {
        const bool branch_taken_0x192388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x19238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192388u;
        // 0x19238c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192388) {
            ctx->pc = 0x1923B8u;
            goto label_1923b8;
        }
    }
    ctx->pc = 0x192390u;
    // 0x192390: 0xc049250  jal         func_124940
    ctx->pc = 0x192390u;
    SET_GPR_U32(ctx, 31, 0x192398u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x192390u, 0x192398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192398u;
label_192398:
    // 0x192398: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x192398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19239c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19239Cu;
    {
        const bool branch_taken_0x19239c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1923A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19239Cu;
        // 0x1923a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19239c) {
            ctx->pc = 0x1923B8u;
            goto label_1923b8;
        }
    }
    ctx->pc = 0x1923A4u;
    // 0x1923a4: 0xc049250  jal         func_124940
    ctx->pc = 0x1923A4u;
    SET_GPR_U32(ctx, 31, 0x1923ACu);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1923A4u, 0x1923ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1923ACu;
label_1923ac:
    // 0x1923ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1923acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1923b0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1923B0u;
    {
        const bool branch_taken_0x1923b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1923b0) {
            ctx->pc = 0x1923BCu;
            goto label_1923bc;
        }
    }
    ctx->pc = 0x1923B8u;
label_1923b8:
    // 0x1923b8: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x1923b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
label_1923bc:
    // 0x1923bc: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x1923bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1923c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1923C0u;
    {
        const bool branch_taken_0x1923c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1923C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923C0u;
        // 0x1923c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1923c0) {
            ctx->pc = 0x1923DCu;
            goto label_1923dc;
        }
    }
    ctx->pc = 0x1923C8u;
    // 0x1923c8: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1923c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1923cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1923ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1923D0u;
    SET_GPR_U32(ctx, 31, 0x1923D8u);
    ctx->pc = 0x1923D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1923D0u;
    // 0x1923d4: 0x24842450  addiu       $a0, $a0, 0x2450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1923D0u, 0x1923D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1923D8u;
label_1923d8:
    // 0x1923d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1923d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1923dc:
    // 0x1923dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1923dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1923e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1923e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1923e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1923e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1923e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1923E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1923ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923E8u;
        // 0x1923ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1923E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1923F0u;
}
