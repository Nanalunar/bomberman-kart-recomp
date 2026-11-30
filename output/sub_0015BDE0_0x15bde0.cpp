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

// Function: sub_0015BDE0
// Address: 0x15bde0 - 0x15bf90
void sub_0015BDE0_0x15bde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BDE0_0x15bde0");
#endif

    switch (ctx->pc) {
        case 0x15be04u: goto label_15be04;
        case 0x15be38u: goto label_15be38;
        case 0x15be60u: goto label_15be60;
        case 0x15be88u: goto label_15be88;
        case 0x15bea0u: goto label_15bea0;
        case 0x15bec8u: goto label_15bec8;
        case 0x15beecu: goto label_15beec;
        case 0x15bef8u: goto label_15bef8;
        case 0x15bf54u: goto label_15bf54;
        case 0x15bf64u: goto label_15bf64;
        default: break;
    }

    ctx->pc = 0x15bde0u;

    // 0x15bde0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15bde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15bde4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x15bde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x15bde8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15bdec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15bdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15bdf0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x15bdf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bdf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15bdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15bdf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15bdfc: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x15BDFCu;
    SET_GPR_U32(ctx, 31, 0x15BE04u);
    ctx->pc = 0x15BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BDFCu;
    // 0x15be00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x15BDFCu, 0x15BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE04u;
label_15be04:
    // 0x15be04: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x15BE04u;
    {
        const bool branch_taken_0x15be04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15be04) {
            ctx->pc = 0x15BF64u;
            goto label_15bf64;
        }
    }
    ctx->pc = 0x15BE0Cu;
    // 0x15be0c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15be0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15be10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15be10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15be14: 0x10820051  beq         $a0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x15BE14u;
    {
        const bool branch_taken_0x15be14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x15BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BE14u;
        // 0x15be18: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15be14) {
            ctx->pc = 0x15BF5Cu;
            goto label_15bf5c;
        }
    }
    ctx->pc = 0x15BE1Cu;
    // 0x15be1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15be20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be24: 0x2442be48  addiu       $v0, $v0, -0x41B8
    ctx->pc = 0x15be24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950472));
    // 0x15be28: 0x398c0  sll         $s3, $v1, 3
    ctx->pc = 0x15be28u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15be2c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x15be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x15be30: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15BE30u;
    SET_GPR_U32(ctx, 31, 0x15BE38u);
    ctx->pc = 0x15BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE30u;
    // 0x15be34: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15BE30u, 0x15BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE38u;
label_15be38:
    // 0x15be38: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15be38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15be3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x15be3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15be40: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15be40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15be44: 0x2442be48  addiu       $v0, $v0, -0x41B8
    ctx->pc = 0x15be44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950472));
    // 0x15be48: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15be48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15be4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15be50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15be54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be58: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x15BE58u;
    SET_GPR_U32(ctx, 31, 0x15BE60u);
    ctx->pc = 0x15BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE58u;
    // 0x15be5c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x15BE58u, 0x15BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE60u;
label_15be60:
    // 0x15be60: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15be60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15be64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15be64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15be68: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15be68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15be6c: 0x2442be4c  addiu       $v0, $v0, -0x41B4
    ctx->pc = 0x15be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950476));
    // 0x15be70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15be70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15be74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be78: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15be78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15be7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be80: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15BE80u;
    SET_GPR_U32(ctx, 31, 0x15BE88u);
    ctx->pc = 0x15BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE80u;
    // 0x15be84: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15BE80u, 0x15BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE88u;
label_15be88:
    // 0x15be88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15be88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15be8c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15be90: 0x2442be4c  addiu       $v0, $v0, -0x41B4
    ctx->pc = 0x15be90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950476));
    // 0x15be94: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x15be94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x15be98: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x15BE98u;
    SET_GPR_U32(ctx, 31, 0x15BEA0u);
    ctx->pc = 0x15BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BE98u;
    // 0x15be9c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x15BE98u, 0x15BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BEA0u;
