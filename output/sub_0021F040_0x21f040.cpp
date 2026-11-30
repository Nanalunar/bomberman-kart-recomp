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

// Function: sub_0021F040
// Address: 0x21f040 - 0x21f520
void sub_0021F040_0x21f040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F040_0x21f040");
#endif

    switch (ctx->pc) {
        case 0x21f090u: goto label_21f090;
        case 0x21f118u: goto label_21f118;
        case 0x21f140u: goto label_21f140;
        case 0x21f154u: goto label_21f154;
        case 0x21f29cu: goto label_21f29c;
        case 0x21f2b0u: goto label_21f2b0;
        case 0x21f2c4u: goto label_21f2c4;
        case 0x21f2d8u: goto label_21f2d8;
        case 0x21f2ecu: goto label_21f2ec;
        case 0x21f3b0u: goto label_21f3b0;
        case 0x21f3c4u: goto label_21f3c4;
        case 0x21f474u: goto label_21f474;
        default: break;
    }

    ctx->pc = 0x21f040u;

    // 0x21f040: 0x27bdfb20  addiu       $sp, $sp, -0x4E0
    ctx->pc = 0x21f040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966048));
    // 0x21f044: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x21f044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x21f048: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x21f048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x21f04c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x21f04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x21f050: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x21f050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21f054: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21f054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21f058: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21f058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21f05c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21f05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21f060: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21f060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21f064: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f068: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f06c: 0xafa404d0  sw          $a0, 0x4D0($sp)
    ctx->pc = 0x21f06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1232), GPR_U32(ctx, 4));
    // 0x21f070: 0xa7a004cc  sh          $zero, 0x4CC($sp)
    ctx->pc = 0x21f070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 1228), (uint16_t)GPR_U32(ctx, 0));
    // 0x21f074: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21f074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f078: 0xa7a004ce  sh          $zero, 0x4CE($sp)
    ctx->pc = 0x21f078u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 1230), (uint16_t)GPR_U32(ctx, 0));
    // 0x21f07c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21f07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f080: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x21f080u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f084: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21f084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f088: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21F088u;
    {
        const bool branch_taken_0x21f088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f088) {
            ctx->pc = 0x21F0F4u;
            goto label_21f0f4;
        }
    }
    ctx->pc = 0x21F090u;
label_21f090:
    // 0x21f090: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f094: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21f094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f098: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f098u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f09c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f0a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f0a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f0a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f0ac: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x21f0acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f0b0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21f0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f0b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f0b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f0b8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f0bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f0c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f0c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f0c8: 0xa44000a0  sh          $zero, 0xA0($v0)
    ctx->pc = 0x21f0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 0));
    // 0x21f0cc: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21f0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f0d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f0d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f0d4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f0d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f0dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f0e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f0e4: 0xa44000a2  sh          $zero, 0xA2($v0)
    ctx->pc = 0x21f0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 0));
    // 0x21f0e8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x21f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x21f0ec: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x21f0ecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f0f0: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x21f0f0u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_21f0f4:
    // 0x21f0f4: 0x0  nop
    ctx->pc = 0x21f0f4u;
    // NOP
    // 0x21f0f8: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x21f0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f0fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f0fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f100: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x21f100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x21f104: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x21F104u;
    {
        const bool branch_taken_0x21f104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f104) {
            ctx->pc = 0x21F090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f090;
        }
    }
    ctx->pc = 0x21F10Cu;
    // 0x21f10c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x21f10cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f110: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x21F110u;
    {
        const bool branch_taken_0x21f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f110) {
            ctx->pc = 0x21F22Cu;
            goto label_21f22c;
        }
    }
    ctx->pc = 0x21F118u;
label_21f118:
    // 0x21f118: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x21f118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x21f11c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f11cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f120: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21f120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f124: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f128: 0x2442f060  addiu       $v0, $v0, -0xFA0
    ctx->pc = 0x21f128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963296));
    // 0x21f12c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f130: 0x8fa404d0  lw          $a0, 0x4D0($sp)
    ctx->pc = 0x21f130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1232)));
    // 0x21f134: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x21f134u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21f138: 0xc08a1b8  jal         func_2286E0
    ctx->pc = 0x21F138u;
    SET_GPR_U32(ctx, 31, 0x21F140u);
    ctx->pc = 0x2286E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286E0u, 0x21F138u, 0x21F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F140u;
label_21f140:
    // 0x21f140: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x21f140u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f144: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x21f144u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x21f148: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x21f148u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f14c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x21F14Cu;
    {
        const bool branch_taken_0x21f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f14c) {
            ctx->pc = 0x21F1FCu;
            goto label_21f1fc;
        }
    }
    ctx->pc = 0x21F154u;
