// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080118e0
// address: 0xffffff80080118e0
// body: available
// range: 0xffffff80080118e0-0xffffff80080119b3 inclusive
// range: 0xffffff80080119b8-0xffffff8008011abb inclusive
// range: 0xffffff8008011ac0-0xffffff8008011b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080118e0(int *param_1)

{
  int iVar1;
  ulong uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 local_220 [64];
  uint local_20;
  uint local_1c;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  bVar7 = (int *)0xfffffffffffffffb < param_1;
  piVar12 = param_1 + 1;
  uVar2 = 0;
  if (!bVar7 || piVar12 == (int *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    piVar12 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar12,~uVar2) || CARRY8((long)piVar12 + ~uVar2,(ulong)bVar7)) &&
      piVar12 != (int *)(uVar2 + !bVar7)) {
    iVar8 = -0xe;
    iVar9 = 0;
  }
  else {
    piVar12 = param_1;
    if (((ulong)param_1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar12 = (int *)0x0;
    }
    iVar8 = 0;
    iVar9 = *piVar12;
  }
  lVar6 = sp_el0;
  piVar12 = param_1 + 1;
  bVar7 = (int *)0xfffffffffffffffb < piVar12;
  piVar4 = param_1 + 2;
  uVar2 = 0;
  if (!bVar7 || piVar4 == (int *)0x0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    piVar4 = (int *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)piVar4,~uVar2) && !CARRY8((long)piVar4 + ~uVar2,(ulong)bVar7) ||
      piVar4 == (int *)(uVar2 + !bVar7)) {
    if (((ulong)piVar12 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar12 = (int *)0x0;
    }
    if (iVar8 == 0) {
      if (iVar9 != 0x56465001 || *piVar12 != 0x120) {
        return 0xffffffea;
      }
      piVar12 = param_1 + 2;
      iVar9 = 0;
      iVar8 = 0;
      piVar4 = param_1;
      do {
        piVar11 = piVar4 + 4;
        bVar7 = (int *)0xfffffffffffffff7 < piVar12;
        piVar5 = piVar12 + 2;
        uVar2 = 0;
        if (!bVar7 || piVar5 == (int *)0x0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          piVar5 = (int *)0xffffffffffffffff;
        }
        uVar13 = 0;
        if ((CARRY8((ulong)piVar5,~uVar2) || CARRY8((long)piVar5 + ~uVar2,(ulong)bVar7)) &&
            piVar5 != (int *)(uVar2 + !bVar7)) {
          iVar8 = -0xe;
        }
        else {
          piVar5 = piVar12;
          if (((ulong)piVar12 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar5 = (int *)0x0;
          }
          uVar13 = *(undefined8 *)piVar5;
        }
        bVar7 = (int *)0xfffffffffffffff7 < piVar11;
        piVar4 = piVar4 + 6;
        uVar2 = 0;
        if (!bVar7 || piVar4 == (int *)0x0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          piVar4 = (int *)0xffffffffffffffff;
        }
        uVar10 = 0;
        if ((CARRY8((ulong)piVar4,~uVar2) || CARRY8((long)piVar4 + ~uVar2,(ulong)bVar7)) &&
            piVar4 != (int *)(uVar2 + !bVar7)) {
          iVar8 = -0xe;
        }
        else {
          piVar4 = piVar11;
          if (((ulong)piVar11 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar4 = (int *)0x0;
          }
          uVar10 = *(undefined8 *)piVar4;
        }
        iVar1 = iVar9 >> 1;
        iVar9 = iVar9 + 2;
        piVar12 = piVar12 + 4;
        local_220[(long)iVar1 * 2] = uVar13;
        local_220[(long)iVar1 * 2 + 1] = uVar10;
        piVar4 = piVar11;
      } while (iVar9 != 0x20);
      lVar6 = sp_el0;
      puVar3 = (uint *)(param_1 + 0x42);
      bVar7 = (uint *)0xfffffffffffffffb < puVar3;
      param_1 = param_1 + 0x43;
      uVar2 = 0;
      if (!bVar7 || param_1 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar7) {
        param_1 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)param_1,~uVar2) && !CARRY8((long)param_1 + ~uVar2,(ulong)bVar7) ||
          param_1 == (int *)(uVar2 + !bVar7)) {
        if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        local_20 = *puVar3 & 0xf800009f;
        local_1c = *puVar3 & 0x7f79f00;
        if (iVar8 == 0) {
          FUN_ffffff8008005300(local_220);
          return 0;
        }
      }
    }
  }
  return 0xfffffff2;
}

