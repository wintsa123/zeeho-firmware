// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x148 处的操作。
// rea decompile_all
// name: FUN_1003bc88
// address: 0x1003bc88
// body: available
// range: 0x1003bc88-0x1003be0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_1003bc88(undefined1 param_1,int param_2,int param_3,int param_4,undefined2 param_5,
            undefined2 param_6,int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 local_15c [20];
  undefined4 local_134;
  undefined2 local_130 [20];
  undefined4 local_108;
  undefined1 auStack_104 [32];
  undefined2 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined2 local_d8 [22];
  undefined1 auStack_ac [44];
  undefined1 auStack_80 [44];
  undefined1 auStack_54 [48];
  
  uVar4 = 0x12;
  local_d8[0] = 0;
  local_15c[0] = 0;
  local_130[0] = 0;
  iVar2 = 0x1f;
  iVar3 = 1;
  do {
    local_d8[iVar3] =
         CONCAT11(*(undefined1 *)(param_2 + iVar2),*(undefined1 *)(param_2 + iVar2 + -1));
    local_15c[iVar3] =
         CONCAT11(*(undefined1 *)(param_3 + iVar2),*(undefined1 *)(param_3 + iVar2 + -1));
    iVar5 = param_4 + iVar2;
    puVar1 = (undefined1 *)(param_4 + iVar2);
    iVar2 = iVar2 + -2;
    local_130[iVar3] = CONCAT11(*puVar1,*(undefined1 *)(iVar5 + -1));
    iVar3 = iVar3 + 1;
  } while (-1 < iVar2);
  FUN_1007475c(local_d8);
  FUN_1007475c(local_15c);
  FUN_1007475c();
  local_134 = 0;
  local_108 = 0;
  if ((param_7 != 0) || (iVar3 = FUN_1003be6c(local_15c,local_130), iVar3 != 0)) {
    iVar3 = FUN_10048888(0x14c,2);
    *(undefined4 *)(iVar3 + 0x148) = 0;
    *(undefined1 *)(iVar3 + 0x144) = param_1;
    *(undefined2 *)(iVar3 + 0x13c) = param_5;
    *(undefined2 *)(iVar3 + 0x13e) = param_6;
    local_e0 = 1;
    uStack_dc = 0;
    FUN_1003818a(auStack_104,0x22);
    local_e4 = 1;
    FUN_1003bac0(local_15c,auStack_ac);
    FUN_1003bac0(local_130,auStack_80);
    FUN_1003bac0(auStack_104,auStack_54);
    FUN_1003894c(auStack_ac);
    FUN_1003bac0(local_d8,iVar3 + 0x110);
    local_e0 = 1;
    uStack_dc = 0;
    FUN_1003818a(auStack_104,0x22);
    local_e4 = 0;
    FUN_1003bac0(auStack_104,iVar3 + 8);
    local_e4 = 1;
    FUN_1003bac0(auStack_104,iVar3 + 0x34);
    local_e4 = 0;
    FUN_1003bac0(auStack_104,iVar3 + 0x60);
    *(undefined2 *)(iVar3 + 0x142) = 0x3f;
    *(undefined2 *)(iVar3 + 0x140) = 0;
    *(undefined4 *)(iVar3 + 4) = 0x11;
    if (*(char *)(iVar3 + 0x144) == '\x02') {
      uVar4 = FUN_10048888(0x7bc,2);
      *(undefined4 *)(iVar3 + 0x148) = uVar4;
      FUN_1003894c(iVar3 + 0x8c,uVar4);
      *(undefined1 *)(iVar3 + 0x144) = 3;
      *(undefined2 *)(iVar3 + 0x142) = 0;
    }
    FUN_1003b2d6(DAT_1003be10,iVar3);
    FUN_10048704(0);
    uVar4 = 0;
  }
  return uVar4;
}