label_21f154:
    // 0x21f154: 0x0  nop
    ctx->pc = 0x21f154u;
    // NOP
    // 0x21f158: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x21f158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x21f15c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f15cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f160: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21f160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f164: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f168: 0x2442f060  addiu       $v0, $v0, -0xFA0
    ctx->pc = 0x21f168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963296));
    // 0x21f16c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f170: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x21f170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21f174: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21f174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f178: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f178u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f17c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f184: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f188: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f18c: 0xa44400a4  sh          $a0, 0xA4($v0)
    ctx->pc = 0x21f18cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 164), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f190: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f194: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21f194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f198: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f198u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f19c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f1a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f1a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f1a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f1ac: 0xa44400a0  sh          $a0, 0xA0($v0)
    ctx->pc = 0x21f1acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f1b0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x21f1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f1b4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f1b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f1b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f1bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f1c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f1c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f1cc: 0xa44400a2  sh          $a0, 0xA2($v0)
    ctx->pc = 0x21f1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 162), (uint16_t)GPR_U32(ctx, 4));
    // 0x21f1d0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21f1d4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f1d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f1d8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f1d8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21f1dc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21f1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f1e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f1e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f1e4: 0x28410032  slti        $at, $v0, 0x32
    ctx->pc = 0x21f1e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x21f1e8: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21F1E8u;
    {
        const bool branch_taken_0x21f1e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f1e8) {
            ctx->pc = 0x21F21Cu;
            goto label_21f21c;
        }
    }
    ctx->pc = 0x21F1F0u;
    // 0x21f1f0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x21f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x21f1f4: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x21f1f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f1f8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x21f1f8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_21f1fc:
    // 0x21f1fc: 0x0  nop
    ctx->pc = 0x21f1fcu;
    // NOP
    // 0x21f200: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21f200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f204: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f204u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f208: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f20c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f20cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f210: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21f210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21f214: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x21F214u;
    {
        const bool branch_taken_0x21f214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f214) {
            ctx->pc = 0x21F154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f154;
        }
    }
    ctx->pc = 0x21F21Cu;
label_21f21c:
    // 0x21f21c: 0x0  nop
    ctx->pc = 0x21f21cu;
    // NOP
    // 0x21f220: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x21f220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x21f224: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x21f224u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f228: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x21f228u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_21f22c:
    // 0x21f22c: 0x0  nop
    ctx->pc = 0x21f22cu;
    // NOP
    // 0x21f230: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x21f230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x21f234: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f234u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f238: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21f238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f23c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x21f240: 0x2442f060  addiu       $v0, $v0, -0xFA0
    ctx->pc = 0x21f240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963296));
    // 0x21f244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f248: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x21f248u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21f24c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21f24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f250: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f250u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f254: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f258: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21F258u;
    {
        const bool branch_taken_0x21f258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21f258) {
            ctx->pc = 0x21F274u;
            goto label_21f274;
        }
    }
    ctx->pc = 0x21F260u;
    // 0x21f260: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f264: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f264u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f268: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x21f268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x21f26c: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x21F26Cu;
    {
        const bool branch_taken_0x21f26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f26c) {
            ctx->pc = 0x21F118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f118;
        }
    }
    ctx->pc = 0x21F274u;
label_21f274:
    // 0x21f274: 0x0  nop
    ctx->pc = 0x21f274u;
    // NOP
    // 0x21f278: 0xa7b004cc  sh          $s0, 0x4CC($sp)
    ctx->pc = 0x21f278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 1228), (uint16_t)GPR_U32(ctx, 16));
    // 0x21f27c: 0x87a204cc  lh          $v0, 0x4CC($sp)
    ctx->pc = 0x21f27cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 1228)));
    // 0x21f280: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f284: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f284u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f288: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F288u;
    {
        const bool branch_taken_0x21f288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f288) {
            ctx->pc = 0x21F29Cu;
            goto label_21f29c;
        }
    }
    ctx->pc = 0x21F290u;
    // 0x21f290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21f290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f294: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x21F294u;
    {
        const bool branch_taken_0x21f294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f294) {
            ctx->pc = 0x21F4E8u;
            goto label_21f4e8;
        }
    }
    ctx->pc = 0x21F29Cu;
label_21f29c:
    // 0x21f29c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21f29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f2a0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x21f2a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f2a4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21f2a4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21f2a8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x21F2A8u;
    {
        const bool branch_taken_0x21f2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f2a8) {
            ctx->pc = 0x21F378u;
            goto label_21f378;
        }
    }
    ctx->pc = 0x21F2B0u;
