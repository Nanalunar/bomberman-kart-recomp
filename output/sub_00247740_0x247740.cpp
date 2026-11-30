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

// Function: sub_00247740
// Address: 0x247740 - 0x2478e0
void sub_00247740_0x247740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247740_0x247740");
#endif

    ctx->pc = 0x247740u;

    // 0x247740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x247740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x247744: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x247744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x247748: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x247748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x24774c: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x24774cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x247750: 0xa7a70040  sh          $a3, 0x40($sp)
    ctx->pc = 0x247750u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x247754: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x247754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x247758: 0xc78095f0  lwc1        $f0, -0x6A10($gp)
    ctx->pc = 0x247758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24775c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x24775cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x247760: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x247760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x247764: 0xc78095f4  lwc1        $f0, -0x6A0C($gp)
    ctx->pc = 0x247764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x247768: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x247768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x24776c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24776cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247770: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x247770u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x247774: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x247774u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x247778: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x247778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24777c: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24777cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x247780: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x247780u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x247784: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x247784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247788: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x247788u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x24778c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24778cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247790: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x247790u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x247794: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247798: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x247798u;
    {
        const bool branch_taken_0x247798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x247798) {
            ctx->pc = 0x2478B8u;
            goto label_2478b8;
        }
    }
    ctx->pc = 0x2477A0u;
    // 0x2477a0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2477a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2477a4: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x2477a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2477a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2477a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2477ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2477acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2477b0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2477b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2477b4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2477b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2477b8: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x2477b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x2477bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2477bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2477c0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2477c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2477c4: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x2477c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2477c8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2477c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2477cc: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x2477ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x2477d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2477d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2477d4: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x2477d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2477d8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2477d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2477dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2477dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2477e0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2477e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2477e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2477e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2477e8: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x2477e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x2477ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2477ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2477f0: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x2477f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2477f4: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x2477f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2477f8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2477f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2477fc: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x2477fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x247800: 0x87a3000c  lh          $v1, 0xC($sp)
    ctx->pc = 0x247800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x247804: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x247804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247808: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247808u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24780c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x24780Cu;
    {
        const bool branch_taken_0x24780c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24780c) {
            ctx->pc = 0x24784Cu;
            goto label_24784c;
        }
    }
    ctx->pc = 0x247814u;
    // 0x247814: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x247814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247818: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x247818u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x24781c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24781cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247820: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247820u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247824: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x247824u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x247828: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x247828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x24782c: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x24782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x247830: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247834: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x247834u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x247838: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x247838u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24783c: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x24783cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247840: 0x87a3000c  lh          $v1, 0xC($sp)
    ctx->pc = 0x247840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x247844: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247848: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x247848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
label_24784c:
    // 0x24784c: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x24784cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x247850: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x247850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x247854: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x247854u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247858: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x247858u;
    {
        const bool branch_taken_0x247858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x247858) {
            ctx->pc = 0x247898u;
            goto label_247898;
        }
    }
    ctx->pc = 0x247860u;
    // 0x247860: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x247860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247864: 0x8463001c  lh          $v1, 0x1C($v1)
    ctx->pc = 0x247864u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x247868: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x247868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24786c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24786cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x247870: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x247870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x247874: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x247874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x247878: 0x2463eb40  addiu       $v1, $v1, -0x14C0
    ctx->pc = 0x247878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961984));
    // 0x24787c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24787cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247880: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x247880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x247884: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x247884u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x247888: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x247888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24788c: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x24788cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x247890: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247894: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x247894u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
label_247898:
    // 0x247898: 0x87a40008  lh          $a0, 0x8($sp)
    ctx->pc = 0x247898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24789c: 0x87a3000c  lh          $v1, 0xC($sp)
    ctx->pc = 0x24789cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2478a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2478a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2478a4: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x2478a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2478a8: 0x87a4000a  lh          $a0, 0xA($sp)
    ctx->pc = 0x2478a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x2478ac: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x2478acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x2478b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2478b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2478b4: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x2478b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
label_2478b8:
    // 0x2478b8: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x2478b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2478bc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2478bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2478c0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x2478c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2478c4: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x2478c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2478c8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x2478c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2478cc: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x2478ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2478d0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2478d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2478d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2478D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2478D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2478DCu;
    // 0x2478dc: 0x0  nop
    ctx->pc = 0x2478dcu;
    // NOP
    ctx->pc = 0x2478e0u;
}
