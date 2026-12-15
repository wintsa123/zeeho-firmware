// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01022974
// address: 0x1022974
// body: available
// range: 0x1022974-0x10229e3 inclusive
// range: 0x1022a36-0x1022a59 inclusive
// range: 0x1022a66-0x1022a7b inclusive
// range: 0x1022a80-0x1022b2d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01022974(char *param_1,char *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char **ppcVar8;
  bool bVar9;
  uint uVar10;
  char *local_44 [2];
  char *local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined1 local_2c;
  char local_2b;
  
  local_3c = (char *)0x0;
  if ((param_4 & 1) == 0) {
    ppcVar8 = &local_3c;
  }
  else {
    ppcVar8 = local_44;
  }
  local_2c = 0;
  local_2b = '\x02';
  uVar10 = 0;
  local_44[0] = param_1;
  local_30 = param_3;
  while( true ) {
    while (uVar2 = FUN_010228c4(&local_30,local_2b), uVar2 == 3) {
      bVar9 = local_2b != '\x02';
      local_2b = '\x03';
      if (bVar9) {
        local_2b = '\x02';
      }
    }
    if (uVar2 < 8) {
                    /* WARNING: Could not recover jumptable at 0x010229e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (**(code **)(DAT_01022b30 + uVar2 * 4))();
      return uVar10;
    }
    if (uVar2 == 5) {
      uVar4 = 4;
    }
    else {
      uVar4 = 8;
    }
    iVar3 = FUN_010228c4(&local_30,uVar4);
    pcVar7 = local_44[0];
    uVar6 = iVar3 + 2U & 0xff;
    if (param_2 < local_44[0] + uVar6) goto LAB_01022ae0;
    if (uVar2 == 4) break;
    if (uVar2 == 7) {
      local_3c = local_3c + 1;
      pcVar5 = local_44[0] + 1;
      cVar1 = *local_44[0];
      local_44[0] = pcVar5;
      if (cVar1 == '\0') goto LAB_01022ae0;
      FUN_010182d8(auStack_38,&local_30,8,pcVar7,uVar10);
      uVar10 = FUN_01022914(&local_30);
      pcVar7 = *ppcVar8;
      uVar2 = uVar10;
      if (4 < (uVar10 & 0xff)) {
        uVar2 = 4;
      }
      uVar2 = uVar2 & 0xff;
      FUN_01004d50(pcVar7,uVar2);
      FUN_01004d50(uVar2 - extraout_r1,uVar2);
      *ppcVar8 = pcVar7 + extraout_r1_00;
    }
    else {
      if (uVar2 == 2) {
        pcVar7 = *ppcVar8;
        uVar2 = uVar6;
        if (4 < uVar6) {
          uVar2 = 4;
        }
        FUN_01004d50(pcVar7,uVar2);
        FUN_01004d50(uVar2 - extraout_r1_01,uVar2);
        *ppcVar8 = pcVar7 + extraout_r1_02;
      }
      local_44[0] = local_44[0] + uVar6;
      local_3c = local_3c + uVar6;
    }
  }
  if ((param_4 & 1) == 0) {
    param_2 = param_2 + (2 - (int)local_44[0]);
  }
  else {
    param_2 = (char *)(uint)(byte)**ppcVar8;
  }
  local_3c = local_3c + (int)param_2;
LAB_01022ae0:
  if ((int)(param_4 << 0x1e) < 0) {
    local_3c = local_44[0] + -(int)param_1;
  }
  return (uint)local_3c & 0xffff;
}

