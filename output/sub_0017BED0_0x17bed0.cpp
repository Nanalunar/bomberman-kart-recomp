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

// Function: sub_0017BED0
// Address: 0x17bed0 - 0x17c320
void sub_0017BED0_0x17bed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BED0_0x17bed0");
#endif

    switch (ctx->pc) {
        case 0x17bf10u: goto label_17bf10;
        case 0x17bf2cu: goto label_17bf2c;
        case 0x17bf34u: goto label_17bf34;
        case 0x17bf3cu: goto label_17bf3c;
        case 0x17bf48u: goto label_17bf48;
        case 0x17bf60u: goto label_17bf60;
        case 0x17bf68u: goto label_17bf68;
        case 0x17bf70u: goto label_17bf70;
        case 0x17bf8cu: goto label_17bf8c;
        case 0x17bfa8u: goto label_17bfa8;
        case 0x17bfc8u: goto label_17bfc8;
        case 0x17bfd0u: goto label_17bfd0;
        case 0x17bfe8u: goto label_17bfe8;
        case 0x17bff0u: goto label_17bff0;
        case 0x17c004u: goto label_17c004;
        case 0x17c010u: goto label_17c010;
        case 0x17c018u: goto label_17c018;
        case 0x17c02cu: goto label_17c02c;
        case 0x17c040u: goto label_17c040;
        case 0x17c064u: goto label_17c064;
        case 0x17c08cu: goto label_17c08c;
        case 0x17c09cu: goto label_17c09c;
        case 0x17c0acu: goto label_17c0ac;
        case 0x17c0bcu: goto label_17c0bc;
        case 0x17c0c4u: goto label_17c0c4;
        case 0x17c0ccu: goto label_17c0cc;
        case 0x17c0f8u: goto label_17c0f8;
        case 0x17c110u: goto label_17c110;
        case 0x17c12cu: goto label_17c12c;
        case 0x17c138u: goto label_17c138;
        case 0x17c144u: goto label_17c144;
        case 0x17c15cu: goto label_17c15c;
        case 0x17c16cu: goto label_17c16c;
        case 0x17c178u: goto label_17c178;
        case 0x17c1b0u: goto label_17c1b0;
        case 0x17c1c8u: goto label_17c1c8;
        case 0x17c1f8u: goto label_17c1f8;
        case 0x17c208u: goto label_17c208;
        case 0x17c228u: goto label_17c228;
        case 0x17c230u: goto label_17c230;
        case 0x17c23cu: goto label_17c23c;
        case 0x17c24cu: goto label_17c24c;
        case 0x17c284u: goto label_17c284;
        case 0x17c2c4u: goto label_17c2c4;
        case 0x17c2d0u: goto label_17c2d0;
        case 0x17c2ecu: goto label_17c2ec;
        case 0x17c304u: goto label_17c304;
        default: break;
    }

    ctx->pc = 0x17bed0u;

    // 0x17bed0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x17bed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x17bed4: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x17bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x17bed8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17bed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17bedc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17bedcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bee0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17bee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17bee4: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x17bee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17bee8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17beec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17beecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bef0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17bef0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17bef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17bef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17bef8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17bef8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17befc: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x17befcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x17bf00: 0xaca205b0  sw          $v0, 0x5B0($a1)
    ctx->pc = 0x17bf00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1456), GPR_U32(ctx, 2));
    // 0x17bf04: 0x260605a0  addiu       $a2, $s0, 0x5A0
    ctx->pc = 0x17bf04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17bf08: 0xc04d844  jal         func_136110
    ctx->pc = 0x17BF08u;
    SET_GPR_U32(ctx, 31, 0x17BF10u);
    ctx->pc = 0x17BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF08u;
    // 0x17bf0c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x17BF08u, 0x17BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF10u;
