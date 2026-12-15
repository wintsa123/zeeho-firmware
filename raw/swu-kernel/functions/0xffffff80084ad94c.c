// 功能：功能未能确认；可见将 0xffffffff 写入 plVar3 偏移 0x23 处的操作。
// rea decompile_all
// name: FUN_ffffff80084ad94c
// address: 0xffffff80084ad94c
// body: available
// range: 0xffffff80084ad94c-0xffffff80084ad94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084ad94c(long param_1,int param_2,undefined8 *param_3,undefined8 param_4)

{
  long ***ppplVar1;
  long ***ppplVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  long ****pppplVar9;
  long lVar10;
  long ****pppplStack_10;
  long ****pppplStack_8;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(*(long *)(param_1 + 0x68) + 0x20);
  pppplStack_10 = (long ****)&pppplStack_10;
  pppplStack_8 = (long ****)&pppplStack_10;
  FUN_ffffff8008681820(lVar10 + 0x58);
  plVar3 = (long *)*(long *)(lVar10 + 0x1d8);
  while ((long *)(lVar10 + 0x1d8) != plVar3) {
    *(undefined4 *)(plVar3 + 0x23) = 0xffffffff;
    *(undefined4 *)((long)plVar3 + 0x11c) = 0xffffffff;
    plVar3 = (long *)*plVar3;
  }
  if (param_2 == 0) {
    uVar5 = FUN_ffffff80084aa4a0(*(undefined8 *)(param_1 + 0x30),&pppplStack_10,param_4);
  }
  else {
    uVar5 = FUN_ffffff80084aa768(*(undefined8 *)(param_1 + 0x38),&pppplStack_10,param_4);
  }
  pppplVar9 = pppplStack_10;
  ppplVar1 = *pppplStack_10;
  ppplVar2 = pppplStack_10[1];
  ppplVar1[1] = (long **)ppplVar2;
  *ppplVar2 = (long **)ppplVar1;
  *pppplStack_10 = (long ***)&DAT_dead000000000100;
  pppplVar9[1] = (long ***)&DAT_dead000000000200;
  if ((long *****)pppplStack_10 == &pppplStack_10) {
    lVar7 = 8;
  }
  else {
    uVar6 = 0;
    pppplVar9 = pppplStack_10;
    do {
      pppplVar9 = (long ****)*pppplVar9;
      uVar6 = uVar6 + 1;
    } while ((long *****)pppplVar9 != &pppplStack_10);
    lVar7 = (ulong)uVar6 * 0x140 + 8;
  }
  puVar8 = (uint *)FUN_ffffff8008150d68(lVar7,0x24080c0);
  *param_3 = puVar8;
  if (puVar8 == (uint *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar6 = 0;
    uVar4 = 0;
    for (pppplVar9 = pppplStack_10; &pppplStack_10 != (long *****)pppplVar9;
        pppplVar9 = (long ****)*pppplVar9) {
      uVar6 = (int)uVar4 + 1;
      *(long *****)(puVar8 + uVar4 * 2 + 2) = pppplVar9 + -0x20;
      uVar4 = (ulong)uVar6;
    }
    *puVar8 = uVar6;
  }
  FUN_ffffff8008681908(lVar10 + 0x58);
  return uVar5;
}

