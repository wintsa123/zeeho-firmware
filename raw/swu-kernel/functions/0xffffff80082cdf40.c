// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082cdf40
// address: 0xffffff80082cdf40
// body: available
// range: 0xffffff80082cdf40-0xffffff80082ce14b inclusive
// range: 0xffffff80082ce150-0xffffff80082ce1b3 inclusive
// range: 0xffffff80082ce1b8-0xffffff80082ce1c3 inclusive
// range: 0xffffff80082ce1c8-0xffffff80082ce1d3 inclusive
// range: 0xffffff80082ce1d8-0xffffff80082ce21b inclusive
// range: 0xffffff80082ce220-0xffffff80082ce33b inclusive
// range: 0xffffff80082ce340-0xffffff80082ce37b inclusive
// range: 0xffffff80082ce380-0xffffff80082ce3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082cdf40(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar8 = *(long *)(param_1 + 0xd0);
    if (lVar8 != 0) {
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      FUN_ffffff80083058e8(*(undefined4 *)(param_1 + 0x34),&local_18,lVar8 + 0xf0);
      uVar9 = (ulong)(uint)(*(int *)(lVar8 + 0x170) * 1000000);
      if (*(int *)(lVar8 + 0xf0) == 4) {
        uVar15 = uVar9 * (long)local_10._4_4_;
        uVar14 = (long)(int)local_10 * uVar15;
      }
      else {
        uVar15 = (long)local_18._4_4_ * uVar9;
        uVar14 = (long)(int)local_10 * uVar15;
      }
      uVar16 = (ulong)local_10._4_4_;
      if ((*(long *)(lVar8 + 0x1998) == 0) || (*(long *)(lVar8 + 0x1978) == 0)) {
        uVar6 = 297000000;
      }
      else {
        FUN_ffffff8008310b98();
        FUN_ffffff80083113b8(*(undefined8 *)(lVar8 + 0x1998),uVar14);
        uVar6 = FUN_ffffff800830ed78(*(undefined8 *)(lVar8 + 0x1998));
      }
      if ((*(long *)(lVar8 + 0x19b0) != 0) && (*(long *)(lVar8 + 0x1980) != 0)) {
        FUN_ffffff8008310b98();
      }
      if ((*(long *)(lVar8 + 0x19a0) != 0) && (*(long *)(lVar8 + 0x1988) != 0)) {
        FUN_ffffff8008310b98();
      }
      if ((*(long *)(lVar8 + 0x19a8) != 0) && (*(long *)(lVar8 + 0x1990) != 0)) {
        FUN_ffffff8008310b98();
      }
      uVar7 = uVar6;
      if ((int)local_10 != 0) {
        uVar7 = 0;
        if ((long)(int)local_10 != 0) {
          uVar7 = uVar6 / (ulong)(long)(int)local_10;
        }
      }
      uVar11 = 0;
      FUN_ffffff80083113b8(*(undefined8 *)(lVar8 + 0x1978),uVar7);
      uVar7 = FUN_ffffff800830ed78(*(undefined8 *)(lVar8 + 0x1978));
      if (*(int *)(lVar8 + 0xf0) == 4) {
        if (*(int *)(lVar8 + 0x138) == 1) {
          uVar11 = uVar6;
        }
        else {
          uVar11 = 0;
          if ((long)local_10._4_4_ != 0) {
            uVar11 = uVar6 / (ulong)(long)local_10._4_4_;
          }
        }
        uVar2 = (long)local_8;
        if (local_8 == 0) {
          uVar2 = uVar11;
        }
        bVar4 = *(int *)(lVar8 + 0x120) == 4;
        iVar5 = 2;
        if (bVar4) {
          iVar5 = 4;
        }
        uVar10 = iVar5 * *(int *)(param_1 + 0x30);
        uVar3 = 2;
        if (!bVar4) {
          uVar3 = 1;
        }
        uVar11 = 0;
        if (uVar3 != 0) {
          uVar11 = uVar2 / uVar3;
        }
        if ((uVar10 < 2) && (lVar13 = *(long *)(lVar8 + (ulong)uVar10 * 8 + 0x1988), lVar13 != 0)) {
          FUN_ffffff80083113b8(lVar13,uVar11);
          iVar5 = FUN_ffffff80082ca668();
          if (iVar5 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_config_ffffff80086cc048,0x292);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ad5a8,uVar10,uVar11);
          }
        }
      }
      uVar2 = 0;
      if ((long)local_18._4_4_ != 0) {
        uVar2 = uVar7 / (ulong)(long)local_18._4_4_;
      }
      if ((uVar14 != uVar6 || uVar7 != uVar15) || uVar9 != uVar2) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_config_ffffff80086cc048,0x2a1);
        uVar3 = 0;
        if (uVar16 != 0) {
          uVar3 = uVar14 / uVar16;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ad5d8,*(undefined4 *)(param_1 + 0x30),uVar14,uVar15,uVar9,uVar3,
                   uVar6,uVar7,uVar2,uVar11);
      }
      iVar5 = FUN_ffffff800830c840(*(undefined8 *)(lVar8 + 0x1978));
      if (iVar5 == 0) {
        uVar12 = *(undefined8 *)(lVar8 + 0x1978);
        iVar5 = FUN_ffffff800830e0c8(uVar12);
        if (iVar5 == 0) {
          iVar5 = FUN_ffffff800830eaa0(uVar12);
          if (iVar5 == 0) goto LAB_ffffff80082ce080;
          FUN_ffffff8008310450(uVar12);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_enable_ffffff80086cc038,0x2b8);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad670);
        return iVar5;
      }
LAB_ffffff80082ce080:
      if (*(int *)(lVar8 + 0xf0) == 3) {
        lVar8 = *(long *)(lVar8 + 0x1980);
        if (lVar8 != 0) {
          iVar5 = FUN_ffffff800830e0c8(lVar8);
          if (iVar5 == 0) {
            iVar5 = FUN_ffffff800830eaa0(lVar8);
            if (iVar5 == 0) {
              return 0;
            }
            FUN_ffffff8008310450(lVar8);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_enable_ffffff80086cc038,0x2c1);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ad690);
          return iVar5;
        }
      }
      else if (*(int *)(lVar8 + 0xf0) == 4) {
        iVar5 = 2;
        if (*(int *)(lVar8 + 0x120) == 4) {
          iVar5 = 4;
        }
        uVar10 = iVar5 * *(int *)(param_1 + 0x30);
        if (uVar10 < 2) {
          lVar13 = *(long *)(lVar8 + (ulong)uVar10 * 8 + 0x1988);
          if (lVar13 != 0) {
            uVar1 = iVar5 + -1 + uVar10;
            do {
              iVar5 = FUN_ffffff800830e0c8(lVar13);
              if (iVar5 != 0) {
LAB_ffffff80082ce0fc:
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_enable_ffffff80086cc038,0x2d0);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ad6b0,uVar10);
                return iVar5;
              }
              iVar5 = FUN_ffffff800830eaa0(lVar13);
              bVar4 = uVar1 == uVar10;
              if (iVar5 != 0) {
                FUN_ffffff8008310450(lVar13);
                goto LAB_ffffff80082ce0fc;
              }
              uVar10 = uVar10 + 1;
              if (bVar4) {
                return 0;
              }
              if (uVar10 == 2) {
                return 0;
              }
              lVar13 = *(long *)(lVar8 + 0x1990);
            } while (lVar13 != 0);
            uVar10 = 1;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_enable_ffffff80086cc038,0x2d5);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ad650,uVar10);
          return 0;
        }
      }
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_enable_ffffff80086cc038,0x2af);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return -1;
}

