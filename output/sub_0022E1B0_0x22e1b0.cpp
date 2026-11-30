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

// Function: sub_0022E1B0
// Address: 0x22e1b0 - 0x22e470
void sub_0022E1B0_0x22e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E1B0_0x22e1b0");
#endif

    switch (ctx->pc) {
        case 0x22e244u: goto label_22e244;
        case 0x22e2dcu: goto label_22e2dc;
        case 0x22e3ccu: goto label_22e3cc;
        case 0x22e3f8u: goto label_22e3f8;
        case 0x22e410u: goto label_22e410;
        case 0x22e428u: goto label_22e428;
        case 0x22e440u: goto label_22e440;
        case 0x22e454u: goto label_22e454;
        default: break;
    }

    ctx->pc = 0x22e1b0u;

    // 0x22e1b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22e1b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e1b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e1bc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x22e1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x22e1c0: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x22e1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x22e1c4: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x22e1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x22e1c8: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x22e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x22e1cc: 0xafa80070  sw          $t0, 0x70($sp)
    ctx->pc = 0x22e1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 8));
    // 0x22e1d0: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22e1d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e1d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e1d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e1d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e1dc: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22E1DCu;
    {
        const bool branch_taken_0x22e1dc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e1dc) {
            ctx->pc = 0x22E244u;
            goto label_22e244;
        }
    }
    ctx->pc = 0x22E1E4u;
    // 0x22e1e4: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22e1e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e1e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e1ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e1ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e1f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e1f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e1f8: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e1fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e200: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x22e200u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e204: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22e204u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e208: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x22e208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x22e20c: 0xa7a20028  sh          $v0, 0x28($sp)
    ctx->pc = 0x22e20cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e210: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22e210u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e214: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e218: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e218u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e21c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e220: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e224: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e22c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x22e22cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22e230: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22e230u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22e234: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x22e234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x22e238: 0xa7a2002a  sh          $v0, 0x2A($sp)
    ctx->pc = 0x22e238u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e23c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22E23Cu;
    {
        const bool branch_taken_0x22e23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e23c) {
            ctx->pc = 0x22E28Cu;
            goto label_22e28c;
        }
    }
    ctx->pc = 0x22E244u;
label_22e244:
    // 0x22e244: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22e244u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e248: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e24c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e24cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e250: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e254: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e258: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e260: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22e260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e264: 0xa7a20028  sh          $v0, 0x28($sp)
    ctx->pc = 0x22e264u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e268: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22e268u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22e26c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22e26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e270: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22e270u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22e274: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22e274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22e278: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22e278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22e27c: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x22e27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x22e280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e284: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x22e284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22e288: 0xa7a2002a  sh          $v0, 0x2A($sp)
    ctx->pc = 0x22e288u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 2));
