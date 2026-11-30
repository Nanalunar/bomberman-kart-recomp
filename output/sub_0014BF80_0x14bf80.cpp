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

// Function: sub_0014BF80
// Address: 0x14bf80 - 0x14c250
void sub_0014BF80_0x14bf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BF80_0x14bf80");
#endif

    switch (ctx->pc) {
        case 0x14bf9cu: goto label_14bf9c;
        case 0x14bfdcu: goto label_14bfdc;
        case 0x14bff0u: goto label_14bff0;
        case 0x14c000u: goto label_14c000;
        case 0x14c010u: goto label_14c010;
        case 0x14c020u: goto label_14c020;
        case 0x14c038u: goto label_14c038;
        case 0x14c040u: goto label_14c040;
        case 0x14c064u: goto label_14c064;
        case 0x14c074u: goto label_14c074;
        case 0x14c084u: goto label_14c084;
        case 0x14c0b0u: goto label_14c0b0;
        case 0x14c0d4u: goto label_14c0d4;
        case 0x14c0e4u: goto label_14c0e4;
        case 0x14c0f8u: goto label_14c0f8;
        case 0x14c124u: goto label_14c124;
        case 0x14c144u: goto label_14c144;
        case 0x14c158u: goto label_14c158;
        case 0x14c16cu: goto label_14c16c;
        case 0x14c180u: goto label_14c180;
        case 0x14c198u: goto label_14c198;
        case 0x14c1a0u: goto label_14c1a0;
        case 0x14c1d4u: goto label_14c1d4;
        case 0x14c218u: goto label_14c218;
        case 0x14c230u: goto label_14c230;
        default: break;
    }

    ctx->pc = 0x14bf80u;

    // 0x14bf80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14bf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14bf84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14bf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14bf88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14bf8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14bf90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14bf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf94: 0xc046658  jal         func_119960
    ctx->pc = 0x14BF94u;
    SET_GPR_U32(ctx, 31, 0x14BF9Cu);
    ctx->pc = 0x14BF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF94u;
    // 0x14bf98: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14BF94u, 0x14BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BF9Cu;
label_14bf9c:
    // 0x14bf9c: 0x8e44047c  lw          $a0, 0x47C($s2)
    ctx->pc = 0x14bf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1148)));
    // 0x14bfa0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14bfa4: 0x108300a2  beq         $a0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x14BFA4u;
    {
        const bool branch_taken_0x14bfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x14BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BFA4u;
        // 0x14bfa8: 0x28900  sll         $s1, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bfa4) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14BFACu;
    // 0x14bfac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14bfb0: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x14BFB0u;
    {
        const bool branch_taken_0x14bfb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x14BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BFB0u;
        // 0x14bfb4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bfb0) {
            ctx->pc = 0x14C144u;
            goto label_14c144;
        }
    }
    ctx->pc = 0x14BFB8u;
    // 0x14bfb8: 0x10830042  beq         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x14BFB8u;
    {
        const bool branch_taken_0x14bfb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14bfb8) {
            ctx->pc = 0x14C0C4u;
            goto label_14c0c4;
        }
    }
    ctx->pc = 0x14BFC0u;
    // 0x14bfc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14bfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14bfc4: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x14BFC4u;
    {
        const bool branch_taken_0x14bfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14bfc4) {
            ctx->pc = 0x14C040u;
            goto label_14c040;
        }
    }
    ctx->pc = 0x14BFCCu;
    // 0x14bfcc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BFCCu;
    {
        const bool branch_taken_0x14bfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bfcc) {
            ctx->pc = 0x14BFDCu;
            goto label_14bfdc;
        }
    }
    ctx->pc = 0x14BFD4u;
    // 0x14bfd4: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x14BFD4u;
    {
        const bool branch_taken_0x14bfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BFD4u;
        // 0x14bfd8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bfd4) {
            ctx->pc = 0x14C234u;
            goto label_14c234;
        }
    }
    ctx->pc = 0x14BFDCu;
label_14bfdc:
    // 0x14bfdc: 0x26440454  addiu       $a0, $s2, 0x454
    ctx->pc = 0x14bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1108));
    // 0x14bfe0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14bfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14bfe4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x14bfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14bfe8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14BFE8u;
    SET_GPR_U32(ctx, 31, 0x14BFF0u);
    ctx->pc = 0x14BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BFE8u;
    // 0x14bfec: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14BFE8u, 0x14BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFF0u;
