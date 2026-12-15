// 功能：功能未能确认；可见将 3 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008363bc0
// address: 0xffffff8008363bc0
// body: available
// range: 0xffffff8008363bc0-0xffffff800836433b inclusive
// range: 0xffffff8008364340-0xffffff80083643bb inclusive
// range: 0xffffff80083643c0-0xffffff80083643e3 inclusive
// range: 0xffffff80083643e8-0xffffff800836441b inclusive
// range: 0xffffff8008364420-0xffffff800836444b inclusive
// range: 0xffffff8008364450-0xffffff800836448b inclusive
// range: 0xffffff8008364490-0xffffff8008364c1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008363bc0(long param_1,long param_2,uint param_3)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  int iVar11;
  long lVar12;
  undefined4 uVar13;
  int iVar14;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar2 = _DAT_ffffff8008acfd68;
  *(undefined4 *)(_DAT_ffffff8008acfd68 + 8) = 0;
  *(undefined4 *)(lVar2 + 8) = 3;
  if (param_2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6f40);
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6f60);
    return 0xfffffffe;
  }
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6f80,s_g2d_bsp_bitblt_ffffff80086eb030,0x827,param_3);
  }
  if ((param_3 & 0xfffffff) == 0) {
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b6fa8,s_g2d_bsp_bitblt_ffffff80086eb030,0x829);
      if (_DAT_ffffff8008acfc74 == 0) {
LAB_ffffff8008364600:
        if (_DAT_ffffff8008acfc74 == 0) {
LAB_ffffff8008364690:
          if (_DAT_ffffff8008acfc74 == 0) {
LAB_ffffff800836471c:
            if ((_DAT_ffffff8008acfc74 != 0) &&
               (FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b71d8,s_g2d_bsp_bitblt_ffffff80086eb030,0x837,
                           *(undefined4 *)(param_2 + 0x3c)), _DAT_ffffff8008acfc74 != 0)) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b7200,s_g2d_bsp_bitblt_ffffff80086eb030,0x838,
                         *(undefined4 *)(param_2 + 0x40));
LAB_ffffff8008364764:
              if (_DAT_ffffff8008acfc74 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b7228,s_g2d_bsp_bitblt_ffffff80086eb030,0x839,
                           *(undefined4 *)(param_2 + 0x44));
              }
            }
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b7140,s_g2d_bsp_bitblt_ffffff80086eb030,0x833);
            if (_DAT_ffffff8008acfc74 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b7188,s_g2d_bsp_bitblt_ffffff80086eb030,0x834,
                         *(undefined4 *)(param_2 + 0x58));
LAB_ffffff80083646d4:
              if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff8008364764;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b7018,s_g2d_bsp_bitblt_ffffff80086eb030,0x835,
                         *(undefined4 *)(param_2 + 8));
              if (_DAT_ffffff8008acfc74 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b71b0,s_g2d_bsp_bitblt_ffffff80086eb030,0x836,
                           *(undefined4 *)(param_2 + 0x38));
                goto LAB_ffffff800836471c;
              }
            }
          }
        }
        else {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b70a0,s_g2d_bsp_bitblt_ffffff80086eb030,0x82e,
                     *(undefined4 *)(param_1 + 0x38));
          if (_DAT_ffffff8008acfc74 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b70c8,s_g2d_bsp_bitblt_ffffff80086eb030,0x82f,
                       *(undefined4 *)(param_1 + 0x3c));
