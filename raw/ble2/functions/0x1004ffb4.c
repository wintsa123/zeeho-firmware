// 功能：功能未能确认；函数体调用了 FUN_100391ac、FUN_100392fc。
// rea decompile_all
// name: FUN_1004ffb4
// address: 0x1004ffb4
// body: available
// range: 0x1004ffb4-0x1005012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ffb4(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined4 local_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar11 = param_1 >> 8;
  iVar10 = *(int *)(DAT_10050130 + uVar11 * 4);
  if (*(char *)(iVar10 + 0x2ab) == '\0') {
    if (*(char *)(iVar10 + 0x17f) == '\x01') {
      FUN_100391ac(iVar10 + 0x1d8);
      FUN_100392fc(*(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x70),&local_28);
      local_4c = *(undefined4 *)(iVar10 + 0x1d8);
      uStack_48 = *(undefined4 *)(iVar10 + 0x1dc);
      uStack_44 = *(undefined4 *)(iVar10 + 0x1e0);
      uStack_40 = *(undefined4 *)(iVar10 + 0x1e4);
      local_58 = local_28;
      iStack_54 = uStack_24;
      uStack_50 = uStack_20;
      uVar5 = *(undefined4 *)(iVar10 + 0x198);
      uVar3 = *(undefined4 *)(iVar10 + 0x19c);
      uVar6 = *(undefined4 *)(iVar10 + 0x1a0);
      uVar8 = *(undefined4 *)(iVar10 + 0x1a4);
    }
    else {
      FUN_10039314();
      local_4c = *(undefined4 *)(iVar10 + 0x1d8);
      uStack_48 = *(undefined4 *)(iVar10 + 0x1dc);
      uStack_44 = *(undefined4 *)(iVar10 + 0x1e0);
      uStack_40 = *(undefined4 *)(iVar10 + 0x1e4);
      local_58 = *(undefined4 *)(iVar10 + 0x200);
      iStack_54 = *(undefined4 *)(iVar10 + 0x204);
      uStack_50 = *(undefined4 *)(iVar10 + 0x208);
      uVar5 = *(undefined4 *)(iVar10 + 0x198);
      uVar3 = *(undefined4 *)(iVar10 + 0x19c);
      uVar6 = *(undefined4 *)(iVar10 + 0x1a0);
      uVar8 = *(undefined4 *)(iVar10 + 0x1a4);
    }
    local_3c = &local_38;
    FUN_100384bc(uVar5,uVar3,uVar6,uVar8);
    local_58 = (uint)*(byte *)(iVar10 + 0x184);
    iStack_54 = iVar10 + 0x1e8;
    FUN_10038de8(local_38,uStack_34,uStack_30,uStack_2c);
    FUN_100511b0(uVar11,iVar10 + 0x1e8,0);
    uVar5 = 1;
  }
  else {
    if (*(char *)(iVar10 + 0x36) == '\0') {
      iVar2 = iVar10 + 0x6c;
      iVar7 = iVar10 + 0x72;
    }
    else {
      iVar2 = iVar10 + 0x72;
      iVar7 = iVar10 + 0x6c;
    }
    iVar9 = iVar10 + 0x200;
    local_58 = iVar10 + 0x1e8U;
    FUN_10038b6c(iVar10 + 0x198,iVar2,iVar7);
    uVar1 = 0x10 - *(byte *)(iVar10 + 0x184) & 0xff;
    for (uVar4 = uVar1; (int)uVar4 < 0x10; uVar4 = uVar4 + 1) {
      *(undefined1 *)((int)&local_4c + (3 - uVar4)) = *(undefined1 *)(iVar10 + uVar4 + 0x1e8);
    }
    if (uVar1 != 0) {
      FUN_1003818a((int)&local_58 + (uint)*(byte *)(iVar10 + 0x184),uVar1);
    }
    *(uint *)(iVar10 + 0x1e8) = local_58;
    *(int *)(iVar10 + 0x1ec) = iStack_54;
    *(undefined4 *)(iVar10 + 0x1f0) = uStack_50;
    *(undefined4 *)(iVar10 + 500) = local_4c;
    if (*(char *)(iVar10 + 0x2ac) != '\0') {
      iVar9 = iVar10 + 0x250;
    }
    FUN_100511b0(uVar11,iVar10 + 0x1e8U,iVar9);
    uVar5 = 2;
  }
  thunk_FUN_1003dea0(uVar11,uVar5);
  if (*(char *)(iVar10 + 0x43) == '\x01') {
    uVar12 = *(undefined1 *)(iVar10 + 0x36);
  }
  else {
    uVar12 = *(undefined1 *)(iVar10 + 0x39);
  }
  FUN_100501e0(param_1);
  local_58 = CONCAT31(local_58._1_3_,uVar12) & 0xffffff01 | 0x22;
  FUN_1003813c((int)&local_58 + 1,iVar10 + 0x1d8,0x10);
  FUN_1004e8e8(uVar11,&local_58);
  FUN_10048aac(param_1,0x28);
  return;
}