label_15bea0:
    // 0x15bea0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x15bea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bea4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15bea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bea8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15beac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x15beacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15beb0: 0x2442be54  addiu       $v0, $v0, -0x41AC
    ctx->pc = 0x15beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950484));
    // 0x15beb4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x15beb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15beb8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x15beb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x15bebc: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x15bebcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15bec0: 0xc05039c  jal         func_140E70
    ctx->pc = 0x15BEC0u;
    SET_GPR_U32(ctx, 31, 0x15BEC8u);
    ctx->pc = 0x15BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BEC0u;
    // 0x15bec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140E70u, 0x15BEC0u, 0x15BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BEC8u;
label_15bec8:
    // 0x15bec8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x15bec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15becc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15beccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15bed0: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x15bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x15bed4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15bed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bedc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bee4: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x15BEE4u;
    SET_GPR_U32(ctx, 31, 0x15BEECu);
    ctx->pc = 0x15BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BEE4u;
    // 0x15bee8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x15BEE4u, 0x15BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BEECu;
label_15beec:
    // 0x15beec: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x15beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x15bef0: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15BEF0u;
    SET_GPR_U32(ctx, 31, 0x15BEF8u);
    ctx->pc = 0x15BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BEF0u;
    // 0x15bef4: 0xa7829118  sh          $v0, -0x6EE8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938904), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15BEF0u, 0x15BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BEF8u;
label_15bef8:
    // 0x15bef8: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x15bef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15befc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x15befcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x15bf00: 0x3c038102  lui         $v1, 0x8102
    ctx->pc = 0x15bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33026 << 16));
    // 0x15bf04: 0x24a5be60  addiu       $a1, $a1, -0x41A0
    ctx->pc = 0x15bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950496));
    // 0x15bf08: 0x34630409  ori         $v1, $v1, 0x409
    ctx->pc = 0x15bf08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1033);
    // 0x15bf0c: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x15bf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x15bf10: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x15bf10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x15bf14: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x15bf14u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x15bf18: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15bf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15bf1c: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x15bf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15bf20: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x15bf20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x15bf24: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x15bf24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15bf28: 0x0  nop
    ctx->pc = 0x15bf28u;
    // NOP
    // 0x15bf2c: 0x0  nop
    ctx->pc = 0x15bf2cu;
    // NOP
    // 0x15bf30: 0x1010  mfhi        $v0
    ctx->pc = 0x15bf30u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15bf34: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x15bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x15bf38: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15bf3c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x15bf3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x15bf40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bf44: 0xa782911c  sh          $v0, -0x6EE4($gp)
    ctx->pc = 0x15bf44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938908), (uint16_t)GPR_U32(ctx, 2));
    // 0x15bf48: 0x9785911c  lhu         $a1, -0x6EE4($gp)
    ctx->pc = 0x15bf48u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x15bf4c: 0xc050468  jal         func_1411A0
    ctx->pc = 0x15BF4Cu;
    SET_GPR_U32(ctx, 31, 0x15BF54u);
    ctx->pc = 0x15BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BF4Cu;
    // 0x15bf50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x15BF4Cu, 0x15BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF54u;
label_15bf54:
    // 0x15bf54: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x15bf54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x15bf58: 0xa7829124  sh          $v0, -0x6EDC($gp)
    ctx->pc = 0x15bf58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938916), (uint16_t)GPR_U32(ctx, 2));
label_15bf5c:
    // 0x15bf5c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x15BF5Cu;
    SET_GPR_U32(ctx, 31, 0x15BF64u);
    ctx->pc = 0x15BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BF5Cu;
    // 0x15bf60: 0xa7809128  sh          $zero, -0x6ED8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x15BF5Cu, 0x15BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF64u;
label_15bf64:
    // 0x15bf64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x15bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15bf68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15bf68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15bf6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15bf6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15bf70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15bf70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15bf74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15bf74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15bf78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15bf78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x15BF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BF7Cu;
        // 0x15bf80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BF84u;
    // 0x15bf84: 0x0  nop
    ctx->pc = 0x15bf84u;
    // NOP
    // 0x15bf88: 0x0  nop
    ctx->pc = 0x15bf88u;
    // NOP
    // 0x15bf8c: 0x0  nop
    ctx->pc = 0x15bf8cu;
    // NOP
    ctx->pc = 0x15bf90u;
}
