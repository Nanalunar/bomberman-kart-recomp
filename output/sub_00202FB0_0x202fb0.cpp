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

// Function: sub_00202FB0
// Address: 0x202fb0 - 0x203140
void sub_00202FB0_0x202fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202FB0_0x202fb0");
#endif

    switch (ctx->pc) {
        case 0x202fe0u: goto label_202fe0;
        case 0x203078u: goto label_203078;
        case 0x203080u: goto label_203080;
        case 0x2030bcu: goto label_2030bc;
        case 0x203114u: goto label_203114;
        default: break;
    }

    ctx->pc = 0x202fb0u;

    // 0x202fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x202fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x202fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x202fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x202fb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202fbc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x202fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x202fc0: 0x9383938c  lbu         $v1, -0x6C74($gp)
    ctx->pc = 0x202fc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939532)));
    // 0x202fc4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x202fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x202fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x202fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202fcc: 0x10830057  beq         $a0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x202FCCu;
    {
        const bool branch_taken_0x202fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x202fcc) {
            ctx->pc = 0x20312Cu;
            goto label_20312c;
        }
    }
    ctx->pc = 0x202FD4u;
    // 0x202fd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x202fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202fd8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x202FD8u;
    {
        const bool branch_taken_0x202fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202fd8) {
            ctx->pc = 0x20311Cu;
            goto label_20311c;
        }
    }
    ctx->pc = 0x202FE0u;
label_202fe0:
    // 0x202fe0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x202fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x202fe4: 0x27839420  addiu       $v1, $gp, -0x6BE0
    ctx->pc = 0x202fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202fe8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x202fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x202fec: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x202fecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x202ff0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x202ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x202ff4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x202ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x202ff8: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x202FF8u;
    {
        const bool branch_taken_0x202ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x202ff8) {
            ctx->pc = 0x2030C4u;
            goto label_2030c4;
        }
    }
    ctx->pc = 0x203000u;
    // 0x203000: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203004: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x203004u;
    {
        const bool branch_taken_0x203004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x203004) {
            ctx->pc = 0x203014u;
            goto label_203014;
        }
    }
    ctx->pc = 0x20300Cu;
    // 0x20300c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x20300Cu;
    {
        const bool branch_taken_0x20300c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20300c) {
            ctx->pc = 0x203114u;
            goto label_203114;
        }
    }
    ctx->pc = 0x203014u;
label_203014:
    // 0x203014: 0x0  nop
    ctx->pc = 0x203014u;
    // NOP
    // 0x203018: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x203018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20301c: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x20301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x203020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203024: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x203024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x203028: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x203028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20302c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x20302cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x203030: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x203030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x203034: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x203034u;
    {
        const bool branch_taken_0x203034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203034) {
            ctx->pc = 0x203080u;
            goto label_203080;
        }
    }
    ctx->pc = 0x20303Cu;
    // 0x20303c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x20303cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x203040: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x203040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x203044: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x203044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203048: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x203048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20304c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20304cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x203050: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x203050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x203054: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x203054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203058: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x203058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20305c: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x20305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x203060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203064: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x203064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x203068: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x203068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20306c: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x20306cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x203070: 0xc082180  jal         func_208600
    ctx->pc = 0x203070u;
    SET_GPR_U32(ctx, 31, 0x203078u);
    ctx->pc = 0x208600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208600u, 0x203070u, 0x203078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203078u;
label_203078:
    // 0x203078: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x203078u;
    {
        const bool branch_taken_0x203078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203078) {
            ctx->pc = 0x203114u;
            goto label_203114;
        }
    }
    ctx->pc = 0x203080u;
label_203080:
    // 0x203080: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x203080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x203084: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x203084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x203088: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x203088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20308c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x20308cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203090: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x203090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x203094: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x203094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x203098: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x203098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20309c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x20309cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2030a0: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x2030a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x2030a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2030a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2030a8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2030a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2030ac: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2030acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2030b0: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2030b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2030b4: 0xc08217c  jal         func_2085F0
    ctx->pc = 0x2030B4u;
    SET_GPR_U32(ctx, 31, 0x2030BCu);
    ctx->pc = 0x2085F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2085F0u, 0x2030B4u, 0x2030BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030BCu;
label_2030bc:
    // 0x2030bc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2030BCu;
    {
        const bool branch_taken_0x2030bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2030bc) {
            ctx->pc = 0x203114u;
            goto label_203114;
        }
    }
    ctx->pc = 0x2030C4u;
label_2030c4:
    // 0x2030c4: 0x0  nop
    ctx->pc = 0x2030c4u;
    // NOP
    // 0x2030c8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2030c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2030cc: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x2030ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x2030d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2030d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2030d4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2030d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2030d8: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x2030d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x2030dc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2030dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2030e0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2030e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2030e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2030e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2030e8: 0x27829478  addiu       $v0, $gp, -0x6B88
    ctx->pc = 0x2030e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939768));
    // 0x2030ec: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x2030ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2030f0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2030f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2030f4: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x2030f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x2030f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2030f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2030fc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2030fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x203100: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x203100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x203104: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x203104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x203108: 0x94470002  lhu         $a3, 0x2($v0)
    ctx->pc = 0x203108u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x20310c: 0xc0813f4  jal         func_204FD0
    ctx->pc = 0x20310Cu;
    SET_GPR_U32(ctx, 31, 0x203114u);
    ctx->pc = 0x204FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204FD0u, 0x20310Cu, 0x203114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203114u;
label_203114:
    // 0x203114: 0x0  nop
    ctx->pc = 0x203114u;
    // NOP
    // 0x203118: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x203118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20311c:
    // 0x20311c: 0x0  nop
    ctx->pc = 0x20311cu;
    // NOP
    // 0x203120: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x203120u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x203124: 0x1460ffae  bnez        $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x203124u;
    {
        const bool branch_taken_0x203124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x203124) {
            ctx->pc = 0x202FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202fe0;
        }
    }
    ctx->pc = 0x20312Cu;
label_20312c:
    // 0x20312c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20312cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203134: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x203134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x203138: 0x3e00008  jr          $ra
    ctx->pc = 0x203138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203140u;
}