label_17bf10:
    // 0x17bf10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17bf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bf14: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BF14u;
    {
        const bool branch_taken_0x17bf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x17BF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BF14u;
        // 0x17bf18: 0x260405a0  addiu       $a0, $s0, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bf14) {
            ctx->pc = 0x17BF3Cu;
            goto label_17bf3c;
        }
    }
    ctx->pc = 0x17BF1Cu;
    // 0x17bf1c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x17bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x17bf20: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17bf20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17bf24: 0xc062860  jal         func_18A180
    ctx->pc = 0x17BF24u;
    SET_GPR_U32(ctx, 31, 0x17BF2Cu);
    ctx->pc = 0x17BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF24u;
    // 0x17bf28: 0x26040530  addiu       $a0, $s0, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A180u, 0x17BF24u, 0x17BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF2Cu;
label_17bf2c:
    // 0x17bf2c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17BF2Cu;
    SET_GPR_U32(ctx, 31, 0x17BF34u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17BF2Cu, 0x17BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF34u;
label_17bf34:
    // 0x17bf34: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x17BF34u;
    {
        const bool branch_taken_0x17bf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BF34u;
        // 0x17bf38: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bf34) {
            ctx->pc = 0x17C308u;
            goto label_17c308;
        }
    }
    ctx->pc = 0x17BF3Cu;
label_17bf3c:
    // 0x17bf3c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17bf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17bf40: 0xc04dd60  jal         func_137580
    ctx->pc = 0x17BF40u;
    SET_GPR_U32(ctx, 31, 0x17BF48u);
    ctx->pc = 0x17BF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF40u;
    // 0x17bf44: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137580u, 0x17BF40u, 0x17BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF48u;
label_17bf48:
    // 0x17bf48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17BF48u;
    {
        const bool branch_taken_0x17bf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bf48) {
            ctx->pc = 0x17BF70u;
            goto label_17bf70;
        }
    }
    ctx->pc = 0x17BF50u;
    // 0x17bf50: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x17bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x17bf54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17bf54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17bf58: 0xc062860  jal         func_18A180
    ctx->pc = 0x17BF58u;
    SET_GPR_U32(ctx, 31, 0x17BF60u);
    ctx->pc = 0x17BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF58u;
    // 0x17bf5c: 0x26040530  addiu       $a0, $s0, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A180u, 0x17BF58u, 0x17BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF60u;
label_17bf60:
    // 0x17bf60: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17BF60u;
    SET_GPR_U32(ctx, 31, 0x17BF68u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17BF60u, 0x17BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF68u;
label_17bf68:
    // 0x17bf68: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x17BF68u;
    {
        const bool branch_taken_0x17bf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bf68) {
            ctx->pc = 0x17C304u;
            goto label_17c304;
        }
    }
    ctx->pc = 0x17BF70u;
label_17bf70:
    // 0x17bf70: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17bf74: 0x260405dc  addiu       $a0, $s0, 0x5DC
    ctx->pc = 0x17bf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1500));
    // 0x17bf78: 0x8e0605d8  lw          $a2, 0x5D8($s0)
    ctx->pc = 0x17bf78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    // 0x17bf7c: 0x260505a0  addiu       $a1, $s0, 0x5A0
    ctx->pc = 0x17bf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17bf80: 0xc44c0004  lwc1        $f12, 0x4($v0)
    ctx->pc = 0x17bf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17bf84: 0xc04db50  jal         func_136D40
    ctx->pc = 0x17BF84u;
    SET_GPR_U32(ctx, 31, 0x17BF8Cu);
    ctx->pc = 0x17BF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BF84u;
    // 0x17bf88: 0x26070500  addiu       $a3, $s0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D40u, 0x17BF84u, 0x17BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF8Cu;
