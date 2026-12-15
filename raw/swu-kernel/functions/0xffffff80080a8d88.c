// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080a8d88
// address: 0xffffff80080a8d88
// body: available
// range: 0xffffff80080a8d88-0xffffff80080a8f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a8d88(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089bd9f0 != 0) {
    lVar9 = sp_el0;
    puVar13 = *(uint **)(param_1 + 0x708);
    bVar10 = (uint *)0xfffffffffffffffb < puVar13;
    puVar14 = puVar13 + 1;
    uVar3 = 0;
    if (!bVar10 || puVar14 == (uint *)0x0) {
      uVar3 = *(ulong *)(lVar9 + 8);
    }
    if (bVar10) {
      puVar14 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar14,~uVar3) && !CARRY8((long)puVar14 + ~uVar3,(ulong)bVar10) ||
        puVar14 == (uint *)(uVar3 + !bVar10)) {
      puVar14 = puVar13;
      if (((ulong)puVar13 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar14 = (uint *)0x0;
      }
      uVar6 = *puVar14;
      puVar14 = puVar13 + 1;
      bVar10 = (uint *)0xfffffffffffffffb < puVar14;
      puVar4 = puVar13 + 2;
      uVar3 = 0;
      if (!bVar10 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar9 + 8);
      }
      if (bVar10) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar10) ||
          puVar4 == (uint *)(uVar3 + !bVar10)) {
        if (((ulong)puVar14 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar14 = (uint *)0x0;
        }
        uVar7 = *puVar14;
        puVar14 = puVar13 + 2;
        bVar10 = (uint *)0xfffffffffffffffb < puVar14;
        puVar4 = puVar13 + 3;
        uVar3 = 0;
        if (!bVar10 || puVar4 == (uint *)0x0) {
          uVar3 = *(ulong *)(lVar9 + 8);
        }
        if (bVar10) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar10) ||
            puVar4 == (uint *)(uVar3 + !bVar10)) {
          if (((ulong)puVar14 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar14 = (uint *)0x0;
          }
          uVar8 = *puVar14;
          uVar1 = uVar8 & 0xfffffffe;
          puVar14 = (uint *)(ulong)uVar1;
          iVar12 = 0x800;
          do {
            puVar4 = (uint *)((ulong)uVar6 & 0xfffffffe);
            if (puVar13 == puVar4) break;
            uVar2 = uVar6 & 1;
            bVar10 = (uint *)0xfffffffffffffffb < puVar4;
            puVar5 = puVar4 + 1;
            uVar3 = 0;
            if (!bVar10 || puVar5 == (uint *)0x0) {
              uVar3 = *(ulong *)(lVar9 + 8);
            }
            if (bVar10) {
              puVar5 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar5,~uVar3) || CARRY8((long)puVar5 + ~uVar3,(ulong)bVar10)) &&
                puVar5 != (uint *)(uVar3 + !bVar10)) {
              if (puVar14 == puVar4) {
                return;
              }
              FUN_ffffff80080a7de8((int)puVar4 + uVar7,param_1,uVar2);
              return;
            }
            puVar5 = puVar4;
            if (((ulong)puVar4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar5 = (uint *)0x0;
            }
            uVar6 = *puVar5;
            if ((puVar14 != puVar4) &&
               (iVar11 = FUN_ffffff80080a7de8(uVar7 + (int)puVar4,param_1,uVar2), iVar11 != 0)) {
              return;
            }
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          if (puVar14 != (uint *)0x0) {
            FUN_ffffff80080a7de8(uVar1 + uVar7,param_1,uVar8 & 1);
          }
        }
      }
    }
  }
  return;
}

