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

// Function: sub_00170910
// Address: 0x170910 - 0x170d20
void sub_00170910_0x170910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170910_0x170910");
#endif

    switch (ctx->pc) {
        case 0x170944u: goto label_170944;
        case 0x170950u: goto label_170950;
        case 0x170960u: goto label_170960;
        case 0x17096cu: goto label_17096c;
        case 0x170974u: goto label_170974;
        case 0x17097cu: goto label_17097c;
        case 0x170984u: goto label_170984;
        case 0x170990u: goto label_170990;
        case 0x1709a0u: goto label_1709a0;
        case 0x1709b0u: goto label_1709b0;
        case 0x1709c8u: goto label_1709c8;
        case 0x1709d8u: goto label_1709d8;
        case 0x1709e8u: goto label_1709e8;
        case 0x1709f4u: goto label_1709f4;
        case 0x170a08u: goto label_170a08;
        case 0x170a14u: goto label_170a14;
        case 0x170a20u: goto label_170a20;
        case 0x170a70u: goto label_170a70;
        case 0x170ac4u: goto label_170ac4;
        case 0x170b38u: goto label_170b38;
        case 0x170b44u: goto label_170b44;
        case 0x170b4cu: goto label_170b4c;
        case 0x170be4u: goto label_170be4;
        case 0x170c0cu: goto label_170c0c;
        case 0x170c38u: goto label_170c38;
        case 0x170c5cu: goto label_170c5c;
        case 0x170c68u: goto label_170c68;
        case 0x170ce8u: goto label_170ce8;
        case 0x170cf4u: goto label_170cf4;
        case 0x170cfcu: goto label_170cfc;
        default: break;
    }

    ctx->pc = 0x170910u;

    // 0x170910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x170910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x170914: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x170914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x170918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x170918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x17091c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x170920: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x170920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170924: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x170924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x170928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x170928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17092c: 0x90a200ac  lbu         $v0, 0xAC($a1)
    ctx->pc = 0x17092cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x170930: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x170930u;
    {
        const bool branch_taken_0x170930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x170934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170930u;
        // 0x170934: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170930) {
            ctx->pc = 0x17097Cu;
            goto label_17097c;
        }
    }
    ctx->pc = 0x170938u;
    // 0x170938: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x17093c: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x17093Cu;
    SET_GPR_U32(ctx, 31, 0x170944u);
    ctx->pc = 0x170940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17093Cu;
    // 0x170940: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x17093Cu, 0x170944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170944u;
label_170944:
    // 0x170944: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x170948: 0xc04e948  jal         func_13A520
    ctx->pc = 0x170948u;
    SET_GPR_U32(ctx, 31, 0x170950u);
    ctx->pc = 0x17094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170948u;
    // 0x17094c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x170948u, 0x170950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170950u;
label_170950:
    // 0x170950: 0x3c02c2fe  lui         $v0, 0xC2FE
    ctx->pc = 0x170950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49918 << 16));
    // 0x170954: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x170954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x170958: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x170958u;
    SET_GPR_U32(ctx, 31, 0x170960u);
    ctx->pc = 0x17095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170958u;
    // 0x17095c: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x170958u, 0x170960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170960u;
label_170960:
    // 0x170960: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x170964: 0xc05c42c  jal         func_1710B0
    ctx->pc = 0x170964u;
    SET_GPR_U32(ctx, 31, 0x17096Cu);
    ctx->pc = 0x170968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170964u;
    // 0x170968: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1710B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1710B0u, 0x170964u, 0x17096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17096Cu;
label_17096c:
    // 0x17096c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17096Cu;
    SET_GPR_U32(ctx, 31, 0x170974u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17096Cu, 0x170974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170974u;
label_170974:
    // 0x170974: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x170974u;
    {
        const bool branch_taken_0x170974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170974u;
        // 0x170978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170974) {
            ctx->pc = 0x170D00u;
            goto label_170d00;
        }
    }
    ctx->pc = 0x17097Cu;
label_17097c:
    // 0x17097c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17097Cu;
    SET_GPR_U32(ctx, 31, 0x170984u);
    ctx->pc = 0x170980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17097Cu;
    // 0x170980: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17097Cu, 0x170984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170984u;
label_170984:
    // 0x170984: 0xae620030  sw          $v0, 0x30($s3)
    ctx->pc = 0x170984u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
    // 0x170988: 0xc04e920  jal         func_13A480
    ctx->pc = 0x170988u;
    SET_GPR_U32(ctx, 31, 0x170990u);
    ctx->pc = 0x17098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170988u;
    // 0x17098c: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x170988u, 0x170990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170990u;
