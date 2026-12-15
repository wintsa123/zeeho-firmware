// 功能：功能未能确认；可见将 0 写入 *DAT_0002c454 的操作。
// rea decompile_all
// name: FUN_0002c3a0
// address: 0x2c3a0
// body: available
// range: 0x2c3a0-0x2c453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002c3a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = DAT_0002c454;
  *DAT_0002c454 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *DAT_0002c458 = 0;
  *DAT_0002c45c = 0;
  puVar2 = DAT_0002c460;
  *DAT_0002c460 = 0;
  puVar2[4] = 1;
  *DAT_0002c464 = 0;
  puVar1 = DAT_0002c468;
  *DAT_0002c468 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = DAT_0002c46c;
  if (param_1 != 0) {
    *DAT_0002c46c = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_0002c2f8(*DAT_0002c454,DAT_0002c454[1],DAT_0002c454[2],DAT_0002c454[3],param_4);
    puVar2 = DAT_0002c458;
    piVar5 = (int *)*DAT_0002c470;
    iVar4 = **(int **)(*piVar5 + 0x24);
    uVar3 = *(uint *)(iVar4 + 4);
    if (uVar3 < 5) {
      DAT_0002c458[0xc] = 0;
    }
    else if ((byte)DAT_0002c458[4] < 3) {
      *(uint *)(DAT_0002c458 + 8) = uVar3;
      puVar2[0xc] = 1;
    }
    else {
      *(undefined4 *)(DAT_0002c458 + 8) = *(undefined4 *)(iVar4 + 8);
      puVar2[0xc] = 2;
    }
    puVar2 = DAT_0002c458;
    iVar4 = **(int **)(*piVar5 + 0x24);
    uVar3 = *(uint *)(iVar4 + 0x24);
    if (uVar3 < 5) {
      DAT_0002c458[0x18] = 0;
    }
    else if ((byte)DAT_0002c458[0x10] < 3) {
      *(uint *)(DAT_0002c458 + 0x14) = uVar3;
      puVar2[0x18] = 1;
    }
    else {
      *(undefined4 *)(DAT_0002c458 + 0x14) = *(undefined4 *)(iVar4 + 0x28);
      puVar2[0x18] = 2;
    }
    DAT_0002c458[0x1c] = 0;
  }
  return;
}