LAB_ffffff8008364648:
            if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff80083646d4;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b70f0,s_g2d_bsp_bitblt_ffffff80086eb030,0x830,
                       *(undefined4 *)(param_1 + 0x40));
            if (_DAT_ffffff8008acfc74 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b7118,s_g2d_bsp_bitblt_ffffff80086eb030,0x831,
                         *(undefined4 *)(param_1 + 0x44));
              goto LAB_ffffff8008364690;
            }
          }
        }
      }
      else {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b6ff0,s_g2d_bsp_bitblt_ffffff80086eb030,0x82a,
                   *(undefined4 *)(param_1 + 0x58));
        if (_DAT_ffffff8008acfc74 != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b7018,s_g2d_bsp_bitblt_ffffff80086eb030,0x82b,
                     *(undefined4 *)(param_1 + 8));
          if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff8008364648;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b7040,s_g2d_bsp_bitblt_ffffff80086eb030,0x82c,
                     *(undefined4 *)(param_1 + 0x54));
          if (_DAT_ffffff8008acfc74 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b7070,s_g2d_bsp_bitblt_ffffff80086eb030,0x82d,
                       *(undefined1 *)(param_1 + 0x50));
            goto LAB_ffffff8008364600;
          }
        }
      }
    }
    FUN_ffffff8008361bb0(0,param_1);
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_ffffff8008361ea8(2,param_2);
    }
    if (((0x1f < *(uint *)(param_1 + 8)) || (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)))
       || (*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44))) {
      FUN_ffffff8008362d28();
      FUN_ffffff8008362608
                (*(undefined4 *)(param_1 + 8),local_8,local_4,*(undefined4 *)(param_2 + 0x40),
                 *(undefined4 *)(param_2 + 0x44),0xffffffff);
    }
    *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x480) = 0xf0;
    FUN_ffffff8008362f50(0,0,*(undefined8 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x4c));
    FUN_ffffff8008363110(*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_ffffff8008362f50(1,0,*(undefined8 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x4c));
    }
    if (*(uint *)(param_1 + 8) < 0x18) {
      if (0x17 < *(uint *)(param_2 + 8)) {
        if ((*(uint *)(param_2 + 0x40) < 0x501) && (*(uint *)(param_2 + 0x44) < 0x2d1)) {
          lVar12 = 0;
          lVar2 = _DAT_ffffff8008acfd68 + 0x570;
          *(uint *)(_DAT_ffffff8008acfd68 + 0x500) = *(uint *)(_DAT_ffffff8008acfd68 + 0x500) | 4;
          do {
            iVar5 = (int)lVar12;
            puVar1 = &DAT_ffffff8008a47920 + lVar12;
            lVar12 = lVar12 + 1;
            *(undefined4 *)(lVar2 + (ulong)(uint)(iVar5 << 2)) = *puVar1;
          } while (lVar12 != 0xc);
        }
        else {
          lVar12 = 0;
          lVar2 = _DAT_ffffff8008acfd68 + 0x570;
          *(uint *)(_DAT_ffffff8008acfd68 + 0x500) = *(uint *)(_DAT_ffffff8008acfd68 + 0x500) | 4;
          do {
            iVar5 = (int)lVar12;
            puVar1 = &DAT_ffffff8008a478c0 + lVar12;
            lVar12 = lVar12 + 1;
            *(undefined4 *)(lVar2 + (ulong)(uint)(iVar5 << 2)) = *puVar1;
          } while (lVar12 != 0xc);
        }
        if (0x17 < *(uint *)(param_1 + 8)) goto LAB_ffffff8008363cc0;
      }
    }
    else {
LAB_ffffff8008363cc0:
      if (*(uint *)(param_2 + 8) < 0x18) {
        if ((*(uint *)(param_2 + 0x40) < 0x501) && (*(uint *)(param_2 + 0x44) < 0x2d1)) {
          lVar12 = 0;
          lVar2 = _DAT_ffffff8008acfd68 + 0x570;
          *(uint *)(_DAT_ffffff8008acfd68 + 0x500) = *(uint *)(_DAT_ffffff8008acfd68 + 0x500) | 4;
          do {
            iVar5 = (int)lVar12;
            puVar1 = &DAT_ffffff8008a47950 + lVar12;
            lVar12 = lVar12 + 1;
            *(undefined4 *)(lVar2 + (ulong)(uint)(iVar5 << 2)) = *puVar1;
          } while (lVar12 != 0xc);
        }
        else {
          lVar12 = 0;
          lVar2 = _DAT_ffffff8008acfd68 + 0x570;
          *(uint *)(_DAT_ffffff8008acfd68 + 0x500) = *(uint *)(_DAT_ffffff8008acfd68 + 0x500) | 4;
          do {
            iVar5 = (int)lVar12;
            puVar1 = &DAT_ffffff8008a478f0 + lVar12;
            lVar12 = lVar12 + 1;
            *(undefined4 *)(lVar2 + (ulong)(uint)(iVar5 << 2)) = *puVar1;
          } while (lVar12 != 0xc);
        }
      }
    }
  }
  else {
    if ((param_3 & 0xff) == 0) {
      if ((param_3 & 0xff00) == 0) goto LAB_ffffff8008363cd4;
      uVar8 = 0x81;
      if ((param_3 & 0x1000) == 0) {
        uVar8 = 1;
      }
      uVar3 = param_3 & 0xf00;
      uVar4 = uVar8 | 0x40;
      if ((param_3 & 0x2000) == 0) {
        uVar4 = uVar8;
      }
      if (uVar3 == 0x100) {
        uVar8 = uVar4 | 0x10;
      }
      else if (uVar3 == 0x200) {
        uVar8 = uVar4 | 0x20;
      }
      else {
        uVar8 = uVar4 | 0x30;
        if (uVar3 != 0x300) {
          uVar8 = uVar4;
        }
      }
      if (_DAT_ffffff8008acfc74 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b7250,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ac);
        if (_DAT_ffffff8008acfc74 == 0) {
LAB_ffffff8008364a08:
          if ((_DAT_ffffff8008acfc74 != 0) &&
             (FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b70c8,s_g2d_bsp_bitblt_ffffff80086eb030,0x8b1,
                         *(undefined4 *)(param_1 + 0x3c)), _DAT_ffffff8008acfc74 != 0)) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b70f0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8b2,
                       *(undefined4 *)(param_1 + 0x40));
LAB_ffffff8008364a50:
            if (_DAT_ffffff8008acfc74 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b7118,s_g2d_bsp_bitblt_ffffff80086eb030,0x8b3,
                         *(undefined4 *)(param_1 + 0x44));
            }
          }
        }
        else {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b6ff0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ad,
                     *(undefined4 *)(param_1 + 0x58));
          if (_DAT_ffffff8008acfc74 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b7018,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ae,
                       *(undefined4 *)(param_1 + 8));
            if (_DAT_ffffff8008acfc74 == 0) goto LAB_ffffff8008364a50;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b7298,s_g2d_bsp_bitblt_ffffff80086eb030,0x8af,param_3);
            if (_DAT_ffffff8008acfc74 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087b70a0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8b0,
                         *(undefined4 *)(param_1 + 0x38));
              goto LAB_ffffff8008364a08;
            }
          }
        }
      }
      lVar2 = _DAT_ffffff8008acfd68;
      *(uint *)(_DAT_ffffff8008acfd68 + 0x28000) = uVar8;
      *(uint *)(lVar2 + 0x28020) = *(uint *)(param_1 + 8) & 0x3f;
      *(uint *)(lVar2 + 0x28024) =
           (*(int *)(param_1 + 0x44) + -1) * 0x10000 & 0x1fff0000U |
           *(int *)(param_1 + 0x40) - 1U & 0x1fff;
      if ((((_DAT_ffffff8008acfc74 != 0) &&
           (FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b72c0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8bc,
                       *(undefined4 *)(lVar2 + 0x28020)), _DAT_ffffff8008acfc74 != 0)) &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b72e8,s_g2d_bsp_bitblt_ffffff80086eb030,0x8bd,
                      *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x28024)), _DAT_ffffff8008acfc74 != 0)
          ) && (FUN_ffffff80080fcfec
                          (&DAT_ffffff80087b7310,s_g2d_bsp_bitblt_ffffff80086eb030,0x8bf,
                           *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                           *(undefined4 *)(param_1 + 0x34)), _DAT_ffffff8008acfc74 != 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b7340,s_g2d_bsp_bitblt_ffffff80086eb030,0x8c1,
                   *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
                   *(undefined4 *)(param_2 + 0x34));
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 - 0x24U < 3) {
        iVar11 = *(int *)(param_1 + 0x3c);
        uVar8 = *(uint *)(param_1 + 0x24) >> 1;
        iVar14 = *(int *)(param_1 + 0x38) >> 1;
      }
      else if (iVar5 - 0x28U < 3) {
        iVar14 = *(int *)(param_1 + 0x38) >> 1;
        iVar11 = *(int *)(param_1 + 0x3c) >> 1;
        uVar8 = *(uint *)(param_1 + 0x24) >> 1;
      }
      else if (iVar5 - 0x2cU < 3) {
        iVar11 = *(int *)(param_1 + 0x3c);
        uVar8 = *(uint *)(param_1 + 0x24) >> 2;
        iVar14 = *(int *)(param_1 + 0x38) >> 2;
      }
      else {
        iVar14 = 0;
        iVar11 = 0;
        uVar8 = 0;
      }
      FUN_ffffff80083615a0(iVar5,&local_c,&local_8,&local_4);
      iVar5 = FUN_ffffff8008361700
                        (*(int *)(param_1 + 0x24) * local_c,*(undefined4 *)(param_1 + 0x2c));
      lVar2 = _DAT_ffffff8008acfd68;
      *(int *)(_DAT_ffffff8008acfd68 + 0x28030) = iVar5;
      iVar6 = FUN_ffffff8008361700(uVar8 * local_8,*(undefined4 *)(param_1 + 0x30));
      *(int *)(lVar2 + 0x28034) = iVar6;
      iVar7 = FUN_ffffff8008361700(uVar8 * local_4,*(undefined4 *)(param_1 + 0x34));
      *(int *)(lVar2 + 0x28038) = iVar7;
      if (((_DAT_ffffff8008acfc74 != 0) &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b7370,s_g2d_bsp_bitblt_ffffff80086eb030,0x8eb,iVar5,iVar6,
                      iVar7), _DAT_ffffff8008acfc74 != 0)) &&
         ((FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b73a0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ec,
                      *(undefined4 *)(param_1 + 0xc)), _DAT_ffffff8008acfc74 != 0 &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b73c8,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ed,
                      *(undefined4 *)(param_1 + 0x10)), _DAT_ffffff8008acfc74 != 0)))) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b73f0,s_g2d_bsp_bitblt_ffffff80086eb030,0x8ee,
                   *(undefined4 *)(param_1 + 0x14));
      }
      lVar12 = _DAT_ffffff8008acfd68;
      lVar2 = (ulong)(uint)(*(int *)(param_1 + 0x38) * local_c) +
              (ulong)(uint)(iVar5 * *(int *)(param_1 + 0x3c)) +
              CONCAT44(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc));
      *(int *)(_DAT_ffffff8008acfd68 + 0x28040) = (int)lVar2;
      *(uint *)(lVar12 + 0x28044) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      lVar2 = CONCAT44(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x10)) +
              (ulong)(uint)(iVar14 * local_8) + (ulong)(uint)(iVar11 * iVar6);
      *(int *)(lVar12 + 0x28048) = (int)lVar2;
      *(uint *)(lVar12 + 0x2804c) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      lVar2 = (ulong)(uint)(iVar14 * local_4) + (ulong)(uint)(iVar11 * iVar7) +
              CONCAT44(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14));
      *(int *)(lVar12 + 0x28050) = (int)lVar2;
      *(uint *)(lVar12 + 0x28054) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      iVar5 = *(int *)(param_1 + 0x40);
      iVar14 = *(int *)(param_1 + 0x44);
      if ((param_3 & 0xd00) == 0x100) {
        *(int *)(param_2 + 0x40) = iVar14;
        iVar11 = *(int *)(param_1 + 0x40);
        *(int *)(param_2 + 0x44) = iVar11;
        iVar5 = iVar14;
      }
      else {
        *(int *)(param_2 + 0x40) = iVar5;
        iVar11 = *(int *)(param_1 + 0x44);
        *(int *)(param_2 + 0x44) = iVar11;
      }
      *(uint *)(lVar12 + 0x28084) = (iVar11 + -1) * 0x10000 & 0x1fff0000U | iVar5 - 1U & 0x1fff;
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 == 0x24) {
        iVar5 = 0x28;
        *(undefined4 *)(param_2 + 8) = 0x28;
      }
      else if (iVar5 == 0x25) {
        iVar5 = 0x29;
        *(undefined4 *)(param_2 + 8) = 0x29;
      }
      else if (iVar5 == 0x26) {
        iVar5 = 0x2a;
        *(undefined4 *)(param_2 + 8) = 0x2a;
      }
      else {
        *(int *)(param_2 + 8) = iVar5;
        if (2 < iVar5 - 0x28U) {
          if (iVar5 - 0x2cU < 3) {
            iVar11 = *(int *)(param_2 + 0x3c);
            uVar8 = *(uint *)(param_2 + 0x24) >> 2;
            iVar14 = *(int *)(param_2 + 0x38) >> 2;
          }
          else {
            iVar14 = 0;
            iVar11 = 0;
            uVar8 = 0;
          }
          goto LAB_ffffff80083640e4;
        }
      }
      iVar14 = *(int *)(param_2 + 0x38) >> 1;
      iVar11 = *(int *)(param_2 + 0x3c) >> 1;
      uVar8 = *(uint *)(param_2 + 0x24) >> 1;
