// 功能：功能未能确认；函数体调用了 FUN_ffffff80084d8d08、FUN_ffffff8008529bc0。
// rea decompile_all
// name: FUN_ffffff800857e2c8
// address: 0xffffff800857e2c8
// body: available
// range: 0xffffff800857e2c8-0xffffff800857e313 inclusive
// range: 0xffffff800857e318-0xffffff800857e403 inclusive
// range: 0xffffff800857e408-0xffffff800857e427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800857e2c8(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  ulong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  int local_c;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_1 + 0x90c) + 0x14;
  if (*(int *)(param_1 + 0x900) == 0) {
LAB_ffffff800857e300:
    if ((*(int *)(param_1 + 0x8e0) == 0) ||
       (lVar3 = FUN_ffffff80084d8d08(*(undefined8 *)(param_1 + 0x8a0)), lVar3 == 0)) {
      sVar4 = 0x60;
      iVar5 = 0x5dc;
      goto LAB_ffffff800857e3bc;
    }
  }
  else {
    uStack_30 = (ulong)*(byte *)(param_1 + 0x8f9) << 0x30;
    local_18 = 0;
    uStack_30 = ((ulong)CONCAT31(uStack_30._5_3_,*(undefined1 *)(param_1 + 0x8f1)) & 0xffffff1e) <<
                0x20;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (ulong)*(uint *)(param_1 + 0x8e0);
    _local_10 = CONCAT44(*(int *)(param_1 + 0x900),*(undefined4 *)(param_1 + 0x8fc));
    local_8 = (ulong)*(uint *)(param_1 + 0x8ec);
    uVar2 = FUN_ffffff8008529bc0(*(undefined8 *)(param_1 + 0x8a0),&local_38,0);
    if (0xfffffffffffff000 < uVar2) {
      lVar3 = 0;
      if (*(short *)(param_1 + 0x244) != 1) goto LAB_ffffff800857e38c;
      *(undefined8 *)(param_1 + 0x8c8) = DAT_ffffff80089b6a80;
      goto LAB_ffffff800857e300;
    }
    lVar3 = *(long *)(uVar2 + 0x18);
    FUN_ffffff80084ec600();
    if (*(short *)(param_1 + 0x244) != 1) {
LAB_ffffff800857e38c:
      *(uint *)(param_1 + 0x230) = *(uint *)(param_1 + 0x230) | 0x10;
    }
    *(undefined8 *)(param_1 + 0x8c8) = DAT_ffffff80089b6a80;
    if (lVar3 == 0) goto LAB_ffffff800857e300;
  }
  iVar5 = *(int *)(lVar3 + 0x240);
  sVar4 = *(short *)(lVar3 + 0x246) + *(short *)(lVar3 + 0x24a);
LAB_ffffff800857e3bc:
  *(short *)(param_1 + 0x24a) = sVar4 + (short)iVar1;
  iVar5 = iVar5 - ((uint)*(ushort *)(param_1 + 0x246) + iVar1);
  if (iVar5 < 0x44) {
    iVar5 = 0x44;
  }
  return iVar5;
}

