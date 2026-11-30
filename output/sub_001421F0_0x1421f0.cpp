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

// Function: sub_001421F0
// Address: 0x1421f0 - 0x142360
void sub_001421F0_0x1421f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001421F0_0x1421f0");
#endif

    switch (ctx->pc) {
        case 0x142250u: goto label_142250;
        case 0x14225cu: goto label_14225c;
        case 0x1422ccu: goto label_1422cc;
        case 0x1422ecu: goto label_1422ec;
        case 0x1422f8u: goto label_1422f8;
        case 0x142300u: goto label_142300;
        case 0x142324u: goto label_142324;
        default: break;
    }

    ctx->pc = 0x1421f0u;

    // 0x1421f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1421f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1421f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1421f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1421f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1421f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1421fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1421fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x142200: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x142200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x142204: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x142204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x142208: 0x8fb10040  lw          $s1, 0x40($sp)
    ctx->pc = 0x142208u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14220c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x14220cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x142210: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x142210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x142214: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x142214u;
    {
        const bool branch_taken_0x142214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x142214) {
            ctx->pc = 0x142324u;
            goto label_142324;
        }
    }
    ctx->pc = 0x14221Cu;
    // 0x14221c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14221cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x142220: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x142220u;
    {
        const bool branch_taken_0x142220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x142220) {
            ctx->pc = 0x142300u;
            goto label_142300;
        }
    }
    ctx->pc = 0x142228u;
    // 0x142228: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x142228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14222c: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x14222Cu;
    {
        const bool branch_taken_0x14222c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14222c) {
            ctx->pc = 0x1422ECu;
            goto label_1422ec;
        }
    }
    ctx->pc = 0x142234u;
    // 0x142234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x142234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142238: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x142238u;
    {
        const bool branch_taken_0x142238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x142238) {
            ctx->pc = 0x1422CCu;
            goto label_1422cc;
        }
    }
    ctx->pc = 0x142240u;
    // 0x142240: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x142240u;
    {
        const bool branch_taken_0x142240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x142240) {
            ctx->pc = 0x142250u;
            goto label_142250;
        }
    }
    ctx->pc = 0x142248u;
    // 0x142248: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x142248u;
    {
        const bool branch_taken_0x142248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142248) {
            ctx->pc = 0x142340u;
            goto label_142340;
        }
    }
    ctx->pc = 0x142250u;
label_142250:
    // 0x142250: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x142250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142254: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x142254u;
    {
        const bool branch_taken_0x142254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x142254) {
            ctx->pc = 0x1422B4u;
            goto label_1422b4;
        }
    }
    ctx->pc = 0x14225Cu;
label_14225c:
    // 0x14225c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x14225cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x142260: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x142260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x142264: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x142264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x142268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14226c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14226cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x142270: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x142270u;
    {
        const bool branch_taken_0x142270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x142270) {
            ctx->pc = 0x1422ACu;
            goto label_1422ac;
        }
    }
    ctx->pc = 0x142278u;
    // 0x142278: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x142278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14227c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x14227cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x142280: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x142280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x142284: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x142284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x142288: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14228c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x14228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x142290: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x142290u;
    {
        const bool branch_taken_0x142290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x142290) {
            ctx->pc = 0x1422ACu;
            goto label_1422ac;
        }
    }
    ctx->pc = 0x142298u;
    // 0x142298: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x142298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x14229c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x14229cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1422a0: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1422a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1422a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1422a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1422a8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1422a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1422ac:
    // 0x1422ac: 0x0  nop
    ctx->pc = 0x1422acu;
    // NOP
    // 0x1422b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1422b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1422b4:
    // 0x1422b4: 0x0  nop
    ctx->pc = 0x1422b4u;
    // NOP
    // 0x1422b8: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x1422b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1422bc: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1422BCu;
    {
        const bool branch_taken_0x1422bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1422bc) {
            ctx->pc = 0x14225Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14225c;
        }
    }
    ctx->pc = 0x1422C4u;
    // 0x1422c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1422C4u;
    {
        const bool branch_taken_0x1422c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1422c4) {
            ctx->pc = 0x142340u;
            goto label_142340;
        }
    }
    ctx->pc = 0x1422CCu;
label_1422cc:
    // 0x1422cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1422ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1422d0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1422d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1422d4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1422d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1422d8: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x1422d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x1422dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1422dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1422e0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1422e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1422e4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1422E4u;
    {
        const bool branch_taken_0x1422e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1422e4) {
            ctx->pc = 0x142340u;
            goto label_142340;
        }
    }
    ctx->pc = 0x1422ECu;
label_1422ec:
    // 0x1422ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1422ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1422f0: 0xc0507a0  jal         func_141E80
    ctx->pc = 0x1422F0u;
    SET_GPR_U32(ctx, 31, 0x1422F8u);
    ctx->pc = 0x141E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E80u, 0x1422F0u, 0x1422F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1422F8u;
label_1422f8:
    // 0x1422f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1422F8u;
    {
        const bool branch_taken_0x1422f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1422f8) {
            ctx->pc = 0x142340u;
            goto label_142340;
        }
    }
    ctx->pc = 0x142300u;
label_142300:
    // 0x142300: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x142300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142304: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x142304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x142308: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x142308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14230c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14230cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x142310: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x142310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x142314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142318: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x142318u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x14231c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14231Cu;
    {
        const bool branch_taken_0x14231c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14231c) {
            ctx->pc = 0x142340u;
            goto label_142340;
        }
    }
    ctx->pc = 0x142324u;
label_142324:
    // 0x142324: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x142324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142328: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x142328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14232c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x14232cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x142330: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x142330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x142334: 0x2442b170  addiu       $v0, $v0, -0x4E90
    ctx->pc = 0x142334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947184));
    // 0x142338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14233c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x14233cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_142340:
    // 0x142340: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x142340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x142344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x142348: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x142348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14234c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142350: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x142350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x142354: 0x3e00008  jr          $ra
    ctx->pc = 0x142354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14235Cu;
    // 0x14235c: 0x0  nop
    ctx->pc = 0x14235cu;
    // NOP
    ctx->pc = 0x142360u;
}
