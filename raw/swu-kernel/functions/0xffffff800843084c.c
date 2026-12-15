// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff800843084c
// address: 0xffffff800843084c
// body: available
// range: 0xffffff800843084c-0xffffff800843084f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800843084c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  puVar1 = param_1 + 0x77;
  FUN_ffffff8008014090();
  lVar5 = param_1[0x78];
  *(undefined4 *)(param_2 + 0x38) = 1;
  FUN_ffffff80084306b8(param_1,param_1 + 0x5a,&uStack_50);
  uStack_80 = uStack_50;
  uStack_78 = uStack_48;
  uStack_70 = uStack_40;
  uStack_68 = uStack_38;
  uStack_60 = uStack_30;
  lVar3 = FUN_ffffff800842f9c0(&uStack_80);
  if (lVar5 == 0) {
LAB_ffffff80084308ec:
    FUN_ffffff8008278fb8(puVar1,param_2 + 0x10);
  }
  else {
    lVar4 = *(long *)(lVar5 + 0x18);
    while (lVar4 < lVar3) {
      lVar5 = FUN_ffffff8008279070(lVar5);
      if (lVar5 == 0) goto LAB_ffffff80084308ec;
      lVar4 = *(long *)(lVar5 + 0x18);
    }
    FUN_ffffff8008278fb8(puVar1,param_2 + 0x10);
    if (*(long *)(lVar5 + 0x18) <= *(long *)(param_2 + 0x28)) {
      return 0;
    }
  }
  FUN_ffffff800842fa20(&uStack_80,*(undefined8 *)(param_2 + 0x28));
  uStack_24 = uStack_80;
  uStack_1c = uStack_78;
  uStack_14 = uStack_70;
  uStack_c = uStack_68;
  uStack_28 = 1;
  uStack_4 = uStack_60;
  iVar2 = FUN_ffffff8008430798(param_1);
  if (iVar2 == -0x3e) {
    FUN_ffffff80083888e0(*param_1);
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + 0x92);
  }
  else if (iVar2 != 0) {
    FUN_ffffff8008279090(puVar1,param_2 + 0x10);
    *(undefined4 *)(param_2 + 0x38) = 0;
    return iVar2;
  }
  return 0;
}

