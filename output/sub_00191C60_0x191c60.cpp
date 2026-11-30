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

// Function: sub_00191C60
// Address: 0x191c60 - 0x191d50
void sub_00191C60_0x191c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191C60_0x191c60");
#endif

    switch (ctx->pc) {
        case 0x191c84u: goto label_191c84;
        case 0x191c94u: goto label_191c94;
        case 0x191c9cu: goto label_191c9c;
        case 0x191ca4u: goto label_191ca4;
        case 0x191cacu: goto label_191cac;
        case 0x191cb8u: goto label_191cb8;
        case 0x191cc4u: goto label_191cc4;
        case 0x191cdcu: goto label_191cdc;
        case 0x191d00u: goto label_191d00;
        case 0x191d0cu: goto label_191d0c;
        case 0x191d18u: goto label_191d18;
        case 0x191d30u: goto label_191d30;
        default: break;
    }

    ctx->pc = 0x191c60u;

    // 0x191c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x191c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x191c64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x191c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x191c68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x191c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x191c6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x191c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x191c70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x191c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x191c74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x191c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191c78: 0x8ca40084  lw          $a0, 0x84($a1)
    ctx->pc = 0x191c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
    // 0x191c7c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x191C7Cu;
    SET_GPR_U32(ctx, 31, 0x191C84u);
    ctx->pc = 0x191C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191C7Cu;
    // 0x191c80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x191C7Cu, 0x191C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C84u;
label_191c84:
    // 0x191c84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191C84u;
    {
        const bool branch_taken_0x191c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x191c84) {
            ctx->pc = 0x191C9Cu;
            goto label_191c9c;
        }
    }
    ctx->pc = 0x191C8Cu;
    // 0x191c8c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x191C8Cu;
    SET_GPR_U32(ctx, 31, 0x191C94u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x191C8Cu, 0x191C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191C94u;
label_191c94:
    // 0x191c94: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x191C94u;
    {
        const bool branch_taken_0x191c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C94u;
        // 0x191c98: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c94) {
            ctx->pc = 0x191D38u;
            goto label_191d38;
        }
    }
    ctx->pc = 0x191C9Cu;
label_191c9c:
    // 0x191c9c: 0xc051a90  jal         func_146A40
    ctx->pc = 0x191C9Cu;
    SET_GPR_U32(ctx, 31, 0x191CA4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x191C9Cu, 0x191CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CA4u;
label_191ca4:
    // 0x191ca4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x191CA4u;
    SET_GPR_U32(ctx, 31, 0x191CACu);
    ctx->pc = 0x191CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CA4u;
    // 0x191ca8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x191CA4u, 0x191CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CACu;
label_191cac:
    // 0x191cac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x191cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191cb0: 0xc0646e4  jal         func_191B90
    ctx->pc = 0x191CB0u;
    SET_GPR_U32(ctx, 31, 0x191CB8u);
    ctx->pc = 0x191CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CB0u;
    // 0x191cb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B90u, 0x191CB0u, 0x191CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CB8u;
label_191cb8:
    // 0x191cb8: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x191cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x191cbc: 0xc051b50  jal         func_146D40
    ctx->pc = 0x191CBCu;
    SET_GPR_U32(ctx, 31, 0x191CC4u);
    ctx->pc = 0x191CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CBCu;
    // 0x191cc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x191CBCu, 0x191CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CC4u;
label_191cc4:
    // 0x191cc4: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x191cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x191cc8: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x191cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x191ccc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x191cccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x191cd0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x191cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x191cd4: 0xc0599dc  jal         func_166770
    ctx->pc = 0x191CD4u;
    SET_GPR_U32(ctx, 31, 0x191CDCu);
    ctx->pc = 0x191CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CD4u;
    // 0x191cd8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x191CD4u, 0x191CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CDCu;
label_191cdc:
    // 0x191cdc: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x191cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x191ce0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ce4: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x191ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x191ce8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x191ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x191cec: 0x244206d0  addiu       $v0, $v0, 0x6D0
    ctx->pc = 0x191cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1744));
    // 0x191cf0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x191cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x191cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191cf8: 0xc049240  jal         func_124900
    ctx->pc = 0x191CF8u;
    SET_GPR_U32(ctx, 31, 0x191D00u);
    ctx->pc = 0x191CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CF8u;
    // 0x191cfc: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x191CF8u, 0x191D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D00u;
label_191d00:
    // 0x191d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191d04: 0xc049244  jal         func_124910
    ctx->pc = 0x191D04u;
    SET_GPR_U32(ctx, 31, 0x191D0Cu);
    ctx->pc = 0x191D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D04u;
    // 0x191d08: 0xae020088  sw          $v0, 0x88($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x191D04u, 0x191D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D0Cu;
label_191d0c:
    // 0x191d0c: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x191d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    // 0x191d10: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x191D10u;
    SET_GPR_U32(ctx, 31, 0x191D18u);
    ctx->pc = 0x191D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D10u;
    // 0x191d14: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x191D10u, 0x191D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D18u;
label_191d18:
    // 0x191d18: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x191d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x191d1c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x191d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x191d20: 0xa20000a4  sb          $zero, 0xA4($s0)
    ctx->pc = 0x191d20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 0));
    // 0x191d24: 0x24841d50  addiu       $a0, $a0, 0x1D50
    ctx->pc = 0x191d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7504));
    // 0x191d28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x191D28u;
    SET_GPR_U32(ctx, 31, 0x191D30u);
    ctx->pc = 0x191D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D28u;
    // 0x191d2c: 0xa60000a6  sh          $zero, 0xA6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x191D28u, 0x191D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D30u;
label_191d30:
    // 0x191d30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x191d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191d34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x191d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_191d38:
    // 0x191d38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x191d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x191d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191d40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x191d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191d44: 0x3e00008  jr          $ra
    ctx->pc = 0x191D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D44u;
        // 0x191d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191D4Cu;
    // 0x191d4c: 0x0  nop
    ctx->pc = 0x191d4cu;
    // NOP
    ctx->pc = 0x191d50u;
}