label_170990:
    // 0x170990: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170994: 0xa662006a  sh          $v0, 0x6A($s3)
    ctx->pc = 0x170994u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x170998: 0xc04e92c  jal         func_13A4B0
    ctx->pc = 0x170998u;
    SET_GPR_U32(ctx, 31, 0x1709A0u);
    ctx->pc = 0x17099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170998u;
    // 0x17099c: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4B0u, 0x170998u, 0x1709A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709A0u;
label_1709a0:
    // 0x1709a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1709a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1709a4: 0xa662006c  sh          $v0, 0x6C($s3)
    ctx->pc = 0x1709a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 108), (uint16_t)GPR_U32(ctx, 2));
    // 0x1709a8: 0xc04e974  jal         func_13A5D0
    ctx->pc = 0x1709A8u;
    SET_GPR_U32(ctx, 31, 0x1709B0u);
    ctx->pc = 0x1709ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709A8u;
    // 0x1709ac: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5D0u, 0x1709A8u, 0x1709B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709B0u;
label_1709b0:
    // 0x1709b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1709b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1709b4: 0x0  nop
    ctx->pc = 0x1709b4u;
    // NOP
    // 0x1709b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1709b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1709bc: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x1709bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x1709c0: 0xc04e958  jal         func_13A560
    ctx->pc = 0x1709C0u;
    SET_GPR_U32(ctx, 31, 0x1709C8u);
    ctx->pc = 0x1709C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709C0u;
    // 0x1709c4: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A560u, 0x1709C0u, 0x1709C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709C8u;
label_1709c8:
    // 0x1709c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1709c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1709cc: 0xa662006e  sh          $v0, 0x6E($s3)
    ctx->pc = 0x1709ccu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 110), (uint16_t)GPR_U32(ctx, 2));
    // 0x1709d0: 0xc04e264  jal         func_138990
    ctx->pc = 0x1709D0u;
    SET_GPR_U32(ctx, 31, 0x1709D8u);
    ctx->pc = 0x1709D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709D0u;
    // 0x1709d4: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1709D0u, 0x1709D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709D8u;
label_1709d8:
    // 0x1709d8: 0xe6600058  swc1        $f0, 0x58($s3)
    ctx->pc = 0x1709d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x1709dc: 0x86650070  lh          $a1, 0x70($s3)
    ctx->pc = 0x1709dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1709e0: 0xc049200  jal         func_124800
    ctx->pc = 0x1709E0u;
    SET_GPR_U32(ctx, 31, 0x1709E8u);
    ctx->pc = 0x1709E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709E0u;
    // 0x1709e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1709E0u, 0x1709E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709E8u;
label_1709e8:
    // 0x1709e8: 0xae6200a0  sw          $v0, 0xA0($s3)
    ctx->pc = 0x1709e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 2));
    // 0x1709ec: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1709ECu;
    SET_GPR_U32(ctx, 31, 0x1709F4u);
    ctx->pc = 0x1709F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709ECu;
    // 0x1709f0: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1709ECu, 0x1709F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1709F4u;
label_1709f4:
    // 0x1709f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1709f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1709f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1709f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1709fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1709fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170a00: 0xc0618b8  jal         func_1862E0
    ctx->pc = 0x170A00u;
    SET_GPR_U32(ctx, 31, 0x170A08u);
    ctx->pc = 0x170A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A00u;
    // 0x170a04: 0x26700014  addiu       $s0, $s3, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1862E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1862E0u, 0x170A00u, 0x170A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170A08u;
label_170a08:
    // 0x170a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x170a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170a0c: 0xc061a70  jal         func_1869C0
    ctx->pc = 0x170A0Cu;
    SET_GPR_U32(ctx, 31, 0x170A14u);
    ctx->pc = 0x170A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A0Cu;
    // 0x170a10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1869C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1869C0u, 0x170A0Cu, 0x170A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170A14u;
label_170a14:
    // 0x170a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x170a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170a18: 0xc061364  jal         func_184D90
    ctx->pc = 0x170A18u;
    SET_GPR_U32(ctx, 31, 0x170A20u);
    ctx->pc = 0x170A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A18u;
    // 0x170a1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184D90u, 0x170A18u, 0x170A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170A20u;
