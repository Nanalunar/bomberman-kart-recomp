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

// Function: sub_001B4A50
// Address: 0x1b4a50 - 0x1b4c60
void sub_001B4A50_0x1b4a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4A50_0x1b4a50");
#endif

    switch (ctx->pc) {
        case 0x1b4a74u: goto label_1b4a74;
        case 0x1b4ab8u: goto label_1b4ab8;
        case 0x1b4af4u: goto label_1b4af4;
        case 0x1b4b30u: goto label_1b4b30;
        case 0x1b4b6cu: goto label_1b4b6c;
        case 0x1b4ba8u: goto label_1b4ba8;
        case 0x1b4bb0u: goto label_1b4bb0;
        case 0x1b4bc4u: goto label_1b4bc4;
        case 0x1b4c10u: goto label_1b4c10;
        case 0x1b4c1cu: goto label_1b4c1c;
        default: break;
    }

    ctx->pc = 0x1b4a50u;

    // 0x1b4a50: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1b4a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1b4a54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b4a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b4a58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b4a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b4a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b4a60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4a60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b4a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b4a68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b4a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a6c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B4A6Cu;
    SET_GPR_U32(ctx, 31, 0x1B4A74u);
    ctx->pc = 0x1B4A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4A6Cu;
    // 0x1b4a70: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B4A6Cu, 0x1B4A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A74u;
label_1b4a74:
    // 0x1b4a74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b4a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b4a78: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B4A78u;
    {
        const bool branch_taken_0x1b4a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4a78) {
            ctx->pc = 0x1B4B6Cu;
            goto label_1b4b6c;
        }
    }
    ctx->pc = 0x1B4A80u;
    // 0x1b4a80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4a84: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B4A84u;
    {
        const bool branch_taken_0x1b4a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4a84) {
            ctx->pc = 0x1B4B30u;
            goto label_1b4b30;
        }
    }
    ctx->pc = 0x1B4A8Cu;
    // 0x1b4a8c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1b4a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b4a90: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B4A90u;
    {
        const bool branch_taken_0x1b4a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4a90) {
            ctx->pc = 0x1B4AF4u;
            goto label_1b4af4;
        }
    }
    ctx->pc = 0x1B4A98u;
    // 0x1b4a98: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1b4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b4a9c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4A9Cu;
    {
        const bool branch_taken_0x1b4a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4a9c) {
            ctx->pc = 0x1B4AB8u;
            goto label_1b4ab8;
        }
    }
    ctx->pc = 0x1B4AA4u;
    // 0x1b4aa4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1b4aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b4aa8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4AA8u;
    {
        const bool branch_taken_0x1b4aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b4aa8) {
            ctx->pc = 0x1B4AB8u;
            goto label_1b4ab8;
        }
    }
    ctx->pc = 0x1B4AB0u;
    // 0x1b4ab0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1B4AB0u;
    {
        const bool branch_taken_0x1b4ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ab0) {
            ctx->pc = 0x1B4BA8u;
            goto label_1b4ba8;
        }
    }
    ctx->pc = 0x1B4AB8u;
label_1b4ab8:
    // 0x1b4ab8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4abc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b4abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b4ac0: 0x246366f0  addiu       $v1, $v1, 0x66F0
    ctx->pc = 0x1b4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26352));
    // 0x1b4ac4: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1b4ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b4ac8: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1b4ac8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4acc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4ad0: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1b4ad0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4ad4: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1b4ad4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b4ad8: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1b4ad8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1b4adc: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1b4adcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1b4ae0: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1b4ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1b4ae4: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1b4ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1b4ae8: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1b4ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1b4aec: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1B4AECu;
    {
        const bool branch_taken_0x1b4aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4AECu;
        // 0x1b4af0: 0xc4400040  lwc1        $f0, 0x40($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4aec) {
            ctx->pc = 0x1B4C3Cu;
            goto label_1b4c3c;
        }
    }
    ctx->pc = 0x1B4AF4u;
label_1b4af4:
    // 0x1b4af4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4af8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b4af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b4afc: 0x24636730  addiu       $v1, $v1, 0x6730
    ctx->pc = 0x1b4afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26416));
    // 0x1b4b00: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x1b4b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b4b04: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1b4b04u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4b08: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4b0c: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1b4b0cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4b10: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1b4b10u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b4b14: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1b4b14u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1b4b18: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1b4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1b4b1c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1b4b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1b4b20: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1b4b20u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1b4b24: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1b4b24u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1b4b28: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B4B28u;
    {
        const bool branch_taken_0x1b4b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B28u;
        // 0x1b4b2c: 0xc4400080  lwc1        $f0, 0x80($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b28) {
            ctx->pc = 0x1B4C3Cu;
            goto label_1b4c3c;
        }
    }
    ctx->pc = 0x1B4B30u;
