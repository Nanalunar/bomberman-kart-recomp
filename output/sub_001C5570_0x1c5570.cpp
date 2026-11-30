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

// Function: sub_001C5570
// Address: 0x1c5570 - 0x1c5a90
void sub_001C5570_0x1c5570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5570_0x1c5570");
#endif

    switch (ctx->pc) {
        case 0x1c55a8u: goto label_1c55a8;
        case 0x1c55d4u: goto label_1c55d4;
        case 0x1c55fcu: goto label_1c55fc;
        case 0x1c5638u: goto label_1c5638;
        case 0x1c5648u: goto label_1c5648;
        case 0x1c5670u: goto label_1c5670;
        case 0x1c567cu: goto label_1c567c;
        case 0x1c5698u: goto label_1c5698;
        case 0x1c56ccu: goto label_1c56cc;
        case 0x1c56d8u: goto label_1c56d8;
        case 0x1c56ecu: goto label_1c56ec;
        case 0x1c5740u: goto label_1c5740;
        case 0x1c5798u: goto label_1c5798;
        case 0x1c57c0u: goto label_1c57c0;
        case 0x1c57d0u: goto label_1c57d0;
        case 0x1c57d8u: goto label_1c57d8;
        case 0x1c5818u: goto label_1c5818;
        case 0x1c5840u: goto label_1c5840;
        case 0x1c5850u: goto label_1c5850;
        case 0x1c5858u: goto label_1c5858;
        case 0x1c5894u: goto label_1c5894;
        case 0x1c58bcu: goto label_1c58bc;
        case 0x1c58ccu: goto label_1c58cc;
        case 0x1c58d4u: goto label_1c58d4;
        case 0x1c5974u: goto label_1c5974;
        case 0x1c59b0u: goto label_1c59b0;
        case 0x1c5a1cu: goto label_1c5a1c;
        default: break;
    }

    ctx->pc = 0x1c5570u;

    // 0x1c5570: 0x27bd8dd0  addiu       $sp, $sp, -0x7230
    ctx->pc = 0x1c5570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294938064));
    // 0x1c5574: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c5574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c5578: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c5578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c557c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c5580: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c5580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c5584: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c5584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c5588: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c5588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c558c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c5590: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c5590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c5594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c5598: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c5598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c559c: 0xafa4011c  sw          $a0, 0x11C($sp)
    ctx->pc = 0x1c559cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 4));
    // 0x1c55a0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C55A0u;
    SET_GPR_U32(ctx, 31, 0x1C55A8u);
    ctx->pc = 0x1C55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55A0u;
    // 0x1c55a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C55A0u, 0x1C55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55A8u;
label_1c55a8:
    // 0x1c55a8: 0xafa200cc  sw          $v0, 0xCC($sp)
    ctx->pc = 0x1c55a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    // 0x1c55ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c55acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55b0: 0x8e020278  lw          $v0, 0x278($s0)
    ctx->pc = 0x1c55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1c55b4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c55b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c55b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c55bc: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c55c0: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c55c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c55c4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c55c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c55c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c55cc: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x1C55CCu;
    {
        const bool branch_taken_0x1c55cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55CCu;
        // 0x1c55d0: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c55cc) {
            ctx->pc = 0x1C5A3Cu;
            goto label_1c5a3c;
        }
    }
    ctx->pc = 0x1C55D4u;