label_170a20:
    // 0x170a20: 0x866300ae  lh          $v1, 0xAE($s3)
    ctx->pc = 0x170a20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 174)));
    // 0x170a24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x170a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x170a28: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x170A28u;
    {
        const bool branch_taken_0x170a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170a28) {
            ctx->pc = 0x170A34u;
            goto label_170a34;
        }
    }
    ctx->pc = 0x170A30u;
    // 0x170a30: 0xa663006a  sh          $v1, 0x6A($s3)
    ctx->pc = 0x170a30u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 106), (uint16_t)GPR_U32(ctx, 3));
label_170a34:
    // 0x170a34: 0x866300b0  lh          $v1, 0xB0($s3)
    ctx->pc = 0x170a34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x170a38: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x170a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x170a3c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x170A3Cu;
    {
        const bool branch_taken_0x170a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170a3c) {
            ctx->pc = 0x170A48u;
            goto label_170a48;
        }
    }
    ctx->pc = 0x170A44u;
    // 0x170a44: 0xa663006c  sh          $v1, 0x6C($s3)
    ctx->pc = 0x170a44u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 108), (uint16_t)GPR_U32(ctx, 3));
label_170a48:
    // 0x170a48: 0x866300b2  lh          $v1, 0xB2($s3)
    ctx->pc = 0x170a48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 178)));
    // 0x170a4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x170a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x170a50: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x170A50u;
    {
        const bool branch_taken_0x170a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x170A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A50u;
        // 0x170a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a50) {
            ctx->pc = 0x170A68u;
            goto label_170a68;
        }
    }
    ctx->pc = 0x170A58u;
    // 0x170a58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170a58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170a5c: 0x0  nop
    ctx->pc = 0x170a5cu;
    // NOP
    // 0x170a60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x170a60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x170a64: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x170a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_170a68:
    // 0x170a68: 0xc05c1c4  jal         func_170710
    ctx->pc = 0x170A68u;
    SET_GPR_U32(ctx, 31, 0x170A70u);
    ctx->pc = 0x170A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A68u;
    // 0x170a6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170710u, 0x170A68u, 0x170A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170A70u;
label_170a70:
    // 0x170a70: 0xc66100cc  lwc1        $f1, 0xCC($s3)
    ctx->pc = 0x170a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170a74: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x170a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x170a78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170a7c: 0x0  nop
    ctx->pc = 0x170a7cu;
    // NOP
    // 0x170a80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x170a80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170a84: 0x0  nop
    ctx->pc = 0x170a84u;
    // NOP
    // 0x170a88: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x170A88u;
    {
        const bool branch_taken_0x170a88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x170A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A88u;
        // 0x170a8c: 0x3c0241a0  lui         $v0, 0x41A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a88) {
            ctx->pc = 0x170AC4u;
            goto label_170ac4;
        }
    }
    ctx->pc = 0x170A90u;
    // 0x170a90: 0xc66100e4  lwc1        $f1, 0xE4($s3)
    ctx->pc = 0x170a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170a94: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x170a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x170a98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170a98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170a9c: 0x0  nop
    ctx->pc = 0x170a9cu;
    // NOP
    // 0x170aa0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170aa4: 0x0  nop
    ctx->pc = 0x170aa4u;
    // NOP
    // 0x170aa8: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x170AA8u;
    {
        const bool branch_taken_0x170aa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x170AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AA8u;
        // 0x170aac: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170aa8) {
            ctx->pc = 0x170B2Cu;
            goto label_170b2c;
        }
    }
    ctx->pc = 0x170AB0u;
    // 0x170ab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170ab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170ab4: 0x0  nop
    ctx->pc = 0x170ab4u;
    // NOP
    // 0x170ab8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x170ab8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x170abc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x170ABCu;
    {
        const bool branch_taken_0x170abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170ABCu;
        // 0x170ac0: 0xe66000e4  swc1        $f0, 0xE4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 228), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x170abc) {
            ctx->pc = 0x170B2Cu;
            goto label_170b2c;
        }
    }
    ctx->pc = 0x170AC4u;