label_17bf8c:
    // 0x17bf8c: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x17bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x17bf90: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x17bf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x17bf94: 0xae0205b0  sw          $v0, 0x5B0($s0)
    ctx->pc = 0x17bf94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1456), GPR_U32(ctx, 2));
    // 0x17bf98: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17bf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17bf9c: 0x8e0705d8  lw          $a3, 0x5D8($s0)
    ctx->pc = 0x17bf9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    // 0x17bfa0: 0xc04da20  jal         func_136880
    ctx->pc = 0x17BFA0u;
    SET_GPR_U32(ctx, 31, 0x17BFA8u);
    ctx->pc = 0x17BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFA0u;
    // 0x17bfa4: 0x260605a0  addiu       $a2, $s0, 0x5A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17BFA0u, 0x17BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BFA8u;
label_17bfa8:
    // 0x17bfa8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x17BFA8u;
    {
        const bool branch_taken_0x17bfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bfa8) {
            ctx->pc = 0x17C018u;
            goto label_17c018;
        }
    }
    ctx->pc = 0x17BFB0u;
    // 0x17bfb0: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x17bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x17bfb4: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x17bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x17bfb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17bfb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17bfbc: 0x260405a0  addiu       $a0, $s0, 0x5A0
    ctx->pc = 0x17bfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17bfc0: 0xc062860  jal         func_18A180
    ctx->pc = 0x17BFC0u;
    SET_GPR_U32(ctx, 31, 0x17BFC8u);
    ctx->pc = 0x17BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFC0u;
    // 0x17bfc4: 0xae0305dc  sw          $v1, 0x5DC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1500), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A180u, 0x17BFC0u, 0x17BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BFC8u;
label_17bfc8:
    // 0x17bfc8: 0xc062bc0  jal         func_18AF00
    ctx->pc = 0x17BFC8u;
    SET_GPR_U32(ctx, 31, 0x17BFD0u);
    ctx->pc = 0x17BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFC8u;
    // 0x17bfcc: 0x87a4007c  lh          $a0, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AF00u, 0x17BFC8u, 0x17BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BFD0u;
label_17bfd0:
    // 0x17bfd0: 0x8e0305d8  lw          $v1, 0x5D8($s0)
    ctx->pc = 0x17bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    // 0x17bfd4: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x17bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x17bfd8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BFD8u;
    {
        const bool branch_taken_0x17bfd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BFD8u;
        // 0x17bfdc: 0x3243c  dsll32      $a0, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bfd8) {
            ctx->pc = 0x17BFE8u;
            goto label_17bfe8;
        }
    }
    ctx->pc = 0x17BFE0u;
    // 0x17bfe0: 0xc0646d8  jal         func_191B60
    ctx->pc = 0x17BFE0u;
    SET_GPR_U32(ctx, 31, 0x17BFE8u);
    ctx->pc = 0x17BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFE0u;
    // 0x17bfe4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B60u, 0x17BFE0u, 0x17BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BFE8u;
label_17bfe8:
    // 0x17bfe8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x17BFE8u;
    SET_GPR_U32(ctx, 31, 0x17BFF0u);
    ctx->pc = 0x17BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFE8u;
    // 0x17bfec: 0x8e0405dc  lw          $a0, 0x5DC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1500)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x17BFE8u, 0x17BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BFF0u;
label_17bff0:
    // 0x17bff0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BFF0u;
    {
        const bool branch_taken_0x17bff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bff0) {
            ctx->pc = 0x17C004u;
            goto label_17c004;
        }
    }
    ctx->pc = 0x17BFF8u;
    // 0x17bff8: 0x8e0405dc  lw          $a0, 0x5DC($s0)
    ctx->pc = 0x17bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1500)));
    // 0x17bffc: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x17BFFCu;
    SET_GPR_U32(ctx, 31, 0x17C004u);
    ctx->pc = 0x17C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BFFCu;
    // 0x17c000: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x17BFFCu, 0x17C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C004u;
label_17c004:
    // 0x17c004: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17c004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17c008: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17C008u;
    SET_GPR_U32(ctx, 31, 0x17C010u);
    ctx->pc = 0x17C00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C008u;
    // 0x17c00c: 0x2484be50  addiu       $a0, $a0, -0x41B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17C008u, 0x17C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C010u;
