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

// Function: sub_00145AB0
// Address: 0x145ab0 - 0x145c30
void sub_00145AB0_0x145ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145AB0_0x145ab0");
#endif

    switch (ctx->pc) {
        case 0x145af0u: goto label_145af0;
        case 0x145af8u: goto label_145af8;
        case 0x145b00u: goto label_145b00;
        case 0x145b08u: goto label_145b08;
        case 0x145b30u: goto label_145b30;
        case 0x145b50u: goto label_145b50;
        case 0x145b5cu: goto label_145b5c;
        case 0x145b74u: goto label_145b74;
        case 0x145b84u: goto label_145b84;
        case 0x145b94u: goto label_145b94;
        case 0x145bbcu: goto label_145bbc;
        case 0x145bccu: goto label_145bcc;
        case 0x145bf4u: goto label_145bf4;
        default: break;
    }

    ctx->pc = 0x145ab0u;

    // 0x145ab0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x145ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x145ab4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x145ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x145ab8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x145ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x145abc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x145abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x145ac0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x145ac0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ac4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x145ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x145ac8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x145ac8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145acc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x145accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x145ad0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x145ad0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ad4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x145ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x145ad8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x145ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x145adc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x145adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x145ae0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x145ae0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x145ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x145ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ae8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145AE8u;
    SET_GPR_U32(ctx, 31, 0x145AF0u);
    ctx->pc = 0x145AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145AE8u;
    // 0x145aec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145AE8u, 0x145AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145AF0u;
label_145af0:
    // 0x145af0: 0xc049240  jal         func_124900
    ctx->pc = 0x145AF0u;
    SET_GPR_U32(ctx, 31, 0x145AF8u);
    ctx->pc = 0x145AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145AF0u;
    // 0x145af4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x145AF0u, 0x145AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145AF8u;
label_145af8:
    // 0x145af8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145AF8u;
    SET_GPR_U32(ctx, 31, 0x145B00u);
    ctx->pc = 0x145AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145AF8u;
    // 0x145afc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145AF8u, 0x145B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B00u;
label_145b00:
    // 0x145b00: 0xc049244  jal         func_124910
    ctx->pc = 0x145B00u;
    SET_GPR_U32(ctx, 31, 0x145B08u);
    ctx->pc = 0x145B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145B00u;
    // 0x145b04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x145B00u, 0x145B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B08u;
label_145b08:
    // 0x145b08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x145b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x145B0Cu;
    {
        const bool branch_taken_0x145b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B0Cu;
        // 0x145b10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b0c) {
            ctx->pc = 0x145B34u;
            goto label_145b34;
        }
    }
    ctx->pc = 0x145B14u;
    // 0x145b14: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x145b14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x145b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x145b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x145b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b24: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x145b24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b28: 0xc051454  jal         func_145150
    ctx->pc = 0x145B28u;
    SET_GPR_U32(ctx, 31, 0x145B30u);
    ctx->pc = 0x145B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145B28u;
    // 0x145b2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145150u, 0x145B28u, 0x145B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B30u;
label_145b30:
    // 0x145b30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x145b30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_145b34:
    // 0x145b34: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x145B34u;
    {
        const bool branch_taken_0x145b34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B34u;
        // 0x145b38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b34) {
            ctx->pc = 0x145B54u;
            goto label_145b54;
        }
    }
    ctx->pc = 0x145B3Cu;
    // 0x145b3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x145b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b40: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x145b40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x145b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145b48: 0xc04a6d4  jal         func_129B50
    ctx->pc = 0x145B48u;
    SET_GPR_U32(ctx, 31, 0x145B50u);
    ctx->pc = 0x145B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145B48u;
    // 0x145b4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B50u, 0x145B48u, 0x145B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B50u;
label_145b50:
    // 0x145b50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x145b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_145b54:
    // 0x145b54: 0xc0520a4  jal         func_148290
    ctx->pc = 0x145B54u;
    SET_GPR_U32(ctx, 31, 0x145B5Cu);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x145B54u, 0x145B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B5Cu;
label_145b5c:
    // 0x145b5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x145B5Cu;
    {
        const bool branch_taken_0x145b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145b5c) {
            ctx->pc = 0x145B84u;
            goto label_145b84;
        }
    }
    ctx->pc = 0x145B64u;
    // 0x145b64: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x145B64u;
    {
        const bool branch_taken_0x145b64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B64u;
        // 0x145b68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b64) {
            ctx->pc = 0x145B74u;
            goto label_145b74;
        }
    }
    ctx->pc = 0x145B6Cu;
    // 0x145b6c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x145B6Cu;
    {
        const bool branch_taken_0x145b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B6Cu;
        // 0x145b70: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b6c) {
            ctx->pc = 0x145BFCu;
            goto label_145bfc;
        }
    }
    ctx->pc = 0x145B74u;
