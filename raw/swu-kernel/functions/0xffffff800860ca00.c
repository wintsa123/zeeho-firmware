// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800860ca00
// address: 0xffffff800860ca00
// body: available
// range: 0xffffff800860ca00-0xffffff800860cb0b inclusive
// range: 0xffffff800860cb10-0xffffff800860cc3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800860ca00(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  
  FUN_ffffff8008014090();
  switch(param_2) {
  case 1:
    lVar1 = FUN_ffffff80084cc840(0x18,0x2080020,0,0xffffffff);
    if (lVar1 == 0) {
      return 0;
    }
    uVar6 = 0;
    *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + 8;
    *(long *)(lVar1 + 200) = *(long *)(lVar1 + 200) + 8;
    puVar5 = (undefined1 *)FUN_ffffff80084cdec8(lVar1,0x10);
    *puVar5 = *(undefined1 *)(param_1 + 0x4b);
    puVar5[1] = *(undefined1 *)(param_1 + 0x4a);
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_1 + 0x4e);
    *(undefined8 *)(puVar5 + 8) = *(undefined8 *)(param_1 + 0x38);
    break;
  case 2:
    lVar1 = FUN_ffffff80084cc840(8,0x2080020,0,0xffffffff);
    if (lVar1 == 0) {
      return 0;
    }
    uVar6 = 1;
    *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + 8;
    *(long *)(lVar1 + 200) = *(long *)(lVar1 + 200) + 8;
    break;
  default:
    goto switchD_ffffff800860ca54_caseD_4;
  case 7:
    lVar1 = FUN_ffffff80084cc840(8,0x2080020,0,0xffffffff);
    if (lVar1 == 0) {
      return 0;
    }
    uVar6 = 8;
    *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + 8;
    *(long *)(lVar1 + 200) = *(long *)(lVar1 + 200) + 8;
    break;
  case 8:
    lVar1 = FUN_ffffff80084cc840(8,0x2080020,0,0xffffffff);
    if (lVar1 == 0) {
      return 0;
    }
    uVar6 = 9;
    *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + 8;
    *(long *)(lVar1 + 200) = *(long *)(lVar1 + 200) + 8;
    break;
  case 9:
    if (*(short *)(param_1 + 0x2d4) == -1) {
      return 0;
    }
  case 3:
    lVar1 = FUN_ffffff80084cc840(0x10,0x2080020,0,0xffffffff);
    if (lVar1 == 0) {
switchD_ffffff800860ca54_caseD_4:
      return 0;
    }
    uVar6 = 10;
    *(int *)(lVar1 + 0xb8) = *(int *)(lVar1 + 0xb8) + 8;
    *(long *)(lVar1 + 200) = *(long *)(lVar1 + 200) + 8;
    puVar2 = (undefined4 *)FUN_ffffff80084cdec8();
    *puVar2 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)((long)puVar2 + 2) = *(undefined4 *)(param_1 + 0x4e);
    *(undefined2 *)((long)puVar2 + 6) = *(undefined2 *)(param_1 + 0x2d4);
  }
  uVar3 = FUN_ffffff8008099c60(0);
  *(undefined8 *)(lVar1 + 0x10) = uVar3;
  puVar4 = (undefined2 *)FUN_ffffff80084d0e60(lVar1,6);
  *puVar4 = uVar6;
  puVar4[1] = *(undefined2 *)(param_1 + 0x48);
  puVar4[2] = (short)*(undefined4 *)(lVar1 + 0x78) + -6;
  return lVar1;
}

