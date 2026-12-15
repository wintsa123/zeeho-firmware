// 功能：功能未能确认；可见将 0xe 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_1003ee8c
// address: 0x1003ee8c
// body: available
// range: 0x1003ee8c-0x1003ef21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1003ee8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined4 local_1c;
  
  puVar7 = (undefined1 *)(param_1 + 0xc);
  sVar1 = *(short *)(param_1 + 8);
  local_1c = CONCAT22((short)((uint)param_4 >> 0x10),*(undefined2 *)(param_1 + 10));
  iVar2 = FUN_10045190(sVar1);
  if ((iVar2 == 0) || (uVar5 = local_1c & 0xffff, uVar5 == 0)) {
    if (sVar1 != 0) {
      *puVar7 = 1;
    }
  }
  else {
    pcVar6 = *(code **)(iVar2 + 8);
    if (pcVar6 != (code *)0x0) {
      if (sVar1 == 0x2065) {
        pcVar3 = (code *)&DAT_1003ef24;
      }
      else {
        pcVar3 = pcVar6;
        if (sVar1 == 0x2067) {
          pcVar3 = (code *)&DAT_1003ef28;
        }
      }
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x18) < 0) {
        (*pcVar6)(puVar7,puVar7,&local_1c,uVar5,param_3);
      }
      else {
        FUN_1003b6e4(puVar7,puVar7,&local_1c,uVar5,pcVar3);
      }
    }
  }
  *(undefined1 *)(param_1 + 7) = 0xe;
  *(char *)(param_1 + 8) = (char)local_1c + '\x03';
  if (*(char *)(DAT_1003ef2c + 0x21) < '\x01') {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined1 *)(DAT_1003ef2c + 0x21);
  }
  *(undefined1 *)(param_1 + 9) = uVar4;
  FUN_1003ba6c(param_1 + 10,sVar1);
  return (undefined1 *)(param_1 + 7);
}

