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

// Function: sub_001A4FB0
// Address: 0x1a4fb0 - 0x1a5210
void sub_001A4FB0_0x1a4fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4FB0_0x1a4fb0");
#endif

    switch (ctx->pc) {
        case 0x1a4fd8u: goto label_1a4fd8;
        case 0x1a4fecu: goto label_1a4fec;
        case 0x1a4ffcu: goto label_1a4ffc;
        case 0x1a5004u: goto label_1a5004;
        case 0x1a500cu: goto label_1a500c;
        case 0x1a5014u: goto label_1a5014;
        case 0x1a5028u: goto label_1a5028;
        case 0x1a503cu: goto label_1a503c;
        case 0x1a507cu: goto label_1a507c;
        case 0x1a5098u: goto label_1a5098;
        case 0x1a50a8u: goto label_1a50a8;
        case 0x1a50b8u: goto label_1a50b8;
        case 0x1a50c0u: goto label_1a50c0;
        case 0x1a50c8u: goto label_1a50c8;
        case 0x1a50d0u: goto label_1a50d0;
        case 0x1a50e8u: goto label_1a50e8;
        case 0x1a5100u: goto label_1a5100;
        case 0x1a511cu: goto label_1a511c;
        case 0x1a5128u: goto label_1a5128;
        case 0x1a5134u: goto label_1a5134;
        case 0x1a5170u: goto label_1a5170;
        case 0x1a517cu: goto label_1a517c;
        case 0x1a5198u: goto label_1a5198;
        case 0x1a51b4u: goto label_1a51b4;
        case 0x1a51e0u: goto label_1a51e0;
        case 0x1a51f0u: goto label_1a51f0;
        case 0x1a51fcu: goto label_1a51fc;
        default: break;
    }

    ctx->pc = 0x1a4fb0u;

    // 0x1a4fb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a4fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a4fb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a4fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4fb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a4fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a4fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4fc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4fc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a4fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4fc8: 0x8e0704a8  lw          $a3, 0x4A8($s0)
    ctx->pc = 0x1a4fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1192)));
    // 0x1a4fcc: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x1a4fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a4fd0: 0xc04dda4  jal         func_137690
    ctx->pc = 0x1A4FD0u;
    SET_GPR_U32(ctx, 31, 0x1A4FD8u);
    ctx->pc = 0x1A4FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4FD0u;
    // 0x1a4fd4: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137690u, 0x1A4FD0u, 0x1A4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4FD8u;
label_1a4fd8:
    // 0x1a4fd8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A4FD8u;
    {
        const bool branch_taken_0x1a4fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4fd8) {
            ctx->pc = 0x1A5014u;
            goto label_1a5014;
        }
    }
    ctx->pc = 0x1A4FE0u;
    // 0x1a4fe0: 0x8e1104a8  lw          $s1, 0x4A8($s0)
    ctx->pc = 0x1a4fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1192)));
    // 0x1a4fe4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A4FE4u;
    SET_GPR_U32(ctx, 31, 0x1A4FECu);
    ctx->pc = 0x1A4FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4FE4u;
    // 0x1a4fe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A4FE4u, 0x1A4FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4FECu;
label_1a4fec:
    // 0x1a4fec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a4fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ff0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a4ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ff4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1A4FF4u;
    SET_GPR_U32(ctx, 31, 0x1A4FFCu);
    ctx->pc = 0x1A4FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4FF4u;
    // 0x1a4ff8: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1A4FF4u, 0x1A4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4FFCu;
label_1a4ffc:
    // 0x1a4ffc: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x1A4FFCu;
    SET_GPR_U32(ctx, 31, 0x1A5004u);
    ctx->pc = 0x1A5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4FFCu;
    // 0x1a5000: 0x26040470  addiu       $a0, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x1A4FFCu, 0x1A5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5004u;
label_1a5004:
    // 0x1a5004: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A5004u;
    SET_GPR_U32(ctx, 31, 0x1A500Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A5004u, 0x1A500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A500Cu;
label_1a500c:
    // 0x1a500c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x1A500Cu;
    {
        const bool branch_taken_0x1a500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A500Cu;
        // 0x1a5010: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a500c) {
            ctx->pc = 0x1A5200u;
            goto label_1a5200;
        }
    }
    ctx->pc = 0x1A5014u;
label_1a5014:
    // 0x1a5014: 0xc6000474  lwc1        $f0, 0x474($s0)
    ctx->pc = 0x1a5014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5018: 0xe60004a0  swc1        $f0, 0x4A0($s0)
    ctx->pc = 0x1a5018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
    // 0x1a501c: 0x8e0404b8  lw          $a0, 0x4B8($s0)
    ctx->pc = 0x1a501cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1208)));
    // 0x1a5020: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x1A5020u;
    SET_GPR_U32(ctx, 31, 0x1A5028u);
    ctx->pc = 0x1A5024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5020u;
    // 0x1a5024: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x1A5020u, 0x1A5028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5028u;
