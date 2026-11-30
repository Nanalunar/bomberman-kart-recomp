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

// Function: sub_001658F0
// Address: 0x1658f0 - 0x165af0
void sub_001658F0_0x1658f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001658F0_0x1658f0");
#endif

    switch (ctx->pc) {
        case 0x165930u: goto label_165930;
        case 0x165938u: goto label_165938;
        case 0x165954u: goto label_165954;
        case 0x165964u: goto label_165964;
        case 0x165970u: goto label_165970;
        case 0x16598cu: goto label_16598c;
        case 0x16599cu: goto label_16599c;
        case 0x1659b8u: goto label_1659b8;
        case 0x1659d4u: goto label_1659d4;
        case 0x1659f0u: goto label_1659f0;
        case 0x165a08u: goto label_165a08;
        case 0x165a14u: goto label_165a14;
        case 0x165a20u: goto label_165a20;
        case 0x165a7cu: goto label_165a7c;
        case 0x165a84u: goto label_165a84;
        case 0x165a98u: goto label_165a98;
        case 0x165ae0u: goto label_165ae0;
        default: break;
    }

    ctx->pc = 0x1658f0u;

    // 0x1658f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1658f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1658f4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1658f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1658f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1658f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1658fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1658fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165900: 0x838491b4  lb          $a0, -0x6E4C($gp)
    ctx->pc = 0x165900u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x165904: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x165904u;
    {
        const bool branch_taken_0x165904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x165908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165904u;
        // 0x165908: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165904) {
            ctx->pc = 0x1659D4u;
            goto label_1659d4;
        }
    }
    ctx->pc = 0x16590Cu;
    // 0x16590c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16590cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165910: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x165910u;
    {
        const bool branch_taken_0x165910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x165910) {
            ctx->pc = 0x165954u;
            goto label_165954;
        }
    }
    ctx->pc = 0x165918u;
    // 0x165918: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x165918u;
    {
        const bool branch_taken_0x165918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x165918) {
            ctx->pc = 0x165930u;
            goto label_165930;
        }
    }
    ctx->pc = 0x165920u;
    // 0x165920: 0x10800060  beqz        $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x165920u;
    {
        const bool branch_taken_0x165920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x165920) {
            ctx->pc = 0x165AA4u;
            goto label_165aa4;
        }
    }
    ctx->pc = 0x165928u;
    // 0x165928: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x165928u;
    {
        const bool branch_taken_0x165928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165928u;
        // 0x16592c: 0x838391b4  lb          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165928) {
            ctx->pc = 0x165AA8u;
            goto label_165aa8;
        }
    }
    ctx->pc = 0x165930u;
label_165930:
    // 0x165930: 0xc0599a4  jal         func_166690
    ctx->pc = 0x165930u;
    SET_GPR_U32(ctx, 31, 0x165938u);
    ctx->pc = 0x165934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165930u;
    // 0x165934: 0x3c04108e  lui         $a0, 0x108E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4238 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x165930u, 0x165938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165938u;
label_165938:
    // 0x165938: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x165938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x16593c: 0x12000059  beqz        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x16593Cu;
    {
        const bool branch_taken_0x16593c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16593c) {
            ctx->pc = 0x165AA4u;
            goto label_165aa4;
        }
    }
    ctx->pc = 0x165944u;
    // 0x165944: 0x838391b4  lb          $v1, -0x6E4C($gp)
    ctx->pc = 0x165944u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x165948: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x165948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16594c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x16594Cu;
    {
        const bool branch_taken_0x16594c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16594Cu;
        // 0x165950: 0xa38391b4  sb          $v1, -0x6E4C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939060), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16594c) {
            ctx->pc = 0x165AA4u;
            goto label_165aa4;
        }
    }
    ctx->pc = 0x165954u;
label_165954:
    // 0x165954: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16595c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16595Cu;
    SET_GPR_U32(ctx, 31, 0x165964u);
    ctx->pc = 0x165960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16595Cu;
    // 0x165960: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16595Cu, 0x165964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165964u;
label_165964:
    // 0x165964: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165968: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165968u;
    SET_GPR_U32(ctx, 31, 0x165970u);
    ctx->pc = 0x16596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165968u;
    // 0x16596c: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165968u, 0x165970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165970u;