label_170ac4:
    // 0x170ac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170ac8: 0x0  nop
    ctx->pc = 0x170ac8u;
    // NOP
    // 0x170acc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170ad0: 0x0  nop
    ctx->pc = 0x170ad0u;
    // NOP
    // 0x170ad4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x170AD4u;
    {
        const bool branch_taken_0x170ad4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170ad4) {
            ctx->pc = 0x170B2Cu;
            goto label_170b2c;
        }
    }
    ctx->pc = 0x170ADCu;
    // 0x170adc: 0xc66100e4  lwc1        $f1, 0xE4($s3)
    ctx->pc = 0x170adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170ae0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x170ae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170ae4: 0x0  nop
    ctx->pc = 0x170ae4u;
    // NOP
    // 0x170ae8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x170ae8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170aec: 0x0  nop
    ctx->pc = 0x170aecu;
    // NOP
    // 0x170af0: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x170AF0u;
    {
        const bool branch_taken_0x170af0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x170AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170AF0u;
        // 0x170af4: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170af0) {
            ctx->pc = 0x170B0Cu;
            goto label_170b0c;
        }
    }
    ctx->pc = 0x170AF8u;
    // 0x170af8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x170af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x170afc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170b00: 0x0  nop
    ctx->pc = 0x170b00u;
    // NOP
    // 0x170b04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x170b04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x170b08: 0xe66000e4  swc1        $f0, 0xE4($s3)
    ctx->pc = 0x170b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 228), bits); }
label_170b0c:
    // 0x170b0c: 0xc66100e4  lwc1        $f1, 0xE4($s3)
    ctx->pc = 0x170b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170b10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x170b10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170b14: 0x0  nop
    ctx->pc = 0x170b14u;
    // NOP
    // 0x170b18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170b18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170b1c: 0x0  nop
    ctx->pc = 0x170b1cu;
    // NOP
    // 0x170b20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x170B20u;
    {
        const bool branch_taken_0x170b20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170b20) {
            ctx->pc = 0x170B2Cu;
            goto label_170b2c;
        }
    }
    ctx->pc = 0x170B28u;
    // 0x170b28: 0xe66000e4  swc1        $f0, 0xE4($s3)
    ctx->pc = 0x170b28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 228), bits); }
label_170b2c:
    // 0x170b2c: 0xc66c00e0  lwc1        $f12, 0xE0($s3)
    ctx->pc = 0x170b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x170b30: 0xc04e31c  jal         func_138C70
    ctx->pc = 0x170B30u;
    SET_GPR_U32(ctx, 31, 0x170B38u);
    ctx->pc = 0x170B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B30u;
    // 0x170b34: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C70u, 0x170B30u, 0x170B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B38u;
label_170b38:
    // 0x170b38: 0xc66c00e4  lwc1        $f12, 0xE4($s3)
    ctx->pc = 0x170b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x170b3c: 0xc04e33c  jal         func_138CF0
    ctx->pc = 0x170B3Cu;
    SET_GPR_U32(ctx, 31, 0x170B44u);
    ctx->pc = 0x170B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B3Cu;
    // 0x170b40: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CF0u, 0x170B3Cu, 0x170B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B44u;
label_170b44:
    // 0x170b44: 0xc05c424  jal         func_171090
    ctx->pc = 0x170B44u;
    SET_GPR_U32(ctx, 31, 0x170B4Cu);
    ctx->pc = 0x170B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B44u;
    // 0x170b48: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171090u, 0x170B44u, 0x170B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B4Cu;
