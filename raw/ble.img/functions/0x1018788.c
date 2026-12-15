// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: FUN_01018788
// address: 0x1018788
// body: available
// range: 0x1018788-0x101884d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_01018788(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                   int param_6,undefined1 *param_7,int *param_8,uint param_9,int *param_10)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char *local_24;
  undefined1 auStack_20 [4];
  char *local_1c [2];
  
  uVar4 = 0;
  if (param_4 < 0) {
    param_2 = -0x80000000;
    param_4 = param_4 + -0x80000000;
    uVar4 = 0x2d;
  }
  *param_7 = uVar4;
  uVar3 = 3;
  param_9 = param_9 & 0xffffffdf;
  if (param_9 != 0x46) {
    uVar3 = 2;
    param_2 = param_5;
    param_5 = param_5 + (uint)(param_9 == 0x45);
  }
  pcVar1 = (char *)FUN_01019a2c(param_1,param_2,param_3,param_4,uVar3,param_5,param_8,auStack_20,
                                local_1c);
  if ((param_9 != 0x47) || (param_6 << 0x1f < 0)) {
    local_24 = pcVar1 + param_5;
    if (param_9 == 0x46) {
      if ((*pcVar1 == '0') && (iVar2 = FUN_01004f50(param_3,param_4,0,0), iVar2 == 0)) {
        *param_8 = 1 - param_5;
      }
      local_24 = local_24 + *param_8;
    }
    iVar2 = FUN_01004f50(param_3,param_4,0,0);
    if (iVar2 != 0) {
      local_1c[0] = local_24;
    }
    while (local_1c[0] < local_24) {
      *local_1c[0] = '0';
      local_1c[0] = local_1c[0] + 1;
    }
  }
  *param_10 = (int)local_1c[0] - (int)pcVar1;
  return pcVar1;
}