label_14bff0:
    // 0x14bff0: 0x26440458  addiu       $a0, $s2, 0x458
    ctx->pc = 0x14bff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1112));
    // 0x14bff4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14bff8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14BFF8u;
    SET_GPR_U32(ctx, 31, 0x14C000u);
    ctx->pc = 0x14BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BFF8u;
    // 0x14bffc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14BFF8u, 0x14C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C000u;
label_14c000:
    // 0x14c000: 0x2644045c  addiu       $a0, $s2, 0x45C
    ctx->pc = 0x14c000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1116));
    // 0x14c004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c008: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C008u;
    SET_GPR_U32(ctx, 31, 0x14C010u);
    ctx->pc = 0x14C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C008u;
    // 0x14c00c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C008u, 0x14C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C010u;
label_14c010:
    // 0x14c010: 0x26440460  addiu       $a0, $s2, 0x460
    ctx->pc = 0x14c010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x14c014: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c018: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C018u;
    SET_GPR_U32(ctx, 31, 0x14C020u);
    ctx->pc = 0x14C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C018u;
    // 0x14c01c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C018u, 0x14C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C020u;
label_14c020:
    // 0x14c020: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x14c020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x14c024: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x14c024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x14c028: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c02c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14c02cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14c030: 0xc051850  jal         func_146140
    ctx->pc = 0x14C030u;
    SET_GPR_U32(ctx, 31, 0x14C038u);
    ctx->pc = 0x14C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C030u;
    // 0x14c034: 0x26440610  addiu       $a0, $s2, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x14C030u, 0x14C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C038u;
label_14c038:
    // 0x14c038: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x14C038u;
    {
        const bool branch_taken_0x14c038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c038) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C040u;
label_14c040:
    // 0x14c040: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x14c040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14c044: 0x3c02428c  lui         $v0, 0x428C
    ctx->pc = 0x14c044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17036 << 16));
    // 0x14c048: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14c048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14c04c: 0x26440610  addiu       $a0, $s2, 0x610
    ctx->pc = 0x14c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    // 0x14c050: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x14c050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x14c054: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x14c054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x14c058: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c05c: 0xc051850  jal         func_146140
    ctx->pc = 0x14C05Cu;
    SET_GPR_U32(ctx, 31, 0x14C064u);
    ctx->pc = 0x14C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C05Cu;
    // 0x14c060: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x14C05Cu, 0x14C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C064u;
label_14c064:
    // 0x14c064: 0x26440454  addiu       $a0, $s2, 0x454
    ctx->pc = 0x14c064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1108));
    // 0x14c068: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14c068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c06c: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C06Cu;
    SET_GPR_U32(ctx, 31, 0x14C074u);
    ctx->pc = 0x14C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C06Cu;
    // 0x14c070: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C06Cu, 0x14C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C074u;
label_14c074:
    // 0x14c074: 0x26440458  addiu       $a0, $s2, 0x458
    ctx->pc = 0x14c074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1112));
    // 0x14c078: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c07c: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C07Cu;
    SET_GPR_U32(ctx, 31, 0x14C084u);
    ctx->pc = 0x14C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C07Cu;
    // 0x14c080: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C07Cu, 0x14C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C084u;
label_14c084:
    // 0x14c084: 0x8e430620  lw          $v1, 0x620($s2)
    ctx->pc = 0x14c084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1568)));
    // 0x14c088: 0x14600069  bnez        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x14C088u;
    {
        const bool branch_taken_0x14c088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c088) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C090u;
    // 0x14c090: 0x8e430468  lw          $v1, 0x468($s2)
    ctx->pc = 0x14c090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1128)));
    // 0x14c094: 0x278280d8  addiu       $v0, $gp, -0x7F28
    ctx->pc = 0x14c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934744));
    // 0x14c098: 0x26440470  addiu       $a0, $s2, 0x470
    ctx->pc = 0x14c098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1136));
    // 0x14c09c: 0x26450474  addiu       $a1, $s2, 0x474
    ctx->pc = 0x14c09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1140));
    // 0x14c0a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c0a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14c0a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c0a8: 0xc052e70  jal         func_14B9C0
    ctx->pc = 0x14C0A8u;
    SET_GPR_U32(ctx, 31, 0x14C0B0u);
    ctx->pc = 0x14C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0A8u;
    // 0x14c0ac: 0xae420470  sw          $v0, 0x470($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 1136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B9C0u, 0x14C0A8u, 0x14C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0B0u;
