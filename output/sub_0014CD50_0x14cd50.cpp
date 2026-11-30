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

// Function: sub_0014CD50
// Address: 0x14cd50 - 0x14ce90
void sub_0014CD50_0x14cd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CD50_0x14cd50");
#endif

    switch (ctx->pc) {
        case 0x14cd78u: goto label_14cd78;
        case 0x14cd80u: goto label_14cd80;
        case 0x14cdacu: goto label_14cdac;
        case 0x14cdccu: goto label_14cdcc;
        case 0x14cdd4u: goto label_14cdd4;
        case 0x14cde0u: goto label_14cde0;
        case 0x14ce08u: goto label_14ce08;
        case 0x14ce3cu: goto label_14ce3c;
        case 0x14ce64u: goto label_14ce64;
        case 0x14ce74u: goto label_14ce74;
        default: break;
    }

    ctx->pc = 0x14cd50u;

    // 0x14cd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14cd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14cd54: 0x278280d8  addiu       $v0, $gp, -0x7F28
    ctx->pc = 0x14cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934744));
    // 0x14cd58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14cd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14cd5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cd60: 0x8ca30468  lw          $v1, 0x468($a1)
    ctx->pc = 0x14cd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1128)));
    // 0x14cd64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14cd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cd68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cd6c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x14cd6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14cd70: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x14CD70u;
    SET_GPR_U32(ctx, 31, 0x14CD78u);
    ctx->pc = 0x14CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CD70u;
    // 0x14cd74: 0x8e040464  lw          $a0, 0x464($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x14CD70u, 0x14CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD78u;
label_14cd78:
    // 0x14cd78: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14CD78u;
    SET_GPR_U32(ctx, 31, 0x14CD80u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14CD78u, 0x14CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CD80u;
label_14cd80:
    // 0x14cd80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cd84: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x14CD84u;
    {
        const bool branch_taken_0x14cd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14cd84) {
            ctx->pc = 0x14CDACu;
            goto label_14cdac;
        }
    }
    ctx->pc = 0x14CD8Cu;
    // 0x14cd8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x14cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cd90: 0x8e030464  lw          $v1, 0x464($s0)
    ctx->pc = 0x14cd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14cd94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14cd98: 0x90631d38  lbu         $v1, 0x1D38($v1)
    ctx->pc = 0x14cd98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7480)));
    // 0x14cd9c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x14CD9Cu;
    {
        const bool branch_taken_0x14cd9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CD9Cu;
        // 0x14cda0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cd9c) {
            ctx->pc = 0x14CDD8u;
            goto label_14cdd8;
        }
    }
    ctx->pc = 0x14CDA4u;
    // 0x14cda4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x14CDA4u;
    {
        const bool branch_taken_0x14cda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDA4u;
        // 0x14cda8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cda4) {
            ctx->pc = 0x14CE78u;
            goto label_14ce78;
        }
    }
    ctx->pc = 0x14CDACu;
label_14cdac:
    // 0x14cdac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x14cdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14cdb0: 0x8e020464  lw          $v0, 0x464($s0)
    ctx->pc = 0x14cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x14cdb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cdb8: 0x90421d38  lbu         $v0, 0x1D38($v0)
    ctx->pc = 0x14cdb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7480)));
    // 0x14cdbc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CDBCu;
    {
        const bool branch_taken_0x14cdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDBCu;
        // 0x14cdc0: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cdbc) {
            ctx->pc = 0x14CDD4u;
            goto label_14cdd4;
        }
    }
    ctx->pc = 0x14CDC4u;
    // 0x14cdc4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x14CDC4u;
    SET_GPR_U32(ctx, 31, 0x14CDCCu);
    ctx->pc = 0x14CDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CDC4u;
    // 0x14cdc8: 0x2484cbb0  addiu       $a0, $a0, -0x3450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x14CDC4u, 0x14CDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CDCCu;
label_14cdcc:
    // 0x14cdcc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14CDCCu;
    {
        const bool branch_taken_0x14cdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cdcc) {
            ctx->pc = 0x14CE74u;
            goto label_14ce74;
        }
    }
    ctx->pc = 0x14CDD4u;
label_14cdd4:
    // 0x14cdd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14cdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14cdd8:
    // 0x14cdd8: 0xc053094  jal         func_14C250
    ctx->pc = 0x14CDD8u;
    SET_GPR_U32(ctx, 31, 0x14CDE0u);
    ctx->pc = 0x14C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C250u, 0x14CDD8u, 0x14CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CDE0u;
