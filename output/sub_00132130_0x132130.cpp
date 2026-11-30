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

// Function: sub_00132130
// Address: 0x132130 - 0x1322b0
void sub_00132130_0x132130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132130_0x132130");
#endif

    switch (ctx->pc) {
        case 0x132184u: goto label_132184;
        case 0x13218cu: goto label_13218c;
        case 0x132194u: goto label_132194;
        case 0x1321a0u: goto label_1321a0;
        case 0x1321acu: goto label_1321ac;
        case 0x1321b4u: goto label_1321b4;
        case 0x1321bcu: goto label_1321bc;
        case 0x1321c8u: goto label_1321c8;
        case 0x1321d4u: goto label_1321d4;
        case 0x1321dcu: goto label_1321dc;
        case 0x1321e4u: goto label_1321e4;
        case 0x1321f4u: goto label_1321f4;
        case 0x1321fcu: goto label_1321fc;
        case 0x132230u: goto label_132230;
        case 0x132238u: goto label_132238;
        case 0x132240u: goto label_132240;
        case 0x132248u: goto label_132248;
        case 0x132254u: goto label_132254;
        case 0x13225cu: goto label_13225c;
        case 0x132264u: goto label_132264;
        case 0x13226cu: goto label_13226c;
        case 0x132278u: goto label_132278;
        case 0x132280u: goto label_132280;
        case 0x132288u: goto label_132288;
        case 0x132290u: goto label_132290;
        default: break;
    }

    ctx->pc = 0x132130u;

    // 0x132130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x132130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x132134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x132134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x132138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13213c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13213cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132140: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x132140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132144: 0x8c850af4  lw          $a1, 0xAF4($a0)
    ctx->pc = 0x132144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2804)));
    // 0x132148: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132148u;
    {
        const bool branch_taken_0x132148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132148u;
        // 0x13214c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132148) {
            ctx->pc = 0x132158u;
            goto label_132158;
        }
    }
    ctx->pc = 0x132150u;
    // 0x132150: 0x8e300af0  lw          $s0, 0xAF0($s1)
    ctx->pc = 0x132150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2800)));
    // 0x132154: 0x0  nop
    ctx->pc = 0x132154u;
    // NOP
label_132158:
    // 0x132158: 0x8e230b2c  lw          $v1, 0xB2C($s1)
    ctx->pc = 0x132158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2860)));
    // 0x13215c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x13215cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x132160: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x132160u;
    {
        const bool branch_taken_0x132160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x132164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132160u;
        // 0x132164: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132160) {
            ctx->pc = 0x1321BCu;
            goto label_1321bc;
        }
    }
    ctx->pc = 0x132168u;
    // 0x132168: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x132168u;
    {
        const bool branch_taken_0x132168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x132168) {
            ctx->pc = 0x132194u;
            goto label_132194;
        }
    }
    ctx->pc = 0x132170u;
    // 0x132170: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132174: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132174u;
    {
        const bool branch_taken_0x132174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x132178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132174u;
        // 0x132178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132174) {
            ctx->pc = 0x132184u;
            goto label_132184;
        }
    }
    ctx->pc = 0x13217Cu;
    // 0x13217c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x13217Cu;
    {
        const bool branch_taken_0x13217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13217Cu;
        // 0x132180: 0x8e220b28  lw          $v0, 0xB28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13217c) {
            ctx->pc = 0x1321E4u;
            goto label_1321e4;
        }
    }
    ctx->pc = 0x132184u;
label_132184:
    // 0x132184: 0xc04c75c  jal         func_131D70
    ctx->pc = 0x132184u;
    SET_GPR_U32(ctx, 31, 0x13218Cu);
    ctx->pc = 0x132188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132184u;
    // 0x132188: 0xae200b2c  sw          $zero, 0xB2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D70u, 0x132184u, 0x13218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13218Cu;
