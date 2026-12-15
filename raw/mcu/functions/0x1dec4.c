// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_0001dec4
// address: 0x1dec4
// body: available
// range: 0x1dec4-0x1dee3 inclusive
// range: 0x1dee8-0x1df6d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0001dec4(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)*param_2;
  uVar7 = (uint)*param_2;
  iVar2 = *param_1 + 0x80;
  uVar3 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar3) {
  case 0:
    iVar4 = 4;
    break;
  case 1:
    iVar4 = 6;
LAB_0001df16:
    param_1 = (int *)((ulonglong)DAT_0001df70 * (ulonglong)uVar7);
    iVar1 = (int)((ulonglong)DAT_0001df70 * (ulonglong)uVar7 >> 0x20);
    puVar5 = (uint *)(iVar2 + (uVar6 * iVar4 + ((iVar1 + (uVar7 - iVar1 >> 1) & 0xfffff) >> 4) * 2)
                              * 4);
    goto LAB_0001df08;
  case 2:
    iVar4 = 10;
LAB_0001df38:
    param_1 = (int *)((ulonglong)DAT_0001df74 * (ulonglong)uVar7);
    puVar5 = (uint *)(iVar2 + (uVar6 * iVar4 +
                              ((uint)((ulonglong)DAT_0001df74 * (ulonglong)uVar7 >> 0x20) & 0xf8)) *
                              4);
    goto LAB_0001df08;
  case 3:
    iVar4 = 0x12;
LAB_0001df4e:
    param_1 = (int *)((ulonglong)DAT_0001df78 * (ulonglong)uVar7);
    iVar1 = (int)((ulonglong)DAT_0001df78 * (ulonglong)uVar7 >> 0x20);
    puVar5 = (uint *)(iVar2 + (uVar6 * iVar4 + ((iVar1 + (uVar7 - iVar1 >> 1) & 0x3ffff) >> 2) * 2)
                              * 4);
    goto LAB_0001df08;
  default:
    iVar4 = 0;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          iVar4 = 0;
          goto LAB_0001df4e;
        }
        iVar4 = 0;
        goto LAB_0001df38;
      }
      iVar4 = 0;
      goto LAB_0001df16;
    }
  }
  puVar5 = (uint *)(iVar2 + uVar6 * iVar4 * 4);
LAB_0001df08:
  *puVar5 = *puVar5 | 0xc000000;
  return param_1;
}