label_165970:
    // 0x165970: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x165970u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x165974: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165978: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x165978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x16597c: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x16597cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x165980: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x165980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165984: 0xc0517e4  jal         func_145F90
    ctx->pc = 0x165984u;
    SET_GPR_U32(ctx, 31, 0x16598Cu);
    ctx->pc = 0x165988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165984u;
    // 0x165988: 0x2484f912  addiu       $a0, $a0, -0x6EE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965522));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F90u, 0x165984u, 0x16598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16598Cu;
label_16598c:
    // 0x16598c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x16598cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165990: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x165990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x165994: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165994u;
    SET_GPR_U32(ctx, 31, 0x16599Cu);
    ctx->pc = 0x165998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165994u;
    // 0x165998: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165994u, 0x16599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16599Cu;
label_16599c:
    // 0x16599c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x16599cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1659a0: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1659a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1659a4: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x1659a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x1659a8: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x1659a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1659ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1659acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1659b0: 0xc0517e4  jal         func_145F90
    ctx->pc = 0x1659B0u;
    SET_GPR_U32(ctx, 31, 0x1659B8u);
    ctx->pc = 0x1659B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1659B0u;
    // 0x1659b4: 0x2484f92a  addiu       $a0, $a0, -0x6D6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965546));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F90u, 0x1659B0u, 0x1659B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659B8u;
label_1659b8:
    // 0x1659b8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1659b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1659bc: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1659BCu;
    {
        const bool branch_taken_0x1659bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1659bc) {
            ctx->pc = 0x165AA4u;
            goto label_165aa4;
        }
    }
    ctx->pc = 0x1659C4u;
    // 0x1659c4: 0x838391b4  lb          $v1, -0x6E4C($gp)
    ctx->pc = 0x1659c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x1659c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1659c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1659cc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1659CCu;
    {
        const bool branch_taken_0x1659cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1659D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1659CCu;
        // 0x1659d0: 0xa38391b4  sb          $v1, -0x6E4C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939060), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1659cc) {
            ctx->pc = 0x165AA4u;
            goto label_165aa4;
        }
    }
    ctx->pc = 0x1659D4u;
label_1659d4:
    // 0x1659d4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1659d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1659d8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1659d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1659dc: 0x9422f8a6  lhu         $v0, -0x75A($at)
    ctx->pc = 0x1659dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x2BF8A6u));
    // 0x1659e0: 0x2484f940  addiu       $a0, $a0, -0x6C0
    ctx->pc = 0x1659e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    // 0x1659e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1659e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1659e8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1659E8u;
    SET_GPR_U32(ctx, 31, 0x1659F0u);
    ctx->pc = 0x1659ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1659E8u;
    // 0x1659ec: 0xa7a2002e  sh          $v0, 0x2E($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1659E8u, 0x1659F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659F0u;
label_1659f0:
    // 0x1659f0: 0x978291b8  lhu         $v0, -0x6E48($gp)
    ctx->pc = 0x1659f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939064)));
    // 0x1659f4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1659f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1659f8: 0x2484f940  addiu       $a0, $a0, -0x6C0
    ctx->pc = 0x1659f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    // 0x1659fc: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1659fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x165a00: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x165A00u;
    SET_GPR_U32(ctx, 31, 0x165A08u);
    ctx->pc = 0x165A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A00u;
    // 0x165a04: 0x30450001  andi        $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x165A00u, 0x165A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A08u;
label_165a08:
    // 0x165a08: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x165a08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x165a0c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x165A0Cu;
    SET_GPR_U32(ctx, 31, 0x165A14u);
    ctx->pc = 0x165A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A0Cu;
    // 0x165a10: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x165A0Cu, 0x165A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A14u;
label_165a14:
    // 0x165a14: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x165a14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x165a18: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x165a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x165a1c: 0x24c6f890  addiu       $a2, $a2, -0x770
    ctx->pc = 0x165a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965392));
