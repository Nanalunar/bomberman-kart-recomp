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

// Function: sub_0023A110
// Address: 0x23a110 - 0x23a280
void sub_0023A110_0x23a110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A110_0x23a110");
#endif

    switch (ctx->pc) {
        case 0x23a13cu: goto label_23a13c;
        case 0x23a180u: goto label_23a180;
        case 0x23a18cu: goto label_23a18c;
        case 0x23a1a8u: goto label_23a1a8;
        default: break;
    }

    ctx->pc = 0x23a110u;

    // 0x23a110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23a110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23a114: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23a114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23a118: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23a11c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23a11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23a120: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a124: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23a128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23a12c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x23a12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x23a130: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23a130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a134: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23A134u;
    {
        const bool branch_taken_0x23a134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a134) {
            ctx->pc = 0x23A160u;
            goto label_23a160;
        }
    }
    ctx->pc = 0x23A13Cu;
label_23a13c:
    // 0x23a13c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23a13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23a140: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a140u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a144: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a144u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a148: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a14c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a150: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x23a150u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x23a154: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23a154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23a158: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23a158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a15c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23a15cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23a160:
    // 0x23a160: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23a160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23a164: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a168: 0x286300f7  slti        $v1, $v1, 0xF7
    ctx->pc = 0x23a168u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)247) ? 1 : 0);
    // 0x23a16c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x23A16Cu;
    {
        const bool branch_taken_0x23a16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a16c) {
            ctx->pc = 0x23A13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a13c;
        }
    }
    ctx->pc = 0x23A174u;
    // 0x23a174: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23a174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a178: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x23A178u;
    {
        const bool branch_taken_0x23a178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a178) {
            ctx->pc = 0x23A234u;
            goto label_23a234;
        }
    }
    ctx->pc = 0x23A180u;
label_23a180:
    // 0x23a180: 0x240400f7  addiu       $a0, $zero, 0xF7
    ctx->pc = 0x23a180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x23a184: 0xc082328  jal         func_208CA0
    ctx->pc = 0x23A184u;
    SET_GPR_U32(ctx, 31, 0x23A18Cu);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x23A184u, 0x23A18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A18Cu;
label_23a18c:
    // 0x23a18c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23a18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a190: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23a190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23a194: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23a194u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a198: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23a198u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23a19c: 0x240400f7  addiu       $a0, $zero, 0xF7
    ctx->pc = 0x23a19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x23a1a0: 0xc082328  jal         func_208CA0
    ctx->pc = 0x23A1A0u;
    SET_GPR_U32(ctx, 31, 0x23A1A8u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x23A1A0u, 0x23A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1A8u;
label_23a1a8:
    // 0x23a1a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a1ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a1acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a1b0: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x23a1b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a1b4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23a1b4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23a1b8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23a1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23a1bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a1bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a1c0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a1c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a1c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a1cc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23a1ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a1d0: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x23a1d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a1d4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23a1d4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x23a1d8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23a1d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23a1dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a1dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a1e0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a1e4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a1e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a1ec: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x23a1ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a1f0: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x23a1f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a1f4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x23a1f4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23a1f8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23a1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23a1fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a1fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a200: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a204: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a20c: 0xa4740000  sh          $s4, 0x0($v1)
    ctx->pc = 0x23a20cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x23a210: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23a210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23a214: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a214u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a218: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x23a218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23a21c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a220: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23a224: 0xa4730000  sh          $s3, 0x0($v1)
    ctx->pc = 0x23a224u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x23a228: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23a228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23a22c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23a22cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23a230: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23a230u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23a234:
    // 0x23a234: 0x0  nop
    ctx->pc = 0x23a234u;
    // NOP
    // 0x23a238: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23a238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23a23c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a240: 0x286303e8  slti        $v1, $v1, 0x3E8
    ctx->pc = 0x23a240u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x23a244: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x23A244u;
    {
        const bool branch_taken_0x23a244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a244) {
            ctx->pc = 0x23A180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a180;
        }
    }
    ctx->pc = 0x23A24Cu;
    // 0x23a24c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23a24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23a250: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23a250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23a254: 0xa46401ee  sh          $a0, 0x1EE($v1)
    ctx->pc = 0x23a254u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 494), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a258: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23a258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23a25c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23a25cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23a260: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23a260u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23a264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23a268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a26c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23a26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a270: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x23a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23a274: 0x3e00008  jr          $ra
    ctx->pc = 0x23A274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A27Cu;
    // 0x23a27c: 0x0  nop
    ctx->pc = 0x23a27cu;
    // NOP
    ctx->pc = 0x23a280u;
}
