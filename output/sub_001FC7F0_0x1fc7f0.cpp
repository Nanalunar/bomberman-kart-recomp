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

// Function: sub_001FC7F0
// Address: 0x1fc7f0 - 0x1fca28
void sub_001FC7F0_0x1fc7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC7F0_0x1fc7f0");
#endif

    switch (ctx->pc) {
        case 0x1fc828u: goto label_1fc828;
        case 0x1fc894u: goto label_1fc894;
        case 0x1fc8b0u: goto label_1fc8b0;
        case 0x1fc8c0u: goto label_1fc8c0;
        case 0x1fc8f8u: goto label_1fc8f8;
        case 0x1fc950u: goto label_1fc950;
        case 0x1fc974u: goto label_1fc974;
        case 0x1fc998u: goto label_1fc998;
        case 0x1fc9b0u: goto label_1fc9b0;
        case 0x1fc9c8u: goto label_1fc9c8;
        case 0x1fc9e0u: goto label_1fc9e0;
        case 0x1fc9fcu: goto label_1fc9fc;
        default: break;
    }

    ctx->pc = 0x1fc7f0u;

label_1fc7f0:
    // 0x1fc7f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fc7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fc7f4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1fc7f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fc7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fc7fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fc7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc800: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fc800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fc804: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1fc804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc808: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fc808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fc80c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1fc80cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fc810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fc814: 0x26270014  addiu       $a3, $s1, 0x14
    ctx->pc = 0x1fc814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1fc818: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fc818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fc81c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1fc81cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc820: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fc820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fc824: 0x8e320010  lw          $s2, 0x10($s1)
    ctx->pc = 0x1fc824u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1fc828:
    // 0x1fc828: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1fc828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fc82c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1fc82cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1fc830: 0x132302a  slt         $a2, $t1, $s2
    ctx->pc = 0x1fc830u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1fc834: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1fc834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1fc838: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1fc838u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1fc83c: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x1fc83cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fc840: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x1fc840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fc844: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1fc844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1fc848: 0x42c02  srl         $a1, $a0, 16
    ctx->pc = 0x1fc848u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1fc84c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1fc84cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1fc850: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fc850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fc854: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1fc854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1fc858: 0x39c02  srl         $s3, $v1, 16
    ctx->pc = 0x1fc858u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1fc85c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fc85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fc860: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1fc860u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1fc864: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1FC864u;
    {
        const bool branch_taken_0x1fc864 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC864u;
        // 0x1fc868: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc864) {
            ctx->pc = 0x1FC828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc828;
        }
    }
    ctx->pc = 0x1FC86Cu;
    // 0x1fc86c: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FC86Cu;
    {
        const bool branch_taken_0x1fc86c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC86Cu;
        // 0x1fc870: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc86c) {
            ctx->pc = 0x1FC8D8u;
            goto label_1fc8d8;
        }
    }
    ctx->pc = 0x1FC874u;
    // 0x1fc874: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1fc874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1fc878: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1fc878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1fc87c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FC87Cu;
    {
        const bool branch_taken_0x1fc87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC87Cu;
        // 0x1fc880: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc87c) {
            ctx->pc = 0x1FC8C4u;
            goto label_1fc8c4;
        }
    }
    ctx->pc = 0x1FC884u;
    // 0x1fc884: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1fc884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fc888: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fc888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc88c: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FC88Cu;
    SET_GPR_U32(ctx, 31, 0x1FC894u);
    ctx->pc = 0x1FC890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC88Cu;
    // 0x1fc890: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FC88Cu, 0x1FC894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC894u;
label_1fc894:
    // 0x1fc894: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1fc894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1fc898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fc898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc89c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1fc89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1fc8a0: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1fc8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1fc8a4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1fc8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1fc8a8: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x1FC8A8u;
    SET_GPR_U32(ctx, 31, 0x1FC8B0u);
    ctx->pc = 0x1FC8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC8A8u;
    // 0x1fc8ac: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x1FC8A8u, 0x1FC8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8B0u;
label_1fc8b0:
    // 0x1fc8b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fc8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc8b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fc8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc8b8: 0xc07f1f0  jal         func_1FC7C0
    ctx->pc = 0x1FC8B8u;
    SET_GPR_U32(ctx, 31, 0x1FC8C0u);
    ctx->pc = 0x1FC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC8B8u;
    // 0x1fc8bc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC7C0u, 0x1FC8B8u, 0x1FC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC8C0u;
label_1fc8c0:
    // 0x1fc8c0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1fc8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1fc8c4:
    // 0x1fc8c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fc8c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fc8c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fc8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1fc8cc: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x1fc8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 19));
    // 0x1fc8d0: 0xae320010  sw          $s2, 0x10($s1)
    ctx->pc = 0x1fc8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 18));
    // 0x1fc8d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fc8d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fc8d8:
    // 0x1fc8d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fc8d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc8dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fc8dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fc8e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fc8e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc8e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fc8e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fc8e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fc8e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc8ec: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fc8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fc8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8F0u;
        // 0x1fc8f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC8F8u;
label_1fc8f8:
    // 0x1fc8f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fc8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fc8fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1fc8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1fc900: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fc900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fc904: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1fc904u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc908: 0x26830008  addiu       $v1, $s4, 0x8
    ctx->pc = 0x1fc908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1fc90c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1fc90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc910: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1fc910u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1fc914: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fc914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fc918: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fc918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fc91c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1fc91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc920: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fc920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fc924: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fc924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc928: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fc928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fc92c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fc92cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc930: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fc930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fc934: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC934u;
    {
        const bool branch_taken_0x1fc934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc934) {
            ctx->pc = 0x1FC938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC934u;
            // 0x1fc938: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC93Cu;
            goto label_1fc93c;
        }
    }
    ctx->pc = 0x1FC93Cu;