label_14c0b0:
    // 0x14c0b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x14c0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14c0b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14c0b8: 0xa0601d68  sb          $zero, 0x1D68($v1)
    ctx->pc = 0x14c0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7528), (uint8_t)GPR_U32(ctx, 0));
    // 0x14c0bc: 0xae400478  sw          $zero, 0x478($s2)
    ctx->pc = 0x14c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1144), GPR_U32(ctx, 0));
    // 0x14c0c0: 0xae42047c  sw          $v0, 0x47C($s2)
    ctx->pc = 0x14c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1148), GPR_U32(ctx, 2));
label_14c0c4:
    // 0x14c0c4: 0x26440454  addiu       $a0, $s2, 0x454
    ctx->pc = 0x14c0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1108));
    // 0x14c0c8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14c0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c0cc: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C0CCu;
    SET_GPR_U32(ctx, 31, 0x14C0D4u);
    ctx->pc = 0x14C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0CCu;
    // 0x14c0d0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C0CCu, 0x14C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0D4u;
label_14c0d4:
    // 0x14c0d4: 0x26440458  addiu       $a0, $s2, 0x458
    ctx->pc = 0x14c0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1112));
    // 0x14c0d8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14c0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14c0dc: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C0DCu;
    SET_GPR_U32(ctx, 31, 0x14C0E4u);
    ctx->pc = 0x14C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0DCu;
    // 0x14c0e0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C0DCu, 0x14C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0E4u;
label_14c0e4:
    // 0x14c0e4: 0x8e430478  lw          $v1, 0x478($s2)
    ctx->pc = 0x14c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1144)));
    // 0x14c0e8: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x14C0E8u;
    {
        const bool branch_taken_0x14c0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c0e8) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C0F0u;
    // 0x14c0f0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14C0F0u;
    SET_GPR_U32(ctx, 31, 0x14C0F8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14C0F0u, 0x14C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0F8u;
label_14c0f8:
    // 0x14c0f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c0fc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x14C0FCu;
    {
        const bool branch_taken_0x14c0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c0fc) {
            ctx->pc = 0x14C124u;
            goto label_14c124;
        }
    }
    ctx->pc = 0x14C104u;
    // 0x14c104: 0xc6410020  lwc1        $f1, 0x20($s2)
    ctx->pc = 0x14c104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14c108: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x14c108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x14c10c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x14c10cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14c110: 0x0  nop
    ctx->pc = 0x14c110u;
    // NOP
    // 0x14c114: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x14c114u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x14c118: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x14c118u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14c11c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14C11Cu;
    {
        const bool branch_taken_0x14c11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C11Cu;
        // 0x14c120: 0xe6400610  swc1        $f0, 0x610($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1552), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c11c) {
            ctx->pc = 0x14C13Cu;
            goto label_14c13c;
        }
    }
    ctx->pc = 0x14C124u;
label_14c124:
    // 0x14c124: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x14c124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14c128: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x14c128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x14c12c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14c12cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14c130: 0x0  nop
    ctx->pc = 0x14c130u;
    // NOP
    // 0x14c134: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x14c134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x14c138: 0xe6400610  swc1        $f0, 0x610($s2)
    ctx->pc = 0x14c138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 1552), bits); }
label_14c13c:
    // 0x14c13c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x14C13Cu;
    {
        const bool branch_taken_0x14c13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C13Cu;
        // 0x14c140: 0xae40047c  sw          $zero, 0x47C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c13c) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C144u;
label_14c144:
    // 0x14c144: 0x26440454  addiu       $a0, $s2, 0x454
    ctx->pc = 0x14c144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1108));
    // 0x14c148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c14c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x14c14cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14c150: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C150u;
    SET_GPR_U32(ctx, 31, 0x14C158u);
    ctx->pc = 0x14C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C150u;
    // 0x14c154: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C150u, 0x14C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C158u;
label_14c158:
    // 0x14c158: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x14c158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x14c15c: 0x26440458  addiu       $a0, $s2, 0x458
    ctx->pc = 0x14c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1112));
    // 0x14c160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14c160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c164: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C164u;
    SET_GPR_U32(ctx, 31, 0x14C16Cu);
    ctx->pc = 0x14C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C164u;
    // 0x14c168: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C164u, 0x14C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C16Cu;
label_14c16c:
    // 0x14c16c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x14c16cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x14c170: 0x2644045c  addiu       $a0, $s2, 0x45C
    ctx->pc = 0x14c170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1116));
    // 0x14c174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c178: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C178u;
    SET_GPR_U32(ctx, 31, 0x14C180u);
    ctx->pc = 0x14C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C178u;
    // 0x14c17c: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C178u, 0x14C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C180u;
