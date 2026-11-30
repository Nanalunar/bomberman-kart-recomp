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

// Function: sub_00170120
// Address: 0x170120 - 0x170220
void sub_00170120_0x170120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170120_0x170120");
#endif

    switch (ctx->pc) {
        case 0x170150u: goto label_170150;
        case 0x170168u: goto label_170168;
        case 0x170170u: goto label_170170;
        case 0x170180u: goto label_170180;
        case 0x1701acu: goto label_1701ac;
        default: break;
    }

    ctx->pc = 0x170120u;

    // 0x170120: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x170120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x170124: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x170124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x170128: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x170128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x17012c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x17012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x170130: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x170130u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170134: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x170134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x170138: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x170138u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17013c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x17013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x170140: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x170140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x170144: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x170144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170148: 0xc051b90  jal         func_146E40
    ctx->pc = 0x170148u;
    SET_GPR_U32(ctx, 31, 0x170150u);
    ctx->pc = 0x17014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170148u;
    // 0x17014c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x170148u, 0x170150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170150u;
label_170150:
    // 0x170150: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x170150u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x170154: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x170154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x170158: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x170158u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x17015c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x17015cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170160: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x170160u;
    {
        const bool branch_taken_0x170160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170160u;
        // 0x170164: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170160) {
            ctx->pc = 0x1701C4u;
            goto label_1701c4;
        }
    }
    ctx->pc = 0x170168u;
label_170168:
    // 0x170168: 0xc04920c  jal         func_124830
    ctx->pc = 0x170168u;
    SET_GPR_U32(ctx, 31, 0x170170u);
    ctx->pc = 0x17016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170168u;
    // 0x17016c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x170168u, 0x170170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170170u;
label_170170:
    // 0x170170: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x170170u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x170174: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x170174u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x170178: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x170178u;
    SET_GPR_U32(ctx, 31, 0x170180u);
    ctx->pc = 0x17017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170178u;
    // 0x17017c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x170178u, 0x170180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170180u;
label_170180:
    // 0x170180: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x170180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x170184: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x170184u;
    {
        const bool branch_taken_0x170184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170184u;
        // 0x170188: 0x141c3c  dsll32      $v1, $s4, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170184) {
            ctx->pc = 0x1701B4u;
            goto label_1701b4;
        }
    }
    ctx->pc = 0x17018Cu;
    // 0x17018c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x17018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x170190: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x170190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x170194: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x170194u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x170198: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x170198u;
    {
        const bool branch_taken_0x170198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170198u;
        // 0x17019c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170198) {
            ctx->pc = 0x1701ACu;
            goto label_1701ac;
        }
    }
    ctx->pc = 0x1701A0u;
    // 0x1701a0: 0x13943c  dsll32      $s2, $s3, 16
    ctx->pc = 0x1701a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1701a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1701A4u;
    {
        const bool branch_taken_0x1701a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1701A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1701A4u;
        // 0x1701a8: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1701a4) {
            ctx->pc = 0x1701E4u;
            goto label_1701e4;
        }
    }
    ctx->pc = 0x1701ACu;
label_1701ac:
    // 0x1701ac: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x1701acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1701b0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1701b0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_1701b4:
    // 0x1701b4: 0x0  nop
    ctx->pc = 0x1701b4u;
    // NOP
    // 0x1701b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1701b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1701bc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1701bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1701c0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1701c0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1701c4:
    // 0x1701c4: 0x0  nop
    ctx->pc = 0x1701c4u;
    // NOP
    // 0x1701c8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1701c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1701cc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1701ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1701d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1701d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1701d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1701d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1701d8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1701d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1701dc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1701DCu;
    {
        const bool branch_taken_0x1701dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1701dc) {
            ctx->pc = 0x170168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170168;
        }
    }
    ctx->pc = 0x1701E4u;
label_1701e4:
    // 0x1701e4: 0x0  nop
    ctx->pc = 0x1701e4u;
    // NOP
    // 0x1701e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1701e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1701ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1701ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1701f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1701f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1701f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1701f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1701f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1701f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1701fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1701fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x170200: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x170200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17020c: 0x3e00008  jr          $ra
    ctx->pc = 0x17020Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17020Cu;
        // 0x170210: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17020Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170214u;
    // 0x170214: 0x0  nop
    ctx->pc = 0x170214u;
    // NOP
    // 0x170218: 0x0  nop
    ctx->pc = 0x170218u;
    // NOP
    // 0x17021c: 0x0  nop
    ctx->pc = 0x17021cu;
    // NOP
    ctx->pc = 0x170220u;
}