label_170b4c:
    // 0x170b4c: 0x8667006a  lh          $a3, 0x6A($s3)
    ctx->pc = 0x170b4cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 106)));
    // 0x170b50: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x170b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x170b54: 0x82040005  lb          $a0, 0x5($s0)
    ctx->pc = 0x170b54u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x170b58: 0x3446851f  ori         $a2, $v0, 0x851F
    ctx->pc = 0x170b58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x170b5c: 0x8663006c  lh          $v1, 0x6C($s3)
    ctx->pc = 0x170b5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x170b60: 0x82020006  lb          $v0, 0x6($s0)
    ctx->pc = 0x170b60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x170b64: 0xe42018  mult        $a0, $a3, $a0
    ctx->pc = 0x170b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x170b68: 0x70621018  mult1       $v0, $v1, $v0
    ctx->pc = 0x170b68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x170b6c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x170b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x170b70: 0xc40018  mult        $zero, $a2, $a0
    ctx->pc = 0x170b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x170b74: 0x42fc2  srl         $a1, $a0, 31
    ctx->pc = 0x170b74u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x170b78: 0x0  nop
    ctx->pc = 0x170b78u;
    // NOP
    // 0x170b7c: 0x2010  mfhi        $a0
    ctx->pc = 0x170b7cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x170b80: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x170b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x170b84: 0x41143  sra         $v0, $a0, 5
    ctx->pc = 0x170b84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 5));
    // 0x170b88: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x170b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x170b8c: 0x1010  mfhi        $v0
    ctx->pc = 0x170b8cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x170b90: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x170b90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x170b94: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x170b94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x170b98: 0x1a200002  blez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x170B98u;
    {
        const bool branch_taken_0x170b98 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x170b98) {
            ctx->pc = 0x170BA4u;
            goto label_170ba4;
        }
    }
    ctx->pc = 0x170BA0u;
    // 0x170ba0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x170ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170ba4:
    // 0x170ba4: 0x926200b6  lbu         $v0, 0xB6($s3)
    ctx->pc = 0x170ba4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 182)));
    // 0x170ba8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170BA8u;
    {
        const bool branch_taken_0x170ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170ba8) {
            ctx->pc = 0x170BC4u;
            goto label_170bc4;
        }
    }
    ctx->pc = 0x170BB0u;
    // 0x170bb0: 0x926200b9  lbu         $v0, 0xB9($s3)
    ctx->pc = 0x170bb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 185)));
    // 0x170bb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170BB4u;
    {
        const bool branch_taken_0x170bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170bb4) {
            ctx->pc = 0x170BC4u;
            goto label_170bc4;
        }
    }
    ctx->pc = 0x170BBCu;
    // 0x170bbc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x170bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170bc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x170bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170bc4:
    // 0x170bc4: 0x8e630064  lw          $v1, 0x64($s3)
    ctx->pc = 0x170bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x170bc8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x170bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x170bcc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x170BCCu;
    {
        const bool branch_taken_0x170bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x170BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BCCu;
        // 0x170bd0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170bcc) {
            ctx->pc = 0x170C0Cu;
            goto label_170c0c;
        }
    }
    ctx->pc = 0x170BD4u;
    // 0x170bd4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x170BD4u;
    {
        const bool branch_taken_0x170bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170bd4) {
            ctx->pc = 0x170BE4u;
            goto label_170be4;
        }
    }
    ctx->pc = 0x170BDCu;
    // 0x170bdc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x170BDCu;
    {
        const bool branch_taken_0x170bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BDCu;
        // 0x170be0: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170bdc) {
            ctx->pc = 0x170C54u;
            goto label_170c54;
        }
    }
    ctx->pc = 0x170BE4u;
label_170be4:
    // 0x170be4: 0x926200b8  lbu         $v0, 0xB8($s3)
    ctx->pc = 0x170be4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x170be8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x170BE8u;
    {
        const bool branch_taken_0x170be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BE8u;
        // 0x170bec: 0x2a420026  slti        $v0, $s2, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170be8) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170BF0u;
    // 0x170bf0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x170BF0u;
    {
        const bool branch_taken_0x170bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170BF0u;
        // 0x170bf4: 0x2a410029  slti        $at, $s2, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170bf0) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170BF8u;
    // 0x170bf8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x170BF8u;
    {
        const bool branch_taken_0x170bf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170bf8) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C00u;
    // 0x170c00: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x170c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x170c04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x170C04u;
    {
        const bool branch_taken_0x170c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C04u;
        // 0x170c08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c04) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C0Cu;
label_170c0c:
    // 0x170c0c: 0x926200b8  lbu         $v0, 0xB8($s3)
    ctx->pc = 0x170c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x170c10: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x170C10u;
    {
        const bool branch_taken_0x170c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C10u;
        // 0x170c14: 0x2a42006e  slti        $v0, $s2, 0x6E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)110) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c10) {
            ctx->pc = 0x170C38u;
            goto label_170c38;
        }
    }
    ctx->pc = 0x170C18u;
    // 0x170c18: 0x2a420062  slti        $v0, $s2, 0x62
    ctx->pc = 0x170c18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)98) ? 1 : 0);
    // 0x170c1c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x170C1Cu;
    {
        const bool branch_taken_0x170c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C1Cu;
        // 0x170c20: 0x2a41006d  slti        $at, $s2, 0x6D (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)109) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c1c) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C24u;
    // 0x170c24: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x170C24u;
    {
        const bool branch_taken_0x170c24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170c24) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C2Cu;
    // 0x170c2c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x170c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x170c30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x170C30u;
    {
        const bool branch_taken_0x170c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C30u;
        // 0x170c34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c30) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C38u;
label_170c38:
    // 0x170c38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x170C38u;
    {
        const bool branch_taken_0x170c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x170C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170C38u;
        // 0x170c3c: 0x2a410078  slti        $at, $s2, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)120) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170c38) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C40u;
    // 0x170c40: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x170C40u;
    {
        const bool branch_taken_0x170c40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170c40) {
            ctx->pc = 0x170C50u;
            goto label_170c50;
        }
    }
    ctx->pc = 0x170C48u;
    // 0x170c48: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x170c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x170c4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x170c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170c50:
    // 0x170c50: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
label_170c54:
    // 0x170c54: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x170C54u;
    SET_GPR_U32(ctx, 31, 0x170C5Cu);
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x170C54u, 0x170C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C5Cu;
label_170c5c:
    // 0x170c5c: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x170c60: 0xc04e948  jal         func_13A520
    ctx->pc = 0x170C60u;
    SET_GPR_U32(ctx, 31, 0x170C68u);
    ctx->pc = 0x170C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170C60u;
    // 0x170c64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x170C60u, 0x170C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170C68u;
label_170c68:
    // 0x170c68: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x170c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170c6c: 0x3c0242fe  lui         $v0, 0x42FE
    ctx->pc = 0x170c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17150 << 16));
    // 0x170c70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x170c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170c74: 0x0  nop
    ctx->pc = 0x170c74u;
    // NOP
    // 0x170c78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x170c78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170c7c: 0x0  nop
    ctx->pc = 0x170c7cu;
    // NOP
    // 0x170c80: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x170C80u;
    {
        const bool branch_taken_0x170c80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170c80) {
            ctx->pc = 0x170C8Cu;
            goto label_170c8c;
        }
    }
    ctx->pc = 0x170C88u;
    // 0x170c88: 0xe6610054  swc1        $f1, 0x54($s3)
    ctx->pc = 0x170c88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_170c8c:
    // 0x170c8c: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x170c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x170c90: 0x3c02c2fe  lui         $v0, 0xC2FE
    ctx->pc = 0x170c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49918 << 16));
    // 0x170c94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x170c94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170c98: 0x0  nop
    ctx->pc = 0x170c98u;
    // NOP
    // 0x170c9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x170c9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170ca0: 0x0  nop
    ctx->pc = 0x170ca0u;
    // NOP
    // 0x170ca4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x170CA4u;
    {
        const bool branch_taken_0x170ca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170ca4) {
            ctx->pc = 0x170CB0u;
            goto label_170cb0;
        }
    }
    ctx->pc = 0x170CACu;
    // 0x170cac: 0xe6610054  swc1        $f1, 0x54($s3)
    ctx->pc = 0x170cacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