label_14c180:
    // 0x14c180: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x14c180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x14c184: 0x26440460  addiu       $a0, $s2, 0x460
    ctx->pc = 0x14c184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x14c188: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x14c188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x14c18c: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x14c18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x14c190: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14C190u;
    SET_GPR_U32(ctx, 31, 0x14C198u);
    ctx->pc = 0x14C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C190u;
    // 0x14c194: 0x512823  subu        $a1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14C190u, 0x14C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C198u;
label_14c198:
    // 0x14c198: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14C198u;
    SET_GPR_U32(ctx, 31, 0x14C1A0u);
    ctx->pc = 0x14C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C198u;
    // 0x14c19c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14C198u, 0x14C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1A0u;
label_14c1a0:
    // 0x14c1a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c1a4: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14C1A4u;
    {
        const bool branch_taken_0x14c1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c1a4) {
            ctx->pc = 0x14C218u;
            goto label_14c218;
        }
    }
    ctx->pc = 0x14C1ACu;
    // 0x14c1ac: 0x8e420620  lw          $v0, 0x620($s2)
    ctx->pc = 0x14c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1568)));
    // 0x14c1b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C1B0u;
    {
        const bool branch_taken_0x14c1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1B0u;
        // 0x14c1b4: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c1b0) {
            ctx->pc = 0x14C1BCu;
            goto label_14c1bc;
        }
    }
    ctx->pc = 0x14C1B8u;
    // 0x14c1b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14c1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c1bc:
    // 0x14c1bc: 0x3c03c28c  lui         $v1, 0xC28C
    ctx->pc = 0x14c1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49804 << 16));
    // 0x14c1c0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x14c1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x14c1c4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14c1c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14c1c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c1c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c1cc: 0xc051850  jal         func_146140
    ctx->pc = 0x14C1CCu;
    SET_GPR_U32(ctx, 31, 0x14C1D4u);
    ctx->pc = 0x14C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1CCu;
    // 0x14c1d0: 0x26440610  addiu       $a0, $s2, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x14C1CCu, 0x14C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1D4u;
label_14c1d4:
    // 0x14c1d4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x14C1D4u;
    {
        const bool branch_taken_0x14c1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1D4u;
        // 0x14c1d8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c1d4) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C1DCu;
    // 0x14c1dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14c1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c1e0: 0xae43047c  sw          $v1, 0x47C($s2)
    ctx->pc = 0x14c1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1148), GPR_U32(ctx, 3));
    // 0x14c1e4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14c1e8: 0x8e430464  lw          $v1, 0x464($s2)
    ctx->pc = 0x14c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1124)));
    // 0x14c1ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c1f0: 0xa0651d44  sb          $a1, 0x1D44($v1)
    ctx->pc = 0x14c1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7492), (uint8_t)GPR_U32(ctx, 5));
    // 0x14c1f4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x14c1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14c1f8: 0x8e430464  lw          $v1, 0x464($s2)
    ctx->pc = 0x14c1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1124)));
    // 0x14c1fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c200: 0xa0651d38  sb          $a1, 0x1D38($v1)
    ctx->pc = 0x14c200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7480), (uint8_t)GPR_U32(ctx, 5));
    // 0x14c204: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x14c204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14c208: 0xa0651d9c  sb          $a1, 0x1D9C($v1)
    ctx->pc = 0x14c208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7580), (uint8_t)GPR_U32(ctx, 5));
    // 0x14c20c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x14c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14c210: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14C210u;
    {
        const bool branch_taken_0x14c210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C210u;
        // 0x14c214: 0xac601c20  sw          $zero, 0x1C20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 7200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c210) {
            ctx->pc = 0x14C230u;
            goto label_14c230;
        }
    }
    ctx->pc = 0x14C218u;
label_14c218:
    // 0x14c218: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x14c218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x14c21c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x14c21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x14c220: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14c220u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14c224: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14c224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14c228: 0xc051850  jal         func_146140
    ctx->pc = 0x14C228u;
    SET_GPR_U32(ctx, 31, 0x14C230u);
    ctx->pc = 0x14C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C228u;
    // 0x14c22c: 0x26440610  addiu       $a0, $s2, 0x610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146140u, 0x14C228u, 0x14C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C230u;
label_14c230:
    // 0x14c230: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14c230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_14c234:
    // 0x14c234: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c23c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c240: 0x3e00008  jr          $ra
    ctx->pc = 0x14C240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C240u;
        // 0x14c244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C248u;
    // 0x14c248: 0x0  nop
    ctx->pc = 0x14c248u;
    // NOP
    // 0x14c24c: 0x0  nop
    ctx->pc = 0x14c24cu;
    // NOP
    ctx->pc = 0x14c250u;
}
