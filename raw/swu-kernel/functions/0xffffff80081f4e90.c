// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff80081f4e90
// address: 0xffffff80081f4e90
// body: available
// range: 0xffffff80081f4e90-0xffffff80081f4fd3 inclusive
// range: 0xffffff80081f4fd8-0xffffff80081f500b inclusive
// range: 0xffffff80081f5010-0xffffff80081f5033 inclusive
// range: 0xffffff80081f5038-0xffffff80081f505b inclusive
// range: 0xffffff80081f5060-0xffffff80081f5093 inclusive
// range: 0xffffff80081f5098-0xffffff80081f509f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081f4e90(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(param_2 + 0x40);
  if (iVar1 == 0) {
    iVar4 = 0xa0;
    uVar5 = 0;
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x2400040,0xa0);
  }
  else {
    iVar4 = *(int *)(param_2 + 0x2a0) + 0xa0;
    if (((uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x50) >> 4 & 1) == 0) {
      uVar5 = *(uint *)(param_2 + 0xc) & 1;
    }
    else {
      uVar5 = 1;
    }
    lVar3 = FUN_ffffff8008150d68((long)iVar4,0x2400040);
  }
  if (lVar3 == 0) {
    return -0xc;
  }
  iVar2 = FUN_ffffff80081f3fb8(param_1,1,iVar4);
  if (iVar2 != 0) goto LAB_ffffff80081f4fb0;
  FUN_ffffff80081f4360(param_1,lVar3,param_2,1);
  iVar2 = FUN_ffffff80081f4550(param_1 + 0x368,lVar3,iVar4,&local_10,&uStack_c,uVar5);
  if (iVar2 == 0) {
    if (uVar5 == 0) {
      FUN_ffffff8008201c30(*(long *)(param_1 + 0x368) + 0xd8,*(undefined8 *)(param_2 + 0x38));
    }
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    if (iVar1 == 0) {
      iVar2 = FUN_ffffff8008206118(param_1,*(undefined8 *)(param_2 + 0x38));
      if (iVar2 != 0) goto LAB_ffffff80081f4f9c;
      FUN_ffffff800820c490(param_1,*(undefined8 *)(param_2 + 0x38));
      iVar2 = FUN_ffffff8008217418(param_1,local_10,0x80000001,iVar4,0,0);
    }
    else {
      local_8 = (undefined4)*(undefined8 *)(param_2 + 0x38);
      uStack_4 = 0;
      iVar2 = FUN_ffffff80082054e0(param_1,&local_8,local_10,uStack_c,iVar4);
    }
    if (iVar2 == 0) {
      FUN_ffffff8008071a08(param_1 + 0x398);
      FUN_ffffff8008683b40(param_2 + 0x270);
      *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(param_2 + 0x280);
      FUN_ffffff8008683fb8(param_2 + 0x270);
      FUN_ffffff8008151e68(lVar3);
      return 0;
    }
  }
  else {
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
  }
LAB_ffffff80081f4f9c:
  FUN_ffffff80081ffbc8(param_1,iVar2);
  FUN_ffffff8008071a08(param_1 + 0x398);
LAB_ffffff80081f4fb0:
  FUN_ffffff8008151e68(lVar3);
  return iVar2;
}