label_170cb0:
    // 0x170cb0: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x170cb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x170cb4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x170cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x170cb8: 0xc6610054  lwc1        $f1, 0x54($s3)
    ctx->pc = 0x170cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170cbc: 0x86640070  lh          $a0, 0x70($s3)
    ctx->pc = 0x170cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x170cc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x170cc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170cc4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x170cc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x170cc8: 0x0  nop
    ctx->pc = 0x170cc8u;
    // NOP
    // 0x170ccc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x170cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x170cd0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x170cd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x170cd4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x170cd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x170cd8: 0x0  nop
    ctx->pc = 0x170cd8u;
    // NOP
    // 0x170cdc: 0x0  nop
    ctx->pc = 0x170cdcu;
    // NOP
    // 0x170ce0: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x170CE0u;
    SET_GPR_U32(ctx, 31, 0x170CE8u);
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x170CE0u, 0x170CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170CE8u;
label_170ce8:
    // 0x170ce8: 0x8665006e  lh          $a1, 0x6E($s3)
    ctx->pc = 0x170ce8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 110)));
    // 0x170cec: 0xc04e964  jal         func_13A590
    ctx->pc = 0x170CECu;
    SET_GPR_U32(ctx, 31, 0x170CF4u);
    ctx->pc = 0x170CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170CECu;
    // 0x170cf0: 0x86640070  lh          $a0, 0x70($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x170CECu, 0x170CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170CF4u;
label_170cf4:
    // 0x170cf4: 0xc05c41c  jal         func_171070
    ctx->pc = 0x170CF4u;
    SET_GPR_U32(ctx, 31, 0x170CFCu);
    ctx->pc = 0x170CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170CF4u;
    // 0x170cf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171070u, 0x170CF4u, 0x170CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170CFCu;
label_170cfc:
    // 0x170cfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x170cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170d00:
    // 0x170d00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x170d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x170d04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x170d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x170d08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x170d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170d0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x170d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170d10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170d14: 0x3e00008  jr          $ra
    ctx->pc = 0x170D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D14u;
        // 0x170d18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170D1Cu;
    // 0x170d1c: 0x0  nop
    ctx->pc = 0x170d1cu;
    // NOP
    ctx->pc = 0x170d20u;
}
