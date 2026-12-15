// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080a7f28
// address: 0xffffff80080a7f28
// body: available
// range: 0xffffff80080a7f28-0xffffff80080a8117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a7f28(long param_1)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089bd9f0 != 0) {
    lVar4 = sp_el0;
    puVar11 = *(ulong **)(param_1 + 0x700);
    bVar5 = (ulong *)0xfffffffffffffff7 < puVar11;
    puVar12 = puVar11 + 1;
    uVar10 = 0;
    if (!bVar5 || puVar12 == (ulong *)0x0) {
      uVar10 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar12 = (ulong *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar12,~uVar10) && !CARRY8((long)puVar12 + ~uVar10,(ulong)bVar5) ||
        puVar12 == (ulong *)(uVar10 + !bVar5)) {
      puVar12 = puVar11;
      if (((ulong)puVar11 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar12 = (ulong *)0x0;
      }
      uVar8 = *puVar12;
      puVar12 = puVar11 + 1;
      bVar5 = (ulong *)0xfffffffffffffff7 < puVar12;
      puVar2 = puVar11 + 2;
      uVar10 = 0;
      if (!bVar5 || puVar2 == (ulong *)0x0) {
        uVar10 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (ulong *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar10) && !CARRY8((long)puVar2 + ~uVar10,(ulong)bVar5) ||
          puVar2 == (ulong *)(uVar10 + !bVar5)) {
        if (((ulong)puVar12 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar12 = (ulong *)0x0;
        }
        uVar13 = *puVar12;
        puVar12 = puVar11 + 2;
        bVar5 = (ulong *)0xfffffffffffffff7 < puVar12;
        puVar2 = puVar11 + 3;
        uVar10 = 0;
        if (!bVar5 || puVar2 == (ulong *)0x0) {
          uVar10 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          puVar2 = (ulong *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar2,~uVar10) && !CARRY8((long)puVar2 + ~uVar10,(ulong)bVar5) ||
            puVar2 == (ulong *)(uVar10 + !bVar5)) {
          if (((ulong)puVar12 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar12 = (ulong *)0x0;
          }
          uVar10 = *puVar12;
          puVar12 = (ulong *)(uVar10 & 0xfffffffffffffffe);
          uVar7 = (uint)uVar8;
          iVar9 = 0x800;
          do {
            puVar2 = (ulong *)(uVar8 & 0xfffffffffffffffe);
            if (puVar11 == puVar2) break;
            uVar1 = uVar7 & 1;
            bVar5 = (ulong *)0xfffffffffffffff7 < puVar2;
            puVar3 = puVar2 + 1;
            uVar8 = 0;
            if (!bVar5 || puVar3 == (ulong *)0x0) {
              uVar8 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar3 = (ulong *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar8) || CARRY8((long)puVar3 + ~uVar8,(ulong)bVar5)) &&
                puVar3 != (ulong *)(uVar8 + !bVar5)) {
              if (puVar12 == puVar2) {
                return;
              }
              FUN_ffffff80080a7de8((long)puVar2 + uVar13,param_1,uVar1);
              return;
            }
            puVar3 = puVar2;
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (ulong *)0x0;
            }
            uVar8 = *puVar3;
            uVar7 = (uint)uVar8;
            if ((puVar12 != puVar2) &&
               (iVar6 = FUN_ffffff80080a7de8((long)puVar2 + uVar13,param_1,uVar1), iVar6 != 0)) {
              return;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          if (puVar12 != (ulong *)0x0) {
            FUN_ffffff80080a7de8((long)puVar12 + uVar13,param_1,(uint)uVar10 & 1);
          }
        }
      }
    }
  }
  return;
}