label_1c55d4:
    // 0x1c55d4: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c55d8: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1c55d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c55dc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c55e0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c55e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c55e4: 0x102000d1  beqz        $at, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1C55E4u;
    {
        const bool branch_taken_0x1c55e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55E4u;
        // 0x1c55e8: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c55e4) {
            ctx->pc = 0x1C592Cu;
            goto label_1c592c;
        }
    }
    ctx->pc = 0x1C55ECu;
    // 0x1c55ec: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c55ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c55f0: 0x11b900  sll         $s7, $s1, 4
    ctx->pc = 0x1c55f0u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c55f4: 0x11b080  sll         $s6, $s1, 2
    ctx->pc = 0x1c55f4u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c55f8: 0x1198c0  sll         $s3, $s1, 3
    ctx->pc = 0x1c55f8u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_1c55fc:
    // 0x1c55fc: 0x0  nop
    ctx->pc = 0x1c55fcu;
    // NOP
    // 0x1c5600: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x1c5600u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c5604: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x1c5604u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1c5608: 0x27a70120  addiu       $a3, $sp, 0x120
    ctx->pc = 0x1c5608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c560c: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x1c560cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1c5610: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x1c5610u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1c5614: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1c5614u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1c5618: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1c5618u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1c561c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1c561cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1c5620: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1c5620u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1c5624: 0xc7ac0150  lwc1        $f12, 0x150($sp)
    ctx->pc = 0x1c5624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c5628: 0xc7ad0154  lwc1        $f13, 0x154($sp)
    ctx->pc = 0x1c5628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c562c: 0xc7ae0158  lwc1        $f14, 0x158($sp)
    ctx->pc = 0x1c562cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c5630: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C5630u;
    SET_GPR_U32(ctx, 31, 0x1C5638u);
    ctx->pc = 0x1C5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5630u;
    // 0x1c5634: 0x27a47220  addiu       $a0, $sp, 0x7220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C5630u, 0x1C5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5638u;
label_1c5638:
    // 0x1c5638: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x1c5638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1c563c: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x1c563cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c5640: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c5640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c5644: 0x5e3021  addu        $a2, $v0, $fp
    ctx->pc = 0x1c5644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_1c5648:
    // 0x1c5648: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c5648u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c564c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c5650: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c5650u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1c5654: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c5654u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c5658: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c5658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c565c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c565cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c5660: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C5660u;
    {
        const bool branch_taken_0x1c5660 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C5664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5660u;
        // 0x1c5664: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5660) {
            ctx->pc = 0x1C5648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5648;
        }
    }
    ctx->pc = 0x1C5668u;
    // 0x1c5668: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C5668u;
    SET_GPR_U32(ctx, 31, 0x1C5670u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C5668u, 0x1C5670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5670u;
label_1c5670:
    // 0x1c5670: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1c5670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c5674: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C5674u;
    SET_GPR_U32(ctx, 31, 0x1C567Cu);
    ctx->pc = 0x1C5678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5674u;
    // 0x1c5678: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C5674u, 0x1C567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C567Cu;
label_1c567c:
    // 0x1c567c: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1c567cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5680: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c5680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c5684: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x1C5684u;
    {
        const bool branch_taken_0x1c5684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5684) {
            ctx->pc = 0x1C5904u;
            goto label_1c5904;
        }
    }
    ctx->pc = 0x1C568Cu;
    // 0x1c568c: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c568cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c5690: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C5690u;
    SET_GPR_U32(ctx, 31, 0x1C5698u);
    ctx->pc = 0x1C5694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5690u;
    // 0x1c5694: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C5690u, 0x1C5698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5698u;
label_1c5698:
    // 0x1c5698: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1c5698u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c569c: 0x27a90160  addiu       $t1, $sp, 0x160
    ctx->pc = 0x1c569cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c56a0: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1c56a0u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1c56a4: 0x27a47220  addiu       $a0, $sp, 0x7220
    ctx->pc = 0x1c56a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    // 0x1c56a8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1c56a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1c56ac: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x1c56acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c56b0: 0x26460030  addiu       $a2, $s2, 0x30
    ctx->pc = 0x1c56b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x1c56b4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c56b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c56b8: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1c56b8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1c56bc: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1c56bcu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1c56c0: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1c56c0u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1c56c4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C56C4u;
    SET_GPR_U32(ctx, 31, 0x1C56CCu);
    ctx->pc = 0x1C56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C56C4u;
    // 0x1c56c8: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C56C4u, 0x1C56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56CCu;
label_1c56cc:
    // 0x1c56cc: 0x27a47220  addiu       $a0, $sp, 0x7220
    ctx->pc = 0x1c56ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    // 0x1c56d0: 0xc046102  jal         func_118408
    ctx->pc = 0x1C56D0u;
    SET_GPR_U32(ctx, 31, 0x1C56D8u);
    ctx->pc = 0x1C56D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C56D0u;
    // 0x1c56d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1C56D0u, 0x1C56D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56D8u;
label_1c56d8:
    // 0x1c56d8: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c56d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c56dc: 0x27a47220  addiu       $a0, $sp, 0x7220
    ctx->pc = 0x1c56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    // 0x1c56e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c56e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c56e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C56E4u;
    SET_GPR_U32(ctx, 31, 0x1C56ECu);
    ctx->pc = 0x1C56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C56E4u;
    // 0x1c56e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C56E4u, 0x1C56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C56ECu;
