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

// Function: sub_001461C0
// Address: 0x1461c0 - 0x146280
void sub_001461C0_0x1461c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001461C0_0x1461c0");
#endif

    switch (ctx->pc) {
        case 0x1461e8u: goto label_1461e8;
        case 0x1461f4u: goto label_1461f4;
        case 0x146200u: goto label_146200;
        case 0x146224u: goto label_146224;
        case 0x14623cu: goto label_14623c;
        case 0x146254u: goto label_146254;
        case 0x146260u: goto label_146260;
        default: break;
    }

    ctx->pc = 0x1461c0u;

    // 0x1461c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1461c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1461c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1461c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1461c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1461c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1461cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1461ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1461d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1461d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1461d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1461d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1461d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1461dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1461e0: 0xc04480c  jal         func_112030
    ctx->pc = 0x1461E0u;
    SET_GPR_U32(ctx, 31, 0x1461E8u);
    ctx->pc = 0x1461E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461E0u;
    // 0x1461e4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112030u, 0x1461E0u, 0x1461E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1461E8u;
label_1461e8:
    // 0x1461e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1461e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1461ec: 0xc04481e  jal         func_112078
    ctx->pc = 0x1461ECu;
    SET_GPR_U32(ctx, 31, 0x1461F4u);
    ctx->pc = 0x1461F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461ECu;
    // 0x1461f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112078u, 0x1461ECu, 0x1461F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1461F4u;
label_1461f4:
    // 0x1461f4: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x1461f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1461f8: 0xc044820  jal         func_112080
    ctx->pc = 0x1461F8u;
    SET_GPR_U32(ctx, 31, 0x146200u);
    ctx->pc = 0x1461FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1461F8u;
    // 0x1461fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112080u, 0x1461F8u, 0x146200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146200u;
label_146200:
    // 0x146200: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x146200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x146204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x146204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146208: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x146208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
    // 0x14620c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14620cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146210: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x146210u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x146214: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x146214u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x146218: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x146218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
    // 0x14621c: 0xae400058  sw          $zero, 0x58($s2)
    ctx->pc = 0x14621cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 0));
    // 0x146220: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x146220u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
label_146224:
    // 0x146224: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x146224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x146228: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x146228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x14622c: 0xa060003c  sb          $zero, 0x3C($v1)
    ctx->pc = 0x14622cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x146230: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x146230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x146234: 0xc04481e  jal         func_112078
    ctx->pc = 0x146234u;
    SET_GPR_U32(ctx, 31, 0x14623Cu);
    ctx->pc = 0x146238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146234u;
    // 0x146238: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112078u, 0x146234u, 0x14623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14623Cu;
label_14623c:
    // 0x14623c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14623cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x146240: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x146240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x146244: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x146244u;
    {
        const bool branch_taken_0x146244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146244u;
        // 0x146248: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146244) {
            ctx->pc = 0x146224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146224;
        }
    }
    ctx->pc = 0x14624Cu;
    // 0x14624c: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x14624Cu;
    SET_GPR_U32(ctx, 31, 0x146254u);
    ctx->pc = 0x146250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14624Cu;
    // 0x146250: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x14624Cu, 0x146254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146254u;
label_146254:
    // 0x146254: 0xaf82910c  sw          $v0, -0x6EF4($gp)
    ctx->pc = 0x146254u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938892), GPR_U32(ctx, 2));
    // 0x146258: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x146258u;
    SET_GPR_U32(ctx, 31, 0x146260u);
    ctx->pc = 0x14625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146258u;
    // 0x14625c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x146258u, 0x146260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146260u;
label_146260:
    // 0x146260: 0xaf829110  sw          $v0, -0x6EF0($gp)
    ctx->pc = 0x146260u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938896), GPR_U32(ctx, 2));
    // 0x146264: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x146264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x146268: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x146268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14626c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14626cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146278: 0x3e00008  jr          $ra
    ctx->pc = 0x146278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146278u;
        // 0x14627c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146280u;
}
