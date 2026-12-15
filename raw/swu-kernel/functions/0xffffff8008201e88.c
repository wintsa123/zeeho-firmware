// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008201e88
// address: 0xffffff8008201e88
// body: available
// range: 0xffffff8008201e88-0xffffff8008201fa3 inclusive
// range: 0xffffff8008201fa8-0xffffff8008201fcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008201e88(long param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_insert_zbranch_ffffff80086b9740,0x787,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar7 = *(uint *)(param_1 + 0x24);
    uVar5 = uVar7;
    if ((int)param_3 < (int)uVar7) {
      do {
        uVar6 = uVar5 - 1;
        puVar2 = (undefined8 *)(param_1 + ((long)(int)uVar5 + 2) * 0x20);
        puVar3 = (undefined8 *)(param_1 + ((long)(int)uVar6 + 2) * 0x20);
        uVar4 = puVar3[1];
        *puVar2 = *puVar3;
        puVar2[1] = uVar4;
        uVar4 = puVar3[3];
        puVar2[2] = puVar3[2];
        puVar2[3] = uVar4;
        uVar5 = uVar6;
      } while (param_3 != uVar6);
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x24);
    if ((int)param_3 < (int)*(uint *)(param_1 + 0x24)) {
      do {
        uVar5 = uVar7 - 1;
        lVar1 = param_1 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar7 << 5);
        puVar2 = (undefined8 *)(param_1 + ((long)(int)uVar5 + 2) * 0x20);
        uVar4 = puVar2[1];
        *(undefined8 *)(lVar1 + 0x40) = *puVar2;
        *(undefined8 *)(lVar1 + 0x48) = uVar4;
        uVar4 = puVar2[3];
        *(undefined8 *)(lVar1 + 0x50) = puVar2[2];
        *(undefined8 *)(lVar1 + 0x58) = uVar4;
        if (*(long *)(lVar1 + 0x48) != 0) {
          *(uint *)(*(long *)(lVar1 + 0x48) + 0x28) = uVar7;
        }
        uVar7 = uVar5;
      } while (param_3 != uVar5);
    }
    if (param_2[1] != 0) {
      *(uint *)(param_2[1] + 0x28) = param_3;
    }
    uVar7 = *(uint *)(param_1 + 0x24);
  }
  uVar4 = param_2[1];
  puVar2 = (undefined8 *)(param_1 + ((long)(int)param_3 + 2) * 0x20);
  *puVar2 = *param_2;
  puVar2[1] = uVar4;
  uVar4 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar4;
  *(uint *)(param_1 + 0x24) = uVar7 + 1;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  return;
}

