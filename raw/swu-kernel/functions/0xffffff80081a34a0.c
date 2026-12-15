// 功能：功能未能确认；函数体调用了 FUN_ffffff80081848a0、FUN_ffffff8008183af8。
// rea decompile_all
// name: FUN_ffffff80081a34a0
// address: 0xffffff80081a34a0
// body: available
// range: 0xffffff80081a34a0-0xffffff80081a35bb inclusive
// range: 0xffffff80081a35c0-0xffffff80081a35db inclusive
// range: 0xffffff80081a35e0-0xffffff80081a35eb inclusive
// range: 0xffffff80081a35f0-0xffffff80081a35fb inclusive
// range: 0xffffff80081a3600-0xffffff80081a361b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a34a0(long param_1,long *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long *local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x80);
  local_8 = *param_2;
  lVar5 = *(long *)(local_8 + 0x68);
  pcVar4 = *(code **)(*(long *)(lVar5 + 0x30) + 0xa0);
  local_10 = param_2;
  if (pcVar4 == (code *)0x0) {
    puVar3 = (undefined1 *)param_2[0xd];
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &LAB_ffffff800878b3c8;
    }
    FUN_ffffff80081848a0(param_1,puVar3,&LAB_ffffff800878de98);
  }
  else {
    iVar1 = (*pcVar4)(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  FUN_ffffff8008183af8(param_1,0x20);
  iVar1 = FUN_ffffff80081855e0(param_1,&local_10,lVar6 + 8,&LAB_ffffff800878de98);
  if (iVar1 == 0) {
    FUN_ffffff8008183af8(param_1,0x20);
    FUN_ffffff80081a31c0(param_1,*(undefined8 *)(lVar5 + 0x28),lVar5 + 0x498);
    iVar1 = FUN_ffffff800817fc98(param_2);
    if (iVar1 == 0) {
      puVar2 = &DAT_ffffff8008799508;
    }
    else {
      puVar2 = &DAT_ffffff8008799500;
    }
    FUN_ffffff8008184d80(param_1,puVar2);
    iVar1 = FUN_ffffff80081a33c0(param_1,lVar5 + 0x50);
    if (iVar1 == 0) {
      FUN_ffffff80081a3430(param_1,param_2 + 2);
      pcVar4 = *(code **)(*(long *)(lVar5 + 0x30) + 0x98);
      if (pcVar4 == (code *)0x0) {
        pcVar4 = *(code **)(*(long *)(lVar5 + 0x30) + 0x90);
        if (pcVar4 != (code *)0x0) {
          iVar1 = (*pcVar4)(param_1,local_8);
        }
      }
      else {
        iVar1 = (*pcVar4)(param_2,param_1,local_8);
      }
      FUN_ffffff8008184d80(param_1,s_0_0_ffffff8008799510);
    }
  }
  return iVar1;
}

