// 功能：功能未能确认；函数体调用了 FUN_0002e85a、FUN_0002e88c。
// rea decompile_all
// name: FUN_0002f600
// address: 0x2f600
// body: available
// range: 0x2f600-0x2f69d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0002f600(undefined1 param_1,byte *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  byte local_1a;
  
  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = 0;
  FUN_0002e85a(0x12,0x80);
  FUN_0002e85a(0x13,0x80);
  FUN_0002e88c(8);
  FUN_0002e830(0xd,0);
  local_20._0_2_ = CONCAT11(0x70,param_1);
  pbVar3 = param_2 + -1;
  pbVar1 = (byte *)((int)&local_20 + 2);
  do {
    pbVar3 = pbVar3 + 1;
    *pbVar1 = *pbVar3;
    pbVar1 = pbVar1 + 1;
  } while (pbVar3 != param_2 + 4);
  if (local_1a == (byte)(*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3])) {
    FUN_0002e912(1);
    FUN_0002e874();
    iVar2 = FUN_0002eabe(0xc,&local_20,7,&local_28,&local_2c);
    if (iVar2 == 1) {
      *param_3 = (undefined1)local_28;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