LAB_ffffff80083640e4:
      FUN_ffffff80083615a0(iVar5,&local_c,&local_8,&local_4);
      if (((_DAT_ffffff8008acfc74 != 0) &&
          (FUN_ffffff80080fcfec(&DAT_ffffff80087b7418,s_g2d_bsp_bitblt_ffffff80086eb030,0x938),
          _DAT_ffffff8008acfc74 != 0)) &&
         (FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b7188,s_g2d_bsp_bitblt_ffffff80086eb030,0x939,
                     *(undefined4 *)(param_2 + 0x58)), _DAT_ffffff8008acfc74 != 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b7018,s_g2d_bsp_bitblt_ffffff80086eb030,0x93a,
                   *(undefined4 *)(param_2 + 8));
      }
      iVar5 = FUN_ffffff8008361700
                        (*(int *)(param_2 + 0x24) * local_c,*(undefined4 *)(param_2 + 0x2c));
      lVar2 = _DAT_ffffff8008acfd68;
      *(int *)(_DAT_ffffff8008acfd68 + 0x28090) = iVar5;
      iVar6 = FUN_ffffff8008361700(uVar8 * local_8,*(undefined4 *)(param_2 + 0x30));
      *(int *)(lVar2 + 0x28094) = iVar6;
      iVar7 = FUN_ffffff8008361700(uVar8 * local_4,*(undefined4 *)(param_2 + 0x34));
      *(int *)(lVar2 + 0x28098) = iVar7;
      if ((((_DAT_ffffff8008acfc74 != 0) &&
           (FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b7460,s_g2d_bsp_bitblt_ffffff80086eb030,0x944,iVar5,iVar6,
                       iVar7), _DAT_ffffff8008acfc74 != 0)) &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b71b0,s_g2d_bsp_bitblt_ffffff80086eb030,0x945,
                      *(undefined4 *)(param_2 + 0x38)), _DAT_ffffff8008acfc74 != 0)) &&
         ((FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b71d8,s_g2d_bsp_bitblt_ffffff80086eb030,0x946,
                      *(undefined4 *)(param_2 + 0x3c)), _DAT_ffffff8008acfc74 != 0 &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b7200,s_g2d_bsp_bitblt_ffffff80086eb030,0x947,
                      *(undefined4 *)(param_2 + 0x40)), _DAT_ffffff8008acfc74 != 0)))) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b7228,s_g2d_bsp_bitblt_ffffff80086eb030,0x948,
                   *(undefined4 *)(param_2 + 0x44));
      }
      lVar12 = _DAT_ffffff8008acfd68;
      lVar2 = (ulong)(uint)(*(int *)(param_2 + 0x38) * local_c) +
              (ulong)(uint)(iVar5 * *(int *)(param_2 + 0x3c)) +
              CONCAT44(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0xc));
      *(int *)(_DAT_ffffff8008acfd68 + 0x280a0) = (int)lVar2;
      *(uint *)(lVar12 + 0x280a4) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      lVar2 = CONCAT44(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x10)) +
              (ulong)(uint)(iVar14 * local_8) + (ulong)(uint)(iVar11 * iVar6);
      *(int *)(lVar12 + 0x280a8) = (int)lVar2;
      *(uint *)(lVar12 + 0x280ac) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      lVar2 = CONCAT44(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x14)) +
              (ulong)(uint)(iVar14 * local_4) + (ulong)(uint)(iVar11 * iVar7);
      *(int *)(lVar12 + 0x280b0) = (int)lVar2;
      *(uint *)(lVar12 + 0x280b4) = (uint)((ulong)lVar2 >> 0x20) & 0xff;
      if (((_DAT_ffffff8008acfc74 != 0) &&
          (FUN_ffffff80080fcfec
                     (&DAT_ffffff80087b7490,s_g2d_bsp_bitblt_ffffff80086eb030,0x959,
                      *(undefined4 *)(param_2 + 0xc)), _DAT_ffffff8008acfc74 != 0)) &&
         (FUN_ffffff80080fcfec
                    (&DAT_ffffff80087b74b8,s_g2d_bsp_bitblt_ffffff80086eb030,0x95a,
                     *(undefined4 *)(param_2 + 0x10)), _DAT_ffffff8008acfc74 != 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b74e0,s_g2d_bsp_bitblt_ffffff80086eb030,0x95b,
                   *(undefined4 *)(param_2 + 0x14));
      }
      FUN_ffffff8008363998
                ((-(ulong)((uint)(_DAT_ffffff8008acfef0 % 3) >> 0x1f) & 0xffffff8000000000 |
                 (ulong)(uint)(_DAT_ffffff8008acfef0 % 3) << 7) - 0x7ff7530290);
      puVar10 = (uint *)(_DAT_ffffff8008acfd68 + 0x28000);
      *(undefined4 *)(_DAT_ffffff8008acfd68 + 0x28004) = 0x10000;
      uVar8 = *puVar10;
      if (_DAT_ffffff8008acfc74 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b7508,s_g2d_bsp_bitblt_ffffff80086eb030,0x963,uVar8 | 0x80000000)
        ;
        puVar10 = (uint *)(_DAT_ffffff8008acfd68 + 0x28000);
      }
      *puVar10 = uVar8 | 0x80000000;
      uVar8 = FUN_ffffff8008360df8();
      if ((int)uVar8 < 0) {
        uVar3 = _DAT_ffffff8008acfef0 % 3;
        FUN_ffffff80080fcfec(s_rotate_times____d_ffffff80087b7530,_DAT_ffffff8008acfef0 + 1);
        FUN_ffffff80080fcfec(s_register_data_from_time_out__top_ffffff80087b7548);
        FUN_ffffff8008363770
                  ((-(ulong)(uVar3 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar3 << 7) - 0x7ff7530290
                  );
        FUN_ffffff80080fcfec(s_middle_frame_ffffff80087b7578);
        uVar4 = (int)(uVar3 + 2) % 3;
        FUN_ffffff8008363770
                  ((-(ulong)(uVar4 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar4 << 7) - 0x7ff7530290
                  );
        FUN_ffffff80080fcfec(s_bottom_frame_ffffff80087b7588);
        uVar3 = (int)(uVar3 + 1) % 3;
        FUN_ffffff8008363770
                  ((-(ulong)(uVar3 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar3 << 7) - 0x7ff7530290
                  );
      }
      _DAT_ffffff8008acfef0 = _DAT_ffffff8008acfef0 + 1;
      return (ulong)uVar8;
    }
    if (0x17 < *(uint *)(param_1 + 8) || 0x17 < *(uint *)(param_2 + 8)) {
      return 0xfffffffd;
    }
    FUN_ffffff8008361ea8(0,param_2);
    FUN_ffffff8008361bb0(0,param_1);
    lVar2 = _DAT_ffffff8008acfd68;
    if (*(int *)(param_1 + 0x4c) == 0) {
      uVar13 = 0;
      if (*(int *)(param_2 + 0x4c) != 0) {
        *(uint *)(_DAT_ffffff8008acfd68 + 0x800) =
             *(uint *)(_DAT_ffffff8008acfd68 + 0x800) | 0x10000;
        goto LAB_ffffff8008363d68;
      }
    }
    else {
LAB_ffffff8008363d68:
      uVar13 = 1;
      if (*(int *)(param_2 + 0x4c) == 0) {
        *(uint *)(lVar2 + 0x1000) = *(uint *)(lVar2 + 0x1000) | 0x10000;
      }
    }
    if ((*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) ||
       (*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44))) {
      FUN_ffffff8008362d28(*(undefined4 *)(param_1 + 8));
      FUN_ffffff8008362608
                (*(undefined4 *)(param_1 + 8),local_8,local_4,*(undefined4 *)(param_2 + 0x40),
                 *(undefined4 *)(param_2 + 0x44),0xffffffff);
    }
    *(undefined4 *)(lVar2 + 0x480) = 0;
    FUN_ffffff8008362018(param_3 & 0xff);
    *(uint *)(lVar2 + 0x484) = *(uint *)(lVar2 + 0x484) | 2;
    FUN_ffffff8008362f50(0,0,*(undefined8 *)(param_2 + 0x40),uVar13);
  }
  FUN_ffffff80083617e8(param_2);
LAB_ffffff8008363cd4:
  lVar2 = _DAT_ffffff8008acfd68;
  *(uint *)(_DAT_ffffff8008acfd68 + 0x100) =
       *(uint *)(_DAT_ffffff8008acfd68 + 0x100) | (param_3 & 0xf0000000) >> 0x18;
  *(undefined4 *)(lVar2 + 0x104) = 0x10;
  uVar8 = *(uint *)(lVar2 + 0x100) | 0x80000000;
  if (_DAT_ffffff8008acfc74 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b6c18,s_g2d_bsp_bitblt_ffffff80086eb030,0x97d,uVar8);
    lVar2 = _DAT_ffffff8008acfd68;
  }
  *(uint *)(lVar2 + 0x100) = uVar8;
  uVar9 = FUN_ffffff8008360df8();
  return uVar9;
}

