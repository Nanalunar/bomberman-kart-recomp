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

// Function: sub_0019FFB0
// Address: 0x19ffb0 - 0x1a00c0
void sub_0019FFB0_0x19ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FFB0_0x19ffb0");
#endif

    switch (ctx->pc) {
        case 0x19ffc8u: goto label_19ffc8;
        case 0x19ffd8u: goto label_19ffd8;
        case 0x19fffcu: goto label_19fffc;
        case 0x1a0004u: goto label_1a0004;
        case 0x1a000cu: goto label_1a000c;
        case 0x1a0024u: goto label_1a0024;
        case 0x1a002cu: goto label_1a002c;
        case 0x1a0034u: goto label_1a0034;
        case 0x1a0054u: goto label_1a0054;
        case 0x1a0068u: goto label_1a0068;
        case 0x1a0070u: goto label_1a0070;
        case 0x1a0088u: goto label_1a0088;
        case 0x1a00a8u: goto label_1a00a8;
        default: break;
    }

    ctx->pc = 0x19ffb0u;

    // 0x19ffb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ffb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ffb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ffb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ffb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ffbc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x19ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19ffc0: 0xc068114  jal         func_1A0450
    ctx->pc = 0x19FFC0u;
    SET_GPR_U32(ctx, 31, 0x19FFC8u);
    ctx->pc = 0x19FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FFC0u;
    // 0x19ffc4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x19FFC0u, 0x19FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFC8u;
label_19ffc8:
    // 0x19ffc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19FFC8u;
    {
        const bool branch_taken_0x19ffc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ffc8) {
            ctx->pc = 0x19FFD8u;
            goto label_19ffd8;
        }
    }
    ctx->pc = 0x19FFD0u;
    // 0x19ffd0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x19FFD0u;
    {
        const bool branch_taken_0x19ffd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFD0u;
        // 0x19ffd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffd0) {
            ctx->pc = 0x1A00ACu;
            goto label_1a00ac;
        }
    }
    ctx->pc = 0x19FFD8u;
label_19ffd8:
    // 0x19ffd8: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x19ffd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x19ffdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19ffe0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19FFE0u;
    {
        const bool branch_taken_0x19ffe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19ffe0) {
            ctx->pc = 0x1A0004u;
            goto label_1a0004;
        }
    }
    ctx->pc = 0x19FFE8u;
    // 0x19ffe8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x19ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19ffec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19FFECu;
    {
        const bool branch_taken_0x19ffec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFECu;
        // 0x19fff0: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffec) {
            ctx->pc = 0x1A0004u;
            goto label_1a0004;
        }
    }
    ctx->pc = 0x19FFF4u;
    // 0x19fff4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FFF4u;
    SET_GPR_U32(ctx, 31, 0x19FFFCu);
    ctx->pc = 0x19FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FFF4u;
    // 0x19fff8: 0x24840140  addiu       $a0, $a0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FFF4u, 0x19FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFFCu;
label_19fffc:
    // 0x19fffc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x19FFFCu;
    {
        const bool branch_taken_0x19fffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFFCu;
        // 0x1a0000: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fffc) {
            ctx->pc = 0x1A00ACu;
            goto label_1a00ac;
        }
    }
    ctx->pc = 0x1A0004u;
label_1a0004:
    // 0x1a0004: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A0004u;
    SET_GPR_U32(ctx, 31, 0x1A000Cu);
    ctx->pc = 0x1A0008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0004u;
    // 0x1a0008: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A0004u, 0x1A000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A000Cu;
label_1a000c:
    // 0x1a000c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a000cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a0010: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a0010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0014: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0014u;
    {
        const bool branch_taken_0x1a0014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0014u;
        // 0x1a0018: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0014) {
            ctx->pc = 0x1A0034u;
            goto label_1a0034;
        }
    }
    ctx->pc = 0x1A001Cu;
    // 0x1a001c: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A001Cu;
    SET_GPR_U32(ctx, 31, 0x1A0024u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A001Cu, 0x1A0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0024u;
label_1a0024:
    // 0x1a0024: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0024u;
    SET_GPR_U32(ctx, 31, 0x1A002Cu);
    ctx->pc = 0x1A0028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0024u;
    // 0x1a0028: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0024u, 0x1A002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A002Cu;
label_1a002c:
    // 0x1a002c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1A002Cu;
    {
        const bool branch_taken_0x1a002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A002Cu;
        // 0x1a0030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a002c) {
            ctx->pc = 0x1A00ACu;
            goto label_1a00ac;
        }
    }
    ctx->pc = 0x1A0034u;
label_1a0034:
    // 0x1a0034: 0x86020026  lh          $v0, 0x26($s0)
    ctx->pc = 0x1a0034u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a0038: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A0038u;
    {
        const bool branch_taken_0x1a0038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0038u;
        // 0x1a003c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0038) {
            ctx->pc = 0x1A0074u;
            goto label_1a0074;
        }
    }
    ctx->pc = 0x1A0040u;
    // 0x1a0040: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1a0040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a0044: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A0044u;
    {
        const bool branch_taken_0x1a0044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0044u;
        // 0x1a0048: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0044) {
            ctx->pc = 0x1A0070u;
            goto label_1a0070;
        }
    }
    ctx->pc = 0x1A004Cu;
    // 0x1a004c: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A004Cu;
    SET_GPR_U32(ctx, 31, 0x1A0054u);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A004Cu, 0x1A0054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0054u;
label_1a0054:
    // 0x1a0054: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a0054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a0058: 0x244209b0  addiu       $v0, $v0, 0x9B0
    ctx->pc = 0x1a0058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2480));
    // 0x1a005c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a005cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a0060: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0060u;
    SET_GPR_U32(ctx, 31, 0x1A0068u);
    ctx->pc = 0x1A0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0060u;
    // 0x1a0064: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0060u, 0x1A0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0068u;
label_1a0068:
    // 0x1a0068: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0068u;
    {
        const bool branch_taken_0x1a0068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0068u;
        // 0x1a006c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0068) {
            ctx->pc = 0x1A00ACu;
            goto label_1a00ac;
        }
    }
    ctx->pc = 0x1A0070u;
label_1a0070:
    // 0x1a0070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0074:
    // 0x1a0074: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x1a0074u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a0078: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a0078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a007c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a007cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a0080: 0xc068710  jal         func_1A1C40
    ctx->pc = 0x1A0080u;
    SET_GPR_U32(ctx, 31, 0x1A0088u);
    ctx->pc = 0x1A0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0080u;
    // 0x1a0084: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C40u, 0x1A0080u, 0x1A0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0088u;
label_1a0088:
    // 0x1a0088: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x1a0088u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a008c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0090: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0090u;
    {
        const bool branch_taken_0x1a0090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0090u;
        // 0x1a0094: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0090) {
            ctx->pc = 0x1A00A0u;
            goto label_1a00a0;
        }
    }
    ctx->pc = 0x1A0098u;
    // 0x1a0098: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a0098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a009c: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x1a009cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
label_1a00a0:
    // 0x1a00a0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A00A0u;
    SET_GPR_U32(ctx, 31, 0x1A00A8u);
    ctx->pc = 0x1A00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00A0u;
    // 0x1a00a4: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A00A0u, 0x1A00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00A8u;
label_1a00a8:
    // 0x1a00a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a00a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a00ac:
    // 0x1a00ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a00acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a00b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a00b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a00b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A00B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00B4u;
        // 0x1a00b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A00B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A00BCu;
    // 0x1a00bc: 0x0  nop
    ctx->pc = 0x1a00bcu;
    // NOP
    ctx->pc = 0x1a00c0u;
}
