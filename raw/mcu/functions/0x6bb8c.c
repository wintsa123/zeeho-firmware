// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_0004bcb0。
// rea decompile_all
// name: FUN_0006bb8c
// address: 0x6bb8c
// body: available
// range: 0x6bb8c-0x6bc25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006bb8c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0003043c(DAT_0006bc28,param_2,0x20);
  iVar1 = DAT_0006bc30;
  if (iVar2 == 0) {
    *(char *)(DAT_0006bc2c + 1) = *(char *)(DAT_0006bc2c + 1) + '\x01';
  }
  else {
    iVar2 = DAT_0006bc30 + 0x316;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(DAT_0006bc30 + 0x316) = *param_2;
    *(undefined4 *)(iVar1 + 0x31a) = uVar3;
    *(undefined4 *)(iVar1 + 0x31e) = uVar4;
    *(undefined4 *)(iVar1 + 0x322) = uVar5;
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    *(undefined4 *)(iVar1 + 0x326) = param_2[4];
    *(undefined4 *)(iVar1 + 0x32a) = uVar3;
    *(undefined4 *)(iVar1 + 0x32e) = uVar4;
    *(undefined4 *)(iVar1 + 0x332) = uVar5;
    FUN_0004bcb0(0x15,iVar2);
    iVar2 = DAT_0006bc34;
    uVar3 = *(undefined4 *)(iVar1 + 0x31a);
    uVar4 = *(undefined4 *)(iVar1 + 0x31e);
    uVar5 = *(undefined4 *)(iVar1 + 0x322);
    *(undefined4 *)(DAT_0006bc34 + 0x20) = *(undefined4 *)(iVar1 + 0x316);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    *(undefined4 *)(iVar2 + 0x28) = uVar4;
    *(undefined4 *)(iVar2 + 0x2c) = uVar5;
    uVar3 = *(undefined4 *)(iVar1 + 0x32a);
    uVar4 = *(undefined4 *)(iVar1 + 0x32e);
    uVar5 = *(undefined4 *)(iVar1 + 0x332);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x326);
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
    *(undefined4 *)(iVar2 + 0x38) = uVar4;
    *(undefined4 *)(iVar2 + 0x3c) = uVar5;
    FUN_00046a30(0x110);
    *(char *)(DAT_0006bc2c + 1) = *(char *)(DAT_0006bc2c + 1) + '\x01';
  }
  return;
}

