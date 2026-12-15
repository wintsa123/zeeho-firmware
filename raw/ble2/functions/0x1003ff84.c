// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: FUN_1003ff84
// address: 0x1003ff84
// body: available
// range: 0x1003ff84-0x10040009 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003ff84(undefined1 *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = DAT_1004000c;
  uVar7 = 0;
  iVar6 = 0;
  local_24 = 0;
  local_28 = param_3;
  do {
    uVar5 = local_28;
    iVar4 = iVar1 + iVar6 * 10;
    if ((*(char *)(iVar4 + 0x49) == '\x01') && (*(char *)(iVar4 + 0x4a) == '\x01')) {
      uVar7 = 1;
      if (*(char *)(iVar4 + 0x4b) == '\x01') {
        local_28._3_1_ = SUB41(uVar5,3);
        local_28._0_3_ =
             CONCAT12(param_2[2] & *(byte *)(iVar4 + 0x52),
                      CONCAT11(param_2[1] & *(byte *)(iVar4 + 0x51),
                               *param_2 & *(byte *)(iVar4 + 0x50)));
        iVar2 = FUN_100381c6(&local_24,iVar4 + 0x4d,3);
        if (iVar2 == 0) {
          return 0;
        }
        uVar5 = 3;
        puVar3 = &local_28;
      }
      else {
        if (*(char *)(iVar4 + 0x4b) != '\x02') goto LAB_1003fffa;
        uVar5 = 6;
        puVar3 = (undefined4 *)param_1;
      }
      iVar4 = FUN_100381c6(puVar3,iVar4 + 0x4d,uVar5);
      if (iVar4 == 0) {
        return 0;
      }
    }
LAB_1003fffa:
    iVar6 = iVar6 + 1;
    if (4 < iVar6) {
      return uVar7;
    }
  } while( true );
}

