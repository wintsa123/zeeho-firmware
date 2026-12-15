// 功能：功能未能确认；检查 param_1[2] 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800849ad28
// address: 0xffffff800849ad28
// body: available
// range: 0xffffff800849ad28-0xffffff800849aef3 inclusive
// range: 0xffffff800849aef8-0xffffff800849af2b inclusive
// range: 0xffffff800849af30-0xffffff800849b03f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800849ad28(uint *param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint local_10;
  int local_c;
  byte local_8;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    iVar18 = 0;
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = *param_1;
    puVar7 = param_3;
    do {
      while( true ) {
        uVar1 = *puVar7;
        if (uVar15 == 0) {
          uVar9 = uVar1;
          uVar8 = 1;
        }
        else {
          uVar9 = 0;
          if (uVar15 != 0) {
            uVar9 = uVar1 / uVar15;
          }
          uVar8 = uVar15;
          if (uVar1 != uVar9 * uVar15) {
            uVar9 = uVar9 + 1;
          }
        }
        if (puVar7[1] <= uVar9) break;
LAB_ffffff800849ada8:
        puVar7 = puVar7 + 4;
        if (param_3 + ((ulong)(param_2 - 1) + 1) * 4 == puVar7) goto LAB_ffffff800849ae1c;
      }
      uVar12 = puVar7[2];
      if (uVar9 <= uVar12) {
        uVar12 = puVar7[3];
        uVar14 = uVar9 - puVar7[1];
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = uVar14 / uVar12;
        }
        uVar12 = uVar9 - (uVar14 - uVar2 * uVar12);
      }
      iVar6 = uVar1 - uVar12 * uVar8;
      iVar13 = -iVar6;
      if (-1 < iVar6) {
        iVar13 = iVar6;
      }
      if (uVar16 == 0) {
        uVar16 = uVar1;
        uVar17 = uVar12;
        iVar18 = iVar13;
        goto LAB_ffffff800849ada8;
      }
      puVar7 = puVar7 + 4;
      if (iVar13 * uVar17 < iVar18 * uVar12) {
        uVar16 = uVar1;
        uVar17 = uVar12;
        iVar18 = iVar13;
      }
    } while (param_3 + ((ulong)(param_2 - 1) + 1) * 4 != puVar7);
LAB_ffffff800849ae1c:
    if (uVar17 != 0) {
      local_10 = 0;
      if (uVar17 != 0) {
        local_10 = uVar16 / uVar17;
      }
      uVar1 = param_1[1];
      uVar15 = *param_3;
      if (uVar1 != 0) {
        uVar10 = 1;
        uVar9 = 0;
        if (uVar1 != 0) {
          uVar9 = uVar15 / uVar1;
        }
        iVar13 = 0;
        uVar14 = 0;
        uVar12 = 0;
        puVar7 = param_3;
        uVar8 = uVar14;
        if (param_3[2] < uVar9) goto LAB_ffffff800849aed8;
        while( true ) {
          uVar8 = puVar7[1];
          if (uVar8 <= uVar9) {
            uVar2 = puVar7[3];
            uVar4 = 0;
            if (uVar2 != 0) {
              uVar4 = (uVar9 - uVar8) / uVar2;
            }
            iVar6 = (uVar9 - uVar8) - uVar4 * uVar2;
            uVar8 = uVar9;
            if (iVar6 != 0) {
              uVar8 = (uVar2 + uVar9) - iVar6;
            }
          }
          iVar3 = uVar8 * uVar1 - uVar15;
          iVar6 = -iVar3;
          if (-1 < iVar3) {
            iVar6 = iVar3;
          }
          if (uVar12 != 0) {
            if (iVar13 * uVar8 <= iVar6 * uVar14) {
              uVar15 = uVar12;
              uVar8 = uVar14;
              iVar6 = iVar13;
            }
          }
          uVar9 = (uint)uVar10;
          if (param_2 <= uVar9) break;
          uVar2 = param_3[uVar10 * 4];
          uVar12 = uVar15;
          uVar14 = uVar8;
          iVar13 = iVar6;
          while( true ) {
            uVar15 = uVar2;
            puVar7 = param_3 + uVar10 * 4;
            uVar10 = (ulong)(uVar9 + 1);
            uVar9 = 0;
            if (uVar1 != 0) {
              uVar9 = uVar15 / uVar1;
            }
            uVar8 = uVar14;
            if (uVar9 <= puVar7[2]) break;
LAB_ffffff800849aed8:
            uVar15 = uVar12;
            uVar9 = (uint)uVar10;
            if (param_2 <= uVar9) {
              iVar6 = iVar13;
              goto LAB_ffffff800849af60;
            }
            uVar2 = param_3[uVar10 * 4];
            uVar12 = uVar15;
            uVar14 = uVar8;
          }
        }
LAB_ffffff800849af60:
        if (uVar8 != 0) {
          uVar1 = 0;
          if (uVar8 != 0) {
            uVar1 = uVar15 / uVar8;
          }
          bVar5 = uVar15 != uVar1 * uVar8;
          local_c = uVar1 + bVar5;
          local_8 = local_8 & 0xf8 | uVar16 != local_10 * uVar17 | bVar5 << 1;
          uVar10 = FUN_ffffff800849ab68(param_1,&local_10);
          uVar11 = uVar10 & 0xffffffff;
          if ((int)uVar10 < 0) {
            return uVar11;
          }
          if (*param_1 != param_1[1]) {
            if (param_1[1] != *param_1 + 1) {
              return uVar10;
            }
            if ((param_1[2] & 3) == 0) {
              return uVar10;
            }
          }
          if (iVar18 * uVar8 <= iVar6 * uVar17) {
            uVar15 = uVar16;
            uVar8 = uVar17;
          }
          if (param_4 != (uint *)0x0) {
            *param_4 = uVar15;
          }
          if (param_5 == (uint *)0x0) {
            return uVar11;
          }
          *param_5 = uVar8;
          return uVar11;
        }
      }
    }
  }
  *(byte *)(param_1 + 2) = (byte)param_1[2] | 8;
  return 0xffffffea;
}

