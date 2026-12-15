// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008622140
// address: 0xffffff8008622140
// body: available
// range: 0xffffff8008622140-0xffffff8008622303 inclusive
// range: 0xffffff8008622308-0xffffff80086223c3 inclusive
// range: 0xffffff80086223c8-0xffffff800862242b inclusive
// range: 0xffffff8008622430-0xffffff800862255b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008622140(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  ulong local_20 [4];
  
  FUN_ffffff8008014090();
  lVar2 = 0;
  do {
    *(undefined8 *)(param_1 + lVar2) = *(undefined8 *)(param_2 + lVar2);
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  lVar6 = *(long *)(param_2 + 0x38);
  lVar2 = 0;
  local_20[0] = 0;
  local_20[1] = (*(ulong *)(param_2 + 0x28) & 0xffffffff00000000) << 1;
  local_20[2] = *(ulong *)(param_2 + 0x28) >> 0x3f | *(ulong *)(param_2 + 0x30) << 1;
  local_20[3] = *(ulong *)(param_2 + 0x30) >> 0x3f | lVar6 << 1;
  uVar7 = 0;
  do {
    uVar9 = *(ulong *)(param_1 + lVar2);
    uVar10 = uVar9 + *(long *)((long)local_20 + lVar2) + uVar7;
    *(ulong *)(param_1 + lVar2) = uVar10;
    lVar2 = lVar2 + 8;
    uVar4 = (ulong)(uVar10 < uVar9);
    if (uVar9 == uVar10) {
      uVar4 = uVar7;
    }
    uVar7 = uVar4;
  } while (lVar2 != 0x20);
  lVar2 = 0;
  uVar7 = 0;
  local_20[1] = *(ulong *)(param_2 + 0x30) << 0x20;
  local_20[2] = *(ulong *)(param_2 + 0x30) >> 0x20 | *(ulong *)(param_2 + 0x38) << 0x20;
  local_20[3] = *(ulong *)(param_2 + 0x38) >> 0x20;
  do {
    uVar10 = *(ulong *)((long)local_20 + lVar2);
    *(ulong *)((long)local_20 + lVar2) = uVar7 | uVar10 << 1;
    lVar2 = lVar2 + 8;
    uVar7 = uVar10 >> 0x3f;
  } while (lVar2 != 0x20);
  lVar2 = 0;
  uVar7 = 0;
  do {
    uVar14 = *(ulong *)(param_1 + lVar2);
    uVar9 = uVar14 + *(long *)((long)local_20 + lVar2) + uVar7;
    *(ulong *)(param_1 + lVar2) = uVar9;
    lVar2 = lVar2 + 8;
    uVar1 = (ulong)(uVar9 < uVar14);
    if (uVar14 == uVar9) {
      uVar1 = uVar7;
    }
    uVar7 = uVar1;
  } while (lVar2 != 0x20);
  local_20[0] = *(ulong *)(param_2 + 0x20);
  local_20[1] = (ulong)*(uint *)(param_2 + 0x28);
  local_20[2] = 0;
  local_20[3] = *(undefined8 *)(param_2 + 0x38);
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar14 = *(ulong *)(param_1 + lVar2);
    local_20[0] = uVar14 + uVar7 + local_20[0];
    *(ulong *)(param_1 + lVar2) = local_20[0];
    uVar9 = (ulong)(local_20[0] < uVar14);
    if (uVar14 == local_20[0]) {
      uVar9 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar9;
  }
  local_20[1] = *(ulong *)(param_2 + 0x30) & 0xffffffff00000000 | *(ulong *)(param_2 + 0x28) >> 0x20
  ;
  local_20[2] = *(undefined8 *)(param_2 + 0x38);
  local_20[0] = *(ulong *)(param_2 + 0x20) >> 0x20 | *(ulong *)(param_2 + 0x28) << 0x20;
  local_20[3] = *(ulong *)(param_2 + 0x30) >> 0x20 | *(ulong *)(param_2 + 0x20) << 0x20;
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar11 = *(ulong *)(param_1 + lVar2);
    local_20[0] = uVar11 + uVar7 + local_20[0];
    *(ulong *)(param_1 + lVar2) = local_20[0];
    uVar14 = (ulong)(local_20[0] < uVar11);
    if (uVar11 == local_20[0]) {
      uVar14 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar14;
  }
  local_20[0] = *(ulong *)(param_2 + 0x28) >> 0x20 | *(ulong *)(param_2 + 0x30) << 0x20;
  local_20[1] = *(ulong *)(param_2 + 0x30) >> 0x20;
  local_20[2] = 0;
  local_20[3] = (ulong)*(uint *)(param_2 + 0x20) | *(ulong *)(param_2 + 0x28) << 0x20;
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar12 = *(ulong *)(param_1 + lVar2);
    uVar8 = (uVar12 - local_20[0]) - uVar7;
    *(ulong *)(param_1 + lVar2) = uVar8;
    uVar11 = (ulong)(uVar12 < uVar8);
    if (uVar12 == uVar8) {
      uVar11 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar11;
  }
  local_20[0] = *(ulong *)(param_2 + 0x30);
  local_20[3] = (ulong)*(uint *)(param_2 + 0x24) | *(ulong *)(param_2 + 0x28) & 0xffffffff00000000;
  local_20[1] = *(undefined8 *)(param_2 + 0x38);
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar13 = *(ulong *)(param_1 + lVar2);
    uVar12 = (uVar13 - local_20[0]) - uVar7;
    *(ulong *)(param_1 + lVar2) = uVar12;
    uVar8 = (ulong)(uVar13 < uVar12);
    if (uVar13 == uVar12) {
      uVar8 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar8;
  }
  local_20[0] = *(ulong *)(param_2 + 0x30) >> 0x20 | *(ulong *)(param_2 + 0x38) << 0x20;
  local_20[1] = *(ulong *)(param_2 + 0x38) >> 0x20 | *(ulong *)(param_2 + 0x20) << 0x20;
  local_20[2] = *(ulong *)(param_2 + 0x20) >> 0x20 | *(long *)(param_2 + 0x28) << 0x20;
  local_20[3] = *(ulong *)(param_2 + 0x30) << 0x20;
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar15 = *(ulong *)(param_1 + lVar2);
    uVar13 = (uVar15 - local_20[0]) - uVar7;
    *(ulong *)(param_1 + lVar2) = uVar13;
    uVar12 = (ulong)(uVar15 < uVar13);
    if (uVar15 == uVar13) {
      uVar12 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar12;
  }
  local_20[0] = *(ulong *)(param_2 + 0x38);
  local_20[2] = *(undefined8 *)(param_2 + 0x28);
  local_20[3] = *(ulong *)(param_2 + 0x30) & 0xffffffff00000000;
  local_20[1] = *(ulong *)(param_2 + 0x20) & 0xffffffff00000000;
  lVar2 = 0;
  uVar7 = 0;
  while( true ) {
    uVar16 = *(ulong *)(param_1 + lVar2);
    uVar15 = (uVar16 - local_20[0]) - uVar7;
    *(ulong *)(param_1 + lVar2) = uVar15;
    uVar13 = (ulong)(uVar16 < uVar15);
    if (uVar16 == uVar15) {
      uVar13 = uVar7;
    }
    if (lVar2 + 8 == 0x20) break;
    local_20[0] = *(ulong *)((long)local_20 + lVar2 + 8);
    lVar2 = lVar2 + 8;
    uVar7 = uVar13;
  }
  iVar17 = (((int)uVar9 + (int)uVar14 +
            ((int)uVar1 - (int)((long)uVar10 >> 0x3f)) + ((int)uVar4 - (int)(lVar6 >> 0x3f))) -
           ((int)uVar11 + (int)uVar8)) - ((int)uVar12 + (int)uVar13);
  if (iVar17 < 0) {
    do {
      lVar2 = 0;
      uVar7 = 0;
      do {
        uVar9 = *(ulong *)(param_1 + lVar2);
        uVar10 = uVar9 + *(long *)((long)&DAT_ffffff8008a785a0 + lVar2) + uVar7;
        *(ulong *)(param_1 + lVar2) = uVar10;
        lVar2 = lVar2 + 8;
        uVar4 = (ulong)(uVar10 < uVar9);
        if (uVar9 == uVar10) {
          uVar4 = uVar7;
        }
        uVar7 = uVar4;
      } while (lVar2 != 0x20);
      iVar17 = iVar17 + (int)uVar4;
    } while (iVar17 != 0);
    return;
  }
  do {
    if (iVar17 == 0) {
      puVar3 = (ulong *)(param_1 + 0x18);
      puVar5 = &DAT_ffffff8008a785a0;
      do {
        uVar7 = *puVar3;
        puVar3 = puVar3 + -1;
        if (uVar7 < (ulong)puVar5[3]) {
          return;
        }
      } while ((uVar7 <= (ulong)puVar5[3]) &&
              (puVar5 = puVar5 + -1, puVar3 != (ulong *)(param_1 + -8)));
    }
    lVar2 = 0;
    uVar7 = 0;
    do {
      uVar9 = *(ulong *)(param_1 + lVar2);
      uVar4 = (uVar9 - *(long *)((long)&DAT_ffffff8008a785a0 + lVar2)) - uVar7;
      *(ulong *)(param_1 + lVar2) = uVar4;
      lVar2 = lVar2 + 8;
      uVar10 = (ulong)(uVar9 < uVar4);
      if (uVar9 == uVar4) {
        uVar10 = uVar7;
      }
      uVar7 = uVar10;
    } while (lVar2 != 0x20);
    iVar17 = iVar17 - (int)uVar10;
  } while( true );
}

