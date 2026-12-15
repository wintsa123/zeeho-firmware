// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff800846b7b0。
// rea decompile_all
// name: FUN_ffffff800836b610
// address: 0xffffff800836b610
// body: available
// range: 0xffffff800836b610-0xffffff800836b7c3 inclusive
// range: 0xffffff800836b7c8-0xffffff800836b847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800836b610
          (long param_1,undefined1 *param_2,int param_3,ulong *param_4,ulong *param_5,ulong *param_6
          )

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  int local_304;
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  if ((param_5 == (ulong *)0x0 || param_6 == (ulong *)0x0) || param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_ffffff800879ae00;
  }
  FUN_ffffff800827cb48(auStack_300,0xff,s__sdma_window_ffffff80087b7c40,param_2);
  FUN_ffffff800827cb48(auStack_200,0xff,s__s_dma_address_cells_ffffff80087b7c50,param_2);
  FUN_ffffff800827cb48(auStack_100,0xff,s__s_dma_size_cells_ffffff80087b7c68,param_2);
  puVar5 = (uint *)FUN_ffffff800846b7b0(param_1,auStack_300,&local_304);
  if (puVar5 == (uint *)0x0) {
    uVar7 = 0xffffffed;
  }
  else {
    iVar10 = 0;
    puVar1 = (uint *)((long)puVar5 + ((long)local_304 & 0xfffffffffffffffcU));
    while (puVar5 < puVar1) {
      if (param_4 == (ulong *)0x0) {
        puVar6 = (uint *)FUN_ffffff800846b7b0(param_1,auStack_200,0);
        if (puVar6 == (uint *)0x0) goto LAB_ffffff800836b7e0;
LAB_ffffff800836b708:
        uVar3 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      }
      else {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *param_4 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
        puVar6 = (uint *)FUN_ffffff800846b7b0(param_1,auStack_200,0);
        if (puVar6 != (uint *)0x0) goto LAB_ffffff800836b708;
LAB_ffffff800836b7e0:
        puVar6 = (uint *)FUN_ffffff800846b7b0(param_1,s__address_cells_ffffff80087b7c80,0);
        if (puVar6 != (uint *)0x0) goto LAB_ffffff800836b708;
        uVar3 = FUN_ffffff800846b808(param_1);
      }
      if (uVar3 == 0) {
        return 0xffffffea;
      }
      iVar8 = uVar3 - 1;
      uVar9 = 0;
      puVar6 = puVar5;
      do {
        iVar8 = iVar8 + -1;
        uVar4 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
        uVar9 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10) | uVar9 << 0x20;
        puVar6 = puVar6 + 1;
      } while (iVar8 != -1);
      *param_5 = uVar9;
      puVar6 = (uint *)FUN_ffffff800846b7b0(param_1,auStack_100,0);
      if (puVar6 == (uint *)0x0) {
        uVar4 = FUN_ffffff800846b880(param_1);
      }
      else {
        uVar4 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
        uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      }
      if (uVar4 == 0) {
        return 0xffffffea;
      }
      iVar8 = uVar4 - 1;
      uVar9 = 0;
      puVar6 = puVar5 + uVar3;
      do {
        iVar8 = iVar8 + -1;
        uVar2 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
        uVar9 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) | uVar9 << 0x20;
        puVar6 = puVar6 + 1;
      } while (iVar8 != -1);
      *param_6 = uVar9;
      puVar5 = puVar5 + uVar3 + uVar4;
      if (param_3 == iVar10) break;
      iVar10 = iVar10 + 1;
    }
    uVar7 = 0;
  }
  return uVar7;
}