label_14cde0:
    // 0x14cde0: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x14cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x14cde4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14CDE4u;
    {
        const bool branch_taken_0x14cde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cde4) {
            ctx->pc = 0x14CE3Cu;
            goto label_14ce3c;
        }
    }
    ctx->pc = 0x14CDECu;
    // 0x14cdec: 0x8e03047c  lw          $v1, 0x47C($s0)
    ctx->pc = 0x14cdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x14cdf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14cdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cdf4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x14CDF4u;
    {
        const bool branch_taken_0x14cdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x14CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CDF4u;
        // 0x14cdf8: 0x26040584  addiu       $a0, $s0, 0x584 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1412));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cdf4) {
            ctx->pc = 0x14CE3Cu;
            goto label_14ce3c;
        }
    }
    ctx->pc = 0x14CDFCu;
    // 0x14cdfc: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x14cdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14ce00: 0xc0518c4  jal         func_146310
    ctx->pc = 0x14CE00u;
    SET_GPR_U32(ctx, 31, 0x14CE08u);
    ctx->pc = 0x14CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE00u;
    // 0x14ce04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x14CE00u, 0x14CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE08u;
label_14ce08:
    // 0x14ce08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14ce08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ce0c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14CE0Cu;
    {
        const bool branch_taken_0x14ce0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14ce0c) {
            ctx->pc = 0x14CE3Cu;
            goto label_14ce3c;
        }
    }
    ctx->pc = 0x14CE14u;
    // 0x14ce14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14ce18: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ce1c: 0xae02047c  sw          $v0, 0x47C($s0)
    ctx->pc = 0x14ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 2));
    // 0x14ce20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x14ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14ce24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14ce28: 0x2484cc50  addiu       $a0, $a0, -0x33B0
    ctx->pc = 0x14ce28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954064));
    // 0x14ce2c: 0xa0431d9b  sb          $v1, 0x1D9B($v0)
    ctx->pc = 0x14ce2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7579), (uint8_t)GPR_U32(ctx, 3));
    // 0x14ce30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x14ce34: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x14CE34u;
    SET_GPR_U32(ctx, 31, 0x14CE3Cu);
    ctx->pc = 0x14CE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE34u;
    // 0x14ce38: 0xac401b44  sw          $zero, 0x1B44($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6980), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x14CE34u, 0x14CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE3Cu;
label_14ce3c:
    // 0x14ce3c: 0x8e020480  lw          $v0, 0x480($s0)
    ctx->pc = 0x14ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1152)));
    // 0x14ce40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ce44: 0xae020480  sw          $v0, 0x480($s0)
    ctx->pc = 0x14ce44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    // 0x14ce48: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x14ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x14ce4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14CE4Cu;
    {
        const bool branch_taken_0x14ce4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ce4c) {
            ctx->pc = 0x14CE64u;
            goto label_14ce64;
        }
    }
    ctx->pc = 0x14CE54u;
    // 0x14ce54: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ce54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ce58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14ce58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce5c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14CE5Cu;
    SET_GPR_U32(ctx, 31, 0x14CE64u);
    ctx->pc = 0x14CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE5Cu;
    // 0x14ce60: 0x2484ba30  addiu       $a0, $a0, -0x45D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14CE5Cu, 0x14CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE64u;
label_14ce64:
    // 0x14ce64: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ce64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ce68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14ce68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ce6c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14CE6Cu;
    SET_GPR_U32(ctx, 31, 0x14CE74u);
    ctx->pc = 0x14CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CE6Cu;
    // 0x14ce70: 0x2484bed0  addiu       $a0, $a0, -0x4130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14CE6Cu, 0x14CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CE74u;
label_14ce74:
    // 0x14ce74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14ce78:
    // 0x14ce78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ce78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ce7c: 0x3e00008  jr          $ra
    ctx->pc = 0x14CE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CE7Cu;
        // 0x14ce80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CE84u;
    // 0x14ce84: 0x0  nop
    ctx->pc = 0x14ce84u;
    // NOP
    // 0x14ce88: 0x0  nop
    ctx->pc = 0x14ce88u;
    // NOP
    // 0x14ce8c: 0x0  nop
    ctx->pc = 0x14ce8cu;
    // NOP
    ctx->pc = 0x14ce90u;
}
