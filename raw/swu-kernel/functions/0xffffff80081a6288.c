// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081a6288
// address: 0xffffff80081a6288
// body: available
// range: 0xffffff80081a6288-0xffffff80081a63eb inclusive
// range: 0xffffff80081a63f0-0xffffff80081a640b inclusive
// range: 0xffffff80081a6410-0xffffff80081a642b inclusive
// range: 0xffffff80081a6430-0xffffff80081a6433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80081a6288
          (undefined8 param_1,undefined8 param_2,uint *param_3,long param_4,undefined4 param_5,
          long param_6,int param_7,long param_8,undefined4 param_9)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if (param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a6434);
    (*pcVar2)();
  }
  if ((((*param_3 & 0x4000000) != 0 && param_7 == 1) &&
      (lVar4 = *(long *)(param_6 + 8), *(long *)(lVar4 + 0x10) == 0)) &&
     (lVar4 != *(long *)(lVar4 + 0x18))) {
    return 0;
  }
  if (param_8 == 0) {
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
    if (lVar4 == 0) {
      return 0xfffffff4;
    }
    FUN_ffffff80081a4350(lVar4,param_2,param_5);
    *(undefined4 *)(lVar4 + 0x28) = 0;
    *(uint *)(lVar4 + 0x20) = param_3[0x14];
    *(undefined4 *)(lVar4 + 0x24) = param_9;
  }
  else {
    iVar3 = FUN_ffffff8008270990(param_8);
    lVar4 = FUN_ffffff8008150d68((long)(iVar3 + 0x31),0x24000c0);
    if (lVar4 == 0) {
      return 0xfffffff4;
    }
    FUN_ffffff80081a4350(lVar4,param_2,param_5);
    *(int *)(lVar4 + 0x28) = iVar3;
    *(uint *)(lVar4 + 0x20) = param_3[0x14];
    *(undefined4 *)(lVar4 + 0x24) = param_9;
    if (iVar3 != 0) {
      FUN_ffffff8008278568(lVar4 + 0x2c,param_8);
      iVar3 = FUN_ffffff80081a40c0(param_1,lVar4,FUN_ffffff80081a6200);
      goto joined_r0xffffff80081a63c4;
    }
  }
  iVar3 = FUN_ffffff80081a40c0(param_1,lVar4,FUN_ffffff80081a6200);
joined_r0xffffff80081a63c4:
  if (iVar3 == 0) {
    uVar1 = *param_3;
  }
  else {
    FUN_ffffff80081a4038(param_1,lVar4);
    uVar1 = *param_3;
  }
  if ((int)uVar1 < 0) {
    FUN_ffffff80081a4d00(param_3,param_1);
  }
  return 0;
}

