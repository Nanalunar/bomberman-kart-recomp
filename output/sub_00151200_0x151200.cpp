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

// Function: sub_00151200
// Address: 0x151200 - 0x1512c0
void sub_00151200_0x151200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151200_0x151200");
#endif

    switch (ctx->pc) {
        case 0x151228u: goto label_151228;
        case 0x151238u: goto label_151238;
        case 0x15126cu: goto label_15126c;
        case 0x15127cu: goto label_15127c;
        default: break;
    }

    ctx->pc = 0x151200u;

    // 0x151200: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x151204: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x151204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x151208: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x151208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15120c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x151210: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x151210u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151214: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151218: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15121c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15121cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151220: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151220u;
    {
        const bool branch_taken_0x151220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151220u;
        // 0x151224: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151220) {
            ctx->pc = 0x151240u;
            goto label_151240;
        }
    }
    ctx->pc = 0x151228u;
label_151228:
    // 0x151228: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x151228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15122c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x151230: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x151230u;
    SET_GPR_U32(ctx, 31, 0x151238u);
    ctx->pc = 0x151234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151230u;
    // 0x151234: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x151230u, 0x151238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151238u;
label_151238:
    // 0x151238: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x151238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15123c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15123cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_151240:
    // 0x151240: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x151244: 0x1390c0  sll         $s2, $s3, 3
    ctx->pc = 0x151244u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x151248: 0x2463d300  addiu       $v1, $v1, -0x2D00
    ctx->pc = 0x151248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955776));
    // 0x15124c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x15124cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x151250: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151250u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151254: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x151254u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x151258: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x151258u;
    {
        const bool branch_taken_0x151258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x151258) {
            ctx->pc = 0x151228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151228;
        }
    }
    ctx->pc = 0x151260u;
    // 0x151260: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151264: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151264u;
    {
        const bool branch_taken_0x151264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151264u;
        // 0x151268: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151264) {
            ctx->pc = 0x151284u;
            goto label_151284;
        }
    }
    ctx->pc = 0x15126Cu;
label_15126c:
    // 0x15126c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x15126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x151270: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x151270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x151274: 0xc059914  jal         func_166450
    ctx->pc = 0x151274u;
    SET_GPR_U32(ctx, 31, 0x15127Cu);
    ctx->pc = 0x151278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151274u;
    // 0x151278: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x151274u, 0x15127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15127Cu;
label_15127c:
    // 0x15127c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x15127cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x151280: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151284:
    // 0x151284: 0x0  nop
    ctx->pc = 0x151284u;
    // NOP
    // 0x151288: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15128c: 0x2463d2c0  addiu       $v1, $v1, -0x2D40
    ctx->pc = 0x15128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955712));
    // 0x151290: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x151290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x151294: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151294u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151298: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x151298u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15129c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x15129Cu;
    {
        const bool branch_taken_0x15129c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15129c) {
            ctx->pc = 0x15126Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15126c;
        }
    }
    ctx->pc = 0x1512A4u;
    // 0x1512a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1512a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1512a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1512a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1512ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1512acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1512b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1512b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1512b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1512b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1512b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1512B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1512BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512B8u;
        // 0x1512bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1512B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1512C0u;
}