label_145b74:
    // 0x145b74: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x145B74u;
    {
        const bool branch_taken_0x145b74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B74u;
        // 0x145b78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b74) {
            ctx->pc = 0x145BF8u;
            goto label_145bf8;
        }
    }
    ctx->pc = 0x145B7Cu;
    // 0x145b7c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x145B7Cu;
    {
        const bool branch_taken_0x145b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B7Cu;
        // 0x145b80: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b7c) {
            ctx->pc = 0x145BF8u;
            goto label_145bf8;
        }
    }
    ctx->pc = 0x145B84u;
label_145b84:
    // 0x145b84: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x145B84u;
    {
        const bool branch_taken_0x145b84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B84u;
        // 0x145b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b84) {
            ctx->pc = 0x145BBCu;
            goto label_145bbc;
        }
    }
    ctx->pc = 0x145B8Cu;
    // 0x145b8c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145B8Cu;
    SET_GPR_U32(ctx, 31, 0x145B94u);
    ctx->pc = 0x145B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145B8Cu;
    // 0x145b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145B8Cu, 0x145B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145B94u;
label_145b94:
    // 0x145b94: 0x3c023089  lui         $v0, 0x3089
    ctx->pc = 0x145b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12425 << 16));
    // 0x145b98: 0x3442705f  ori         $v0, $v0, 0x705F
    ctx->pc = 0x145b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28767);
    // 0x145b9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145ba0: 0x0  nop
    ctx->pc = 0x145ba0u;
    // NOP
    // 0x145ba4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145ba4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145ba8: 0x0  nop
    ctx->pc = 0x145ba8u;
    // NOP
    // 0x145bac: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x145BACu;
    {
        const bool branch_taken_0x145bac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145BACu;
        // 0x145bb0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145bac) {
            ctx->pc = 0x145BBCu;
            goto label_145bbc;
        }
    }
    ctx->pc = 0x145BB4u;
    // 0x145bb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x145BB4u;
    {
        const bool branch_taken_0x145bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145bb4) {
            ctx->pc = 0x145BF8u;
            goto label_145bf8;
        }
    }
    ctx->pc = 0x145BBCu;
label_145bbc:
    // 0x145bbc: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x145BBCu;
    {
        const bool branch_taken_0x145bbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x145BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145BBCu;
        // 0x145bc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145bbc) {
            ctx->pc = 0x145BF4u;
            goto label_145bf4;
        }
    }
    ctx->pc = 0x145BC4u;
    // 0x145bc4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145BC4u;
    SET_GPR_U32(ctx, 31, 0x145BCCu);
    ctx->pc = 0x145BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145BC4u;
    // 0x145bc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145BC4u, 0x145BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145BCCu;
label_145bcc:
    // 0x145bcc: 0x3c023089  lui         $v0, 0x3089
    ctx->pc = 0x145bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12425 << 16));
    // 0x145bd0: 0x3442705f  ori         $v0, $v0, 0x705F
    ctx->pc = 0x145bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28767);
    // 0x145bd4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145bd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145bd8: 0x0  nop
    ctx->pc = 0x145bd8u;
    // NOP
    // 0x145bdc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145bdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145be0: 0x0  nop
    ctx->pc = 0x145be0u;
    // NOP
    // 0x145be4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x145BE4u;
    {
        const bool branch_taken_0x145be4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145BE4u;
        // 0x145be8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145be4) {
            ctx->pc = 0x145BF4u;
            goto label_145bf4;
        }
    }
    ctx->pc = 0x145BECu;
    // 0x145bec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x145BECu;
    {
        const bool branch_taken_0x145bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145bec) {
            ctx->pc = 0x145BF8u;
            goto label_145bf8;
        }
    }
    ctx->pc = 0x145BF4u;
label_145bf4:
    // 0x145bf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145bf8:
    // 0x145bf8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x145bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_145bfc:
    // 0x145bfc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x145bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x145c00: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x145c00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x145c04: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x145c04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x145c08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x145c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145c0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x145c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145c10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x145c10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145c14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x145c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x145c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x145C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145C1Cu;
        // 0x145c20: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145C24u;
    // 0x145c24: 0x0  nop
    ctx->pc = 0x145c24u;
    // NOP
    // 0x145c28: 0x0  nop
    ctx->pc = 0x145c28u;
    // NOP
    // 0x145c2c: 0x0  nop
    ctx->pc = 0x145c2cu;
    // NOP
    ctx->pc = 0x145c30u;
}