label_1c56ec:
    // 0x1c56ec: 0x7a450030  lq          $a1, 0x30($s2)
    ctx->pc = 0x1c56ecu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1c56f0: 0x2fd1021  addu        $v0, $s7, $sp
    ctx->pc = 0x1c56f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 29)));
    // 0x1c56f4: 0x24460220  addiu       $a2, $v0, 0x220
    ctx->pc = 0x1c56f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c56f8: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x1c56f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1c56fc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1c56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1c5700: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1c5700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c5704: 0x24674220  addiu       $a3, $v1, 0x4220
    ctx->pc = 0x1c5704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 16928));
    // 0x1c5708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c5708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c570c: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1c570cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1c5710: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x1c5710u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c5714: 0xa0e40001  sb          $a0, 0x1($a3)
    ctx->pc = 0x1c5714u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c5718: 0xa0e40002  sb          $a0, 0x2($a3)
    ctx->pc = 0x1c5718u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c571c: 0xc601022c  lwc1        $f1, 0x22C($s0)
    ctx->pc = 0x1c571cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c5720: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c5720u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5724: 0x0  nop
    ctx->pc = 0x1c5724u;
    // NOP
    // 0x1c5728: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5728u;
    {
        const bool branch_taken_0x1c5728 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c5728) {
            ctx->pc = 0x1C5740u;
            goto label_1c5740;
        }
    }
    ctx->pc = 0x1C5730u;
    // 0x1c5730: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c5730u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1c5734: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1c5734u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1c5738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5738u;
    {
        const bool branch_taken_0x1c5738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5738u;
        // 0x1c573c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5738) {
            ctx->pc = 0x1C575Cu;
            goto label_1c575c;
        }
    }
    ctx->pc = 0x1C5740u;
label_1c5740:
    // 0x1c5740: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1c5740u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c5744: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1c5744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1c5748: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c5748u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1c574c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1c574cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1c5750: 0x0  nop
    ctx->pc = 0x1c5750u;
    // NOP
    // 0x1c5754: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1c5754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c5758: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1c5758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1c575c:
    // 0x1c575c: 0xa0e30003  sb          $v1, 0x3($a3)
    ctx->pc = 0x1c575cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5760: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c5760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c5764: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1c5764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c5768: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c576c: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x1c576cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x1c5770: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x1c5770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x1c5774: 0x24550220  addiu       $s5, $v0, 0x220
    ctx->pc = 0x1c5774u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c5778: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1c5778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1c577c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c577cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c5780: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1c5780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x1c5784: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5788: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c5788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c578c: 0x27a67220  addiu       $a2, $sp, 0x7220
    ctx->pc = 0x1c578cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    // 0x1c5790: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5790u;
    SET_GPR_U32(ctx, 31, 0x1C5798u);
    ctx->pc = 0x1C5794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5790u;
    // 0x1c5794: 0x24450220  addiu       $a1, $v0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5790u, 0x1C5798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5798u;
label_1c5798:
    // 0x1c5798: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1c5798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c579c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c57a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c57a4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c57a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c57a8: 0x24544220  addiu       $s4, $v0, 0x4220
    ctx->pc = 0x1c57a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
    // 0x1c57ac: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x1c57acu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c57b0: 0xa2830001  sb          $v1, 0x1($s4)
    ctx->pc = 0x1c57b0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c57b4: 0xa2830002  sb          $v1, 0x2($s4)
    ctx->pc = 0x1c57b4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c57b8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C57B8u;
    SET_GPR_U32(ctx, 31, 0x1C57C0u);
    ctx->pc = 0x1C57BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C57B8u;
    // 0x1c57bc: 0xc60c022c  lwc1        $f12, 0x22C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C57B8u, 0x1C57C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C57C0u;
label_1c57c0:
    // 0x1c57c0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c57c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c57c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c57c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c57c8: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C57C8u;
    SET_GPR_U32(ctx, 31, 0x1C57D0u);
    ctx->pc = 0x1C57CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C57C8u;
    // 0x1c57cc: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C57C8u, 0x1C57D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C57D0u;
