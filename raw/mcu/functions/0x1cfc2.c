// 功能：功能未能确认；函数体调用了 FUN_0001ce7c、FUN_0001cea4。
// rea decompile_all
// name: FUN_0001cfc2
// address: 0x1cfc2
// body: available
// range: 0x1cfc2-0x1d11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001cfc2(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  
  FUN_0001ce7c();
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffff0000 | (uint)*(ushort *)(param_2 + 8);
  *(uint *)(*param_1 + 0xc) =
       *(uint *)(*param_1 + 0xc) & 0xffff0000 | (uint)*(ushort *)(param_2 + 10);
  puVar5 = (ushort *)(param_2 + 0xc);
  iVar4 = 0;
  do {
    iVar6 = 0;
    puVar1 = puVar5;
    do {
      iVar2 = *param_1 + (iVar4 * 10 + iVar6) * 4;
      uVar3 = *(uint *)(iVar2 + 0x18) & 0xffff0000 | (uint)*puVar1;
      *(uint *)(iVar2 + 0x18) = uVar3;
      iVar6 = iVar6 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar6 != 8);
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 8;
  } while (iVar4 != 3);
  FUN_0001cea4(param_1,param_2 + 0x3c,iVar2,uVar3,param_4);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xfffdffff | (uint)param_2[1] << 0x11;
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffff7fff | (uint)param_2[2] << 0xf;
  *(uint *)*param_1 = (param_2[3] & 7) << 0xc | *(uint *)*param_1 & 0xffff8fff;
  *(uint *)*param_1 = (param_2[4] & 0xf) << 8 | *(uint *)*param_1 & 0xfffff0ff;
  *(uint *)*param_1 = *(uint *)*param_1 & 0xffffffdf | (uint)param_2[5] << 5;
  *(uint *)*param_1 = (param_2[6] & 3) << 2 | *(uint *)*param_1 & 0xfffffff3;
  *(uint *)*param_1 = (param_2[7] & 1) << 1 | *(uint *)*param_1 & 0xfffffffd;
  *(uint *)(*param_1 + 0x194) =
       CONCAT22(*(undefined2 *)(param_2 + 0x56),*(undefined2 *)(param_2 + 0x58));
  *(uint *)(*param_1 + 400) = (uint)param_2[0x54] | *(uint *)(*param_1 + 400) & 0xffffff00;
  *(uint *)(param_1[1] + 0x1c) = param_2[0x5a] & 7 | *(uint *)(param_1[1] + 0x1c) & 0xfffffff8;
  FUN_0001ce70(param_1);
  *(uint *)*param_1 = *(uint *)*param_1 & 0xfff3ffff;
  FUN_0001ce98(param_1);
  FUN_0001ce7c(param_1);
  *(uint *)*param_1 = (*param_2 & 3) << 0x12 | *(uint *)*param_1 & 0xfff3ffff;
  return;
}

