// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081f6ef0
// address: 0xffffff80081f6ef0
// body: available
// range: 0xffffff80081f6ef0-0xffffff80081f7033 inclusive
// range: 0xffffff80081f7038-0xffffff80081f705b inclusive
// range: 0xffffff80081f7060-0xffffff80081f7093 inclusive
// range: 0xffffff80081f7098-0xffffff80081f70c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f6ef0(undefined8 *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined4 local_20;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)param_1[1];
  lVar6 = *(long *)(*(long *)(lVar7 + 0x28) + 0x458);
  FUN_ffffff800810c0b0(param_1,0);
  iVar5 = 0;
  if (param_2 != 0) {
    uVar8 = param_1[2];
    uVar9 = *(undefined8 *)(lVar7 + 0x38);
    if (0x1000 < param_2) {
      param_2 = 0x1000;
    }
    if ((uVar8 & 0xe0000000) != 0) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8a18,0x119,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_1c = (uint)uVar8 | 0x20000000;
    local_20 = (undefined4)uVar9;
    iVar5 = FUN_ffffff80081f4bf8
                      (lVar6,lVar7,&local_20,((ulong)param_1 & 0xffffffff) << 6 | 0xffffffc000000000
                       ,param_2);
    if (iVar5 != 0) {
      FUN_ffffff800826f480(8,param_1);
      FUN_ffffff80082239b8
                (lVar6,s_cannot_write_page__lu_of_inode___ffffff800879d730,param_1[2],
                 *(undefined8 *)(lVar7 + 0x38),iVar5);
      FUN_ffffff80081ffbc8(lVar6,iVar5);
    }
  }
  if (((uint)*param_1 >> 0xd & 1) == 0) {
    lVar7 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_do_writepage_ffffff80086b8a28,0x3aa,
               *(undefined4 *)(lVar7 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((uint)*param_1 >> 10 & 1) == 0) {
    local_18 = 0;
    uStack_10 = 0;
    local_8 = *(undefined4 *)(lVar6 + 0xa30);
    FUN_ffffff800820dbc0(lVar6,&local_18);
  }
  else {
    local_8 = 0;
    uStack_10 = 0;
    local_18 = 6;
    FUN_ffffff800820dbc0(lVar6);
  }
  plVar1 = (long *)(lVar6 + 0x9a8);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = *plVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  FUN_ffffff800826f450(0xd,param_1);
  FUN_ffffff800826f450(10,param_1);
  FUN_ffffff80080fe170(param_1);
  FUN_ffffff8008100368(param_1);
  return iVar5;
}