label_1a5028:
    // 0x1a5028: 0xae0204b8  sw          $v0, 0x4B8($s0)
    ctx->pc = 0x1a5028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1208), GPR_U32(ctx, 2));
    // 0x1a502c: 0x26050470  addiu       $a1, $s0, 0x470
    ctx->pc = 0x1a502cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a5030: 0x8e0404b8  lw          $a0, 0x4B8($s0)
    ctx->pc = 0x1a5030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1208)));
    // 0x1a5034: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1A5034u;
    SET_GPR_U32(ctx, 31, 0x1A503Cu);
    ctx->pc = 0x1A5038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5034u;
    // 0x1a5038: 0x260604bc  addiu       $a2, $s0, 0x4BC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1A5034u, 0x1A503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A503Cu;
label_1a503c:
    // 0x1a503c: 0xe60004c8  swc1        $f0, 0x4C8($s0)
    ctx->pc = 0x1a503cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1224), bits); }
    // 0x1a5040: 0xc60104a4  lwc1        $f1, 0x4A4($s0)
    ctx->pc = 0x1a5040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a5044: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a5044u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a5048: 0xe6000474  swc1        $f0, 0x474($s0)
    ctx->pc = 0x1a5048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1140), bits); }
    // 0x1a504c: 0xc60104a0  lwc1        $f1, 0x4A0($s0)
    ctx->pc = 0x1a504cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a5050: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a5050u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a5054: 0x0  nop
    ctx->pc = 0x1a5054u;
    // NOP
    // 0x1a5058: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5058u;
    {
        const bool branch_taken_0x1a5058 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a5058) {
            ctx->pc = 0x1A5064u;
            goto label_1a5064;
        }
    }
    ctx->pc = 0x1A5060u;
    // 0x1a5060: 0xe6010474  swc1        $f1, 0x474($s0)
    ctx->pc = 0x1a5060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1140), bits); }
label_1a5064:
    // 0x1a5064: 0x8e0504b8  lw          $a1, 0x4B8($s0)
    ctx->pc = 0x1a5064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1208)));
    // 0x1a5068: 0xc60c0480  lwc1        $f12, 0x480($s0)
    ctx->pc = 0x1a5068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a506c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a506cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a5070: 0x26060490  addiu       $a2, $s0, 0x490
    ctx->pc = 0x1a5070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x1a5074: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1A5074u;
    SET_GPR_U32(ctx, 31, 0x1A507Cu);
    ctx->pc = 0x1A5078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5074u;
    // 0x1a5078: 0x26070470  addiu       $a3, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1A5074u, 0x1A507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A507Cu;
label_1a507c:
    // 0x1a507c: 0xae0204c0  sw          $v0, 0x4C0($s0)
    ctx->pc = 0x1a507cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1216), GPR_U32(ctx, 2));
    // 0x1a5080: 0x8e0204c0  lw          $v0, 0x4C0($s0)
    ctx->pc = 0x1a5080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1216)));
    // 0x1a5084: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A5084u;
    {
        const bool branch_taken_0x1a5084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5084) {
            ctx->pc = 0x1A50D0u;
            goto label_1a50d0;
        }
    }
    ctx->pc = 0x1A508Cu;
    // 0x1a508c: 0x8e1104a8  lw          $s1, 0x4A8($s0)
    ctx->pc = 0x1a508cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1192)));
    // 0x1a5090: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1A5090u;
    SET_GPR_U32(ctx, 31, 0x1A5098u);
    ctx->pc = 0x1A5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5090u;
    // 0x1a5094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1A5090u, 0x1A5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5098u;
label_1a5098:
    // 0x1a5098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a5098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a509c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a509cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a50a0: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1A50A0u;
    SET_GPR_U32(ctx, 31, 0x1A50A8u);
    ctx->pc = 0x1A50A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50A0u;
    // 0x1a50a4: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1A50A0u, 0x1A50A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50A8u;
label_1a50a8:
    // 0x1a50a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a50a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a50ac: 0x26060470  addiu       $a2, $s0, 0x470
    ctx->pc = 0x1a50acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a50b0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1A50B0u;
    SET_GPR_U32(ctx, 31, 0x1A50B8u);
    ctx->pc = 0x1A50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50B0u;
    // 0x1a50b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1A50B0u, 0x1A50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50B8u;
