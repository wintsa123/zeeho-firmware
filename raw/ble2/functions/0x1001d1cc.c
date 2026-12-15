// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_1001d1cc
// address: 0x1001d1cc
// body: available
// range: 0x1001d1cc-0x1001d32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001d1cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_44 [2];
  char local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24 [2];
  
  local_24[0] = param_5;
  uVar2 = param_5 + 0x1c;
  iVar3 = *(int *)(param_2 + 0x14);
  local_30 = DAT_1001d330;
  local_38 = 0xffffffff;
  local_39 = '\0';
  local_34 = 0xffffffff;
  local_28 = 0xffffffff;
  if (*(int *)(param_1 + 0xc) - 0x14U < uVar2) {
    return 7;
  }
  local_44[0] = param_3;
  local_2c = uVar2;
  if ((iVar3 == -1) && (iVar3 = FUN_1001cc90(param_1,param_2,uVar2), iVar3 == -1)) {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      return 7;
    }
    FUN_1001d0b8(param_1);
    iVar3 = FUN_1001cc90(param_1,param_2,uVar2);
    if (iVar3 == -1) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      return 7;
    }
  }
  iVar1 = FUN_1001c704(param_1,param_2,local_2c,&local_39);
  if (iVar1 == 0) {
    local_28 = FUN_1001d6ac(0,local_24,4);
    local_28 = FUN_1001d6ac(local_28,local_44,4);
    local_28 = FUN_1001d6ac(local_28,param_4,local_24[0]);
    iVar1 = FUN_1001d730(param_1,iVar3,&local_38,6,1,0);
    if ((iVar1 == 0) && (iVar1 = FUN_1001d860(param_1,iVar3 + 8,&local_30,0x10,0), iVar1 == 0)) {
      iVar1 = FUN_1001d860(param_1,iVar3 + 0x18,local_44,4,0);
      if (local_39 == '\0') {
        FUN_1001c4bc(param_1,*(undefined4 *)(param_2 + 4),local_24[0] + 0x1c + iVar3);
      }
      FUN_1001c518(param_1,local_44[0],iVar3);
      if ((((iVar1 == 0) &&
           (iVar1 = FUN_1001d860(param_1,iVar3 + 0x1c,param_4,local_24[0],0), iVar1 == 0)) &&
          (iVar1 = FUN_1001d730(param_1,iVar3,&local_38,6,2,1), iVar1 == 0)) && (local_39 != '\0'))
      {
        *(undefined1 *)(param_1 + 0x2c) = 1;
        return 0;
      }
    }
  }
  return iVar1;
}

