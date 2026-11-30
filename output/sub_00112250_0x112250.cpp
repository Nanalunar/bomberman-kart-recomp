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

// Function: sub_00112250
// Address: 0x112250 - 0x112300
void sub_00112250_0x112250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112250_0x112250");
#endif

    switch (ctx->pc) {
        case 0x1122ccu: goto label_1122cc;
        default: break;
    }

    ctx->pc = 0x112250u;

    // 0x112250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x112250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x112254: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x112254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x112258: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x112258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11225c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11225cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112260: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112264: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x112264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x112268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11226c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x112270: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x112270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112274: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x112274u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x112278: 0x24f20010  addiu       $s2, $a3, 0x10
    ctx->pc = 0x112278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x11227c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x11227cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x112280: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x112280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x112284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x112284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x112288: 0xcc600000  pref        0x00, 0x0($v1)
    ctx->pc = 0x112288u;
    // PREF instruction (ignored)
    // 0x11228c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x11228cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x112290: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x112290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x112294: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x112294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112298: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x112298u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11229c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11229Cu;
    {
        const bool branch_taken_0x11229c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1122A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11229Cu;
        // 0x1122a0: 0x28820001  slti        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11229c) {
            ctx->pc = 0x1122ACu;
            goto label_1122ac;
        }
    }
    ctx->pc = 0x1122A4u;
    // 0x1122a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1122a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1122a8: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x1122a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_1122ac:
    // 0x1122ac: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1122ACu;
    {
        const bool branch_taken_0x1122ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1122B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1122ACu;
        // 0x1122b0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1122ac) {
            ctx->pc = 0x1122D0u;
            goto label_1122d0;
        }
    }
    ctx->pc = 0x1122B4u;
    // 0x1122b4: 0x94e20006  lhu         $v0, 0x6($a3)
    ctx->pc = 0x1122b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1122b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1122b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1122bc: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x1122bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1122c0: 0x3012  mflo        $a2
    ctx->pc = 0x1122c0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1122c4: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1122C4u;
    SET_GPR_U32(ctx, 31, 0x1122CCu);
    ctx->pc = 0x1122C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1122C4u;
    // 0x1122c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1122C4u, 0x1122CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1122CCu;
label_1122cc:
    // 0x1122cc: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x1122ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1122d0:
    // 0x1122d0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1122d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1122d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1122d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1122d8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1122d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1122dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1122dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1122e0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1122e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1122e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1122e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1122e8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1122e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1122ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1122ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1122f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1122f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1122f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1122f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1122f8: 0x8044850  j           func_112140
    ctx->pc = 0x1122F8u;
    ctx->pc = 0x1122FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1122F8u;
    // 0x1122fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112140u, 0x1122F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x112300u;
}
