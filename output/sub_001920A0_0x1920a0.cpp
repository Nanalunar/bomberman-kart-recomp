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

// Function: sub_001920A0
// Address: 0x1920a0 - 0x1921c0
void sub_001920A0_0x1920a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001920A0_0x1920a0");
#endif

    switch (ctx->pc) {
        case 0x1920e0u: goto label_1920e0;
        case 0x1920e8u: goto label_1920e8;
        case 0x192108u: goto label_192108;
        case 0x192118u: goto label_192118;
        case 0x192124u: goto label_192124;
        case 0x19213cu: goto label_19213c;
        case 0x192174u: goto label_192174;
        default: break;
    }

    ctx->pc = 0x1920a0u;

    // 0x1920a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1920a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1920a4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1920a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1920a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1920a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1920ac: 0x244208d0  addiu       $v0, $v0, 0x8D0
    ctx->pc = 0x1920acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2256));
    // 0x1920b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1920b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1920b4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1920b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1920b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1920b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1920bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1920bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1920c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1920c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1920c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1920c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1920c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1920ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1920d0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1920d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1920d4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1920d4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2608D0u));
    // 0x1920d8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1920D8u;
    SET_GPR_U32(ctx, 31, 0x1920E0u);
    ctx->pc = 0x1920DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1920D8u;
    // 0x1920dc: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1920D8u, 0x1920E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1920E0u;
label_1920e0:
    // 0x1920e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1920E0u;
    {
        const bool branch_taken_0x1920e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1920E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920E0u;
        // 0x1920e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1920e0) {
            ctx->pc = 0x192184u;
            goto label_192184;
        }
    }
    ctx->pc = 0x1920E8u;
label_1920e8:
    // 0x1920e8: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1920e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1920ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1920ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1920f0: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x1920f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x1920f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1920f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1920f8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1920F8u;
    {
        const bool branch_taken_0x1920f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1920FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1920F8u;
        // 0x1920fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1920f8) {
            ctx->pc = 0x192174u;
            goto label_192174;
        }
    }
    ctx->pc = 0x192100u;
    // 0x192100: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x192100u;
    SET_GPR_U32(ctx, 31, 0x192108u);
    ctx->pc = 0x192104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192100u;
    // 0x192104: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x192100u, 0x192108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192108u;
label_192108:
    // 0x192108: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x192108u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19210c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x19210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x192110: 0xc047600  jal         func_11D800
    ctx->pc = 0x192110u;
    SET_GPR_U32(ctx, 31, 0x192118u);
    ctx->pc = 0x192114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192110u;
    // 0x192114: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x192110u, 0x192118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192118u;
label_192118:
    // 0x192118: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x192118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19211c: 0xc047698  jal         func_11DA60
    ctx->pc = 0x19211Cu;
    SET_GPR_U32(ctx, 31, 0x192124u);
    ctx->pc = 0x192120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19211Cu;
    // 0x192120: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x19211Cu, 0x192124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192124u;
label_192124:
    // 0x192124: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x192124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x192128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x192128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19212c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x19212cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x192130: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x192130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192134: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x192134u;
    SET_GPR_U32(ctx, 31, 0x19213Cu);
    ctx->pc = 0x192138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192134u;
    // 0x192138: 0x27a80060  addiu       $t0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x192134u, 0x19213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19213Cu;
label_19213c:
    // 0x19213c: 0x26230012  addiu       $v1, $s1, 0x12
    ctx->pc = 0x19213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x192140: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x192140u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x192144: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x192144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x192148: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x192148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19214c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x19214cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x192150: 0x24530010  addiu       $s3, $v0, 0x10
    ctx->pc = 0x192150u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x192154: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x192154u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x192158: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19215c: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x19215cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x192160: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x192160u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192164: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x192164u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x192168: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x192168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x19216c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19216Cu;
    SET_GPR_U32(ctx, 31, 0x192174u);
    ctx->pc = 0x192170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19216Cu;
    // 0x192170: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19216Cu, 0x192174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192174u;
label_192174:
    // 0x192174: 0x0  nop
    ctx->pc = 0x192174u;
    // NOP
    // 0x192178: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x192178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19217c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19217cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x192180: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x192180u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_192184:
    // 0x192184: 0x0  nop
    ctx->pc = 0x192184u;
    // NOP
    // 0x192188: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x192188u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19218c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19218cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x192190: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x192190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x192194: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x192194u;
    {
        const bool branch_taken_0x192194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192194u;
        // 0x192198: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192194) {
            ctx->pc = 0x1920E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1920e8;
        }
    }
    ctx->pc = 0x19219Cu;
    // 0x19219c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19219cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1921a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1921a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1921a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1921a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1921a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1921a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1921ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1921acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1921b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1921b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1921b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1921B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1921B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1921B4u;
        // 0x1921b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1921B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1921BCu;
    // 0x1921bc: 0x0  nop
    ctx->pc = 0x1921bcu;
    // NOP
    ctx->pc = 0x1921c0u;
}
