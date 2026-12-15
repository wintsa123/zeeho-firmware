// 功能：功能未能确认；通过 param_1[0x35] + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008599b48
// address: 0xffffff8008599b48
// body: available
// range: 0xffffff8008599b48-0xffffff8008599c73 inclusive
// range: 0xffffff8008599c78-0xffffff8008599c9b inclusive
// range: 0xffffff8008599ca0-0xffffff8008599cd3 inclusive
// range: 0xffffff8008599cd8-0xffffff8008599cfb inclusive
// range: 0xffffff8008599d00-0xffffff8008599d0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008599b48(long *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = param_1[0x31];
  uVar2 = *(uint *)(lVar10 + 0x14);
  if (uVar2 == 0) {
    return;
  }
  uVar6 = *(uint *)(lVar10 + 8);
  uVar3 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar8 = 0;
  if (uVar2 != 0) {
    uVar8 = (uVar6 - 1) / uVar2;
  }
  uVar8 = (uVar6 - 1) - uVar8 * uVar2;
  iVar4 = FUN_ffffff8008599a40(param_1,param_2);
  iVar5 = *(int *)(lVar10 + 0x10);
  if (iVar4 == iVar5) {
    if (uVar6 < uVar3) {
      uVar7 = uVar3 - uVar6;
      if (uVar7 < uVar2) goto LAB_ffffff8008599bb8;
LAB_ffffff8008599cac:
      uVar9 = 0;
      do {
        lVar1 = uVar9 * 4;
        uVar6 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar6;
        *(undefined4 *)(lVar10 + lVar1 + 0x18) = 0;
      } while (uVar6 <= uVar2 - 1 >> 5);
      uVar8 = uVar7 + uVar8;
      goto LAB_ffffff8008599bf8;
    }
  }
  else {
    uVar7 = uVar3 - uVar6;
    if (0 < iVar4 - iVar5) {
      if (uVar2 <= uVar7) goto LAB_ffffff8008599cac;
LAB_ffffff8008599bb8:
      uVar6 = uVar8 + 1;
      uVar8 = uVar7 + uVar8;
      if (1 < uVar7) {
        do {
          uVar7 = 0;
          if (uVar2 != 0) {
            uVar7 = uVar6 / uVar2;
          }
          uVar7 = uVar6 - uVar7 * uVar2;
          uVar6 = uVar6 + 1;
          lVar1 = lVar10 + (ulong)(uVar7 >> 5) * 4;
          *(uint *)(lVar1 + 0x18) =
               *(uint *)(lVar1 + 0x18) & (1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU);
        } while (uVar6 != uVar8);
      }
LAB_ffffff8008599bf8:
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = uVar8 / uVar2;
      }
      *(uint *)(lVar10 + 8) = uVar3;
      uVar9 = (ulong)(uVar8 - uVar6 * uVar2);
      if (0 < iVar4 - iVar5) {
        *(int *)(lVar10 + 0x10) = iVar5 + 1;
      }
      goto LAB_ffffff8008599c0c;
    }
  }
  uVar6 = uVar6 - uVar3;
  if (uVar8 < uVar6) {
    uVar9 = (ulong)((uVar2 + uVar8) - uVar6);
  }
  else {
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = (uVar8 - uVar6) / uVar2;
    }
    uVar9 = (ulong)((uVar8 - uVar6) - uVar3 * uVar2);
  }
LAB_ffffff8008599c0c:
  lVar10 = lVar10 + (uVar9 >> 5) * 4;
  *(uint *)(lVar10 + 0x18) = *(uint *)(lVar10 + 0x18) | 1 << (ulong)((uint)uVar9 & 0x1f);
  lVar10 = *param_1;
  FUN_ffffff8008086b80();
  if (*(long *)(lVar10 + 0x1320) == 0) {
    FUN_ffffff8008086d88();
    return;
  }
  iVar5 = FUN_ffffff800850f3f0(*(long *)(lVar10 + 0x1320),5);
  FUN_ffffff8008086d88();
  if (iVar5 != 0) {
    (**(code **)(param_1[0x35] + 0x18))(param_1,0x10);
  }
  return;
}

