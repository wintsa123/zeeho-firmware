// 功能：功能未能确认；函数体调用了 FUN_000314e0、FUN_000314c8。
// rea decompile_all
// name: FUN_0003190c
// address: 0x3190c
// body: available
// range: 0x3190c-0x319f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003190c(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort local_1a;
  
  uVar6 = (uint)*param_1;
  if (*(int *)(param_1 + 4) == DAT_000319f8) {
    FUN_000314e0(uVar6,DAT_000319fc,param_3,param_2);
  }
  else {
    uVar4 = 0;
    if (*(int *)(param_1 + 4) == DAT_000319f8 + 0x62df) {
      FUN_000314c8(uVar6,1);
      FUN_00040c88(3,DAT_00031a08,DAT_00031a04,0x239,DAT_00031a00);
      FUN_000315fc(uVar6,DAT_000319fc,param_3,param_2);
      piVar3 = *(int **)(DAT_00031a0c + uVar6 * 4);
      iVar2 = *piVar3;
      while (iVar2 != -1) {
        uVar4 = uVar4 + 1 & 0xff;
        iVar2 = piVar3[uVar4];
      }
      if (uVar4 != 0) {
        FUN_000315fc(uVar6,DAT_000319fc,piVar3,uVar4 << 2);
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 4);
    bVar1 = *param_1;
    iVar2 = FUN_00040b60(DAT_000319fc,uVar5,&local_1a);
    if ((iVar2 == 0) && (*(int *)(DAT_000319fc + (uint)local_1a * 0xc + 4) != 0)) {
      if (bVar1 == 0) {
        FUN_00074fac(uVar5);
      }
      else if (bVar1 == 2) {
        FUN_00075000(uVar5);
      }
      else if (bVar1 == 1) {
        FUN_000735a4(uVar5);
      }
      (**(code **)(DAT_000319fc + (uint)local_1a * 0xc + 4))(bVar1,param_3,param_2);
    }
  }
  return;
}

