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

// Function: sub_0011E610
// Address: 0x11e610 - 0x11e720
void sub_0011E610_0x11e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E610_0x11e610");
#endif

    switch (ctx->pc) {
        case 0x11e63cu: goto label_11e63c;
        case 0x11e644u: goto label_11e644;
        case 0x11e668u: goto label_11e668;
        default: break;
    }

    ctx->pc = 0x11e610u;

    // 0x11e610: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11e610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11e614: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11e614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x11e618: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11e618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11e61c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11e61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11e620: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11e620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11e624: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x11e624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11e628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11e62c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11e62cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11e630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11e634: 0xc047950  jal         func_11E540
    ctx->pc = 0x11E634u;
    SET_GPR_U32(ctx, 31, 0x11E63Cu);
    ctx->pc = 0x11E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E634u;
    // 0x11e638: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E540u, 0x11E634u, 0x11E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E63Cu;
label_11e63c:
    // 0x11e63c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11e63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e640: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11e640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11e644:
    // 0x11e644: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x11e644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x11e648: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11e64c: 0x2484a5c0  addiu       $a0, $a0, -0x5A40
    ctx->pc = 0x11e64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944192));
    // 0x11e650: 0x919021  addu        $s2, $a0, $s1
    ctx->pc = 0x11e650u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x11e654: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x11e654u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x11e658: 0x12a30023  beq         $s5, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x11E658u;
    {
        const bool branch_taken_0x11e658 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x11E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E658u;
        // 0x11e65c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e658) {
            ctx->pc = 0x11E6E8u;
            goto label_11e6e8;
        }
    }
    ctx->pc = 0x11E660u;
    // 0x11e660: 0xc0450b0  jal         func_1142C0
    ctx->pc = 0x11E660u;
    SET_GPR_U32(ctx, 31, 0x11E668u);
    ctx->pc = 0x11E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E660u;
    // 0x11e664: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142C0u, 0x11E660u, 0x11E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E668u;
label_11e668:
    // 0x11e668: 0x16a2001f  bne         $s5, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11E668u;
    {
        const bool branch_taken_0x11e668 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x11e668) {
            ctx->pc = 0x11E6E8u;
            goto label_11e6e8;
        }
    }
    ctx->pc = 0x11E670u;
    // 0x11e670: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e674: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x11e674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e678: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e67c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e680: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x11e680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x11e684: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e688: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x11e688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e68c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e690: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e694: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x11e694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x11e698: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e69c: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x11e69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e6a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e6a4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e6a8: 0xe4600080  swc1        $f0, 0x80($v1)
    ctx->pc = 0x11e6a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 128), bits); }
    // 0x11e6ac: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e6b0: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x11e6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e6b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e6b8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e6bc: 0xe46000a0  swc1        $f0, 0xA0($v1)
    ctx->pc = 0x11e6bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 160), bits); }
    // 0x11e6c0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e6c4: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x11e6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e6c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e6cc: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e6d0: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x11e6d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x11e6d4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x11e6d8: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x11e6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11e6dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11e6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11e6e0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x11e6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x11e6e4: 0xe46000e0  swc1        $f0, 0xE0($v1)
    ctx->pc = 0x11e6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
label_11e6e8:
    // 0x11e6e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11e6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11e6ec: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x11e6ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11e6f0: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x11E6F0u;
    {
        const bool branch_taken_0x11e6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6F0u;
        // 0x11e6f4: 0x26310020  addiu       $s1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e6f0) {
            ctx->pc = 0x11E644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e644;
        }
    }
    ctx->pc = 0x11E6F8u;
    // 0x11e6f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11e6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11e6fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11e6fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11e700: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11e700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11e704: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11e704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11e708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e714: 0x3e00008  jr          $ra
    ctx->pc = 0x11E714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E714u;
        // 0x11e718: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E71Cu;
    // 0x11e71c: 0x0  nop
    ctx->pc = 0x11e71cu;
    // NOP
    ctx->pc = 0x11e720u;
}
