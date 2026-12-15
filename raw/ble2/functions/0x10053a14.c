// 功能：功能未能确认；根据 *(char *)(puVar4 + 1) 分派处理分支。
// rea decompile_all
// name: FUN_10053a14
// address: 0x10053a14
// body: available
// range: 0x10053a14-0x10053add inclusive
// range: 0x10053ae8-0x10053db9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10053a14(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  
  iVar10 = *(int *)(DAT_10053dbc + param_1 * 4);
  cVar1 = *(char *)(*(int *)(iVar10 + 0xe0) + 10);
  iVar14 = param_1;
  if (cVar1 == '\0') goto LAB_10053a8e;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      FUN_1003ac08(0);
      FUN_1003ac30(0);
      FUN_1003d728(param_1,1);
      FUN_1003d680(param_1,0);
      iVar11 = 0;
      do {
        uVar12 = iVar11 + (uint)*(byte *)(iVar10 + 0x92) * 2 & 0xff;
        iVar3 = FUN_1003daa8(uVar12);
        if (iVar3 != 0) {
          FUN_1003dd7c(uVar12,0);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 2);
      FUN_1003ace8(*(undefined2 *)(*(int *)(iVar10 + 0xe0) + 8));
      if (*(int *)(iVar10 + 0xe0) != 0) {
        FUN_10048764();
        *(undefined4 *)(iVar10 + 0xe0) = 0;
      }
    }
    goto LAB_10053a8e;
  }
  if (*(short *)(*(int *)(iVar10 + 0xe0) + 8) == 0) {
    iVar3 = FUN_1003aca8();
    iVar11 = DAT_10053dc0;
    if (iVar3 != 0) {
      *(short *)(*(int *)(iVar10 + 0xe0) + 8) = (short)iVar3;
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(iVar11 + 5); iVar3 = iVar3 + 1) {
        FUN_1003d880(iVar3,*(undefined2 *)(*(int *)(iVar10 + 0xe0) + 8));
      }
    }
    if (*(short *)(*(int *)(iVar10 + 0xe0) + 8) != 0) goto LAB_10053ac6;
    goto LAB_10053cf8;
  }