label_17c010:
    // 0x17c010: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x17C010u;
    {
        const bool branch_taken_0x17c010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c010) {
            ctx->pc = 0x17C304u;
            goto label_17c304;
        }
    }
    ctx->pc = 0x17C018u;
label_17c018:
    // 0x17c018: 0xc60005a4  lwc1        $f0, 0x5A4($s0)
    ctx->pc = 0x17c018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c01c: 0xe60005d0  swc1        $f0, 0x5D0($s0)
    ctx->pc = 0x17c01cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1488), bits); }
    // 0x17c020: 0x8e0405e8  lw          $a0, 0x5E8($s0)
    ctx->pc = 0x17c020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1512)));
    // 0x17c024: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17C024u;
    SET_GPR_U32(ctx, 31, 0x17C02Cu);
    ctx->pc = 0x17C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C024u;
    // 0x17c028: 0x260505a0  addiu       $a1, $s0, 0x5A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17C024u, 0x17C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C02Cu;
label_17c02c:
    // 0x17c02c: 0xae0205e8  sw          $v0, 0x5E8($s0)
    ctx->pc = 0x17c02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1512), GPR_U32(ctx, 2));
    // 0x17c030: 0x260505a0  addiu       $a1, $s0, 0x5A0
    ctx->pc = 0x17c030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17c034: 0x8e0405e8  lw          $a0, 0x5E8($s0)
    ctx->pc = 0x17c034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1512)));
    // 0x17c038: 0xc051634  jal         func_1458D0
    ctx->pc = 0x17C038u;
    SET_GPR_U32(ctx, 31, 0x17C040u);
    ctx->pc = 0x17C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C038u;
    // 0x17c03c: 0x260605ec  addiu       $a2, $s0, 0x5EC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x17C038u, 0x17C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C040u;
label_17c040:
    // 0x17c040: 0xc60105d4  lwc1        $f1, 0x5D4($s0)
    ctx->pc = 0x17c040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1492)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c044: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c048: 0x260605c0  addiu       $a2, $s0, 0x5C0
    ctx->pc = 0x17c048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1472));
    // 0x17c04c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17c04cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17c050: 0xe60005a4  swc1        $f0, 0x5A4($s0)
    ctx->pc = 0x17c050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1444), bits); }
    // 0x17c054: 0x8e0505e8  lw          $a1, 0x5E8($s0)
    ctx->pc = 0x17c054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1512)));
    // 0x17c058: 0xc60c05b0  lwc1        $f12, 0x5B0($s0)
    ctx->pc = 0x17c058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17c05c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17C05Cu;
    SET_GPR_U32(ctx, 31, 0x17C064u);
    ctx->pc = 0x17C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C05Cu;
    // 0x17c060: 0x260705a0  addiu       $a3, $s0, 0x5A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17C05Cu, 0x17C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C064u;
label_17c064:
    // 0x17c064: 0xae0205f0  sw          $v0, 0x5F0($s0)
    ctx->pc = 0x17c064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1520), GPR_U32(ctx, 2));
    // 0x17c068: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x17c068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1520)));
    // 0x17c06c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17C06Cu;
    {
        const bool branch_taken_0x17c06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c06c) {
            ctx->pc = 0x17C080u;
            goto label_17c080;
        }
    }
    ctx->pc = 0x17C074u;
    // 0x17c074: 0x8e0205ec  lw          $v0, 0x5EC($s0)
    ctx->pc = 0x17c074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1516)));
    // 0x17c078: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x17C078u;
    {
        const bool branch_taken_0x17c078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17c078) {
            ctx->pc = 0x17C0CCu;
            goto label_17c0cc;
        }
    }
    ctx->pc = 0x17C080u;