label_13218c:
    // 0x13218c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x13218Cu;
    {
        const bool branch_taken_0x13218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13218Cu;
        // 0x132190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13218c) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x132194u;
label_132194:
    // 0x132194: 0xae200b2c  sw          $zero, 0xB2C($s1)
    ctx->pc = 0x132194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 0));
    // 0x132198: 0xc051b20  jal         func_146C80
    ctx->pc = 0x132198u;
    SET_GPR_U32(ctx, 31, 0x1321A0u);
    ctx->pc = 0x13219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132198u;
    // 0x13219c: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x132198u, 0x1321A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321A0u;
label_1321a0:
    // 0x1321a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1321a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1321a4: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x1321A4u;
    SET_GPR_U32(ctx, 31, 0x1321ACu);
    ctx->pc = 0x1321A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321A4u;
    // 0x1321a8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x1321A4u, 0x1321ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321ACu;
label_1321ac:
    // 0x1321ac: 0xc04c768  jal         func_131DA0
    ctx->pc = 0x1321ACu;
    SET_GPR_U32(ctx, 31, 0x1321B4u);
    ctx->pc = 0x1321B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321ACu;
    // 0x1321b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131DA0u, 0x1321ACu, 0x1321B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321B4u;
label_1321b4:
    // 0x1321b4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1321B4u;
    {
        const bool branch_taken_0x1321b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321B4u;
        // 0x1321b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321b4) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x1321BCu;
label_1321bc:
    // 0x1321bc: 0xae200b2c  sw          $zero, 0xB2C($s1)
    ctx->pc = 0x1321bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2860), GPR_U32(ctx, 0));
    // 0x1321c0: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1321C0u;
    SET_GPR_U32(ctx, 31, 0x1321C8u);
    ctx->pc = 0x1321C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321C0u;
    // 0x1321c4: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1321C0u, 0x1321C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321C8u;
label_1321c8:
    // 0x1321c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1321c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1321cc: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x1321CCu;
    SET_GPR_U32(ctx, 31, 0x1321D4u);
    ctx->pc = 0x1321D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321CCu;
    // 0x1321d0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x1321CCu, 0x1321D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321D4u;
label_1321d4:
    // 0x1321d4: 0xc04c7dc  jal         func_131F70
    ctx->pc = 0x1321D4u;
    SET_GPR_U32(ctx, 31, 0x1321DCu);
    ctx->pc = 0x1321D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321D4u;
    // 0x1321d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131F70u, 0x1321D4u, 0x1321DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321DCu;
