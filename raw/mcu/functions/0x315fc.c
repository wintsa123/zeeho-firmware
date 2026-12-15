// 功能：功能未能确认；检查 param_4 与掩码 0x3fc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_000315fc
// address: 0x315fc
// body: available
// range: 0x315fc-0x3168d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000315fc(int param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 auStack_26 [2];
  int local_24;
  
  uVar3 = DAT_0003169c;
  uVar2 = DAT_00031698;
  uVar1 = DAT_00031694;
  if ((param_4 & 0x3fc) != 0) {
    iVar6 = DAT_00031690 + param_1 * 0x24;
    pbVar5 = param_3 + (((param_4 & 0x3ff) >> 2) - 1 & 0xff) * 4 + 4;
    do {
      local_24 = (uint)param_3[2] * 0x10000 + (uint)param_3[3] * 0x1000000 +
                 (uint)param_3[1] * 0x100 + (uint)*param_3;
      iVar4 = FUN_00040b60(param_2,local_24,auStack_26);
      if (((iVar4 == 0) && (iVar4 = FUN_00030e94(iVar6,&local_24), iVar4 == 0)) &&
         (iVar4 = FUN_00030df8(iVar6,&local_24), iVar4 != 0)) {
        FUN_00040c88(1,uVar2,uVar1,0x16d,uVar3);
      }
      param_3 = param_3 + 4;
    } while (param_3 != pbVar5);
  }
  return;
}

