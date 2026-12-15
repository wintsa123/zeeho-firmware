// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01022b34
// address: 0x1022b34
// body: available
// range: 0x1022b34-0x1022ba1 inclusive
// range: 0x1022bf8-0x1022c25 inclusive
// range: 0x1022c36-0x1022c4b inclusive
// range: 0x1022c50-0x1022d07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01022b34(char *param_1,char *param_2,char *param_3,undefined4 param_4,byte param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  char *pcVar6;
  uint uVar7;
  char **ppcVar8;
  bool bVar9;
  char *local_40;
  char *local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined1 local_2c;
  char local_2b;
  
  if ((param_5 & 1) == 0) {
    ppcVar8 = &local_40;
  }
  else {
    ppcVar8 = &local_3c;
  }
  local_2c = 0;
  local_2b = '\x02';
  local_40 = param_3;
  local_3c = param_1;
  local_30 = param_4;
  while( true ) {
    while (uVar3 = FUN_010228c4(&local_30,local_2b), uVar3 == 3) {
      bVar9 = local_2b == '\x03';
      local_2b = '\x03';
      if (bVar9) {
        local_2b = '\x02';
      }
    }
    if (uVar3 < 8) break;
    if (uVar3 == 5) {
      uVar5 = 4;
    }
    else {
      uVar5 = 8;
    }
    iVar4 = FUN_010228c4(&local_30,uVar5);
    uVar7 = iVar4 + 2U & 0xff;
    if (param_2 < local_3c + uVar7) {
      return;
    }
    if (uVar3 == 4) {
      pcVar6 = *ppcVar8;
      if ((param_5 & 1) == 0) {
        *pcVar6 = (char)((int)param_2 - (int)local_3c);
        if (((int)param_2 - (int)local_3c & 0xffU) != 0) {
          FUN_010182d8(pcVar6 + 1,local_3c);
        }
      }
      else {
        FUN_010182d8(local_40,pcVar6 + 1,*pcVar6);
      }
      return;
    }
    if (uVar3 == 7) {
      cVar1 = *local_3c;
      *local_40 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      FUN_010182d8(auStack_38,&local_30,8,cVar1 + -1);
      bVar2 = FUN_01022914(&local_30);
      pcVar6 = *ppcVar8;
      if (4 < bVar2) {
        bVar2 = 4;
      }
      uVar3 = (uint)bVar2;
      FUN_01004d50(pcVar6,uVar3);
      FUN_01004d50(uVar3 - extraout_r1_01,uVar3);
      *ppcVar8 = pcVar6 + extraout_r1_02;
    }
    else if (uVar3 == 2) {
      pcVar6 = *ppcVar8;
      uVar3 = uVar7;
      if (4 < uVar7) {
        uVar3 = 4;
      }
      FUN_01004d50(pcVar6,uVar3);
      FUN_01004d50(uVar3 - extraout_r1,uVar3);
      *ppcVar8 = pcVar6 + extraout_r1_00;
      FUN_010226ec(&local_3c,&local_40,uVar7);
    }
    else {
      FUN_010182d8(local_40,local_3c,uVar7);
      local_40 = local_40 + uVar7;
      local_3c = local_3c + uVar7;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01022b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_01022d08 + uVar3 * 4))();
  return;
}

