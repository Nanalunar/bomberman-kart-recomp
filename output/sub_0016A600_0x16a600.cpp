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

// Function: sub_0016A600
// Address: 0x16a600 - 0x16a810
void sub_0016A600_0x16a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A600_0x16a600");
#endif

    switch (ctx->pc) {
        case 0x16a624u: goto label_16a624;
        case 0x16a630u: goto label_16a630;
        case 0x16a640u: goto label_16a640;
        case 0x16a648u: goto label_16a648;
        case 0x16a664u: goto label_16a664;
        case 0x16a688u: goto label_16a688;
        case 0x16a6b0u: goto label_16a6b0;
        case 0x16a6d0u: goto label_16a6d0;
        case 0x16a6f0u: goto label_16a6f0;
        case 0x16a708u: goto label_16a708;
        case 0x16a720u: goto label_16a720;
        case 0x16a760u: goto label_16a760;
        case 0x16a7b8u: goto label_16a7b8;
        case 0x16a7c4u: goto label_16a7c4;
        case 0x16a7d0u: goto label_16a7d0;
        case 0x16a7e8u: goto label_16a7e8;
        default: break;
    }

    ctx->pc = 0x16a600u;

    // 0x16a600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16a604: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16a604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16a608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16a60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a610: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16a614: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16a614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a618: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x16a618u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x16a61c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16A61Cu;
    SET_GPR_U32(ctx, 31, 0x16A624u);
    ctx->pc = 0x16A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A61Cu;
    // 0x16a620: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16A61Cu, 0x16A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A624u;
label_16a624:
    // 0x16a624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a628: 0xc047600  jal         func_11D800
    ctx->pc = 0x16A628u;
    SET_GPR_U32(ctx, 31, 0x16A630u);
    ctx->pc = 0x16A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A628u;
    // 0x16a62c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16A628u, 0x16A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A630u;
label_16a630:
    // 0x16a630: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a634: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16a634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16a638: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16A638u;
    SET_GPR_U32(ctx, 31, 0x16A640u);
    ctx->pc = 0x16A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A638u;
    // 0x16a63c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16A638u, 0x16A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A640u;
label_16a640:
    // 0x16a640: 0xc046650  jal         func_119940
    ctx->pc = 0x16A640u;
    SET_GPR_U32(ctx, 31, 0x16A648u);
    ctx->pc = 0x16A644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A640u;
    // 0x16a644: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16A640u, 0x16A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A648u;
label_16a648:
    // 0x16a648: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16a648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a64c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16a64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a654: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16a654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16a658: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16a658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a65c: 0xc047618  jal         func_11D860
    ctx->pc = 0x16A65Cu;
    SET_GPR_U32(ctx, 31, 0x16A664u);
    ctx->pc = 0x16A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A65Cu;
    // 0x16a660: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16A65Cu, 0x16A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A664u;
label_16a664:
    // 0x16a664: 0x86280034  lh          $t0, 0x34($s1)
    ctx->pc = 0x16a664u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x16a668: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a668u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a66c: 0x86290040  lh          $t1, 0x40($s1)
    ctx->pc = 0x16a66cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x16a670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a674: 0x862a0058  lh          $t2, 0x58($s1)
    ctx->pc = 0x16a674u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x16a678: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16a67c: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16a67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16a680: 0xc05d900  jal         func_176400
    ctx->pc = 0x16A680u;
    SET_GPR_U32(ctx, 31, 0x16A688u);
    ctx->pc = 0x16A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A680u;
    // 0x16a684: 0x240b0c00  addiu       $t3, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16A680u, 0x16A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A688u;
label_16a688:
    // 0x16a688: 0xc620026c  lwc1        $f0, 0x26C($s1)
    ctx->pc = 0x16a688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a68c: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x16a68cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a690: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a694: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16a694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16a698: 0x2406ffa4  addiu       $a2, $zero, -0x5C
    ctx->pc = 0x16a698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x16a69c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a69cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a6a0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16a6a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a6a4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16a6a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a6a8: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16A6A8u;
    SET_GPR_U32(ctx, 31, 0x16A6B0u);
    ctx->pc = 0x16A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A6A8u;
    // 0x16a6ac: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16A6A8u, 0x16A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6B0u;
label_16a6b0:
    // 0x16a6b0: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16a6b0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16a6b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a6b8: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16a6b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16a6bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a6c0: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16a6c4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a6c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a6c8: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16A6C8u;
    SET_GPR_U32(ctx, 31, 0x16A6D0u);
    ctx->pc = 0x16A6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A6C8u;
    // 0x16a6cc: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16A6C8u, 0x16A6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6D0u;
label_16a6d0:
    // 0x16a6d0: 0x86290070  lh          $t1, 0x70($s1)
    ctx->pc = 0x16a6d0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x16a6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a6d8: 0x92280275  lbu         $t0, 0x275($s1)
    ctx->pc = 0x16a6d8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 629)));
    // 0x16a6dc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16a6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16a6e0: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16a6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16a6e4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a6e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a6e8: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16A6E8u;
    SET_GPR_U32(ctx, 31, 0x16A6F0u);
    ctx->pc = 0x16A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A6E8u;
    // 0x16a6ec: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16A6E8u, 0x16A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6F0u;
