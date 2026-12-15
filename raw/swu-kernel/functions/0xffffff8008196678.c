// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008196678
// address: 0xffffff8008196678
// body: available
// range: 0xffffff8008196678-0xffffff80081967b3 inclusive
// range: 0xffffff80081967b8-0xffffff800819681b inclusive
// range: 0xffffff8008196820-0xffffff800819685f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008196678(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  if (((uint)*param_1 >> 8 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800819681c);
    (*pcVar3)();
  }
  puVar6 = (undefined8 *)param_1[2];
  if (param_2 == 0) {
    FUN_ffffff8008196580(param_1,s___lost_async_page_write_ffffff8008799118);
    FUN_ffffff800826f480(0,puVar6[1] + 0x70);
    FUN_ffffff800826f480(0xb,param_1);
    FUN_ffffff800826f450(0,param_1);
    FUN_ffffff800826f480(8,puVar6);
  }
  else {
    FUN_ffffff800826f480(0,param_1);
  }
  if (((uint)*puVar6 >> 0xd & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800819685c);
    (*pcVar3)();
  }
  puVar7 = (undefined8 *)puVar6[6];
  uVar1 = daif;
  uVar2 = daif;
  daif = uVar2 | 0x80;
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  while (iVar4 = FUN_ffffff800826f530(4,puVar7), iVar4 != 0) {
    iVar4 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    do {
      Yield();
    } while (((uint)*puVar7 >> 4 & 1) != 0);
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  }
  FUN_ffffff800826f450(8,param_1);
  FUN_ffffff8008194f98(param_1);
  puVar5 = (undefined8 *)param_1[1];
  while( true ) {
    if (param_1 == puVar5) {
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(4,puVar7);
      puVar5 = (undefined8 *)sp_el0;
      iVar4 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      daif = uVar1;
      FUN_ffffff8008100368(puVar6);
      return;
    }
    if (((uint)*puVar5 >> 8 & 1) != 0) break;
    puVar5 = (undefined8 *)puVar5[1];
  }
  if (((uint)*puVar5 >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008196860);
    (*pcVar3)();
  }
  DataMemoryBarrier(2,3);
  FUN_ffffff800826f450(4,puVar7);
  puVar6 = (undefined8 *)sp_el0;
  iVar4 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  daif = uVar1;
  return;
}

