// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x1008 处的操作。
// rea decompile_all
// name: FUN_000201f0
// address: 0x201f0
// body: available
// range: 0x201f0-0x2030f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000201f0(int *param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  
  bVar1 = *param_3;
  uVar5 = (uint)bVar1;
  FUN_0001ffc0(param_2,0x10,param_3,param_4,param_4);
  if (param_3[2] == 0) {
    iVar2 = param_1[1] + uVar5 * 0x20;
    *(undefined4 *)(iVar2 + 0x1008) = 0;
    *(undefined4 *)(iVar2 + 0x1000) = 0;
    *(undefined2 *)(iVar2 + 0x1004) = 0;
    *(undefined2 *)(iVar2 + 0x1006) = 0;
    *(undefined4 *)(iVar2 + 0x100c) = 0;
    *(undefined4 *)(iVar2 + 0x1010) = 0;
    *(undefined2 *)(iVar2 + 0x1014) = 0;
    *(undefined2 *)(iVar2 + 0x1016) = 1;
    *(undefined4 *)(iVar2 + 0x1018) = 0;
    *(undefined2 *)(iVar2 + 0x101c) = 0;
    *(undefined2 *)(iVar2 + 0x101e) = 1;
  }
  else {
    iVar2 = FUN_00020196(param_1,*param_3,param_3[2],param_3[0xc]);
    iVar4 = param_1[1] + uVar5 * 0x20;
    *(undefined4 *)(iVar4 + 0x1008) = 0;
    *(undefined4 *)(iVar4 + 0x1000) = 0;
    *(undefined2 *)(iVar4 + 0x1004) = 0;
    *(undefined2 *)(iVar4 + 0x1006) = 0;
    *(undefined4 *)(iVar4 + 0x100c) = 0;
    *(undefined4 *)(iVar4 + 0x1010) = 0;
    *(undefined2 *)(iVar4 + 0x1014) = 0;
    *(undefined2 *)(iVar4 + 0x1016) = 1;
    *(undefined4 *)(iVar4 + 0x1018) = 0;
    *(undefined2 *)(iVar4 + 0x101c) = 0;
    *(undefined2 *)(iVar4 + 0x101e) = 1;
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  *(undefined4 *)(*param_1 + uVar5 * 4) = param_2;
  **(byte **)(*param_1 + uVar5 * 4) = bVar1;
  *(undefined1 *)(*(int *)(*param_1 + uVar5 * 4) + 0xc) = 0;
  puVar3 = (uint *)param_1[1];
  if (((*puVar3 & 4) == 0) && (param_3[1] != 0xff)) {
    *(byte *)((int)puVar3 + uVar5 + 0x100) =
         param_3[1] & 0xf | *(byte *)((int)puVar3 + uVar5 + 0x100) & 0xf0;
  }
  *(undefined4 *)(*(int *)(*param_1 + uVar5 * 4) + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(*(int *)(*param_1 + uVar5 * 4) + 8) = *(undefined4 *)(param_3 + 8);
  return 0;
}

