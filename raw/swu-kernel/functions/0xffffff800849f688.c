// 功能：功能未能确认；可见将 param_1 写入 lVar2 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_ffffff800849f688
// address: 0xffffff800849f688
// body: available
// range: 0xffffff800849f688-0xffffff800849f7c3 inclusive
// range: 0xffffff800849f7c8-0xffffff800849f843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849f688(undefined8 *param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  if (((param_2 != 0) && (DAT_ffffff8008a67068 != 0)) &&
     (*(int *)(param_1 + 3) < DAT_ffffff8008a6706c)) {
    uVar6 = param_2;
    do {
      uVar7 = uVar6 >> 1;
      iVar1 = FUN_ffffff800849ffe8
                        (*(undefined4 *)(param_1 + 0x1b),param_1[0x1c],uVar6,param_1 + 0x1b);
      if (iVar1 != -0xc) goto LAB_ffffff800849f6c4;
      uVar6 = uVar7;
    } while (0x3fff < uVar7);
    param_1[0x1f] = 0;
    puVar4 = (undefined8 *)*param_1;
    uVar5 = 99;
    if (*(int *)((long)param_1 + 0x3c) == 0) {
      uVar5 = 0x70;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087de620,*(undefined4 *)*puVar4,*(undefined4 *)(puVar4 + 3),uVar5,
               *(undefined4 *)(param_1 + 3),(long)puVar4 + 100,param_2);
  }
LAB_ffffff800849f6c4:
  if (param_1[0x1f] != 0) {
    param_1[0x1a] = param_1[0x1f];
  }
  param_1[0x21] = param_3;
  lVar2 = FUN_ffffff800848afc0(*(undefined8 *)*param_1,s_prealloc_ffffff80087de660,param_1[0x38]);
  lVar3 = lVar2;
  if (lVar2 != 0) {
    *(ushort *)(lVar2 + 8) = *(ushort *)(lVar2 + 8) | 0x80;
    *(code **)(lVar2 + 0x20) = FUN_ffffff800849f9a0;
    *(code **)(lVar2 + 0x28) = FUN_ffffff800849f9e8;
    *(undefined8 **)(lVar2 + 0x48) = param_1;
    iVar1 = FUN_ffffff800848b288();
    if (iVar1 < 0) {
      lVar3 = 0;
      FUN_ffffff800848b0c0(lVar2);
    }
  }
  param_1[0x3d] = lVar3;
  lVar3 = FUN_ffffff800848afc0
                    (*(undefined8 *)*param_1,s_prealloc_max_ffffff80087de670,param_1[0x38]);
  if (lVar3 != 0) {
    *(undefined8 **)(lVar3 + 0x48) = param_1;
    *(code **)(lVar3 + 0x20) = FUN_ffffff800849f958;
    iVar1 = FUN_ffffff800848b288();
    if (iVar1 < 0) {
      FUN_ffffff800848b0c0(lVar3);
      param_1[0x3e] = 0;
      return 0;
    }
  }
  param_1[0x3e] = lVar3;
  return 0;
}

