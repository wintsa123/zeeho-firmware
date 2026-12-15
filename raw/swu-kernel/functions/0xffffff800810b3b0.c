// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800810b3b0
// address: 0xffffff800810b3b0
// body: available
// range: 0xffffff800810b3b0-0xffffff800810b4e3 inclusive
// range: 0xffffff800810b588-0xffffff800810b593 inclusive
// range: 0xffffff800810b598-0xffffff800810b5ab inclusive
// range: 0xffffff800810b5b0-0xffffff800810b5f3 inclusive
// range: 0xffffff800810b5f8-0xffffff800810b603 inclusive
// range: 0xffffff800810b608-0xffffff800810b61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800810b3b0(undefined8 param_1,long *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *param_2;
  if (lVar8 == 0) {
    puVar5 = &DAT_ffffff80089e01f0;
  }
  else if (DAT_ffffff80089be9e8 == *(long *)(lVar8 + 0x28)) {
    FUN_ffffff800819a730();
    puVar5 = (undefined *)FUN_ffffff8008246d58();
  }
  else {
    puVar5 = *(undefined **)(*(long *)(lVar8 + 0x28) + 0xd0);
  }
  if ((*(uint *)(puVar5 + 0x20) & 1) == 0) {
    if (lVar8 == 0) {
      puVar7 = &DAT_ffffff80089e01f0;
      FUN_ffffff8008121f68(param_1,0xf);
      FUN_ffffff8008121e50(param_1,6);
      FUN_ffffff8008121f68(param_1,0x19);
      puVar5 = &DAT_ffffff80089e02a8;
    }
    else {
      if (*(long *)(lVar8 + 0x28) == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730(lVar8);
        puVar7 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar7 = *(undefined **)(*(long *)(lVar8 + 0x28) + 0xd0);
      }
      FUN_ffffff8008121f68(param_1,0xf);
      FUN_ffffff8008121e50(param_1,6);
      FUN_ffffff8008121f68(param_1,0x19);
      puVar5 = puVar7 + 0xb8;
    }
    iVar6 = 0;
    if (DAT_ffffff80089bda00 != 0) {
      iVar6 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
    }
    FUN_ffffff80082960c0(puVar5,1,iVar6);
    iVar6 = 0;
    if (DAT_ffffff80089bda00 != 0) {
      iVar6 = (0x20 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 8;
    }
    FUN_ffffff80082960c0(puVar7 + 0x108,1,iVar6);
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    *(int *)(puVar4 + 0xf3) = *(int *)(puVar4 + 0xf3) + 1;
    lVar8 = tpidr_el1;
    piVar1 = (int *)(&DAT_ffffff8008980d48 + lVar8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar6 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  return;
}

