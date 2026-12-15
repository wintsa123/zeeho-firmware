// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0002bbec
// address: 0x2bbec
// body: available
// range: 0x2bbec-0x2bc77 inclusive
// range: 0x2bc7c-0x2bcd1 inclusive
// range: 0x2bcd6-0x2bce3 inclusive
// range: 0x2bce8-0x2be99 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002bbec(int *param_1,int *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  byte *pbVar8;
  code *pcVar9;
  short *psVar10;
  undefined4 *puVar11;
  uint uVar12;
  char local_1d;
  char *local_1c;
  
  local_1c = (char *)0x0;
  local_1d = '1';
  if (*(ushort *)(param_1 + 1) < 4) {
    local_1d = '\x13';
    goto LAB_0002bc08;
  }
  sVar3 = CONCAT11(*(undefined1 *)(*param_1 + 1),*(undefined1 *)(*param_1 + 2));
  iVar5 = FUN_0002aa58(sVar3,&local_1c);
  if (iVar5 != 1) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  puVar11 = *(undefined4 **)(*(int *)(local_1c + 4) + 0xc);
  if (puVar11 == (undefined4 *)0x0) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  iVar5 = FUN_0002ac4c(*puVar11);
  if (iVar5 != 1) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  iVar5 = FUN_0002ac90(puVar11[1]);
  if (iVar5 != 1) {
    local_1d = '3';
    goto LAB_0002bc08;
  }
  iVar5 = *param_1;
  uVar1 = *(undefined1 *)(iVar5 + 3);
  switch(uVar1) {
  case 0:
    pbVar8 = (byte *)puVar11[4];
    break;
  case 1:
    pbVar8 = (byte *)puVar11[3];
    break;
  case 2:
    pbVar8 = (byte *)puVar11[2];
    break;
  case 3:
    pbVar8 = (byte *)puVar11[5];
    break;
  default:
    pbVar8 = (byte *)0x0;
  }
  if (pbVar8 == (byte *)0x0) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  uVar12 = (uint)*(ushort *)(param_1 + 1);
  if (((uVar12 != pbVar8[1] + 4) && (uVar12 != pbVar8[1] + 4 + (uint)*pbVar8)) &&
     (uVar12 != *(ushort *)(local_1c + 0xc) + 4)) {
    local_1d = '\x13';
    goto LAB_0002bc08;
  }
  bVar2 = pbVar8[2];
  iVar6 = 1;
  if (*local_1c == '\x04') {
    local_1d = '1';
    switch(uVar1) {
    case 0:
      if (*(code **)(local_1c + 0x30) == (code *)0x0) goto LAB_0002bc08;
      local_1d = '\0';
      iVar6 = (**(code **)(local_1c + 0x30))(0,0);
      break;
    case 1:
      if (*(int *)(local_1c + 0x2c) == 0) goto LAB_0002bc08;
      local_1d = '\0';
      iVar6 = (**(code **)(local_1c + 0x30))(1);
      break;
    case 2:
      if (*(code **)(local_1c + 0x28) == (code *)0x0) goto LAB_0002bc08;
      local_1d = '\0';
      iVar6 = (**(code **)(local_1c + 0x28))(2);
      break;
    case 3:
      if (*(int *)(local_1c + 0x34) == 0) goto LAB_0002bc08;
      local_1d = '\0';
      iVar6 = (**(code **)(local_1c + 0x28))(3,iVar5 + 4);
      break;
    default:
    }
  }
  else {
    local_1d = '1';
    switch(uVar1) {
    case 0:
      if (*(code **)(local_1c + 0x30) == (code *)0x0) goto LAB_0002bc08;
      iVar6 = (**(code **)(local_1c + 0x30))(0,&local_1d);
      break;
    case 1:
      if (*(code **)(local_1c + 0x2c) == (code *)0x0) goto LAB_0002bc08;
      iVar6 = (**(code **)(local_1c + 0x2c))(0,&local_1d);
      break;
    case 2:
      if (*(code **)(local_1c + 0x28) == (code *)0x0) goto LAB_0002bc08;
      iVar6 = (**(code **)(local_1c + 0x28))(0,&local_1d);
      break;
    case 3:
      if (*(code **)(local_1c + 0x34) == (code *)0x0) goto LAB_0002bc08;
      iVar6 = (**(code **)(local_1c + 0x34))(iVar5 + 4,0,&local_1d);
      break;
    default:
    }
  }
  psVar10 = DAT_0002be9c;
  if (iVar6 != 0) {
    if (local_1d == '\0') {
      local_1d = '\"';
    }
    goto LAB_0002bc08;
  }
  if (local_1d != '\0') goto LAB_0002bc08;
  if (*(char *)(*param_1 + 3) == '\0') {
    iVar5 = 0;
    for (; *psVar10 != sVar3; psVar10 = psVar10 + 2) {
      if (iVar5 == 5) goto LAB_0002bdb8;
      iVar5 = iVar5 + 1;
    }
    *(undefined1 *)(psVar10 + 1) = 0;
  }
  else if ((byte)(*(char *)(*param_1 + 3) - 1U) < 3) {
    iVar5 = 0;
    for (psVar7 = DAT_0002be9c; *psVar7 != sVar3; psVar7 = psVar7 + 2) {
      if (iVar5 == 5) {
        bVar4 = false;
        goto LAB_0002bdd2;
      }
      iVar5 = iVar5 + 1;
    }
    *(undefined1 *)(psVar7 + 1) = 1;
    bVar4 = true;
    if (iVar5 == 5) {
LAB_0002bdd2:
      if (!bVar4) {
        iVar5 = 0;
        for (; (char)psVar10[1] != '\0'; psVar10 = psVar10 + 2) {
          if (iVar5 == 5) goto LAB_0002bdb8;
          iVar5 = iVar5 + 1;
        }
        *psVar10 = sVar3;
        *(undefined1 *)(psVar10 + 1) = 1;
      }
    }
  }
LAB_0002bdb8:
  if (*(ushort *)(param_2 + 1) <= (ushort)(bVar2 + 3)) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  *(ushort *)(param_2 + 1) = bVar2 + 4;
  *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
  *(undefined1 *)(*param_2 + 2) = *(undefined1 *)(*param_1 + 2);
  *(undefined1 *)(*param_2 + 3) = *(undefined1 *)(*param_1 + 3);
  if ((local_1c == (char *)0x0) || (pcVar9 = *(code **)(local_1c + 0x18), pcVar9 == (code *)0x0)) {
    local_1d = '1';
    goto LAB_0002bc08;
  }
  if ((byte)(*local_1c - 3U) < 2) {
    iVar5 = (*pcVar9)(*param_2 + 4);
joined_r0x0002be2e:
    if (iVar5 == 0) goto LAB_0002bc08;
  }
  else if (*local_1c == '\x02') {
    iVar5 = (*pcVar9)(0,*param_2 + 4);
    goto joined_r0x0002be2e;
  }
  local_1d = '\"';
LAB_0002bc08:
  FUN_00029bc4(local_1d);
  return;
}