label_17c080:
    // 0x17c080: 0x8e1105d8  lw          $s1, 0x5D8($s0)
    ctx->pc = 0x17c080u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1496)));
    // 0x17c084: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17C084u;
    SET_GPR_U32(ctx, 31, 0x17C08Cu);
    ctx->pc = 0x17C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C084u;
    // 0x17c088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17C084u, 0x17C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C08Cu;
label_17c08c:
    // 0x17c08c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17c08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c090: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x17c090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c094: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17C094u;
    SET_GPR_U32(ctx, 31, 0x17C09Cu);
    ctx->pc = 0x17C098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C094u;
    // 0x17c098: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17C094u, 0x17C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C09Cu;
label_17c09c:
    // 0x17c09c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c0a0: 0x260605a0  addiu       $a2, $s0, 0x5A0
    ctx->pc = 0x17c0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17c0a4: 0xc04604a  jal         func_118128
    ctx->pc = 0x17C0A4u;
    SET_GPR_U32(ctx, 31, 0x17C0ACu);
    ctx->pc = 0x17C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C0A4u;
    // 0x17c0a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17C0A4u, 0x17C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0ACu;
label_17c0ac:
    // 0x17c0ac: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x17c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x17c0b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17c0b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17c0b4: 0xc062860  jal         func_18A180
    ctx->pc = 0x17C0B4u;
    SET_GPR_U32(ctx, 31, 0x17C0BCu);
    ctx->pc = 0x17C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C0B4u;
    // 0x17c0b8: 0x26040530  addiu       $a0, $s0, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A180u, 0x17C0B4u, 0x17C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0BCu;
label_17c0bc:
    // 0x17c0bc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17C0BCu;
    SET_GPR_U32(ctx, 31, 0x17C0C4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17C0BCu, 0x17C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0C4u;
label_17c0c4:
    // 0x17c0c4: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x17C0C4u;
    {
        const bool branch_taken_0x17c0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17c0c4) {
            ctx->pc = 0x17C304u;
            goto label_17c304;
        }
    }
    ctx->pc = 0x17C0CCu;
label_17c0cc:
    // 0x17c0cc: 0xc60105a4  lwc1        $f1, 0x5A4($s0)
    ctx->pc = 0x17c0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c0d0: 0xc60005d0  lwc1        $f0, 0x5D0($s0)
    ctx->pc = 0x17c0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c0d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17c0d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17c0d8: 0xe60005d0  swc1        $f0, 0x5D0($s0)
    ctx->pc = 0x17c0d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1488), bits); }
    // 0x17c0dc: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c0e0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17c0e4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x17c0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x17c0e8: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x17C0E8u;
    {
        const bool branch_taken_0x17c0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C0E8u;
        // 0x17c0ec: 0x26040500  addiu       $a0, $s0, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c0e8) {
            ctx->pc = 0x17C2BCu;
            goto label_17c2bc;
        }
    }
    ctx->pc = 0x17C0F0u;
    // 0x17c0f0: 0xc046112  jal         func_118448
    ctx->pc = 0x17C0F0u;
    SET_GPR_U32(ctx, 31, 0x17C0F8u);
    ctx->pc = 0x17C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C0F0u;
    // 0x17c0f4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x17C0F0u, 0x17C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C0F8u;
label_17c0f8:
    // 0x17c0f8: 0xc60005d0  lwc1        $f0, 0x5D0($s0)
    ctx->pc = 0x17c0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c0fc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17c100: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17c100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c104: 0x26060580  addiu       $a2, $s0, 0x580
    ctx->pc = 0x17c104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    // 0x17c108: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17C108u;
    SET_GPR_U32(ctx, 31, 0x17C110u);
    ctx->pc = 0x17C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C108u;
    // 0x17c10c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17C108u, 0x17C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C110u;
