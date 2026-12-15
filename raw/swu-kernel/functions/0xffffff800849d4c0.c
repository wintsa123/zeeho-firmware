// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_ffffff800849d4c0
// address: 0xffffff800849d4c0
// body: available
// range: 0xffffff800849d4c0-0xffffff800849d5b3 inclusive
// range: 0xffffff800849d5b8-0xffffff800849d6bb inclusive
// range: 0xffffff800849d6c0-0xffffff800849d71b inclusive
// range: 0xffffff800849d720-0xffffff800849d7db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800849d4c0(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x118);
  uVar12 = *(ulong *)(lVar13 + 0xd0);
  uVar6 = *(ulong *)(lVar13 + 0xd8);
  if (uVar12 < uVar6) {
    plVar8 = *(long **)(lVar13 + 0x108);
    if (*(long *)(lVar13 + 0xe0) == *plVar8) {
      uVar4 = *(ulong *)(lVar13 + 0xe8);
    }
    else {
      uVar3 = *plVar8 - *(long *)(lVar13 + 0xe0);
      uVar4 = uVar6 + uVar3;
      if (-1 < (long)uVar3) {
        uVar4 = uVar3;
      }
      if (uVar4 < *(ulong *)(lVar13 + 0xe8)) {
        uVar4 = *(ulong *)(lVar13 + 0xe8) - uVar4;
        *(ulong *)(lVar13 + 0xe8) = uVar4;
      }
      else {
        uVar4 = 0;
        *(undefined8 *)(lVar13 + 0xe8) = 0;
      }
      *(long *)(lVar13 + 0xe0) = *plVar8;
    }
    uVar3 = *(ulong *)(lVar13 + 0x80);
    if (uVar3 <= uVar4) {
      return;
    }
    uVar2 = (uVar3 + *(long *)(*(long *)(lVar13 + 0x100) + 8)) - *plVar8;
    if ((long)uVar2 < 0) {
      uVar9 = uVar6 + uVar2;
    }
    else {
      uVar9 = uVar2 - uVar6;
      if (uVar2 < uVar6) {
        uVar9 = uVar2;
      }
    }
    lVar5 = (uVar3 + uVar4) - uVar9;
    if (*(long *)(lVar13 + 200) <= lVar5) {
      return;
    }
    uVar6 = *(long *)(lVar13 + 200) - lVar5;
    if (uVar6 < uVar12) {
      uVar12 = uVar6;
    }
    if (uVar12 == 0 || uVar3 < uVar12) {
      return;
    }
  }
  else {
    if (param_2 == -1) {
      uVar3 = *(ulong *)(lVar13 + 0x80);
      uVar12 = (uVar3 + *(long *)(*(long *)(lVar13 + 0x100) + 8)) - **(long **)(lVar13 + 0x108);
      if ((long)uVar12 < 0) {
        uVar4 = uVar6 + uVar12;
      }
      else {
        uVar4 = uVar12 - uVar6;
        if (uVar12 < uVar6) {
          uVar4 = uVar12;
        }
      }
      uVar12 = uVar3 - uVar4;
      if (uVar3 < uVar3 - uVar4) {
        uVar12 = uVar3;
      }
      if ((long)uVar12 < 0) {
        uVar12 = 0;
      }
      *(ulong *)(lVar13 + 0xe8) = uVar12;
      uVar4 = uVar12 + *(long *)(*(long *)(lVar13 + 0x100) + 8);
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar4 / uVar6;
      }
      *(ulong *)(lVar13 + 0xe0) = uVar4 - uVar2 * uVar6;
    }
    else {
      lVar7 = *(long *)(*(long *)(lVar13 + 0x100) + 8);
      lVar15 = param_2 - lVar7;
      lVar5 = lVar15 + uVar6;
      if (-1 < lVar15) {
        lVar5 = lVar15;
      }
      uVar12 = *(long *)(lVar13 + 0xe8) - lVar5;
      *(ulong *)(lVar13 + 0xe8) = uVar12;
      if ((long)uVar12 < 0) {
        uVar12 = 0;
        uVar3 = *(ulong *)(lVar13 + 0x80);
        *(long *)(lVar13 + 0xe0) = param_2;
        *(undefined8 *)(lVar13 + 0xe8) = 0;
      }
      else {
        uVar3 = *(ulong *)(lVar13 + 0x80);
        *(long *)(lVar13 + 0xe0) = lVar7;
      }
    }
    uVar12 = uVar3 - uVar12;
    if (uVar12 == 0 || uVar3 < uVar12) {
      return;
    }
  }
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar6 = *(ulong *)(lVar13 + 0xe0) / uVar3;
  }
  lVar5 = *(ulong *)(lVar13 + 0xe0) - uVar6 * uVar3;
  while( true ) {
    uVar6 = uVar12;
    uVar4 = 0;
    if (uVar3 < lVar5 + uVar12) {
      uVar6 = uVar3 - lVar5;
      uVar4 = uVar12 - uVar6;
    }
    uVar12 = uVar4;
    if (*(int *)(lVar13 + 0x58) == 3 || *(int *)(lVar13 + 0x58) == 0) {
      pcVar11 = *(code **)(*(long *)(param_1 + 0x110) + 0x50);
      if (pcVar11 == (code *)0x0) {
        lVar5 = (ulong)*(uint *)(lVar13 + 0x98) * lVar5;
        lVar15 = lVar5 + 7;
        if (-1 < lVar5) {
          lVar15 = lVar5;
        }
        FUN_ffffff800849f530
                  (*(undefined4 *)(lVar13 + 0x5c),*(long *)(lVar13 + 0x2b8) + (lVar15 >> 3),
                   *(int *)(lVar13 + 0x68) * (int)uVar6);
      }
      else {
        (*pcVar11)(param_1,0xffffffff,lVar5,uVar6);
      }
    }
    else {
      pcVar11 = *(code **)(*(long *)(param_1 + 0x110) + 0x50);
      uVar1 = *(uint *)(lVar13 + 0x68);
      if (pcVar11 == (code *)0x0) {
        uVar3 = 0;
        if ((ulong)uVar1 != 0) {
          uVar3 = *(ulong *)(lVar13 + 0x2c8) / (ulong)uVar1;
        }
        if (uVar1 != 0) {
          lVar15 = 0;
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            lVar10 = (ulong)*(uint *)(lVar13 + 0x9c) * lVar5;
            lVar7 = lVar10 + 7;
            if (-1 < lVar10) {
              lVar7 = lVar10;
            }
            lVar7 = lVar15 + (lVar7 >> 3);
            lVar15 = lVar15 + uVar3;
            FUN_ffffff800849f530
                      (*(undefined4 *)(lVar13 + 0x5c),*(long *)(lVar13 + 0x2b8) + lVar7,
                       uVar6 & 0xffffffff);
          } while (uVar1 != uVar14);
        }
      }
      else if (uVar1 != 0) {
        uVar14 = 0;
        while( true ) {
          (*pcVar11)(param_1,uVar14,lVar5,uVar6);
          if (uVar1 == uVar14 + 1) break;
          pcVar11 = *(code **)(*(long *)(param_1 + 0x110) + 0x50);
          uVar14 = uVar14 + 1;
        }
      }
    }
    *(ulong *)(lVar13 + 0xe8) = *(long *)(lVar13 + 0xe8) + uVar6;
    if (uVar12 == 0) break;
    uVar3 = *(ulong *)(lVar13 + 0x80);
    lVar5 = 0;
  }
  return;
}

