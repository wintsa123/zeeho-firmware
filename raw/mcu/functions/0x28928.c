// 功能：功能未能确认；可见返回表达式 iVar3 != 0。
// rea decompile_all
// name: FUN_00028928
// address: 0x28928
// body: available
// range: 0x28928-0x28971 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00028928(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_0004bc28(10,DAT_00028974);
  FUN_0005a1bc(0x14);
  puVar2 = DAT_00028984;
  if (iVar3 == 0) {
    uVar4 = DAT_00028984[1];
    uVar5 = DAT_00028984[2];
    *param_1 = *DAT_00028984;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    uVar1 = *(undefined1 *)((int)puVar2 + 0xe);
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(puVar2 + 3);
    *(undefined1 *)((int)param_1 + 0xe) = uVar1;
  }
  else {
    FUN_00040c88(3,PTR_s_NO_TAG_00028980,PTR_s____Application_src_uds_Dcm_Dcm_C_0002897c,0x1fd,
                 PTR_s_Diag_Read_Did_F18D_Error_00028978);
  }
  return iVar3 != 0;
}

