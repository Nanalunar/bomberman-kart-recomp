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

// Function: sub_00126A20
// Address: 0x126a20 - 0x126b40
void sub_00126A20_0x126a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126A20_0x126a20");
#endif

    switch (ctx->pc) {
        case 0x126a70u: goto label_126a70;
        case 0x126a84u: goto label_126a84;
        case 0x126aa4u: goto label_126aa4;
        case 0x126ab8u: goto label_126ab8;
        case 0x126ad8u: goto label_126ad8;
        case 0x126aecu: goto label_126aec;
        case 0x126b0cu: goto label_126b0c;
        case 0x126b20u: goto label_126b20;
        default: break;
    }

    ctx->pc = 0x126a20u;

    // 0x126a20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x126a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x126a24: 0x3c0240a9  lui         $v0, 0x40A9
    ctx->pc = 0x126a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16553 << 16));
    // 0x126a28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x126a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x126a2c: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x126a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x126a30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x126a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x126a34: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x126a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x126a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x126a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x126a3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x126a3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x126a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x126a44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x126a44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126a48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x126a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126a4c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x126a4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x126a50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126a54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126a58: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x126a58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a5c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x126a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a60: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x126a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a64: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x126a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a68: 0xc046384  jal         func_118E10
    ctx->pc = 0x126A68u;
    SET_GPR_U32(ctx, 31, 0x126A70u);
    ctx->pc = 0x126A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126A68u;
    // 0x126a6c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x126A68u, 0x126A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126A70u;
label_126a70:
    // 0x126a70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x126a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x126a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126a78: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x126a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126a7c: 0xc04a23c  jal         func_1288F0
    ctx->pc = 0x126A7Cu;
    SET_GPR_U32(ctx, 31, 0x126A84u);
    ctx->pc = 0x126A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126A7Cu;
    // 0x126a80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288F0u, 0x126A7Cu, 0x126A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126A84u;
label_126a84:
    // 0x126a84: 0x3c0240a9  lui         $v0, 0x40A9
    ctx->pc = 0x126a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16553 << 16));
    // 0x126a88: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x126a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x126a8c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x126a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x126a90: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x126a90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126a94: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x126a94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x126a98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126a98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126a9c: 0xc046384  jal         func_118E10
    ctx->pc = 0x126A9Cu;
    SET_GPR_U32(ctx, 31, 0x126AA4u);
    ctx->pc = 0x126AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126A9Cu;
    // 0x126aa0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x126A9Cu, 0x126AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126AA4u;
label_126aa4:
    // 0x126aa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x126aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126aa8: 0x26840140  addiu       $a0, $s4, 0x140
    ctx->pc = 0x126aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 320));
    // 0x126aac: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x126aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126ab0: 0xc04a23c  jal         func_1288F0
    ctx->pc = 0x126AB0u;
    SET_GPR_U32(ctx, 31, 0x126AB8u);
    ctx->pc = 0x126AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126AB0u;
    // 0x126ab4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288F0u, 0x126AB0u, 0x126AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126AB8u;
label_126ab8:
    // 0x126ab8: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x126ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x126abc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126ac0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x126ac0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126ac4: 0x3c02c0bc  lui         $v0, 0xC0BC
    ctx->pc = 0x126ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49340 << 16));
    // 0x126ac8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x126ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x126acc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x126accu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x126ad0: 0xc046384  jal         func_118E10
    ctx->pc = 0x126AD0u;
    SET_GPR_U32(ctx, 31, 0x126AD8u);
    ctx->pc = 0x126AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126AD0u;
    // 0x126ad4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x126AD0u, 0x126AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126AD8u;
label_126ad8:
    // 0x126ad8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x126ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126adc: 0x26840280  addiu       $a0, $s4, 0x280
    ctx->pc = 0x126adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 640));
    // 0x126ae0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x126ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126ae4: 0xc04a23c  jal         func_1288F0
    ctx->pc = 0x126AE4u;
    SET_GPR_U32(ctx, 31, 0x126AECu);
    ctx->pc = 0x126AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126AE4u;
    // 0x126ae8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288F0u, 0x126AE4u, 0x126AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126AECu;
label_126aec:
    // 0x126aec: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x126aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x126af0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126af0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126af4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x126af4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126af8: 0x3c02c0bc  lui         $v0, 0xC0BC
    ctx->pc = 0x126af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49340 << 16));
    // 0x126afc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x126afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x126b00: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x126b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x126b04: 0xc046384  jal         func_118E10
    ctx->pc = 0x126B04u;
    SET_GPR_U32(ctx, 31, 0x126B0Cu);
    ctx->pc = 0x126B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126B04u;
    // 0x126b08: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x126B04u, 0x126B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B0Cu;
label_126b0c:
    // 0x126b0c: 0x268403c0  addiu       $a0, $s4, 0x3C0
    ctx->pc = 0x126b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 960));
    // 0x126b10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x126b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126b14: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x126b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x126b18: 0xc04a23c  jal         func_1288F0
    ctx->pc = 0x126B18u;
    SET_GPR_U32(ctx, 31, 0x126B20u);
    ctx->pc = 0x126B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126B18u;
    // 0x126b1c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1288F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1288F0u, 0x126B18u, 0x126B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B20u;
label_126b20:
    // 0x126b20: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x126b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126b24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x126b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126b28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x126b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126b2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x126b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126b30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126b34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126b38: 0x3e00008  jr          $ra
    ctx->pc = 0x126B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126B38u;
        // 0x126b3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126B40u;
}