label_1c57d0:
    // 0x1c57d0: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x1C57D0u;
    SET_GPR_U32(ctx, 31, 0x1C57D8u);
    ctx->pc = 0x1C57D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C57D0u;
    // 0x1c57d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x1C57D0u, 0x1C57D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C57D8u;
label_1c57d8:
    // 0x1c57d8: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x1c57d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c57dc: 0x3c0440e0  lui         $a0, 0x40E0
    ctx->pc = 0x1c57dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16608 << 16));
    // 0x1c57e0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1c57e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c57e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c57e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c57e8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c57ec: 0x27a67220  addiu       $a2, $sp, 0x7220
    ctx->pc = 0x1c57ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    // 0x1c57f0: 0x26220002  addiu       $v0, $s1, 0x2
    ctx->pc = 0x1c57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c57f4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c57f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1c57f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c57fc: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x1c57fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x1c5800: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5804: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1c5804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1c5808: 0x24550220  addiu       $s5, $v0, 0x220
    ctx->pc = 0x1c5808u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c580c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1c580cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x1c5810: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C5810u;
    SET_GPR_U32(ctx, 31, 0x1C5818u);
    ctx->pc = 0x1C5814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5810u;
    // 0x1c5814: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C5810u, 0x1C5818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5818u;
label_1c5818:
    // 0x1c5818: 0x26220002  addiu       $v0, $s1, 0x2
    ctx->pc = 0x1c5818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c581c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c5820: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c5820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c5824: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5828: 0x24544220  addiu       $s4, $v0, 0x4220
    ctx->pc = 0x1c5828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
    // 0x1c582c: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x1c582cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5830: 0xa2830001  sb          $v1, 0x1($s4)
    ctx->pc = 0x1c5830u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5834: 0xa2830002  sb          $v1, 0x2($s4)
    ctx->pc = 0x1c5834u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c5838: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C5838u;
    SET_GPR_U32(ctx, 31, 0x1C5840u);
    ctx->pc = 0x1C583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5838u;
    // 0x1c583c: 0xc60c022c  lwc1        $f12, 0x22C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C5838u, 0x1C5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5840u;
label_1c5840:
    // 0x1c5840: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1c5840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1c5844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c5844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5848: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C5848u;
    SET_GPR_U32(ctx, 31, 0x1C5850u);
    ctx->pc = 0x1C584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5848u;
    // 0x1c584c: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C5848u, 0x1C5850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5850u;
label_1c5850:
    // 0x1c5850: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x1C5850u;
    SET_GPR_U32(ctx, 31, 0x1C5858u);
    ctx->pc = 0x1C5854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5850u;
    // 0x1c5854: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x1C5850u, 0x1C5858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5858u;
label_1c5858:
    // 0x1c5858: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x1c5858u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c585c: 0x3c064150  lui         $a2, 0x4150
    ctx->pc = 0x1c585cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16720 << 16));
    // 0x1c5860: 0x26220002  addiu       $v0, $s1, 0x2
    ctx->pc = 0x1c5860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c5864: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1c5864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5868: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c5868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c586c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c586cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1c5870: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x1c5870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1c5874: 0x24635220  addiu       $v1, $v1, 0x5220
    ctx->pc = 0x1c5874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21024));
    // 0x1c5878: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c5878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c587c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1c587cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1c5880: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5884: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x1c5884u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x1c5888: 0x24440220  addiu       $a0, $v0, 0x220
    ctx->pc = 0x1c5888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c588c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C588Cu;
    SET_GPR_U32(ctx, 31, 0x1C5894u);
    ctx->pc = 0x1C5890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C588Cu;
    // 0x1c5890: 0x27a67220  addiu       $a2, $sp, 0x7220 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 29216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C588Cu, 0x1C5894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5894u;
label_1c5894:
    // 0x1c5894: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x1c5894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1c5898: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c5898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c589c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c589cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c58a0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c58a4: 0x24544220  addiu       $s4, $v0, 0x4220
    ctx->pc = 0x1c58a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
    // 0x1c58a8: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x1c58a8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c58ac: 0xa2830001  sb          $v1, 0x1($s4)
    ctx->pc = 0x1c58acu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c58b0: 0xa2830002  sb          $v1, 0x2($s4)
    ctx->pc = 0x1c58b0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c58b4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C58B4u;
    SET_GPR_U32(ctx, 31, 0x1C58BCu);
    ctx->pc = 0x1C58B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58B4u;
    // 0x1c58b8: 0xc60c022c  lwc1        $f12, 0x22C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C58B4u, 0x1C58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58BCu;