label_17c110:
    // 0x17c110: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x17c110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x17c114: 0x26040580  addiu       $a0, $s0, 0x580
    ctx->pc = 0x17c114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    // 0x17c118: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17c118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17c11c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17c11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c120: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17c120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17c124: 0xc04605c  jal         func_118170
    ctx->pc = 0x17C124u;
    SET_GPR_U32(ctx, 31, 0x17C12Cu);
    ctx->pc = 0x17C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C124u;
    // 0x17c128: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x17C124u, 0x17C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C12Cu;
label_17c12c:
    // 0x17c12c: 0x26040580  addiu       $a0, $s0, 0x580
    ctx->pc = 0x17c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    // 0x17c130: 0xc046144  jal         func_118510
    ctx->pc = 0x17C130u;
    SET_GPR_U32(ctx, 31, 0x17C138u);
    ctx->pc = 0x17C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C130u;
    // 0x17c134: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17C130u, 0x17C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C138u;
label_17c138:
    // 0x17c138: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x17c138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    // 0x17c13c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17C13Cu;
    SET_GPR_U32(ctx, 31, 0x17C144u);
    ctx->pc = 0x17C140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C13Cu;
    // 0x17c140: 0x26050580  addiu       $a1, $s0, 0x580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17C13Cu, 0x17C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C144u;
label_17c144:
    // 0x17c144: 0x8e0405dc  lw          $a0, 0x5DC($s0)
    ctx->pc = 0x17c144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1500)));
    // 0x17c148: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17c14c: 0x1082004d  beq         $a0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x17C14Cu;
    {
        const bool branch_taken_0x17c14c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17c14c) {
            ctx->pc = 0x17C284u;
            goto label_17c284;
        }
    }
    ctx->pc = 0x17C154u;
    // 0x17c154: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17C154u;
    SET_GPR_U32(ctx, 31, 0x17C15Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17C154u, 0x17C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C15Cu;
label_17c15c:
    // 0x17c15c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17c15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c160: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c164: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x17C164u;
    SET_GPR_U32(ctx, 31, 0x17C16Cu);
    ctx->pc = 0x17C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C164u;
    // 0x17c168: 0x260605a0  addiu       $a2, $s0, 0x5A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x17C164u, 0x17C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C16Cu;
label_17c16c:
    // 0x17c16c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c170: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17C170u;
    SET_GPR_U32(ctx, 31, 0x17C178u);
    ctx->pc = 0x17C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C170u;
    // 0x17c174: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17C170u, 0x17C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C178u;
label_17c178:
    // 0x17c178: 0x8e0305f8  lw          $v1, 0x5F8($s0)
    ctx->pc = 0x17c178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c17c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17c17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17c180: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c184: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x17c184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17c188: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17c188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c18c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x17c18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17c190: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x17c190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17c194: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x17c194u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x17c198: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x17c198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x17c19c: 0x46032041  sub.s       $f1, $f4, $f3
    ctx->pc = 0x17c19cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x17c1a0: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x17c1a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x17c1a4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17c1a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17c1a8: 0xc046102  jal         func_118408
    ctx->pc = 0x17C1A8u;
    SET_GPR_U32(ctx, 31, 0x17C1B0u);
    ctx->pc = 0x17C1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1A8u;
    // 0x17c1ac: 0x46001d40  add.s       $f21, $f3, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x17C1A8u, 0x17C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1B0u;
label_17c1b0:
    // 0x17c1b0: 0x7a020520  lq          $v0, 0x520($s0)
    ctx->pc = 0x17c1b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1312)));
    // 0x17c1b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17c1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17c1b8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c1bc: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x17c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x17c1c0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17C1C0u;
    SET_GPR_U32(ctx, 31, 0x17C1C8u);
    ctx->pc = 0x17C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1C0u;
    // 0x17c1c4: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17C1C0u, 0x17C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1C8u;