label_16a6f0:
    // 0x16a6f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16a6f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a6f4: 0x86220272  lh          $v0, 0x272($s1)
    ctx->pc = 0x16a6f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 626)));
    // 0x16a6f8: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16A6F8u;
    {
        const bool branch_taken_0x16a6f8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16a6f8) {
            ctx->pc = 0x16A720u;
            goto label_16a720;
        }
    }
    ctx->pc = 0x16A700u;
    // 0x16a700: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A700u;
    SET_GPR_U32(ctx, 31, 0x16A708u);
    ctx->pc = 0x16A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A700u;
    // 0x16a704: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A700u, 0x16A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A708u;
label_16a708:
    // 0x16a708: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16a708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a70c: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16a710: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16a710u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a714: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a718: 0xc05e610  jal         func_179840
    ctx->pc = 0x16A718u;
    SET_GPR_U32(ctx, 31, 0x16A720u);
    ctx->pc = 0x16A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A718u;
    // 0x16a71c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16A718u, 0x16A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A720u;
label_16a720:
    // 0x16a720: 0x92220274  lbu         $v0, 0x274($s1)
    ctx->pc = 0x16a720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 628)));
    // 0x16a724: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x16A724u;
    {
        const bool branch_taken_0x16a724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A724u;
        // 0x16a728: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a724) {
            ctx->pc = 0x16A768u;
            goto label_16a768;
        }
    }
    ctx->pc = 0x16A72Cu;
    // 0x16a72c: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x16a72cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x16a730: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x16a730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16a734: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x16A734u;
    {
        const bool branch_taken_0x16a734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x16a734) {
            ctx->pc = 0x16A764u;
            goto label_16a764;
        }
    }
    ctx->pc = 0x16A73Cu;
    // 0x16a73c: 0x86290000  lh          $t1, 0x0($s1)
    ctx->pc = 0x16a73cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a744: 0x962b0020  lhu         $t3, 0x20($s1)
    ctx->pc = 0x16a744u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x16a748: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16a748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16a74c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16a74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a750: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a750u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a754: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16a754u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16a758: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16A758u;
    SET_GPR_U32(ctx, 31, 0x16A760u);
    ctx->pc = 0x16A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A758u;
    // 0x16a75c: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16A758u, 0x16A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A760u;
label_16a760:
    // 0x16a760: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16a760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16a764:
    // 0x16a764: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16a764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16a768:
    // 0x16a768: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a76c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16a76cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a770: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16a770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16a774: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a778: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16a778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a77c: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16a77cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a780: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16a780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16a784: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a788: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16a788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16a78c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16a78cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a790: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a790u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a794: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a798: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16a798u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16a79c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16a79cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a7a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a7a4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16a7a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a7a8: 0x86281284  lh          $t0, 0x1284($s1)
    ctx->pc = 0x16a7a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4740)));
    // 0x16a7ac: 0x86291286  lh          $t1, 0x1286($s1)
    ctx->pc = 0x16a7acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4742)));
    // 0x16a7b0: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16A7B0u;
    SET_GPR_U32(ctx, 31, 0x16A7B8u);
    ctx->pc = 0x16A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A7B0u;
    // 0x16a7b4: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16A7B0u, 0x16A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A7B8u;
label_16a7b8:
    // 0x16a7b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x16a7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a7bc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16A7BCu;
    SET_GPR_U32(ctx, 31, 0x16A7C4u);
    ctx->pc = 0x16A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A7BCu;
    // 0x16a7c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16A7BCu, 0x16A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A7C4u;
label_16a7c4:
    // 0x16a7c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16a7c8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A7C8u;
    SET_GPR_U32(ctx, 31, 0x16A7D0u);
    ctx->pc = 0x16A7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A7C8u;
    // 0x16a7cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A7C8u, 0x16A7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A7D0u;
label_16a7d0:
    // 0x16a7d0: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a7d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16a7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a7d8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16a7d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a7dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16a7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a7e0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16A7E0u;
    SET_GPR_U32(ctx, 31, 0x16A7E8u);
    ctx->pc = 0x16A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A7E0u;
    // 0x16a7e4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16A7E0u, 0x16A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A7E8u;
label_16a7e8:
    // 0x16a7e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x16a7e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a7ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16a7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16a7f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16a7f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a7f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16a7f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a7f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16a7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7FCu;
        // 0x16a800: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A804u;
    // 0x16a804: 0x0  nop
    ctx->pc = 0x16a804u;
    // NOP
    // 0x16a808: 0x0  nop
    ctx->pc = 0x16a808u;
    // NOP
    // 0x16a80c: 0x0  nop
    ctx->pc = 0x16a80cu;
    // NOP
    ctx->pc = 0x16a810u;
}