label_1a50b8:
    // 0x1a50b8: 0xc0627d8  jal         func_189F60
    ctx->pc = 0x1A50B8u;
    SET_GPR_U32(ctx, 31, 0x1A50C0u);
    ctx->pc = 0x1A50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50B8u;
    // 0x1a50bc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F60u, 0x1A50B8u, 0x1A50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50C0u;
label_1a50c0:
    // 0x1a50c0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A50C0u;
    SET_GPR_U32(ctx, 31, 0x1A50C8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A50C0u, 0x1A50C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50C8u;
label_1a50c8:
    // 0x1a50c8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1A50C8u;
    {
        const bool branch_taken_0x1a50c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a50c8) {
            ctx->pc = 0x1A51FCu;
            goto label_1a51fc;
        }
    }
    ctx->pc = 0x1A50D0u;
label_1a50d0:
    // 0x1a50d0: 0xc6010474  lwc1        $f1, 0x474($s0)
    ctx->pc = 0x1a50d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a50d4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a50d8: 0xc60004a0  lwc1        $f0, 0x4A0($s0)
    ctx->pc = 0x1a50d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a50dc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a50dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a50e0: 0xc046112  jal         func_118448
    ctx->pc = 0x1A50E0u;
    SET_GPR_U32(ctx, 31, 0x1A50E8u);
    ctx->pc = 0x1A50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50E0u;
    // 0x1a50e4: 0xe60004a0  swc1        $f0, 0x4A0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1A50E0u, 0x1A50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50E8u;
label_1a50e8:
    // 0x1a50e8: 0xc60004a0  lwc1        $f0, 0x4A0($s0)
    ctx->pc = 0x1a50e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a50ec: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a50ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a50f0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1a50f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a50f4: 0x26060450  addiu       $a2, $s0, 0x450
    ctx->pc = 0x1a50f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x1a50f8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x1A50F8u;
    SET_GPR_U32(ctx, 31, 0x1A5100u);
    ctx->pc = 0x1A50FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A50F8u;
    // 0x1a50fc: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x1A50F8u, 0x1A5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5100u;
label_1a5100:
    // 0x1a5100: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1a5100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1a5104: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x1a5104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x1a5108: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1a5108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1a510c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a510cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5110: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a5110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a5114: 0xc04605c  jal         func_118170
    ctx->pc = 0x1A5114u;
    SET_GPR_U32(ctx, 31, 0x1A511Cu);
    ctx->pc = 0x1A5118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5114u;
    // 0x1a5118: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x1A5114u, 0x1A511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A511Cu;
label_1a511c:
    // 0x1a511c: 0x26040450  addiu       $a0, $s0, 0x450
    ctx->pc = 0x1a511cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    // 0x1a5120: 0xc046144  jal         func_118510
    ctx->pc = 0x1A5120u;
    SET_GPR_U32(ctx, 31, 0x1A5128u);
    ctx->pc = 0x1A5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5120u;
    // 0x1a5124: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x1A5120u, 0x1A5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5128u;
label_1a5128:
    // 0x1a5128: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x1a5128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1a512c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1A512Cu;
    SET_GPR_U32(ctx, 31, 0x1A5134u);
    ctx->pc = 0x1A5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A512Cu;
    // 0x1a5130: 0x26050450  addiu       $a1, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1A512Cu, 0x1A5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5134u;
label_1a5134:
    // 0x1a5134: 0x8e0204cc  lw          $v0, 0x4CC($s0)
    ctx->pc = 0x1a5134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x1a5138: 0xc60004c4  lwc1        $f0, 0x4C4($s0)
    ctx->pc = 0x1a5138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a513c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1a513cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a5140: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a5140u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a5144: 0xe60004c4  swc1        $f0, 0x4C4($s0)
    ctx->pc = 0x1a5144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1220), bits); }
    // 0x1a5148: 0x8e0204cc  lw          $v0, 0x4CC($s0)
    ctx->pc = 0x1a5148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1228)));
    // 0x1a514c: 0xc60004c4  lwc1        $f0, 0x4C4($s0)
    ctx->pc = 0x1a514cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a5150: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1a5150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a5154: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1a5154u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a5158: 0x0  nop
    ctx->pc = 0x1a5158u;
    // NOP
    // 0x1a515c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1A515Cu;
    {
        const bool branch_taken_0x1a515c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A515Cu;
        // 0x1a5160: 0x26040410  addiu       $a0, $s0, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a515c) {
            ctx->pc = 0x1A5168u;
            goto label_1a5168;
        }
    }
    ctx->pc = 0x1A5164u;
    // 0x1a5164: 0xe60104c4  swc1        $f1, 0x4C4($s0)
    ctx->pc = 0x1a5164u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1220), bits); }