label_17c1c8:
    // 0x17c1c8: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x17c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x17c1cc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x17c1ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17c1d0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x17c1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x17c1d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17c1d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17c1d8: 0x0  nop
    ctx->pc = 0x17c1d8u;
    // NOP
    // 0x17c1dc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x17c1dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c1e0: 0x0  nop
    ctx->pc = 0x17c1e0u;
    // NOP
    // 0x17c1e4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x17C1E4u;
    {
        const bool branch_taken_0x17c1e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C1E4u;
        // 0x17c1e8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c1e4) {
            ctx->pc = 0x17C24Cu;
            goto label_17c24c;
        }
    }
    ctx->pc = 0x17C1ECu;
    // 0x17c1ec: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x17c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17c1f0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x17C1F0u;
    SET_GPR_U32(ctx, 31, 0x17C1F8u);
    ctx->pc = 0x17C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C1F0u;
    // 0x17c1f4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x17C1F0u, 0x17C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C1F8u;
label_17c1f8:
    // 0x17c1f8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17c1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c1fc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x17c1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17c200: 0xc046128  jal         func_1184A0
    ctx->pc = 0x17C200u;
    SET_GPR_U32(ctx, 31, 0x17C208u);
    ctx->pc = 0x17C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C200u;
    // 0x17c204: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x17C200u, 0x17C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C208u;
label_17c208:
    // 0x17c208: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x17c208u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c20c: 0x0  nop
    ctx->pc = 0x17c20cu;
    // NOP
    // 0x17c210: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x17C210u;
    {
        const bool branch_taken_0x17c210 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C210u;
        // 0x17c214: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c210) {
            ctx->pc = 0x17C230u;
            goto label_17c230;
        }
    }
    ctx->pc = 0x17C218u;
    // 0x17c218: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17c218u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17c21c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17c220: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17C220u;
    SET_GPR_U32(ctx, 31, 0x17C228u);
    ctx->pc = 0x17C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C220u;
    // 0x17c224: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17C220u, 0x17C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C228u;
label_17c228:
    // 0x17c228: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17C228u;
    {
        const bool branch_taken_0x17c228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C228u;
        // 0x17c22c: 0x26040580  addiu       $a0, $s0, 0x580 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c228) {
            ctx->pc = 0x17C240u;
            goto label_17c240;
        }
    }
    ctx->pc = 0x17C230u;
label_17c230:
    // 0x17c230: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x17c230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17c234: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17C234u;
    SET_GPR_U32(ctx, 31, 0x17C23Cu);
    ctx->pc = 0x17C238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C234u;
    // 0x17c238: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17C234u, 0x17C23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C23Cu;
label_17c23c:
    // 0x17c23c: 0x26040580  addiu       $a0, $s0, 0x580
    ctx->pc = 0x17c23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
label_17c240:
    // 0x17c240: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x17c240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x17c244: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17C244u;
    SET_GPR_U32(ctx, 31, 0x17C24Cu);
    ctx->pc = 0x17C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C244u;
    // 0x17c248: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17C244u, 0x17C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C24Cu;
label_17c24c:
    // 0x17c24c: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c250: 0xc60005f4  lwc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c254: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x17c254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c258: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17c258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17c25c: 0xe60005f4  swc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1524), bits); }
    // 0x17c260: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c264: 0xc60005f4  lwc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c268: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x17c268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c26c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17c26cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c270: 0x0  nop
    ctx->pc = 0x17c270u;
    // NOP
    // 0x17c274: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x17C274u;
    {
        const bool branch_taken_0x17c274 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17c274) {
            ctx->pc = 0x17C2B8u;
            goto label_17c2b8;
        }
    }
    ctx->pc = 0x17C27Cu;
    // 0x17c27c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17C27Cu;
    {
        const bool branch_taken_0x17c27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C27Cu;
        // 0x17c280: 0xe60105f4  swc1        $f1, 0x5F4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1524), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c27c) {
            ctx->pc = 0x17C2B8u;
            goto label_17c2b8;
        }
    }
    ctx->pc = 0x17C284u;