label_1b4b30:
    // 0x1b4b30: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4b34: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b4b38: 0x24636770  addiu       $v1, $v1, 0x6770
    ctx->pc = 0x1b4b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26480));
    // 0x1b4b3c: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x1b4b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b4b40: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1b4b40u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4b44: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4b48: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1b4b48u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4b4c: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1b4b4cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b4b50: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1b4b50u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1b4b54: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1b4b54u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1b4b58: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1b4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1b4b5c: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1b4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1b4b60: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1b4b60u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1b4b64: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1B4B64u;
    {
        const bool branch_taken_0x1b4b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B64u;
        // 0x1b4b68: 0xc44000c0  lwc1        $f0, 0xC0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b64) {
            ctx->pc = 0x1B4C3Cu;
            goto label_1b4c3c;
        }
    }
    ctx->pc = 0x1B4B6Cu;
label_1b4b6c:
    // 0x1b4b6c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4b70: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b4b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b4b74: 0x246367b0  addiu       $v1, $v1, 0x67B0
    ctx->pc = 0x1b4b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26544));
    // 0x1b4b78: 0x27a70100  addiu       $a3, $sp, 0x100
    ctx->pc = 0x1b4b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b4b7c: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1b4b7cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4b80: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4b84: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1b4b84u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4b88: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1b4b88u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b4b8c: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1b4b8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1b4b90: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1b4b90u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1b4b94: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1b4b94u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1b4b98: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1b4b98u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1b4b9c: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1b4b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1b4ba0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1B4BA0u;
    {
        const bool branch_taken_0x1b4ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BA0u;
        // 0x1b4ba4: 0xc4400100  lwc1        $f0, 0x100($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ba0) {
            ctx->pc = 0x1B4C3Cu;
            goto label_1b4c3c;
        }
    }
    ctx->pc = 0x1B4BA8u;
label_1b4ba8:
    // 0x1b4ba8: 0xc05208c  jal         func_148230
    ctx->pc = 0x1B4BA8u;
    SET_GPR_U32(ctx, 31, 0x1B4BB0u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1B4BA8u, 0x1B4BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BB0u;
label_1b4bb0:
    // 0x1b4bb0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B4BB0u;
    {
        const bool branch_taken_0x1b4bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BB0u;
        // 0x1b4bb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4bb0) {
            ctx->pc = 0x1B4C14u;
            goto label_1b4c14;
        }
    }
    ctx->pc = 0x1B4BB8u;
    // 0x1b4bb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4bbc: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B4BBCu;
    SET_GPR_U32(ctx, 31, 0x1B4BC4u);
    ctx->pc = 0x1B4BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4BBCu;
    // 0x1b4bc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B4BBCu, 0x1B4BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BC4u;
label_1b4bc4:
    // 0x1b4bc4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1b4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1b4bc8: 0x3c034334  lui         $v1, 0x4334
    ctx->pc = 0x1b4bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17204 << 16));
    // 0x1b4bcc: 0x34440fdb  ori         $a0, $v0, 0xFDB
    ctx->pc = 0x1b4bccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1b4bd0: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1b4bd0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b4bd4: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x1b4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x1b4bd8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1b4bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1b4bdc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1b4bdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1b4be0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b4be0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b4be4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1b4be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1b4be8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b4be8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b4bec: 0x0  nop
    ctx->pc = 0x1b4becu;
    // NOP
    // 0x1b4bf0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1b4bf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1b4bf4: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x1b4bf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b4bf8: 0x0  nop
    ctx->pc = 0x1b4bf8u;
    // NOP
    // 0x1b4bfc: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x1B4BFCu;
    {
        const bool branch_taken_0x1b4bfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b4bfc) {
            ctx->pc = 0x1B4C3Cu;
            goto label_1b4c3c;
        }
    }
    ctx->pc = 0x1B4C04u;
    // 0x1b4c04: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1b4c04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1b4c08: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B4C08u;
    {
        const bool branch_taken_0x1b4c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C08u;
        // 0x1b4c0c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c08) {
            ctx->pc = 0x1B4C40u;
            goto label_1b4c40;
        }
    }
    ctx->pc = 0x1B4C10u;
label_1b4c10:
    // 0x1b4c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4c14:
    // 0x1b4c14: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B4C14u;
    SET_GPR_U32(ctx, 31, 0x1B4C1Cu);
    ctx->pc = 0x1B4C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C14u;
    // 0x1b4c18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B4C14u, 0x1B4C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C1Cu;
label_1b4c1c:
    // 0x1b4c1c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1b4c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1b4c20: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x1b4c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x1b4c24: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x1b4c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x1b4c28: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1b4c28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b4c2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b4c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b4c30: 0x0  nop
    ctx->pc = 0x1b4c30u;
    // NOP
    // 0x1b4c34: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1b4c34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1b4c38: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b4c38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1b4c3c:
    // 0x1b4c3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b4c40:
    // 0x1b4c40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4c44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4c48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C4Cu;
        // 0x1b4c50: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4C54u;
    // 0x1b4c54: 0x0  nop
    ctx->pc = 0x1b4c54u;
    // NOP
    // 0x1b4c58: 0x0  nop
    ctx->pc = 0x1b4c58u;
    // NOP
    // 0x1b4c5c: 0x0  nop
    ctx->pc = 0x1b4c5cu;
    // NOP
    ctx->pc = 0x1b4c60u;
}
