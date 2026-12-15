// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081cada8
// address: 0xffffff80081cada8
// body: available
// range: 0xffffff80081cada8-0xffffff80081caebb inclusive
// range: 0xffffff80081caec0-0xffffff80081caee3 inclusive
// range: 0xffffff80081caee8-0xffffff80081caf83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081cada8(long param_1,undefined8 *param_2,long param_3,uint param_4)

{
  int *piVar1;
  bool bVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
  if (lVar6 == 0) {
    return 0xfffffffe;
  }
  lVar7 = param_2[1];
  if (lVar7 == 0) {
    iVar5 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x38),
                                4);
    if (iVar5 != 0) goto LAB_ffffff80081cae80;
    param_2[1] = 1;
LAB_ffffff80081caf20:
    lVar9 = *(long *)(param_1 + 0x18);
    pcVar10 = (code *)*param_2;
    lVar7 = lVar9 + 0x58;
    FUN_ffffff8008683b40(lVar7);
    uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x18) + 0x30) + 0x38);
    FUN_ffffff8008683fb8(lVar7);
    iVar5 = (*pcVar10)(param_2,&DAT_ffffff8008798668,2,1,uVar8,4);
    if (iVar5 != 0) goto LAB_ffffff80081cae80;
    lVar7 = 2;
    param_2[1] = 2;
  }
  else if (lVar7 == 1) goto LAB_ffffff80081caf20;
  if (lVar7 < (long)(ulong)(param_4 + 2)) {
    puVar3 = (undefined8 *)(param_3 + lVar7 * 0x28 + -0x50);
    while (puVar3 <= (undefined8 *)(param_3 + (ulong)param_4 * 0x28 + -0x28)) {
      cVar4 = FUN_ffffff80081ca638
                        (param_1,param_2,*puVar3,*(undefined4 *)(puVar3 + 1),FUN_ffffff80081ca3b0,
                         lVar6,puVar3);
      if (cVar4 == '\0') break;
      param_2[1] = param_2[1] + 1;
      puVar3 = puVar3 + 5;
    }
  }
LAB_ffffff80081cae80:
  piVar1 = (int *)(lVar6 + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar5 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    FUN_ffffff800801d080(lVar6);
    return 0;
  }
  return 0;
}