LAB_10053ac6:
  FUN_1003ac08(0);
  puVar4 = *(undefined2 **)(iVar10 + 0xe0);
  switch(*(char *)(puVar4 + 1)) {
  default:
    goto switchD_10053ada_caseD_0;
  case '\x01':
    uVar8 = *puVar4;
    uVar5 = puVar4[4];
    uVar7 = 0;
    break;
  case '\x02':
    uVar8 = *puVar4;
    uVar5 = puVar4[4];
    uVar7 = 0xff;
    break;
  case '\x03':
    uVar8 = *puVar4;
    uVar5 = puVar4[4];
    uVar7 = 0x55;
    break;
  case '\x04':
    FUN_1003e088(DAT_10053dc4,puVar4[4],0x40);
    iVar11 = DAT_10053dc8;
    for (iVar3 = 0x40; iVar3 < (int)(uint)**(ushort **)(iVar10 + 0xe0); iVar3 = iVar3 + 1) {
      uVar12 = (uint)(*(ushort **)(iVar10 + 0xe0))[4];
      *(char *)((uVar12 + iVar3 & 0xffff) + iVar11) =
           *(char *)((iVar3 + -0x40 + uVar12 & 0xffff) + iVar11) * '\x02' -
           (*(char *)((iVar3 + -0x3f + uVar12 & 0xffff) + iVar11) >> 7);
    }
    for (iVar3 = 0; iVar3 < (int)(uint)**(ushort **)(iVar10 + 0xe0); iVar3 = iVar3 + 1) {
      pbVar9 = (byte *)(((uint)(*(ushort **)(iVar10 + 0xe0))[4] + iVar3 & 0xffff) + iVar11);
      bVar2 = *pbVar9;
      uVar12 = (uint)bVar2;
      *pbVar9 = bVar2 << 7 | (byte)((uVar12 & 2) << 5) | (byte)((uVar12 & 4) << 3) |
                (byte)((uVar12 & 8) << 1) | bVar2 >> 1 & 8 | bVar2 >> 3 & 4 | bVar2 >> 5 & 2 |
                bVar2 >> 7;
    }
    goto LAB_10053b9a;
  case '\x05':
  case '\a':
    FUN_1003d680(param_1,*(char *)(puVar4 + 1) == '\a');
    goto LAB_10053bb0;
  case '\x06':
  case '\b':
    uVar7 = FUN_1003d5e8(param_1);
    puVar4 = *(undefined2 **)(iVar10 + 0xe0);
    bVar2 = *(byte *)((int)puVar4 + 7) >> 4;
    bVar13 = *(byte *)((int)puVar4 + 7) & 0xf;
    if ((bVar2 == 1) || (bVar2 == 3)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar8 = *puVar4;
    iVar14 = 0;
    FUN_1003d680(param_1,*(char *)(puVar4 + 1) == '\b');
    FUN_1003abf4(0);
    FUN_1003abe0(0);
    FUN_1003ab60(*(undefined1 *)(iVar10 + 0x92),1,bVar2 == 3,bVar2 == 3,uVar6,uVar7);
    if (bVar2 == 0) {
      if (bVar13 == 5) {
        uVar8 = 10;
      }
      else if (bVar13 == 6) {
        uVar8 = 0x14;
      }
      else if (bVar13 == 7) {
        uVar8 = 0x1e;
      }
      else if (bVar13 == 8) {
        bVar13 = 5;
        uVar8 = 10;
        iVar14 = 0x20;
      }
    }
    pbVar9 = (byte *)(iVar10 + 0x92);
    FUN_1003abbc(*pbVar9,0,uVar8,bVar13,uVar8,bVar13);
    uVar12 = (uint)*(ushort *)(*(int *)(iVar10 + 0xe0) + 8) + iVar14 >> 2;
    *(uint *)((uint)*pbVar9 * 0x20 + 0x40000618) = uVar12 | uVar12 << 0x10;
    uVar12 = (uint)*(ushort *)(*(int *)(iVar10 + 0xe0) + 8) + iVar14 >> 2;
    *(uint *)((uint)*pbVar9 * 0x20 + 0x4000061c) = uVar12 | uVar12 << 0x10;
    FUN_1003ab9a(*pbVar9,0,1,2,2,0);
    iVar14 = 0;
    param_2 = 2;
    FUN_1003aad8(*pbVar9,1,1,0);
LAB_10053bb0:
    FUN_1003ac08(1);
    goto switchD_10053ada_caseD_0;
  case '\t':
    uVar8 = *puVar4;
    uVar5 = puVar4[4];
    uVar7 = 0xf;
  }
  FUN_1003e010(uVar7,uVar5,uVar8);
LAB_10053b9a:
  FUN_1003d680(param_1,1);
switchD_10053ada_caseD_0:
  bVar2 = *(byte *)(*(int *)(iVar10 + 0xe0) + 7) >> 4;
  if ((bVar2 == 0) || (bVar2 == 1)) {
    uVar7 = 0;
LAB_10053ce2:
    FUN_1003d5c0(param_1,uVar7);
  }
  else if ((bVar2 == 2) || (bVar2 == 3)) {
    uVar7 = 1;
    goto LAB_10053ce2;
  }
  if (*(char *)(*(int *)(iVar10 + 0xe0) + 3) == '\0') {
    FUN_1003d728(param_1,0);
    if ((*(byte *)(*(int *)(iVar10 + 0xe0) + 4) & 1) == 0) {
      uVar7 = FUN_1003d7d8(param_1);
      FUN_1003d750(param_1,0,*(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1,uVar7);
      bVar2 = *(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1;
    }
    else {
      uVar7 = FUN_1003d7d8(param_1);
      FUN_1003d750(param_1,0,(*(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1) + 0x28,uVar7);
      bVar2 = (*(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1) + 0x28;
    }
    FUN_1003ac44(bVar2);
    if ((*(byte *)(*(int *)(iVar10 + 0xe0) + 5) & 1) == 0) {
      uVar7 = FUN_1003d7d8(param_1);
      FUN_1003d750(param_1,0,*(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1,uVar7);
      bVar2 = *(byte *)(*(int *)(iVar10 + 0xe0) + 5) >> 1;
    }
    else {
      uVar7 = FUN_1003d7d8(param_1);
      FUN_1003d750(param_1,0,(*(byte *)(*(int *)(iVar10 + 0xe0) + 4) >> 1) + 0x28,uVar7);
      bVar2 = (*(byte *)(*(int *)(iVar10 + 0xe0) + 5) >> 1) + 0x28;
    }
    FUN_1003ac1c(bVar2);
  }
  else {
    FUN_1003d728(param_1,1);
  }
LAB_10053cf8:
  FUN_1003ac30(1);
  *(undefined1 *)(*(int *)(iVar10 + 0xe0) + 10) = 0;
LAB_10053a8e:
  return CONCAT44(param_2,iVar14);
}

