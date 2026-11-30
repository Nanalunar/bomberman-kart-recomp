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

// Function: sub_00193FC0
// Address: 0x193fc0 - 0x194090
void sub_00193FC0_0x193fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193FC0_0x193fc0");
#endif

    switch (ctx->pc) {
        case 0x193fecu: goto label_193fec;
        case 0x193ff4u: goto label_193ff4;
        default: break;
    }

    ctx->pc = 0x193fc0u;

    // 0x193fc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x193fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x193fc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x193fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x193fc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x193fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x193fcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x193fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x193fd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x193fd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x193fd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x193fd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x193fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193fe0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x193fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fe4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x193FE4u;
    {
        const bool branch_taken_0x193fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FE4u;
        // 0x193fe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fe4) {
            ctx->pc = 0x194058u;
            goto label_194058;
        }
    }
    ctx->pc = 0x193FECu;
label_193fec:
    // 0x193fec: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x193FECu;
    SET_GPR_U32(ctx, 31, 0x193FF4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x193FECu, 0x193FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193FF4u;
label_193ff4:
    // 0x193ff4: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x193ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x193ff8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x193ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x193ffc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x193ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x194000: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x194000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x194004: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x194004u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x194008: 0x660019  multu       $v1, $a2
    ctx->pc = 0x194008u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19400c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x19400cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x194010: 0x0  nop
    ctx->pc = 0x194010u;
    // NOP
    // 0x194014: 0x2810  mfhi        $a1
    ctx->pc = 0x194014u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x194018: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x194018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19401c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19401cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x194020: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x194020u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x194024: 0xc51823  subu        $v1, $a2, $a1
    ctx->pc = 0x194024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x194028: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x194028u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x19402c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x19402cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x194030: 0x31b82  srl         $v1, $v1, 14
    ctx->pc = 0x194030u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 14));
    // 0x194034: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x194034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x194038: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x194038u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19403c: 0x0  nop
    ctx->pc = 0x19403cu;
    // NOP
    // 0x194040: 0x0  nop
    ctx->pc = 0x194040u;
    // NOP
    // 0x194044: 0x1810  mfhi        $v1
    ctx->pc = 0x194044u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x194048: 0xa6630008  sh          $v1, 0x8($s3)
    ctx->pc = 0x194048u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x19404c: 0xa6710006  sh          $s1, 0x6($s3)
    ctx->pc = 0x19404cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 17));
    // 0x194050: 0xa660000a  sh          $zero, 0xA($s3)
    ctx->pc = 0x194050u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x194054: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x194054u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_194058:
    // 0x194058: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x194058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19405c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x19405cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x194060: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x194060u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x194064: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194064u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194068: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x194068u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19406c: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x19406Cu;
    {
        const bool branch_taken_0x19406c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19406c) {
            ctx->pc = 0x193FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193fec;
        }
    }
    ctx->pc = 0x194074u;
    // 0x194074: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x194074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194078: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x194078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19407c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19407cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x194080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x194084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194088: 0x3e00008  jr          $ra
    ctx->pc = 0x194088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194088u;
        // 0x19408c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194090u;
}
