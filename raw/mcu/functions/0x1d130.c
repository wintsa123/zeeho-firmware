// 功能：功能未能确认；函数体调用了 FUN_0001d4b2、FUN_0001d4fe。
// rea decompile_all
// name: FUN_0001d130
// address: 0x1d130
// body: available
// range: 0x1d130-0x1d203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001d130(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  bVar1 = *param_2;
  uVar6 = (uint)bVar1;
  if (uVar6 < 8) {
    *(uint *)(**(int **)*param_1 + 0x54) = *(uint *)(**(int **)*param_1 + 0x54) | 4;
    iVar4 = **(int **)*param_1 + uVar6 * 8;
    *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & 0xffffffdf;
    iVar4 = **(int **)*param_1 + uVar6 * 8;
    *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 0x10;
    bVar1 = bVar1 >> 1;
    FUN_0001d4b2(*(undefined4 *)*param_1,bVar1,0);
    FUN_0001d4fe(*(undefined4 *)*param_1,bVar1,0);
    FUN_0001d466(*(undefined4 *)*param_1,bVar1,0);
    FUN_0001d430(*(undefined4 *)*param_1,uVar6,param_2[1]);
    iVar4 = **(int **)*param_1 + uVar6 * 8;
    *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xffff0000 | (uint)*(ushort *)(param_2 + 2);
    FUN_0001d548(*(undefined4 *)*param_1,uVar6,0);
    FUN_0001d5d8(*(undefined4 *)*param_1,uVar6,param_2[4]);
    iVar4 = **(int **)*param_1 + (uint)*param_2 * 8;
    *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) | 0x40;
    *(uint *)(**(int **)*param_1 + 0x74) = *(uint *)(**(int **)*param_1 + 0x74) | 0x40;
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    param_1[1] = *(undefined4 *)param_2;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar5;
  }
  return;
}

