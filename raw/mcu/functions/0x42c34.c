// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_00040c88。
// rea decompile_all
// name: FUN_00042c34
// address: 0x42c34
// body: available
// range: 0x42c34-0x42cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00042c34(int *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  
  pbVar1 = DAT_00042cc8;
  DAT_00042cc8[0xb] = DAT_00042cc8[0xb] | 0x80;
  iVar3 = FUN_0003043c(DAT_00042ccc,pbVar1,0xc);
  if (iVar3 == 0) {
    bVar7 = *DAT_00042cd0 + 1;
    *DAT_00042cd0 = bVar7;
    uVar5 = (uint)((ulonglong)DAT_00042cd4 * (ulonglong)(uint)bVar7 >> 0x20);
    if (((uint)bVar7 - ((uVar5 & 0xfc) + (uVar5 >> 2)) & 0xff) == 0) {
      FUN_00040c88(3,DAT_00042ce0,DAT_00042cdc,0x161,DAT_00042ce4,*DAT_00042cc8 >> 6,DAT_00042cc8[1]
                  );
    }
  }
  else {
    FUN_00040c88(3,DAT_00042ce0,DAT_00042cdc,0x156,DAT_00042cd8,*DAT_00042cc8 >> 6,DAT_00042cc8[1]);
  }
  puVar2 = DAT_00042ccc;
  uVar4 = *(undefined4 *)(DAT_00042cc8 + 4);
  uVar6 = *(undefined4 *)(DAT_00042cc8 + 8);
  *DAT_00042ccc = *(undefined4 *)DAT_00042cc8;
  puVar2[1] = uVar4;
  puVar2[2] = uVar6;
  *param_1 = (int)puVar2;
  *(byte *)((int)puVar2 + 0xb) = *(byte *)((int)puVar2 + 0xb) | 0x80;
  return 0xc;
}

