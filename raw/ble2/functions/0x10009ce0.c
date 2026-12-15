// 功能：功能未能确认；函数体调用了 FUN_10009900、FUN_1002844c。
// rea decompile_all
// name: FUN_10009ce0
// address: 0x10009ce0
// body: available
// range: 0x10009ce0-0x10009dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10009ce0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint local_64;
  int local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  
  iVar5 = -1;
  iVar3 = 0;
  iVar6 = -1;
  uVar7 = 0xffffffff;
  uVar4 = 0;
  pcVar8 = DAT_10009dcc;
  do {
    if (*pcVar8 == '\0') {
      if (iVar5 != -1) goto LAB_10009d42;
      bVar1 = true;
      goto LAB_10009d46;
    }
    FUN_10009900(iVar3,&local_64);
    iVar2 = FUN_1002844c(param_2,&local_5c,6);
    if ((iVar2 == 0) && (local_60 == param_1)) {
      iVar5 = iVar3;
    }
    if (uVar4 < local_64) {
      uVar4 = local_64;
    }
    if ((iVar6 == -1) || (local_64 < uVar7)) {
      iVar6 = iVar3;
      uVar7 = local_64;
    }
    iVar3 = iVar3 + 1;
    pcVar8 = pcVar8 + 1;
  } while (iVar3 != 0xb);
  if (iVar5 == -1) {
    bVar1 = false;
    iVar3 = iVar6;
  }
  else {
LAB_10009d42:
    bVar1 = false;
    iVar3 = iVar5;
  }
LAB_10009d46:
  FUN_1000d9bc(param_2);
  FUN_1000d9b8(DAT_10009dd0,param_3);
  FUN_100284b8((int)&local_4a + 2,0,0x20);
  local_5c = *param_2;
  local_58 = *(undefined2 *)(param_2 + 1);
  local_64 = uVar4 + 1;
  local_56 = *param_3;
  local_52 = param_3[1];
  local_4e = param_3[2];
  local_4a = param_3[3];
  local_60 = param_1;
  iVar5 = FUN_10009854(iVar3,&local_64);
  if (iVar5 == 0) {
    iVar3 = -1;
  }
  else {
    DAT_10009dcc[iVar3] = '\x01';
    if (bVar1) {
      *DAT_10009dd4 = *DAT_10009dd4 + 1;
    }
  }
  return iVar3;
}

