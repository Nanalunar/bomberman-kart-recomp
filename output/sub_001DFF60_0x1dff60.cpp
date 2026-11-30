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

// Function: sub_001DFF60
// Address: 0x1dff60 - 0x1e01a0
void sub_001DFF60_0x1dff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFF60_0x1dff60");
#endif

    switch (ctx->pc) {
        case 0x1dff7cu: goto label_1dff7c;
        case 0x1dffc0u: goto label_1dffc0;
        case 0x1dffccu: goto label_1dffcc;
        case 0x1dffd4u: goto label_1dffd4;
        case 0x1dffdcu: goto label_1dffdc;
        case 0x1dffe4u: goto label_1dffe4;
        case 0x1dfffcu: goto label_1dfffc;
        case 0x1e0004u: goto label_1e0004;
        case 0x1e0028u: goto label_1e0028;
        case 0x1e00c4u: goto label_1e00c4;
        default: break;
    }

    ctx->pc = 0x1dff60u;

    // 0x1dff60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dff60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dff64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dff68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dff6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dff70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dff70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff74: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1DFF74u;
    SET_GPR_U32(ctx, 31, 0x1DFF7Cu);
    ctx->pc = 0x1DFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFF74u;
    // 0x1dff78: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1DFF74u, 0x1DFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFF7Cu;
label_1dff7c:
    // 0x1dff7c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1dff7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1dff80: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1DFF80u;
    {
        const bool branch_taken_0x1dff80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dff80) {
            ctx->pc = 0x1DFFC0u;
            goto label_1dffc0;
        }
    }
    ctx->pc = 0x1DFF88u;
    // 0x1dff88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1dff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dff8c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DFF8Cu;
    {
        const bool branch_taken_0x1dff8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dff8c) {
            ctx->pc = 0x1DFFC0u;
            goto label_1dffc0;
        }
    }
    ctx->pc = 0x1DFF94u;
    // 0x1dff94: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1dff94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dff98: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFF98u;
    {
        const bool branch_taken_0x1dff98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dff98) {
            ctx->pc = 0x1DFFC0u;
            goto label_1dffc0;
        }
    }
    ctx->pc = 0x1DFFA0u;
    // 0x1dffa0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1dffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dffa4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFFA4u;
    {
        const bool branch_taken_0x1dffa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dffa4) {
            ctx->pc = 0x1DFFC0u;
            goto label_1dffc0;
        }
    }
    ctx->pc = 0x1DFFACu;
    // 0x1dffac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1dffacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1dffb0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFFB0u;
    {
        const bool branch_taken_0x1dffb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dffb0) {
            ctx->pc = 0x1DFFC0u;
            goto label_1dffc0;
        }
    }
    ctx->pc = 0x1DFFB8u;
    // 0x1dffb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFFB8u;
    {
        const bool branch_taken_0x1dffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dffb8) {
            ctx->pc = 0x1DFFD4u;
            goto label_1dffd4;
        }
    }
    ctx->pc = 0x1DFFC0u;
label_1dffc0:
    // 0x1dffc0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dffc4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DFFC4u;
    SET_GPR_U32(ctx, 31, 0x1DFFCCu);
    ctx->pc = 0x1DFFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFFC4u;
    // 0x1dffc8: 0x24841aa0  addiu       $a0, $a0, 0x1AA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DFFC4u, 0x1DFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFCCu;
label_1dffcc:
    // 0x1dffcc: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1DFFCCu;
    {
        const bool branch_taken_0x1dffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFCCu;
        // 0x1dffd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffcc) {
            ctx->pc = 0x1E0184u;
            goto label_1e0184;
        }
    }
    ctx->pc = 0x1DFFD4u;
label_1dffd4:
    // 0x1dffd4: 0xc074d40  jal         func_1D3500
    ctx->pc = 0x1DFFD4u;
    SET_GPR_U32(ctx, 31, 0x1DFFDCu);
    ctx->pc = 0x1D3500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3500u, 0x1DFFD4u, 0x1DFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFDCu;
label_1dffdc:
    // 0x1dffdc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1DFFDCu;
    SET_GPR_U32(ctx, 31, 0x1DFFE4u);
    ctx->pc = 0x1DFFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFFDCu;
    // 0x1dffe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1DFFDCu, 0x1DFFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFFE4u;
