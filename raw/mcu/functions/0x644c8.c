// 功能：功能未能确认；根据 CONCAT11(param_2[2],param_2[3]) 分派处理分支。
// rea decompile_all
// name: FUN_000644c8
// address: 0x644c8
// body: available
// range: 0x644c8-0x645c1 inclusive
// range: 0x645d2-0x647a9 inclusive
// range: 0x647cc-0x64803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000644c8(uint param_1,byte *param_2,uint param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort uVar4;
  byte *pbVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined2 local_2c;
  
  iVar8 = DAT_000647ac;
  iVar7 = 0;
  iVar9 = 0;
  while (*(ushort *)(DAT_000647ac + iVar7 * 2) != param_1) {
    iVar9 = iVar9 + 1;
    iVar7 = iVar7 + 0x44;
    if (iVar9 == 9) {
      return;
    }
  }
  if (param_4 == 0) {
    return;
  }
  bVar1 = *param_2;
  bVar10 = bVar1 & 0xf0;
  if (param_3 != 0) {
    if (bVar10 == 0x10) {
      FUN_0003042c(DAT_000647ac + iVar9 * 0x88 + 2,0,0x80);
      iVar7 = iVar8 + iVar9 * 0x88;
      *(undefined2 *)(iVar7 + 0x82) = 0;
      *(undefined2 *)(iVar7 + 0x84) = 0;
      *(undefined1 *)(iVar7 + 0x86) = 0;
      *(undefined1 *)(iVar7 + 0x87) = 0;
      uVar4 = (*param_2 & 0xf) << 8 | (ushort)param_2[1];
      *(ushort *)(iVar7 + 0x82) = uVar4;
      if (0x80 < uVar4) {
        return;
      }
      iVar8 = iVar8 + iVar9 * 0x88;
      *(undefined1 *)(iVar8 + 0x87) = 1;
      *(undefined1 *)(iVar8 + 0x86) = 1;
      iVar8 = 2;
    }
    else {
      if (bVar10 != 0x20) goto LAB_000647d2;
      if (*(char *)(DAT_000647ac + iVar9 * 0x88 + 0x87) == '\0') {
        return;
      }
      iVar8 = DAT_000647ac + iVar9 * 0x88;
      *(char *)(iVar8 + 0x86) = *(char *)(iVar8 + 0x86) + '\x01';
      iVar8 = 1;
    }
    uVar11 = param_3 - iVar8 & 0xffff;
    iVar7 = DAT_000647ac + iVar9 * 0x88;
    uVar4 = *(ushort *)(iVar7 + 0x84);
    uVar2 = *(ushort *)(iVar7 + 0x82);
    if ((uint)uVar2 < uVar4 + uVar11) {
      uVar11 = (uint)(ushort)(uVar2 - uVar4);
    }
    if (uVar11 != 0) {
      FUN_00030416((uint)uVar4 + iVar9 * 0x88 + 2 + DAT_000647ac,param_2 + iVar8,uVar11);
      iVar8 = DAT_000647ac + iVar9 * 0x88;
      *(short *)(iVar8 + 0x84) = (short)uVar11 + *(short *)(iVar8 + 0x84);
    }
    iVar8 = DAT_000647ac + iVar9 * 0x88;
    uVar4 = *(ushort *)(iVar8 + 0x84);
    if (*(ushort *)(iVar8 + 0x82) <= uVar4) {
      *(undefined1 *)(DAT_000647ac + iVar9 * 0x88 + 0x87) = 0;
      if (2 < uVar4) {
        iVar7 = DAT_000647ac + iVar9 * 0x88 + 5;
        sVar6 = uVar4 - 3;
        iVar8 = DAT_000647ac + iVar9 * 0x88;
        switch(CONCAT11(*(undefined1 *)(iVar8 + 3),*(undefined1 *)(iVar8 + 4))) {
        case 0xf187:
          FUN_000641e8(param_4,0x14,iVar7,sVar6,param_5,DAT_000647b0);
          break;
        case 0xf18a:
          FUN_000641e8(param_4 + 0x2c,10,iVar7,sVar6,param_5,DAT_000647c0);
          *(undefined1 *)(param_4 + 0x36) = 1;
          FUN_00079144(param_1);
          break;
        case 0xf18c:
          FUN_000641e8(DAT_000647c8,0x1a,iVar7,sVar6,param_5,DAT_000647c4);
          break;
        case 0xf193:
          FUN_000641e8(param_4 + 0x14,0xc,iVar7,sVar6,param_5,DAT_000647b8);
          break;
        case 0xf195:
          FUN_000641e8(param_4 + 0x20,0xc,iVar7,sVar6,param_5,DAT_000647bc);
        }
      }
      if (*(ushort *)(DAT_000647b4 + 10) == param_1) {
        *(undefined1 *)(DAT_000647b4 + 8) = 1;
        return;
      }
      return;
    }
  }
  if (bVar10 == 0x10) {
    if (*(char *)(DAT_000647ac + iVar9 * 0x88 + 0x87) != '\x01') {
      return;
    }
    if (param_1 == 0x7c0) {
      uVar3 = 0x15;
    }
    else if (param_1 < 0x7c1) {
      if (param_1 == 0x7a2) {
        uVar3 = 0x1b;
      }
      else {
        if (param_1 != 0x7a7) {
          return;
        }
        uVar3 = 0x16;
      }
    }
    else {
      if (param_1 != 0x7e9) {
        return;
      }
      uVar3 = 0x14;
    }
    local_34 = 0;
    local_38 = 0x30;
    local_30 = &local_38;
    local_2c = 8;
    FUN_00048478(uVar3,&local_30);
    return;
  }
LAB_000647d2:
  if ((bVar1 & 0xf0) != 0) {
    return;
  }
  if (param_3 < 4) {
    return;
  }
  pbVar5 = param_2 + 4;
  uVar11 = param_3 - 4 & 0xffff;
  switch(CONCAT11(param_2[2],param_2[3])) {
  case 0xf187:
    FUN_000641e8(param_4,0x14,pbVar5,uVar11,param_5,DAT_000647b0);
    break;
  case 0xf18a:
    FUN_000641e8(param_4 + 0x2c,10,pbVar5,uVar11,param_5,DAT_000647c0);
    *(undefined1 *)(param_4 + 0x36) = 1;
    FUN_00079144(param_1);
    break;
  case 0xf193:
    FUN_000641e8(param_4 + 0x14,0xc,pbVar5,uVar11,param_5,DAT_000647b8);
    break;
  case 0xf195:
    FUN_000641e8(param_4 + 0x20,0xc,pbVar5,uVar11,param_5,DAT_000647bc);
  }
  if (*(ushort *)(DAT_000647b4 + 10) == param_1) {
    *(undefined1 *)(DAT_000647b4 + 8) = 1;
    return;
  }
  return;
}

