// 功能：功能未能确认；函数体调用了 FUN_01018294、FUN_0101b0ac。
// rea decompile_all
// name: FUN_0101aad4
// address: 0x101aad4
// body: available
// range: 0x101aad4-0x101ab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101aad4(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)FUN_01018294(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar6 + 0xc) == 0) {
    uVar3 = FUN_0101b0ac(param_1,4,0x21);
    iVar5 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    if (*(int *)(iVar5 + 0xc) != 0) goto LAB_0101aaf8;
LAB_0101ab34:
    piVar2 = (int *)0x0;
  }
  else {
LAB_0101aaf8:
    piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0x24) + 0xc) + param_2 * 4);
    piVar2 = (int *)*piVar4;
    if (piVar2 == (int *)0x0) {
      iVar6 = 1 << (param_2 & 0xff);
      piVar2 = (int *)FUN_0101b0ac(param_1,1,(iVar6 + 5) * 4);
      if (piVar2 == (int *)0x0) goto LAB_0101ab34;
      *(uint *)((int)piVar2 + 4) = param_2;
      *(int *)((int)piVar2 + 8) = iVar6;
    }
    else {
      *piVar4 = *piVar2;
    }
    *(undefined4 *)((int)piVar2 + 0x10) = 0;
    *(undefined4 *)((int)piVar2 + 0xc) = 0;
  }
  return (int)piVar2;
}