label_21f2b0:
    // 0x21f2b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f2b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21f2b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f2b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21f2b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21f2bc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x21F2BCu;
    {
        const bool branch_taken_0x21f2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f2bc) {
            ctx->pc = 0x21F354u;
            goto label_21f354;
        }
    }
    ctx->pc = 0x21F2C4u;
label_21f2c4:
    // 0x21f2c4: 0x0  nop
    ctx->pc = 0x21f2c4u;
    // NOP
    // 0x21f2c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f2cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21f2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f2d0: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x21F2D0u;
    SET_GPR_U32(ctx, 31, 0x21F2D8u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x21F2D0u, 0x21F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2D8u;
label_21f2d8:
    // 0x21f2d8: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x21f2d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21f2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f2e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21f2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f2e4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x21F2E4u;
    SET_GPR_U32(ctx, 31, 0x21F2ECu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x21F2E4u, 0x21F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2ECu;
label_21f2ec:
    // 0x21f2ec: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x21f2ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f2f0: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x21f2f0u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x21f2f4: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x21f2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x21f2f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f2f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f2fc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21F2FCu;
    {
        const bool branch_taken_0x21f2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f2fc) {
            ctx->pc = 0x21F344u;
            goto label_21f344;
        }
    }
    ctx->pc = 0x21F304u;
    // 0x21f304: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x21f304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x21f308: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21F308u;
    {
        const bool branch_taken_0x21f308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f308) {
            ctx->pc = 0x21F344u;
            goto label_21f344;
        }
    }
    ctx->pc = 0x21F310u;
    // 0x21f310: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21f310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21f314: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f314u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f318: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f31c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f320: 0xa45101d0  sh          $s1, 0x1D0($v0)
    ctx->pc = 0x21f320u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 464), (uint16_t)GPR_U32(ctx, 17));
    // 0x21f324: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21f324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21f328: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f328u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f32c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f330: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f334: 0xa45301d2  sh          $s3, 0x1D2($v0)
    ctx->pc = 0x21f334u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 466), (uint16_t)GPR_U32(ctx, 19));
    // 0x21f338: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x21f338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21f33c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21f33cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f340: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21f340u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_21f344:
    // 0x21f344: 0x0  nop
    ctx->pc = 0x21f344u;
    // NOP
    // 0x21f348: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21f348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21f34c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21f34cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f350: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21f350u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21f354:
    // 0x21f354: 0x0  nop
    ctx->pc = 0x21f354u;
    // NOP
    // 0x21f358: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21f358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21f35c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f35cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f360: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x21f360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x21f364: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x21F364u;
    {
        const bool branch_taken_0x21f364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f364) {
            ctx->pc = 0x21F2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f2c4;
        }
    }
    ctx->pc = 0x21F36Cu;
    // 0x21f36c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x21f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x21f370: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x21f370u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f374: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x21f374u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_21f378:
    // 0x21f378: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x21f378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x21f37c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f37cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f380: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x21f380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x21f384: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x21F384u;
    {
        const bool branch_taken_0x21f384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f384) {
            ctx->pc = 0x21F2B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f2b0;
        }
    }
    ctx->pc = 0x21F38Cu;
    // 0x21f38c: 0xa7b204ce  sh          $s2, 0x4CE($sp)
    ctx->pc = 0x21f38cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 1230), (uint16_t)GPR_U32(ctx, 18));
    // 0x21f390: 0x87a204ce  lh          $v0, 0x4CE($sp)
    ctx->pc = 0x21f390u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 1230)));
    // 0x21f394: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f398: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f398u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f39c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x21F39Cu;
    {
        const bool branch_taken_0x21f39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f39c) {
            ctx->pc = 0x21F4BCu;
            goto label_21f4bc;
        }
    }
    ctx->pc = 0x21F3A4u;
    // 0x21f3a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21f3a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f3a8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x21F3A8u;
    {
        const bool branch_taken_0x21f3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f3a8) {
            ctx->pc = 0x21F4E8u;
            goto label_21f4e8;
        }
    }
    ctx->pc = 0x21F3B0u;
label_21f3b0:
    // 0x21f3b0: 0x87a204ce  lh          $v0, 0x4CE($sp)
    ctx->pc = 0x21f3b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 1230)));
    // 0x21f3b4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21f3b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f3b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f3b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f3bc: 0xc082328  jal         func_208CA0
    ctx->pc = 0x21F3BCu;
    SET_GPR_U32(ctx, 31, 0x21F3C4u);
    ctx->pc = 0x208CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208CA0u, 0x21F3BCu, 0x21F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F3C4u;
