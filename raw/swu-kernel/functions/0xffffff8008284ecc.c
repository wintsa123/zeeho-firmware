// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008284ecc
// address: 0xffffff8008284ecc
// body: available
// range: 0xffffff8008284ecc-0xffffff8008285003 inclusive
// range: 0xffffff8008285008-0xffffff800828502b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008284ecc(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  uVar6 = *(uint *)(param_1 + 0x20);
  lVar7 = *(long *)(param_1 + 0x18);
  uVar4 = *(ulong *)(param_1 + 8);
  lVar5 = (long)(int)uVar6 * 0x28;
  uVar3 = uVar4 - *(uint *)(*(long *)(lVar7 + 0x80) + lVar5 + 8);
  if (uVar3 <= param_2) {
    do {
      param_2 = param_2 - uVar3;
      if ((param_2 == 0) && (*(uint *)(param_1 + 0x24) == uVar6)) {
        *(undefined8 *)(param_1 + 8) = 0;
        *(uint *)(param_1 + 0x20) = uVar6;
        uVar1 = *(uint *)(lVar7 + 0x40);
        if (uVar1 == 0) {
          return;
        }
        uVar8 = *(int *)(lVar7 + 0x48) - 1U & uVar6 - *(int *)(lVar7 + 0x44);
        goto joined_r0xffffff8008284fa8;
      }
      if (uVar6 == 0) {
        uVar6 = *(uint *)(lVar7 + 0x48);
      }
      uVar6 = uVar6 - 1;
      lVar5 = (long)(int)uVar6 * 0x28;
      lVar2 = *(long *)(lVar7 + 0x80) + lVar5;
      uVar1 = *(uint *)(lVar2 + 8);
      uVar4 = (ulong)(uVar1 + *(int *)(lVar2 + 0xc));
      uVar3 = uVar4 - uVar1;
    } while (uVar3 <= param_2);
  }
  *(uint *)(param_1 + 0x20) = uVar6;
  lVar2 = (uVar4 + param_2) - uVar3;
  *(long *)(param_1 + 8) = lVar2;
  uVar1 = *(uint *)(lVar7 + 0x40);
  if (uVar1 != 0) {
    uVar8 = uVar6 - *(int *)(lVar7 + 0x44) & *(int *)(lVar7 + 0x48) - 1U;
    if (lVar2 != 0) {
      uVar8 = uVar8 + 1;
      lVar5 = *(long *)(lVar7 + 0x80) + lVar5;
      *(int *)(lVar5 + 0xc) = (int)lVar2 - *(int *)(lVar5 + 8);
      uVar1 = *(uint *)(lVar7 + 0x40);
      uVar6 = *(int *)(lVar7 + 0x48) - 1U & uVar6 + 1;
    }
joined_r0xffffff8008284fa8:
    while (uVar8 < uVar1) {
      lVar5 = *(long *)(lVar7 + 0x80) + (long)(int)uVar6 * 0x28;
      lVar2 = *(long *)(lVar5 + 0x10);
      *(undefined8 *)(lVar5 + 0x10) = 0;
      (**(code **)(lVar2 + 0x10))(lVar7,lVar5);
      uVar1 = *(int *)(lVar7 + 0x40) - 1;
      *(uint *)(lVar7 + 0x40) = uVar1;
      uVar6 = *(int *)(lVar7 + 0x48) - 1U & uVar6 + 1;
    }
  }
  return;
}

