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

// Function: sub_00166210
// Address: 0x166210 - 0x166300
void sub_00166210_0x166210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166210_0x166210");
#endif

    switch (ctx->pc) {
        case 0x166240u: goto label_166240;
        case 0x166260u: goto label_166260;
        case 0x166268u: goto label_166268;
        case 0x16627cu: goto label_16627c;
        case 0x166288u: goto label_166288;
        case 0x1662e4u: goto label_1662e4;
        default: break;
    }

    ctx->pc = 0x166210u;

    // 0x166210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x166210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x166214: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x166214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x166218: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x166218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x16621c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16621cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x166220: 0xdf8281d8  ld          $v0, -0x7E28($gp)
    ctx->pc = 0x166220u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935000)));
    // 0x166224: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x166224u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x166228: 0x8ca21008  lw          $v0, 0x1008($a1)
    ctx->pc = 0x166228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4104)));
    // 0x16622c: 0x284100b5  slti        $at, $v0, 0xB5
    ctx->pc = 0x16622cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x166230: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x166230u;
    {
        const bool branch_taken_0x166230 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x166234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166230u;
        // 0x166234: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166230) {
            ctx->pc = 0x166240u;
            goto label_166240;
        }
    }
    ctx->pc = 0x166238u;
    // 0x166238: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x166238u;
    SET_GPR_U32(ctx, 31, 0x166240u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x166238u, 0x166240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166240u;
label_166240:
    // 0x166240: 0x8e021008  lw          $v0, 0x1008($s0)
    ctx->pc = 0x166240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x166244: 0x2841003c  slti        $at, $v0, 0x3C
    ctx->pc = 0x166244u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x166248: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x166248u;
    {
        const bool branch_taken_0x166248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166248u;
        // 0x16624c: 0x28410079  slti        $at, $v0, 0x79 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166248) {
            ctx->pc = 0x166268u;
            goto label_166268;
        }
    }
    ctx->pc = 0x166250u;
    // 0x166250: 0x26041010  addiu       $a0, $s0, 0x1010
    ctx->pc = 0x166250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4112));
    // 0x166254: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x166254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x166258: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x166258u;
    SET_GPR_U32(ctx, 31, 0x166260u);
    ctx->pc = 0x16625Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166258u;
    // 0x16625c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x166258u, 0x166260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166260u;
label_166260:
    // 0x166260: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x166260u;
    {
        const bool branch_taken_0x166260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166260u;
        // 0x166264: 0x8e05100c  lw          $a1, 0x100C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166260) {
            ctx->pc = 0x166280u;
            goto label_166280;
        }
    }
    ctx->pc = 0x166268u;
label_166268:
    // 0x166268: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x166268u;
    {
        const bool branch_taken_0x166268 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x16626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166268u;
        // 0x16626c: 0x26041010  addiu       $a0, $s0, 0x1010 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166268) {
            ctx->pc = 0x16627Cu;
            goto label_16627c;
        }
    }
    ctx->pc = 0x166270u;
    // 0x166270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x166270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166274: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x166274u;
    SET_GPR_U32(ctx, 31, 0x16627Cu);
    ctx->pc = 0x166278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166274u;
    // 0x166278: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x166274u, 0x16627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16627Cu;
label_16627c:
    // 0x16627c: 0x8e05100c  lw          $a1, 0x100C($s0)
    ctx->pc = 0x16627cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4108)));
label_166280:
    // 0x166280: 0xc069820  jal         func_1A6080
    ctx->pc = 0x166280u;
    SET_GPR_U32(ctx, 31, 0x166288u);
    ctx->pc = 0x166284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166280u;
    // 0x166284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x166280u, 0x166288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166288u;
label_166288:
    // 0x166288: 0x3c0440f0  lui         $a0, 0x40F0
    ctx->pc = 0x166288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16624 << 16));
    // 0x16628c: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x16628cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x166290: 0x3484f0f0  ori         $a0, $a0, 0xF0F0
    ctx->pc = 0x166290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)61680);
    // 0x166294: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x166294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x166298: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x166298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x16629c: 0x8e031004  lw          $v1, 0x1004($s0)
    ctx->pc = 0x16629cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4100)));
    // 0x1662a0: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1662a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1662a4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1662a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1662a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1662a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1662ac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1662acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1662b0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1662b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1662b4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1662B4u;
    {
        const bool branch_taken_0x1662b4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1662B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662B4u;
        // 0x1662b8: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662b4) {
            ctx->pc = 0x1662C4u;
            goto label_1662c4;
        }
    }
    ctx->pc = 0x1662BCu;
    // 0x1662bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1662bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1662c0: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1662c0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_1662c4:
    // 0x1662c4: 0x920b1010  lbu         $t3, 0x1010($s0)
    ctx->pc = 0x1662c4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4112)));
    // 0x1662c8: 0x2405ffe0  addiu       $a1, $zero, -0x20
    ctx->pc = 0x1662c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1662cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1662ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1662d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662d4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x1662d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1662d8: 0x2409001a  addiu       $t1, $zero, 0x1A
    ctx->pc = 0x1662d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1662dc: 0xc0696b4  jal         func_1A5AD0
    ctx->pc = 0x1662DCu;
    SET_GPR_U32(ctx, 31, 0x1662E4u);
    ctx->pc = 0x1662E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662DCu;
    // 0x1662e0: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5AD0u, 0x1662DCu, 0x1662E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662E4u;
label_1662e4:
    // 0x1662e4: 0x8e031008  lw          $v1, 0x1008($s0)
    ctx->pc = 0x1662e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4104)));
    // 0x1662e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1662e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1662ec: 0xae031008  sw          $v1, 0x1008($s0)
    ctx->pc = 0x1662ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4104), GPR_U32(ctx, 3));
    // 0x1662f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1662f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1662f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1662f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1662f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1662F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1662FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662F8u;
        // 0x1662fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1662F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166300u;
}
