// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x32 处的操作。
// rea decompile_all
// name: FUN_ffffff800851bf20
// address: 0xffffff800851bf20
// body: available
// range: 0xffffff800851bf20-0xffffff800851c00b inclusive
// range: 0xffffff800851c010-0xffffff800851c05b inclusive
// range: 0xffffff800851c060-0xffffff800851c083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800851bf20
               (long param_1,undefined4 param_2,byte param_3,undefined8 *param_4,undefined8 param_5,
               undefined1 param_6,undefined2 *param_7,undefined2 *param_8)

{
  undefined8 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  if (param_3 == 2) {
    *(undefined2 *)(param_1 + 0x32) = 2;
    *(undefined1 *)(param_1 + 0x46) = param_6;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = param_2;
    if (param_4 != (undefined8 *)0x0) {
      uVar2 = *(undefined4 *)param_4;
      *(undefined8 *)(param_1 + 0x24) = 0;
      lVar4 = 4;
      *(undefined4 *)(param_1 + 0x20) = uVar2;
      iVar5 = 4;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      goto joined_r0xffffff800851c04c;
    }
    lVar4 = 4;
    iVar5 = 4;
  }
  else {
    *(ushort *)(param_1 + 0x32) = (ushort)param_3;
    *(undefined1 *)(param_1 + 0x46) = param_6;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = param_2;
    if (param_4 != (undefined8 *)0x0) {
      uVar1 = param_4[1];
      *(undefined8 *)(param_1 + 0x20) = *param_4;
      *(undefined8 *)(param_1 + 0x28) = uVar1;
      lVar4 = 0x10;
      iVar5 = 0x10;
      *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
      goto joined_r0xffffff800851c04c;
    }
    lVar4 = 0x10;
    iVar5 = 0x10;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
joined_r0xffffff800851c04c:
  if (param_7 == (undefined2 *)0x0) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x30) = *param_7;
    *(undefined2 *)(param_1 + 0x58) = 0xffff;
  }
  lVar3 = FUN_ffffff8008270300(param_1 + 0x34,param_5,lVar4);
  if (iVar5 != 0x10) {
    FUN_ffffff8008270600(lVar3 + lVar4,0,0x10 - lVar4);
  }
  *(undefined2 *)(param_1 + 0x44) = *param_8;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  return;
}