label_1fc93c:
    // 0x1fc93c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fc93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc940: 0x1812  mflo        $v1
    ctx->pc = 0x1fc940u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1fc944: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1fc944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1fc948: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC948u;
    {
        const bool branch_taken_0x1fc948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC948u;
        // 0x1fc94c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc948) {
            ctx->pc = 0x1FC96Cu;
            goto label_1fc96c;
        }
    }
    ctx->pc = 0x1FC950u;
label_1fc950:
    // 0x1fc950: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1fc950u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1fc954: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1fc954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1fc958: 0x0  nop
    ctx->pc = 0x1fc958u;
    // NOP
    // 0x1fc95c: 0x0  nop
    ctx->pc = 0x1fc95cu;
    // NOP
    // 0x1fc960: 0x0  nop
    ctx->pc = 0x1fc960u;
    // NOP
    // 0x1fc964: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FC964u;
    {
        const bool branch_taken_0x1fc964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC964u;
        // 0x1fc968: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc964) {
            ctx->pc = 0x1FC950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc950;
        }
    }
    ctx->pc = 0x1FC96Cu;
label_1fc96c:
    // 0x1fc96c: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FC96Cu;
    SET_GPR_U32(ctx, 31, 0x1FC974u);
    ctx->pc = 0x1FC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC96Cu;
    // 0x1fc970: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FC96Cu, 0x1FC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC974u;
label_1fc974:
    // 0x1fc974: 0x2a43000a  slti        $v1, $s2, 0xA
    ctx->pc = 0x1fc974u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fc978: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fc978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc97c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fc97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc980: 0xacb10014  sw          $s1, 0x14($a1)
    ctx->pc = 0x1fc980u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 17));
    // 0x1fc984: 0x24110009  addiu       $s1, $zero, 0x9
    ctx->pc = 0x1fc984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1fc988: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1FC988u;
    {
        const bool branch_taken_0x1fc988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC988u;
        // 0x1fc98c: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc988) {
            ctx->pc = 0x1FC9C8u;
            goto label_1fc9c8;
        }
    }
    ctx->pc = 0x1FC990u;
    // 0x1fc990: 0x26100009  addiu       $s0, $s0, 0x9
    ctx->pc = 0x1fc990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x1fc994: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1fc994u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1fc998:
    // 0x1fc998: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1fc998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fc99c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fc99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9a0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fc9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fc9a4: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x1fc9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x1fc9a8: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FC9A8u;
    SET_GPR_U32(ctx, 31, 0x1FC9B0u);
    ctx->pc = 0x1FC9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC9A8u;
    // 0x1fc9ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    goto label_1fc7f0;
    ctx->pc = 0x1FC9B0u;
label_1fc9b0:
    // 0x1fc9b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fc9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9b4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1fc9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1fc9b8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FC9B8u;
    {
        const bool branch_taken_0x1fc9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fc9b8) {
            ctx->pc = 0x1FC9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC9B8u;
            // 0x1fc9bc: 0x82070000  lb          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc998;
        }
    }
    ctx->pc = 0x1FC9C0u;
    // 0x1fc9c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FC9C0u;
    {
        const bool branch_taken_0x1fc9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9C0u;
        // 0x1fc9c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9c0) {
            ctx->pc = 0x1FC9CCu;
            goto label_1fc9cc;
        }
    }
    ctx->pc = 0x1FC9C8u;
label_1fc9c8:
    // 0x1fc9c8: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x1fc9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_1fc9cc:
    // 0x1fc9cc: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x1fc9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1fc9d0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1FC9D0u;
    {
        const bool branch_taken_0x1fc9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc9d0) {
            ctx->pc = 0x1FC9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC9D0u;
            // 0x1fc9d4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCA08u;
            goto label_1fca08;
        }
    }
    ctx->pc = 0x1FC9D8u;
    // 0x1fc9d8: 0x2918823  subu        $s1, $s4, $s1
    ctx->pc = 0x1fc9d8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1fc9dc: 0x0  nop
    ctx->pc = 0x1fc9dcu;
    // NOP
label_1fc9e0:
    // 0x1fc9e0: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1fc9e0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fc9e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1fc9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fc9e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fc9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9ec: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x1fc9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fc9f0: 0x24e7ffd0  addiu       $a3, $a3, -0x30
    ctx->pc = 0x1fc9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967248));
    // 0x1fc9f4: 0xc07f1fc  jal         func_1FC7F0
    ctx->pc = 0x1FC9F4u;
    SET_GPR_U32(ctx, 31, 0x1FC9FCu);
    ctx->pc = 0x1FC9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC9F4u;
    // 0x1fc9f8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC7F0u;
    goto label_1fc7f0;
    ctx->pc = 0x1FC9FCu;
label_1fc9fc:
    // 0x1fc9fc: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FC9FCu;
    {
        const bool branch_taken_0x1fc9fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9FCu;
        // 0x1fca00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9fc) {
            ctx->pc = 0x1FC9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc9e0;
        }
    }
    ctx->pc = 0x1FCA04u;
    // 0x1fca04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fca04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fca08:
    // 0x1fca08: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fca08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fca0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fca0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fca10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fca10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fca14: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fca14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fca18: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fca18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fca1c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fca1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fca20: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA20u;
        // 0x1fca24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCA28u;
}