label_1321dc:
    // 0x1321dc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1321DCu;
    {
        const bool branch_taken_0x1321dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321DCu;
        // 0x1321e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321dc) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x1321E4u;
label_1321e4:
    // 0x1321e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1321E4u;
    {
        const bool branch_taken_0x1321e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1321e4) {
            ctx->pc = 0x1321F4u;
            goto label_1321f4;
        }
    }
    ctx->pc = 0x1321ECu;
    // 0x1321ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1321ECu;
    {
        const bool branch_taken_0x1321ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1321F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321ECu;
        // 0x1321f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321ec) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x1321F4u;
label_1321f4:
    // 0x1321f4: 0xc075158  jal         func_1D4560
    ctx->pc = 0x1321F4u;
    SET_GPR_U32(ctx, 31, 0x1321FCu);
    ctx->pc = 0x1321F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321F4u;
    // 0x1321f8: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4560u, 0x1321F4u, 0x1321FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321FCu;
label_1321fc:
    // 0x1321fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1321fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x132200: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x132200u;
    {
        const bool branch_taken_0x132200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x132204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132200u;
        // 0x132204: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132200) {
            ctx->pc = 0x132288u;
            goto label_132288;
        }
    }
    ctx->pc = 0x132208u;
    // 0x132208: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x132208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13220c: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x13220Cu;
    {
        const bool branch_taken_0x13220c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x132210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13220Cu;
        // 0x132210: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13220c) {
            ctx->pc = 0x132264u;
            goto label_132264;
        }
    }
    ctx->pc = 0x132214u;
    // 0x132214: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x132214u;
    {
        const bool branch_taken_0x132214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x132214) {
            ctx->pc = 0x132240u;
            goto label_132240;
        }
    }
    ctx->pc = 0x13221Cu;
    // 0x13221c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13221cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132220: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132220u;
    {
        const bool branch_taken_0x132220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x132224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132220u;
        // 0x132224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132220) {
            ctx->pc = 0x132230u;
            goto label_132230;
        }
    }
    ctx->pc = 0x132228u;
    // 0x132228: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x132228u;
    {
        const bool branch_taken_0x132228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132228u;
        // 0x13222c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132228) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x132230u;
label_132230:
    // 0x132230: 0xc04c75c  jal         func_131D70
    ctx->pc = 0x132230u;
    SET_GPR_U32(ctx, 31, 0x132238u);
    ctx->pc = 0x131D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D70u, 0x132230u, 0x132238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132238u;
label_132238:
    // 0x132238: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x132238u;
    {
        const bool branch_taken_0x132238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132238u;
        // 0x13223c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132238) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x132240u;
label_132240:
    // 0x132240: 0xc051b20  jal         func_146C80
    ctx->pc = 0x132240u;
    SET_GPR_U32(ctx, 31, 0x132248u);
    ctx->pc = 0x132244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132240u;
    // 0x132244: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x132240u, 0x132248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132248u;
label_132248:
    // 0x132248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x132248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13224c: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x13224Cu;
    SET_GPR_U32(ctx, 31, 0x132254u);
    ctx->pc = 0x132250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13224Cu;
    // 0x132250: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x13224Cu, 0x132254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132254u;
label_132254:
    // 0x132254: 0xc04c768  jal         func_131DA0
    ctx->pc = 0x132254u;
    SET_GPR_U32(ctx, 31, 0x13225Cu);
    ctx->pc = 0x132258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132254u;
    // 0x132258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131DA0u, 0x132254u, 0x13225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13225Cu;
label_13225c:
    // 0x13225c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13225Cu;
    {
        const bool branch_taken_0x13225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13225Cu;
        // 0x132260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13225c) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x132264u;
label_132264:
    // 0x132264: 0xc051b20  jal         func_146C80
    ctx->pc = 0x132264u;
    SET_GPR_U32(ctx, 31, 0x13226Cu);
    ctx->pc = 0x132268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132264u;
    // 0x132268: 0x8e240a6c  lw          $a0, 0xA6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x132264u, 0x13226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13226Cu;
label_13226c:
    // 0x13226c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13226cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132270: 0xc04bb5c  jal         func_12ED70
    ctx->pc = 0x132270u;
    SET_GPR_U32(ctx, 31, 0x132278u);
    ctx->pc = 0x132274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132270u;
    // 0x132274: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED70u, 0x132270u, 0x132278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132278u;
label_132278:
    // 0x132278: 0xc04c7dc  jal         func_131F70
    ctx->pc = 0x132278u;
    SET_GPR_U32(ctx, 31, 0x132280u);
    ctx->pc = 0x13227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132278u;
    // 0x13227c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131F70u, 0x132278u, 0x132280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132280u;
label_132280:
    // 0x132280: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x132280u;
    {
        const bool branch_taken_0x132280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132280u;
        // 0x132284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132280) {
            ctx->pc = 0x132294u;
            goto label_132294;
        }
    }
    ctx->pc = 0x132288u;
label_132288:
    // 0x132288: 0xc04c7cc  jal         func_131F30
    ctx->pc = 0x132288u;
    SET_GPR_U32(ctx, 31, 0x132290u);
    ctx->pc = 0x131F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131F30u, 0x132288u, 0x132290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132290u;
label_132290:
    // 0x132290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132294:
    // 0x132294: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x132294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13229c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13229cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1322a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1322A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1322A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322A0u;
        // 0x1322a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1322A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1322A8u;
    // 0x1322a8: 0x0  nop
    ctx->pc = 0x1322a8u;
    // NOP
    // 0x1322ac: 0x0  nop
    ctx->pc = 0x1322acu;
    // NOP
    ctx->pc = 0x1322b0u;
}
