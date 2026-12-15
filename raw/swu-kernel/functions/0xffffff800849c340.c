// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800849c340
// address: 0xffffff800849c340
// body: available
// range: 0xffffff800849c340-0xffffff800849c403 inclusive
// range: 0xffffff800849c408-0xffffff800849c4a3 inclusive
// range: 0xffffff800849c4a8-0xffffff800849c4d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849c340(long param_1,ulong param_2,long *param_3,ulong param_4,long param_5)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x118);
  iVar6 = *(int *)(lVar5 + 0x68);
  if (*(long *)(*(long *)(param_1 + 0x110) + 0x48) == 0) {
    uVar15 = 0;
    if ((long)iVar6 != 0) {
      uVar15 = *(ulong *)(lVar5 + 0x2c8) / (ulong)(long)iVar6;
    }
    if (0 < iVar6) {
      lVar16 = 0;
      plVar1 = param_3 + (ulong)(iVar6 - 1) + 1;
      lVar13 = sp_el0;
      do {
        if (*param_3 != 0) {
          uVar7 = *(uint *)(lVar5 + 0x9c);
          lVar14 = (param_4 & 0xffffffff) * (ulong)uVar7;
          lVar12 = param_5 * (ulong)uVar7;
          lVar4 = lVar14 + 7;
          if (-1 < lVar14) {
            lVar4 = lVar14;
          }
          lVar14 = lVar12 + 7;
          if (-1 < lVar12) {
            lVar14 = lVar12;
          }
          uVar10 = *param_3 + (lVar4 >> 3);
          uVar11 = lVar14 >> 3;
          bVar8 = CARRY8(uVar10,uVar11);
          uVar2 = uVar10 + uVar11;
          uVar3 = 0;
          if (!bVar8 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar13 + 8);
          }
          if (bVar8) {
            uVar2 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar8) ||
              uVar2 == uVar3 + !bVar8) {
            lVar12 = (param_2 & 0xffffffff) * (ulong)uVar7;
            lVar4 = lVar12 + 7;
            if (-1 < lVar12) {
              lVar4 = lVar12;
            }
            uVar11 = FUN_ffffff800826fd00(uVar10,*(long *)(lVar5 + 0x2b8) + lVar16 + (lVar4 >> 3));
          }
          if (uVar11 != 0) {
            return 0xfffffff2;
          }
        }
        param_3 = param_3 + 1;
        lVar16 = lVar16 + uVar15;
      } while (param_3 != plVar1);
    }
  }
  else {
    uVar15 = 0;
    if (0 < iVar6) {
      do {
        plVar1 = param_3 + uVar15;
        uVar10 = uVar15 & 0xffffffff;
        uVar15 = uVar15 + 1;
        if (*plVar1 != 0) {
          lVar13 = (param_4 & 0xffffffff) * (ulong)*(uint *)(lVar5 + 0x9c);
          lVar16 = lVar13 + 7;
          if (-1 < lVar13) {
            lVar16 = lVar13;
          }
          uVar9 = (**(code **)(*(long *)(param_1 + 0x110) + 0x48))
                            (param_1,uVar10,param_2 & 0xffffffff,*plVar1 + (lVar16 >> 3),param_5);
          if ((int)uVar9 < 0) {
            return uVar9;
          }
        }
      } while ((int)uVar15 < iVar6);
    }
  }
  return 0;
}