label_22e28c:
    // 0x22e28c: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x22e28cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e290: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x22e290u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22e294: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22e294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e298: 0xa7a2002c  sh          $v0, 0x2C($sp)
    ctx->pc = 0x22e298u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e29c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22e29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e2a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e2a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e2a4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e2a8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x22e2a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e2ac: 0x87a30032  lh          $v1, 0x32($sp)
    ctx->pc = 0x22e2acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x22e2b0: 0x87a2002a  lh          $v0, 0x2A($sp)
    ctx->pc = 0x22e2b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x22e2b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e2b8: 0xa7a2002e  sh          $v0, 0x2E($sp)
    ctx->pc = 0x22e2b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x22e2bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22e2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e2c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e2c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e2c4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22e2c8: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x22e2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22e2cc: 0x87a4002c  lh          $a0, 0x2C($sp)
    ctx->pc = 0x22e2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x22e2d0: 0x87a5002e  lh          $a1, 0x2E($sp)
    ctx->pc = 0x22e2d0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x22e2d4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22E2D4u;
    SET_GPR_U32(ctx, 31, 0x22E2DCu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22E2D4u, 0x22E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E2DCu;
label_22e2dc:
    // 0x22e2dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22e2dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22e2e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22e2e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22e2e4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22e2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22e2e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22e2e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e2ec: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22e2f0: 0x1062004d  beq         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x22E2F0u;
    {
        const bool branch_taken_0x22e2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e2f0) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E2F8u;
    // 0x22e2f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22e2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e2fc: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x22E2FCu;
    {
        const bool branch_taken_0x22e2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e2fc) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E304u;
    // 0x22e304: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x22e304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22e308: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x22E308u;
    {
        const bool branch_taken_0x22e308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e308) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E310u;
    // 0x22e310: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x22e310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22e314: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x22E314u;
    {
        const bool branch_taken_0x22e314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e314) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E31Cu;
    // 0x22e31c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22e320: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x22E320u;
    {
        const bool branch_taken_0x22e320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e320) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E328u;
    // 0x22e328: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e32c: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x22E32Cu;
    {
        const bool branch_taken_0x22e32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e32c) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E334u;
    // 0x22e334: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22e334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22e338: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x22E338u;
    {
        const bool branch_taken_0x22e338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e338) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E340u;
    // 0x22e340: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e344: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x22E344u;
    {
        const bool branch_taken_0x22e344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e344) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E34Cu;
    // 0x22e34c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22e350: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x22E350u;
    {
        const bool branch_taken_0x22e350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e350) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E358u;
    // 0x22e358: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x22e358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22e35c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x22E35Cu;
    {
        const bool branch_taken_0x22e35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e35c) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E364u;
    // 0x22e364: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22e364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22e368: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x22E368u;
    {
        const bool branch_taken_0x22e368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e368) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E370u;
    // 0x22e370: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x22e370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x22e374: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x22E374u;
    {
        const bool branch_taken_0x22e374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e374) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E37Cu;
    // 0x22e37c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x22e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x22e380: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22E380u;
    {
        const bool branch_taken_0x22e380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e380) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E388u;
    // 0x22e388: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e38c: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x22E38Cu;
    {
        const bool branch_taken_0x22e38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e38c) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E394u;
    // 0x22e394: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22e398: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x22E398u;
    {
        const bool branch_taken_0x22e398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e398) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E3A0u;
    // 0x22e3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e3a4: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x22E3A4u;
    {
        const bool branch_taken_0x22e3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e3a4) {
            ctx->pc = 0x22E428u;
            goto label_22e428;
        }
    }
    ctx->pc = 0x22E3ACu;
    // 0x22e3ac: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x22e3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22e3b0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22E3B0u;
    {
        const bool branch_taken_0x22e3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e3b0) {
            ctx->pc = 0x22E410u;
            goto label_22e410;
        }
    }
    ctx->pc = 0x22E3B8u;
    // 0x22e3b8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22e3bc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E3BCu;
    {
        const bool branch_taken_0x22e3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e3bc) {
            ctx->pc = 0x22E3CCu;
            goto label_22e3cc;
        }
    }
    ctx->pc = 0x22E3C4u;
    // 0x22e3c4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22E3C4u;
    {
        const bool branch_taken_0x22e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e3c4) {
            ctx->pc = 0x22E440u;
            goto label_22e440;
        }
    }
    ctx->pc = 0x22E3CCu;
label_22e3cc:
    // 0x22e3cc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x22e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x22e3d0: 0x9442003c  lhu         $v0, 0x3C($v0)
    ctx->pc = 0x22e3d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x22e3d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22e3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22e3d8: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22E3D8u;
    {
        const bool branch_taken_0x22e3d8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22e3d8) {
            ctx->pc = 0x22E3F8u;
            goto label_22e3f8;
        }
    }
    ctx->pc = 0x22E3E0u;
    // 0x22e3e0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x22e3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x22e3e4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22e3e8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22e3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e3ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e3f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22E3F0u;
    {
        const bool branch_taken_0x22e3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e3f0) {
            ctx->pc = 0x22E454u;
            goto label_22e454;
        }
    }
    ctx->pc = 0x22E3F8u;
label_22e3f8:
    // 0x22e3f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e3fc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22e400: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22e400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e404: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e408: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22E408u;
    {
        const bool branch_taken_0x22e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e408) {
            ctx->pc = 0x22E454u;
            goto label_22e454;
        }
    }
    ctx->pc = 0x22E410u;
label_22e410:
    // 0x22e410: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e414: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22e414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22e418: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22e418u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e41c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x22e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22e420: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22E420u;
    {
        const bool branch_taken_0x22e420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e420) {
            ctx->pc = 0x22E454u;
            goto label_22e454;
        }
    }
    ctx->pc = 0x22E428u;
label_22e428:
    // 0x22e428: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e42c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22e430: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x22e430u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22e434: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22e434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22e438: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22E438u;
    {
        const bool branch_taken_0x22e438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e438) {
            ctx->pc = 0x22E454u;
            goto label_22e454;
        }
    }
    ctx->pc = 0x22E440u;
label_22e440:
    // 0x22e440: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x22e440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x22e444: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22e444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e448: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x22e448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22e44c: 0xc08b91c  jal         func_22E470
    ctx->pc = 0x22E44Cu;
    SET_GPR_U32(ctx, 31, 0x22E454u);
    ctx->pc = 0x22E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E470u, 0x22E44Cu, 0x22E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E454u;
label_22e454:
    // 0x22e454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e458: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e45c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x22e45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x22e460: 0x3e00008  jr          $ra
    ctx->pc = 0x22E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E468u;
    // 0x22e468: 0x0  nop
    ctx->pc = 0x22e468u;
    // NOP
    // 0x22e46c: 0x0  nop
    ctx->pc = 0x22e46cu;
    // NOP
    ctx->pc = 0x22e470u;
}
