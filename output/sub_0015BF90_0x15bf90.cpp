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

// Function: sub_0015BF90
// Address: 0x15bf90 - 0x15c070
void sub_0015BF90_0x15bf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BF90_0x15bf90");
#endif

    switch (ctx->pc) {
        case 0x15bfc8u: goto label_15bfc8;
        case 0x15bff4u: goto label_15bff4;
        case 0x15c01cu: goto label_15c01c;
        case 0x15c04cu: goto label_15c04c;
        case 0x15c058u: goto label_15c058;
        default: break;
    }

    ctx->pc = 0x15bf90u;

    // 0x15bf90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15bf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15bf94: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15bf98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15bf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15bf9c: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x15bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x15bfa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15bfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15bfa4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15bfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15bfa8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x15bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x15bfac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15bfb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bfb4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bfb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bfbc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x15bfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15bfc0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x15BFC0u;
    SET_GPR_U32(ctx, 31, 0x15BFC8u);
    ctx->pc = 0x15BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BFC0u;
    // 0x15bfc4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x15BFC0u, 0x15BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BFC8u;
label_15bfc8:
    // 0x15bfc8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x15BFC8u;
    {
        const bool branch_taken_0x15bfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bfc8) {
            ctx->pc = 0x15C058u;
            goto label_15c058;
        }
    }
    ctx->pc = 0x15BFD0u;
    // 0x15bfd0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x15bfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15bfd4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15bfd8: 0x2442be44  addiu       $v0, $v0, -0x41BC
    ctx->pc = 0x15bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950468));
    // 0x15bfdc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15bfe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bfe4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15bfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bfe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bfec: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15BFECu;
    SET_GPR_U32(ctx, 31, 0x15BFF4u);
    ctx->pc = 0x15BFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15BFECu;
    // 0x15bff0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15BFECu, 0x15BFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BFF4u;
label_15bff4:
    // 0x15bff4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x15bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15bff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15bff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15bffc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c000: 0x2442be44  addiu       $v0, $v0, -0x41BC
    ctx->pc = 0x15c000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950468));
    // 0x15c004: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15c004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15c008: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c00c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15c00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c014: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x15C014u;
    SET_GPR_U32(ctx, 31, 0x15C01Cu);
    ctx->pc = 0x15C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C014u;
    // 0x15c018: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x15C014u, 0x15C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C01Cu;
label_15c01c:
    // 0x15c01c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15c01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15c020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x15c020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c024: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15c024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c028: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15c028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c02c: 0x2442be54  addiu       $v0, $v0, -0x41AC
    ctx->pc = 0x15c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950484));
    // 0x15c030: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x15c030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15c034: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15c034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15c038: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15c038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c03c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c040: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x15c040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c044: 0xc050294  jal         func_140A50
    ctx->pc = 0x15C044u;
    SET_GPR_U32(ctx, 31, 0x15C04Cu);
    ctx->pc = 0x15C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C044u;
    // 0x15c048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A50u, 0x15C044u, 0x15C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C04Cu;
label_15c04c:
    // 0x15c04c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15c050: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15C050u;
    SET_GPR_U32(ctx, 31, 0x15C058u);
    ctx->pc = 0x15C054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C050u;
    // 0x15c054: 0x2484bde0  addiu       $a0, $a0, -0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15C050u, 0x15C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C058u;
label_15c058:
    // 0x15c058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15c058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c05c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15c05cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c064: 0x3e00008  jr          $ra
    ctx->pc = 0x15C064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C064u;
        // 0x15c068: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C06Cu;
    // 0x15c06c: 0x0  nop
    ctx->pc = 0x15c06cu;
    // NOP
    ctx->pc = 0x15c070u;
}