label_1c58bc:
    // 0x1c58bc: 0x3c034020  lui         $v1, 0x4020
    ctx->pc = 0x1c58bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16416 << 16));
    // 0x1c58c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c58c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c58c4: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C58C4u;
    SET_GPR_U32(ctx, 31, 0x1C58CCu);
    ctx->pc = 0x1C58C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58C4u;
    // 0x1c58c8: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C58C4u, 0x1C58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58CCu;
label_1c58cc:
    // 0x1c58cc: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x1C58CCu;
    SET_GPR_U32(ctx, 31, 0x1C58D4u);
    ctx->pc = 0x1C58D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58CCu;
    // 0x1c58d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x1C58CCu, 0x1C58D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58D4u;
label_1c58d4:
    // 0x1c58d4: 0xa2820003  sb          $v0, 0x3($s4)
    ctx->pc = 0x1c58d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c58d8: 0x3c0341c8  lui         $v1, 0x41C8
    ctx->pc = 0x1c58d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
    // 0x1c58dc: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x1c58dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1c58e0: 0x26f70040  addiu       $s7, $s7, 0x40
    ctx->pc = 0x1c58e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
    // 0x1c58e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c58e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c58e8: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x1c58e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x1c58ec: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c58ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c58f0: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x1c58f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x1c58f4: 0x24425220  addiu       $v0, $v0, 0x5220
    ctx->pc = 0x1c58f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21024));
    // 0x1c58f8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c58f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c58fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c5900: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1c5900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1c5904:
    // 0x1c5904: 0x0  nop
    ctx->pc = 0x1c5904u;
    // NOP
    // 0x1c5908: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c5908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c590c: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1c590cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1c5910: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c5910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c5914: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c5914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c5918: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1c5918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c591c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c591cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c5920: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1c5920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c5924: 0x1440ff35  bnez        $v0, . + 4 + (-0xCB << 2)
    ctx->pc = 0x1C5924u;
    {
        const bool branch_taken_0x1c5924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5924u;
        // 0x1c5928: 0x27de0080  addiu       $fp, $fp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5924) {
            ctx->pc = 0x1C55FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c55fc;
        }
    }
    ctx->pc = 0x1C592Cu;
label_1c592c:
    // 0x1c592c: 0x0  nop
    ctx->pc = 0x1c592cu;
    // NOP
    // 0x1c5930: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x1c5930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x1c5934: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x1c5934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x1c5938: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1c5938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c593c: 0x510018  mult        $zero, $v0, $s1
    ctx->pc = 0x1c593cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1c5940: 0x111fc2  srl         $v1, $s1, 31
    ctx->pc = 0x1c5940u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x1c5944: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c5944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5948: 0x1010  mfhi        $v0
    ctx->pc = 0x1c5948u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c594c: 0x224001a  div         $zero, $s1, $a0
    ctx->pc = 0x1c594cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c5950: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1c5950u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1c5954: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1c5954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c5958: 0xb810  mfhi        $s7
    ctx->pc = 0x1c5958u;
    SET_GPR_U64(ctx, 23, ctx->hi);
    // 0x1c595c: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1c595cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1c5960: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C5960u;
    {
        const bool branch_taken_0x1c5960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5960u;
        // 0x1c5964: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5960) {
            ctx->pc = 0x1C59D0u;
            goto label_1c59d0;
        }
    }
    ctx->pc = 0x1C5968u;
    // 0x1c5968: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c5968u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c596c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c596cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5970: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c5970u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5974:
    // 0x1c5974: 0x0  nop
    ctx->pc = 0x1c5974u;
    // NOP
    // 0x1c5978: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1c5978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c597c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c597cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5980: 0x2bd1021  addu        $v0, $s5, $sp
    ctx->pc = 0x1c5980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x1c5984: 0x24470220  addiu       $a3, $v0, 0x220
    ctx->pc = 0x1c5984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c5988: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c5988u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c598c: 0x29d1021  addu        $v0, $s4, $sp
    ctx->pc = 0x1c598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1c5990: 0x24484220  addiu       $t0, $v0, 0x4220
    ctx->pc = 0x1c5990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16928));
    // 0x1c5994: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1c5994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1c5998: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c5998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c599c: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c59a0: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x1c59a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c59a4: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x1c59a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1c59a8: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C59A8u;
    SET_GPR_U32(ctx, 31, 0x1C59B0u);
    ctx->pc = 0x1C59ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C59A8u;
    // 0x1c59ac: 0x24495220  addiu       $t1, $v0, 0x5220 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 21024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C59A8u, 0x1C59B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C59B0u;