label_21f3c4:
    // 0x21f3c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21f3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f3c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f3c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f3cc: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x21f3ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f3d0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x21f3d0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x21f3d4: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f3d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f3d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f3dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f3e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f3e4: 0x844201d0  lh          $v0, 0x1D0($v0)
    ctx->pc = 0x21f3e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 464)));
    // 0x21f3e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21f3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f3ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f3ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f3f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f3f4: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x21F3F4u;
    {
        const bool branch_taken_0x21f3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21f3f4) {
            ctx->pc = 0x21F4BCu;
            goto label_21f4bc;
        }
    }
    ctx->pc = 0x21F3FCu;
    // 0x21f3fc: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f400: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f400u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f404: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f408: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f40c: 0x844201d2  lh          $v0, 0x1D2($v0)
    ctx->pc = 0x21f40cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 466)));
    // 0x21f410: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21f410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f414: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f414u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f418: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f41c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21F41Cu;
    {
        const bool branch_taken_0x21f41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21f41c) {
            ctx->pc = 0x21F4BCu;
            goto label_21f4bc;
        }
    }
    ctx->pc = 0x21F424u;
    // 0x21f424: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f428: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f428u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f42c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f430: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x21f430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f434: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f438: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f438u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f43c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f440: 0x5d2821  addu        $a1, $v0, $sp
    ctx->pc = 0x21f440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f444: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f448: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f448u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f44c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x21f44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21f450: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21f450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f458: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21f458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21f45c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f460: 0x848401d0  lh          $a0, 0x1D0($a0)
    ctx->pc = 0x21f460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x21f464: 0x84a501d2  lh          $a1, 0x1D2($a1)
    ctx->pc = 0x21f464u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 466)));
    // 0x21f468: 0x844600a4  lh          $a2, 0xA4($v0)
    ctx->pc = 0x21f468u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x21f46c: 0xc089f6c  jal         func_227DB0
    ctx->pc = 0x21F46Cu;
    SET_GPR_U32(ctx, 31, 0x21F474u);
    ctx->pc = 0x227DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227DB0u, 0x21F46Cu, 0x21F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F474u;
label_21f474:
    // 0x21f474: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f478: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f47c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f47cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f480: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f484: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f488: 0xa44301d0  sh          $v1, 0x1D0($v0)
    ctx->pc = 0x21f488u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 464), (uint16_t)GPR_U32(ctx, 3));
    // 0x21f48c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f490: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x21f490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x21f494: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f494u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f498: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21f498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21f49c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x21f4a0: 0xa44301d2  sh          $v1, 0x1D2($v0)
    ctx->pc = 0x21f4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 466), (uint16_t)GPR_U32(ctx, 3));
    // 0x21f4a4: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x21f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x21f4a8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21f4a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f4ac: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21f4acu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21f4b0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x21f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x21f4b4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21f4b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f4b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21f4b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21f4bc:
    // 0x21f4bc: 0x0  nop
    ctx->pc = 0x21f4bcu;
    // NOP
    // 0x21f4c0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21f4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21f4c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f4c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f4c8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F4C8u;
    {
        const bool branch_taken_0x21f4c8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x21f4c8) {
            ctx->pc = 0x21F4E0u;
            goto label_21f4e0;
        }
    }
    ctx->pc = 0x21F4D0u;
    // 0x21f4d0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21f4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21f4d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21f4d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21f4d8: 0x1c40ffb5  bgtz        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x21F4D8u;
    {
        const bool branch_taken_0x21f4d8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x21f4d8) {
            ctx->pc = 0x21F3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21f3b0;
        }
    }
    ctx->pc = 0x21F4E0u;
label_21f4e0:
    // 0x21f4e0: 0x87a204cc  lh          $v0, 0x4CC($sp)
    ctx->pc = 0x21f4e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 1228)));
    // 0x21f4e4: 0x0  nop
    ctx->pc = 0x21f4e4u;
    // NOP
label_21f4e8:
    // 0x21f4e8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x21f4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21f4ec: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x21f4ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21f4f0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x21f4f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f4f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x21f4f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21f4f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21f4f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f4fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21f4fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f500: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21f500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f504: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21f504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f50c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f510: 0x27bd04e0  addiu       $sp, $sp, 0x4E0
    ctx->pc = 0x21f510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1248));
    // 0x21f514: 0x3e00008  jr          $ra
    ctx->pc = 0x21F514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F51Cu;
    // 0x21f51c: 0x0  nop
    ctx->pc = 0x21f51cu;
    // NOP
    ctx->pc = 0x21f520u;
}