label_1dffe4:
    // 0x1dffe4: 0xae020150  sw          $v0, 0x150($s0)
    ctx->pc = 0x1dffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
    // 0x1dffe8: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x1dffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1dffec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFFECu;
    {
        const bool branch_taken_0x1dffec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFECu;
        // 0x1dfff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffec) {
            ctx->pc = 0x1DFFFCu;
            goto label_1dfffc;
        }
    }
    ctx->pc = 0x1DFFF4u;
    // 0x1dfff4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1DFFF4u;
    {
        const bool branch_taken_0x1dfff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFF4u;
        // 0x1dfff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfff4) {
            ctx->pc = 0x1E0184u;
            goto label_1e0184;
        }
    }
    ctx->pc = 0x1DFFFCu;
label_1dfffc:
    // 0x1dfffc: 0xc049240  jal         func_124900
    ctx->pc = 0x1DFFFCu;
    SET_GPR_U32(ctx, 31, 0x1E0004u);
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1DFFFCu, 0x1E0004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0004u;
label_1e0004:
    // 0x1e0004: 0xae020144  sw          $v0, 0x144($s0)
    ctx->pc = 0x1e0004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 2));
    // 0x1e0008: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e0008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e000c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1e000cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1e0010: 0x248401a0  addiu       $a0, $a0, 0x1A0
    ctx->pc = 0x1e0010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 416));
    // 0x1e0014: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1e0014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1e0018: 0xae001d7c  sw          $zero, 0x1D7C($s0)
    ctx->pc = 0x1e0018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7548), GPR_U32(ctx, 0));
    // 0x1e001c: 0xae001d80  sw          $zero, 0x1D80($s0)
    ctx->pc = 0x1e001cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7552), GPR_U32(ctx, 0));
    // 0x1e0020: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E0020u;
    SET_GPR_U32(ctx, 31, 0x1E0028u);
    ctx->pc = 0x1E0024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0020u;
    // 0x1e0024: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E0020u, 0x1E0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0028u;
label_1e0028:
    // 0x1e0028: 0xa2001d60  sb          $zero, 0x1D60($s0)
    ctx->pc = 0x1e0028u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7520), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e002c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e002cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0030: 0xae001d64  sw          $zero, 0x1D64($s0)
    ctx->pc = 0x1e0030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7524), GPR_U32(ctx, 0));
    // 0x1e0034: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e0034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0038: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e0038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e003c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e003cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0040: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e0040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e0044: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1e0044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0048: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e004c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1e004cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e0050: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e0050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e0054: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e0054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e0058: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e005c: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e005cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e0060: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e0060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e0064: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e0068: 0xae001d68  sw          $zero, 0x1D68($s0)
    ctx->pc = 0x1e0068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 0));
    // 0x1e006c: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e006cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e0070: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e0074: 0xa2001d84  sb          $zero, 0x1D84($s0)
    ctx->pc = 0x1e0074u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7556), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e0078: 0xae000140  sw          $zero, 0x140($s0)
    ctx->pc = 0x1e0078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 0));
    // 0x1e007c: 0x8e070150  lw          $a3, 0x150($s0)
    ctx->pc = 0x1e007cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x1e0080: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0084: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0088: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e008c: 0xae001d78  sw          $zero, 0x1D78($s0)
    ctx->pc = 0x1e008cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 0));
    // 0x1e0090: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0094: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0098: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e0098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e009c: 0xae001d78  sw          $zero, 0x1D78($s0)
    ctx->pc = 0x1e009cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 0));
    // 0x1e00a0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e00a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e00a4: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e00a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e00a8: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e00a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e00ac: 0xae001d78  sw          $zero, 0x1D78($s0)
    ctx->pc = 0x1e00acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 0));
    // 0x1e00b0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e00b4: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e00b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e00b8: 0xae001d74  sw          $zero, 0x1D74($s0)
    ctx->pc = 0x1e00b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 0));
    // 0x1e00bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1E00BCu;
    {
        const bool branch_taken_0x1e00bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E00BCu;
        // 0x1e00c0: 0xae001d78  sw          $zero, 0x1D78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e00bc) {
            ctx->pc = 0x1E015Cu;
            goto label_1e015c;
        }
    }
    ctx->pc = 0x1E00C4u;
