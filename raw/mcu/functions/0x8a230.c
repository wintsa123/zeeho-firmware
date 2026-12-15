// 功能：功能未能确认；函数体调用了 FUN_00030416、FUN_00088b78。
// rea decompile_all
// name: FUN_0008a230
// address: 0x8a230
// body: available
// range: 0x8a230-0x8a2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0008a230(undefined4 param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_34;
  
  local_34 = param_3 * param_4;
  if (local_34 != 0) {
    if ((uint)param_5[1] < local_34) {
      iVar1 = *param_5;
      uVar4 = local_34;
      uVar6 = param_5[1];
      do {
        FUN_00030416(param_2,iVar1,uVar6);
        piVar2 = (int *)param_5[0xc];
        *param_5 = *param_5 + uVar6;
        param_5[1] = 0;
        param_2 = param_2 + uVar6;
        uVar5 = uVar4 - uVar6;
        if (piVar2 == (int *)0x0) {
LAB_0008a2b6:
          *(ushort *)(param_5 + 3) = *(ushort *)(param_5 + 3) | 0x20;
          *param_5 = param_5[4];
          param_5[1] = 0;
          return ((local_34 + uVar6) - uVar4) / param_3;
        }
        if (piVar2 != param_5 + 0x10) {
          FUN_00088b78(param_1,piVar2);
        }
        uVar3 = param_5[0xf];
        param_5[0xc] = 0;
        param_5[1] = uVar3;
        if (uVar3 == 0) goto LAB_0008a2b6;
        iVar1 = param_5[0xe];
        *param_5 = iVar1;
        uVar4 = uVar5;
        uVar6 = uVar3;
      } while (uVar3 < uVar5);
    }
    else {
      iVar1 = *param_5;
      uVar5 = local_34;
    }
    FUN_00030416(param_2,iVar1,uVar5);
    *param_5 = *param_5 + uVar5;
    param_5[1] = param_5[1] - uVar5;
    local_34 = param_4;
  }
  return local_34;
}