label_1c59b0:
    // 0x1c59b0: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x1c59b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x1c59b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c59b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c59b8: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x1c59b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1c59bc: 0x26d60058  addiu       $s6, $s6, 0x58
    ctx->pc = 0x1c59bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 88));
    // 0x1c59c0: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x1c59c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x1c59c4: 0x26b500b0  addiu       $s5, $s5, 0xB0
    ctx->pc = 0x1c59c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1c59c8: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C59C8u;
    {
        const bool branch_taken_0x1c59c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C59C8u;
        // 0x1c59cc: 0x2673000b  addiu       $s3, $s3, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c59c8) {
            ctx->pc = 0x1C5974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5974;
        }
    }
    ctx->pc = 0x1C59D0u;
label_1c59d0:
    // 0x1c59d0: 0x12e00013  beqz        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C59D0u;
    {
        const bool branch_taken_0x1c59d0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c59d0) {
            ctx->pc = 0x1C5A20u;
            goto label_1c5a20;
        }
    }
    ctx->pc = 0x1C59D8u;
    // 0x1c59d8: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1c59d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c59dc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c59dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c59e0: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1c59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1c59e4: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1c59e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1c59e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c59e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c59ec: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1c59ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1c59f0: 0x24470220  addiu       $a3, $v0, 0x220
    ctx->pc = 0x1c59f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x1c59f4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1c59f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c59f8: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1c59f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1c59fc: 0x24684220  addiu       $t0, $v1, 0x4220
    ctx->pc = 0x1c59fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16928));
    // 0x1c5a00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c5a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c5a04: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c5a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c5a08: 0xffab0008  sd          $t3, 0x8($sp)
    ctx->pc = 0x1c5a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 11));
    // 0x1c5a0c: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x1c5a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5a10: 0x8e060214  lw          $a2, 0x214($s0)
    ctx->pc = 0x1c5a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x1c5a14: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C5A14u;
    SET_GPR_U32(ctx, 31, 0x1C5A1Cu);
    ctx->pc = 0x1C5A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5A14u;
    // 0x1c5a18: 0x24495220  addiu       $t1, $v0, 0x5220 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 21024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C5A14u, 0x1C5A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A1Cu;
label_1c5a1c:
    // 0x1c5a1c: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x1c5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_1c5a20:
    // 0x1c5a20: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c5a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5a24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c5a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5a28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c5a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c5a2c: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c5a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c5a30: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c5a34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c5a38: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c5a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
label_1c5a3c:
    // 0x1c5a3c: 0x0  nop
    ctx->pc = 0x1c5a3cu;
    // NOP
    // 0x1c5a40: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x1c5a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c5a44: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c5a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c5a48: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c5a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c5a4c: 0x1440fee1  bnez        $v0, . + 4 + (-0x11F << 2)
    ctx->pc = 0x1C5A4Cu;
    {
        const bool branch_taken_0x1c5a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5a4c) {
            ctx->pc = 0x1C55D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c55d4;
        }
    }
    ctx->pc = 0x1C5A54u;
    // 0x1c5a54: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1c5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c5a58: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c5a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5a5c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c5a5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c5a60: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c5a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5a64: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c5a64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5a68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c5a68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5a6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c5a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c5a70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c5a70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5a74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c5a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5a78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c5a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5a7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c5a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5a80: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A80u;
        // 0x1c5a84: 0x27bd7230  addiu       $sp, $sp, 0x7230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 29232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5A88u;
    // 0x1c5a88: 0x0  nop
    ctx->pc = 0x1c5a88u;
    // NOP
    // 0x1c5a8c: 0x0  nop
    ctx->pc = 0x1c5a8cu;
    // NOP
    ctx->pc = 0x1c5a90u;
}