label_17c284:
    // 0x17c284: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c288: 0xc60005f4  lwc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c28c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x17c28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c290: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17c290u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17c294: 0xe60005f4  swc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1524), bits); }
    // 0x17c298: 0x8e0205f8  lw          $v0, 0x5F8($s0)
    ctx->pc = 0x17c298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1528)));
    // 0x17c29c: 0xc60005f4  lwc1        $f0, 0x5F4($s0)
    ctx->pc = 0x17c29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17c2a0: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x17c2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c2a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17c2a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c2a8: 0x0  nop
    ctx->pc = 0x17c2a8u;
    // NOP
    // 0x17c2ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x17C2ACu;
    {
        const bool branch_taken_0x17c2ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17c2ac) {
            ctx->pc = 0x17C2B8u;
            goto label_17c2b8;
        }
    }
    ctx->pc = 0x17C2B4u;
    // 0x17c2b4: 0xe60105f4  swc1        $f1, 0x5F4($s0)
    ctx->pc = 0x17c2b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1524), bits); }
label_17c2b8:
    // 0x17c2b8: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x17c2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
label_17c2bc:
    // 0x17c2bc: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17C2BCu;
    SET_GPR_U32(ctx, 31, 0x17C2C4u);
    ctx->pc = 0x17C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2BCu;
    // 0x17c2c0: 0x26050580  addiu       $a1, $s0, 0x580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17C2BCu, 0x17C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2C4u;
label_17c2c4:
    // 0x17c2c4: 0x26040500  addiu       $a0, $s0, 0x500
    ctx->pc = 0x17c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
    // 0x17c2c8: 0xc046380  jal         func_118E00
    ctx->pc = 0x17C2C8u;
    SET_GPR_U32(ctx, 31, 0x17C2D0u);
    ctx->pc = 0x17C2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2C8u;
    // 0x17c2cc: 0x260505a0  addiu       $a1, $s0, 0x5A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17C2C8u, 0x17C2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2D0u;
label_17c2d0:
    // 0x17c2d0: 0x7a0205a0  lq          $v0, 0x5A0($s0)
    ctx->pc = 0x17c2d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 1440)));
    // 0x17c2d4: 0x260405a0  addiu       $a0, $s0, 0x5A0
    ctx->pc = 0x17c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x17c2d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17c2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c2dc: 0x7e0205c0  sq          $v0, 0x5C0($s0)
    ctx->pc = 0x17c2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1472), GPR_VEC(ctx, 2));
    // 0x17c2e0: 0xc60c05f4  lwc1        $f12, 0x5F4($s0)
    ctx->pc = 0x17c2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17c2e4: 0xc04608c  jal         func_118230
    ctx->pc = 0x17C2E4u;
    SET_GPR_U32(ctx, 31, 0x17C2ECu);
    ctx->pc = 0x17C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2E4u;
    // 0x17c2e8: 0x26060520  addiu       $a2, $s0, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x17C2E4u, 0x17C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C2ECu;
label_17c2ec:
    // 0x17c2ec: 0x8e0205e4  lw          $v0, 0x5E4($s0)
    ctx->pc = 0x17c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1508)));
    // 0x17c2f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c2f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17c2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c2f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17c2fc: 0xc05ef3c  jal         func_17BCF0
    ctx->pc = 0x17C2FCu;
    SET_GPR_U32(ctx, 31, 0x17C304u);
    ctx->pc = 0x17C300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C2FCu;
    // 0x17c300: 0xae0205e4  sw          $v0, 0x5E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1508), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BCF0u, 0x17C2FCu, 0x17C304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C304u;
label_17c304:
    // 0x17c304: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17c304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_17c308:
    // 0x17c308: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17c308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17c30c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17c30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c310: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17c310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17c314: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17c314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c318: 0x3e00008  jr          $ra
    ctx->pc = 0x17C318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C318u;
        // 0x17c31c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C320u;
}