label_165a20:
    // 0x165a20: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x165a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x165a24: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x165a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x165a28: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x165a28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x165a2c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x165a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x165a30: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x165a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x165a34: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x165a34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x165a38: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x165A38u;
    {
        const bool branch_taken_0x165a38 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x165A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A38u;
        // 0x165a3c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a38) {
            ctx->pc = 0x165A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165a20;
        }
    }
    ctx->pc = 0x165A40u;
    // 0x165a40: 0x978291b8  lhu         $v0, -0x6E48($gp)
    ctx->pc = 0x165a40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939064)));
    // 0x165a44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x165a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x165a48: 0xa78291b8  sh          $v0, -0x6E48($gp)
    ctx->pc = 0x165a48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939064), (uint16_t)GPR_U32(ctx, 2));
    // 0x165a4c: 0x978291b8  lhu         $v0, -0x6E48($gp)
    ctx->pc = 0x165a4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939064)));
    // 0x165a50: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x165a50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x165a54: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x165a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x165a58: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x165a58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x165a5c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x165A5Cu;
    {
        const bool branch_taken_0x165a5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x165A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A5Cu;
        // 0x165a60: 0x3c023dcc  lui         $v0, 0x3DCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a5c) {
            ctx->pc = 0x165A84u;
            goto label_165a84;
        }
    }
    ctx->pc = 0x165A64u;
    // 0x165a64: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x165a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x165a68: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x165a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x165a6c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x165a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x165a70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x165a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a74: 0xc0517e4  jal         func_145F90
    ctx->pc = 0x165A74u;
    SET_GPR_U32(ctx, 31, 0x165A7Cu);
    ctx->pc = 0x165A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A74u;
    // 0x165a78: 0x24051800  addiu       $a1, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F90u, 0x165A74u, 0x165A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A7Cu;
label_165a7c:
    // 0x165a7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165A7Cu;
    {
        const bool branch_taken_0x165a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165A7Cu;
        // 0x165a80: 0x87a3002e  lh          $v1, 0x2E($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165a7c) {
            ctx->pc = 0x165A9Cu;
            goto label_165a9c;
        }
    }
    ctx->pc = 0x165A84u;
label_165a84:
    // 0x165a84: 0x27a4002e  addiu       $a0, $sp, 0x2E
    ctx->pc = 0x165a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x165a88: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x165a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x165a8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x165a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a90: 0xc0517e4  jal         func_145F90
    ctx->pc = 0x165A90u;
    SET_GPR_U32(ctx, 31, 0x165A98u);
    ctx->pc = 0x165A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165A90u;
    // 0x165a94: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F90u, 0x165A90u, 0x165A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A98u;
label_165a98:
    // 0x165a98: 0x87a3002e  lh          $v1, 0x2E($sp)
    ctx->pc = 0x165a98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
label_165a9c:
    // 0x165a9c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x165a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x165aa0: 0xa423f8a6  sh          $v1, -0x75A($at)
    ctx->pc = 0x165aa0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2BF8A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2BF8A6u, _value); } while (0);
label_165aa4:
    // 0x165aa4: 0x838391b4  lb          $v1, -0x6E4C($gp)
    ctx->pc = 0x165aa4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_165aa8:
    // 0x165aa8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x165AA8u;
    {
        const bool branch_taken_0x165aa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x165aa8) {
            ctx->pc = 0x165AE0u;
            goto label_165ae0;
        }
    }
    ctx->pc = 0x165AB0u;
    // 0x165ab0: 0x878291bc  lh          $v0, -0x6E44($gp)
    ctx->pc = 0x165ab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939068)));
    // 0x165ab4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x165ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x165ab8: 0xa78291bc  sh          $v0, -0x6E44($gp)
    ctx->pc = 0x165ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939068), (uint16_t)GPR_U32(ctx, 2));
    // 0x165abc: 0x878291bc  lh          $v0, -0x6E44($gp)
    ctx->pc = 0x165abcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939068)));
    // 0x165ac0: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x165ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x165ac4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x165AC4u;
    {
        const bool branch_taken_0x165ac4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x165AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165AC4u;
        // 0x165ac8: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ac4) {
            ctx->pc = 0x165AD4u;
            goto label_165ad4;
        }
    }
    ctx->pc = 0x165ACCu;
    // 0x165acc: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x165accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x165ad0: 0xa78291bc  sh          $v0, -0x6E44($gp)
    ctx->pc = 0x165ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939068), (uint16_t)GPR_U32(ctx, 2));
label_165ad4:
    // 0x165ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ad8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x165AD8u;
    SET_GPR_U32(ctx, 31, 0x165AE0u);
    ctx->pc = 0x165ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165AD8u;
    // 0x165adc: 0x248457a0  addiu       $a0, $a0, 0x57A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x165AD8u, 0x165AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AE0u;
label_165ae0:
    // 0x165ae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x165AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165AE8u;
        // 0x165aec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165AF0u;
}
