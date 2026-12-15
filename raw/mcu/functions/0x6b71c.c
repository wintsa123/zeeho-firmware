// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_0004bcb0。
// rea decompile_all
// name: FUN_0006b71c
// address: 0x6b71c
// body: available
// range: 0x6b71c-0x6b78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006b71c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_0003043c(DAT_0006b78c,param_2,0x20,param_4,param_4);
  iVar1 = DAT_0006b794;
  if (iVar3 == 0) {
    *(char *)(DAT_0006b790 + 1) = *(char *)(DAT_0006b790 + 1) + '\x01';
  }
  else {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(DAT_0006b794 + 0x2e8) = *param_2;
    *(undefined4 *)(iVar1 + 0x2ec) = uVar4;
    *(undefined4 *)(iVar1 + 0x2f0) = uVar5;
    *(undefined4 *)(iVar1 + 0x2f4) = uVar6;
    uVar4 = param_2[5];
    uVar5 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(iVar1 + 0x2f8) = param_2[4];
    *(undefined4 *)(iVar1 + 0x2fc) = uVar4;
    *(undefined4 *)(iVar1 + 0x300) = uVar5;
    *(undefined4 *)(iVar1 + 0x304) = uVar6;
    FUN_0004bcb0(0x14,(undefined4 *)(iVar1 + 0x2e8));
    puVar2 = DAT_0006b798;
    uVar4 = *(undefined4 *)(iVar1 + 0x2ec);
    uVar5 = *(undefined4 *)(iVar1 + 0x2f0);
    uVar6 = *(undefined4 *)(iVar1 + 0x2f4);
    *DAT_0006b798 = *(undefined4 *)(iVar1 + 0x2e8);
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    uVar4 = *(undefined4 *)(iVar1 + 0x2fc);
    uVar5 = *(undefined4 *)(iVar1 + 0x300);
    uVar6 = *(undefined4 *)(iVar1 + 0x304);
    puVar2[4] = *(undefined4 *)(iVar1 + 0x2f8);
    puVar2[5] = uVar4;
    puVar2[6] = uVar5;
    puVar2[7] = uVar6;
    FUN_00046a30(0x110);
    *(char *)(DAT_0006b790 + 1) = *(char *)(DAT_0006b790 + 1) + '\x01';
  }
  return;
}