label_1a5168:
    // 0x1a5168: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1A5168u;
    SET_GPR_U32(ctx, 31, 0x1A5170u);
    ctx->pc = 0x1A516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5168u;
    // 0x1a516c: 0x26050450  addiu       $a1, $s0, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1A5168u, 0x1A5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5170u;
label_1a5170:
    // 0x1a5170: 0x26040410  addiu       $a0, $s0, 0x410
    ctx->pc = 0x1a5170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1a5174: 0xc046380  jal         func_118E00
    ctx->pc = 0x1A5174u;
    SET_GPR_U32(ctx, 31, 0x1A517Cu);
    ctx->pc = 0x1A5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5174u;
    // 0x1a5178: 0x26050470  addiu       $a1, $s0, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1A5174u, 0x1A517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A517Cu;
label_1a517c:
    // 0x1a517c: 0x8e0204b4  lw          $v0, 0x4B4($s0)
    ctx->pc = 0x1a517cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1204)));
    // 0x1a5180: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a5180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a5184: 0x24844de0  addiu       $a0, $a0, 0x4DE0
    ctx->pc = 0x1a5184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19936));
    // 0x1a5188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a5188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a518c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a518cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5190: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1A5190u;
    SET_GPR_U32(ctx, 31, 0x1A5198u);
    ctx->pc = 0x1A5194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5190u;
    // 0x1a5194: 0xae0204b4  sw          $v0, 0x4B4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1A5190u, 0x1A5198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5198u;
label_1a5198:
    // 0x1a5198: 0x7a020470  lq          $v0, 0x470($s0)
    ctx->pc = 0x1a5198u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x1a519c: 0x26040470  addiu       $a0, $s0, 0x470
    ctx->pc = 0x1a519cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1136));
    // 0x1a51a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a51a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51a4: 0x7e020490  sq          $v0, 0x490($s0)
    ctx->pc = 0x1a51a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1168), GPR_VEC(ctx, 2));
    // 0x1a51a8: 0xc60c04c4  lwc1        $f12, 0x4C4($s0)
    ctx->pc = 0x1a51a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a51ac: 0xc04608c  jal         func_118230
    ctx->pc = 0x1A51ACu;
    SET_GPR_U32(ctx, 31, 0x1A51B4u);
    ctx->pc = 0x1A51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51ACu;
    // 0x1a51b0: 0x26060430  addiu       $a2, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1A51ACu, 0x1A51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51B4u;
label_1a51b4:
    // 0x1a51b4: 0x860304dc  lh          $v1, 0x4DC($s0)
    ctx->pc = 0x1a51b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1244)));
    // 0x1a51b8: 0x3c02c0e0  lui         $v0, 0xC0E0
    ctx->pc = 0x1a51b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49376 << 16));
    // 0x1a51bc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a51bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a51c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a51c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a51c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a51c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a51c8: 0x0  nop
    ctx->pc = 0x1a51c8u;
    // NOP
    // 0x1a51cc: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1a51ccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1a51d0: 0x24620333  addiu       $v0, $v1, 0x333
    ctx->pc = 0x1a51d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 819));
    // 0x1a51d4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1a51d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1a51d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1A51D8u;
    SET_GPR_U32(ctx, 31, 0x1A51E0u);
    ctx->pc = 0x1A51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51D8u;
    // 0x1a51dc: 0xa60204dc  sh          $v0, 0x4DC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1244), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1A51D8u, 0x1A51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51E0u;
label_1a51e0:
    // 0x1a51e0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a51e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a51e4: 0x26060410  addiu       $a2, $s0, 0x410
    ctx->pc = 0x1a51e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1a51e8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1A51E8u;
    SET_GPR_U32(ctx, 31, 0x1A51F0u);
    ctx->pc = 0x1A51ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51E8u;
    // 0x1a51ec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1A51E8u, 0x1A51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51F0u;
label_1a51f0:
    // 0x1a51f0: 0x260404e0  addiu       $a0, $s0, 0x4E0
    ctx->pc = 0x1a51f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1248));
    // 0x1a51f4: 0xc05f680  jal         func_17DA00
    ctx->pc = 0x1A51F4u;
    SET_GPR_U32(ctx, 31, 0x1A51FCu);
    ctx->pc = 0x1A51F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51F4u;
    // 0x1a51f8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA00u, 0x1A51F4u, 0x1A51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51FCu;
label_1a51fc:
    // 0x1a51fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a51fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5200:
    // 0x1a5200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a5204: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5208: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5208u;
        // 0x1a520c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5210u;
}