label_1e00c4:
    // 0x1e00c4: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x1e00c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1e00c8: 0x2082021  addu        $a0, $s0, $t0
    ctx->pc = 0x1e00c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x1e00cc: 0x2095021  addu        $t2, $s0, $t1
    ctx->pc = 0x1e00ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1e00d0: 0x7c820160  sq          $v0, 0x160($a0)
    ctx->pc = 0x1e00d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 352), GPR_VEC(ctx, 2));
    // 0x1e00d4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1e00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e00d8: 0xad421160  sw          $v0, 0x1160($t2)
    ctx->pc = 0x1e00d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4448), GPR_U32(ctx, 2));
    // 0x1e00dc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e00dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e00e0: 0xad421560  sw          $v0, 0x1560($t2)
    ctx->pc = 0x1e00e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 5472), GPR_U32(ctx, 2));
    // 0x1e00e4: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x1e00e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1e00e8: 0xad421960  sw          $v0, 0x1960($t2)
    ctx->pc = 0x1e00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 6496), GPR_U32(ctx, 2));
    // 0x1e00ec: 0x8e021d68  lw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e00ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7528)));
    // 0x1e00f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E00F0u;
    {
        const bool branch_taken_0x1e00f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e00f0) {
            ctx->pc = 0x1E0100u;
            goto label_1e0100;
        }
    }
    ctx->pc = 0x1E00F8u;
    // 0x1e00f8: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E00F8u;
    {
        const bool branch_taken_0x1e00f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e00f8) {
            ctx->pc = 0x1E0140u;
            goto label_1e0140;
        }
    }
    ctx->pc = 0x1E0100u;
label_1e0100:
    // 0x1e0100: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0104: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0108: 0xae061d74  sw          $a2, 0x1D74($s0)
    ctx->pc = 0x1e0108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 6));
    // 0x1e010c: 0xae061d78  sw          $a2, 0x1D78($s0)
    ctx->pc = 0x1e010cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 6));
    // 0x1e0110: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0114: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0118: 0xae061d74  sw          $a2, 0x1D74($s0)
    ctx->pc = 0x1e0118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 6));
    // 0x1e011c: 0xae061d78  sw          $a2, 0x1D78($s0)
    ctx->pc = 0x1e011cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 6));
    // 0x1e0120: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0124: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0128: 0xae061d74  sw          $a2, 0x1D74($s0)
    ctx->pc = 0x1e0128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 6));
    // 0x1e012c: 0xae061d78  sw          $a2, 0x1D78($s0)
    ctx->pc = 0x1e012cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 6));
    // 0x1e0130: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1e0130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1e0134: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e0138: 0xae061d74  sw          $a2, 0x1D74($s0)
    ctx->pc = 0x1e0138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 6));
    // 0x1e013c: 0xae061d78  sw          $a2, 0x1D78($s0)
    ctx->pc = 0x1e013cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7544), GPR_U32(ctx, 6));
label_1e0140:
    // 0x1e0140: 0x92021d60  lbu         $v0, 0x1D60($s0)
    ctx->pc = 0x1e0140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7520)));
    // 0x1e0144: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1e0144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1e0148: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1e0148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1e014c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e014cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e0150: 0x24e70030  addiu       $a3, $a3, 0x30
    ctx->pc = 0x1e0150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x1e0154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e0154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e0158: 0xa2021d60  sb          $v0, 0x1D60($s0)
    ctx->pc = 0x1e0158u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7520), (uint8_t)GPR_U32(ctx, 2));
label_1e015c:
    // 0x1e015c: 0x0  nop
    ctx->pc = 0x1e015cu;
    // NOP
    // 0x1e0160: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x1e0160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1e0164: 0x1445ffd7  bne         $v0, $a1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1E0164u;
    {
        const bool branch_taken_0x1e0164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1E0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0164u;
        // 0x1e0168: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0164) {
            ctx->pc = 0x1E00C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e00c4;
        }
    }
    ctx->pc = 0x1E016Cu;
    // 0x1e016c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e016cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e0170: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x1e0170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e0174: 0xac801160  sw          $zero, 0x1160($a0)
    ctx->pc = 0x1e0174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4448), GPR_U32(ctx, 0));
    // 0x1e0178: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e0178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e017c: 0xac831560  sw          $v1, 0x1560($a0)
    ctx->pc = 0x1e017cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5472), GPR_U32(ctx, 3));
    // 0x1e0180: 0xac851960  sw          $a1, 0x1960($a0)
    ctx->pc = 0x1e0180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6496), GPR_U32(ctx, 5));
label_1e0184:
    // 0x1e0184: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e0184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e018c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e018cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0190: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0190u;
        // 0x1e0194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0198u;
    // 0x1e0198: 0x0  nop
    ctx->pc = 0x1e0198u;
    // NOP
    // 0x1e019c: 0x0  nop
    ctx->pc = 0x1e019cu;
    // NOP
    ctx->pc = 0x1e01a0u;
}
