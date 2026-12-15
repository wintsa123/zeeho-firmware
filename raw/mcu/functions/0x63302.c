// 功能：功能未能确认；可见将 0 写入 *DAT_00063520 的操作。
// rea decompile_all
// name: FUN_00063302
// address: 0x63302
// body: available
// range: 0x63302-0x63509 inclusive
// range: 0x63544-0x63735 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00063302(void)

{
  byte *pbVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  short sVar12;
  char cVar13;
  
  iVar5 = FUN_0005dae0();
  if (iVar5 == 0) {
    cVar13 = *(char *)(DAT_00063514 + 0x19a);
  }
  else {
    cVar13 = '\0';
  }
  iVar5 = FUN_0005d7f4();
  if (iVar5 == 0) {
    sVar9 = *(short *)(DAT_00063514 + 0x110);
    if (sVar9 == 0x7fff) {
      sVar9 = -1;
    }
  }
  else {
    sVar9 = -1;
  }
  iVar5 = FUN_0005d88c();
  if (iVar5 == 0) {
    iVar5 = FUN_0005e304();
    if (iVar5 == 0x3ff) {
      uVar11 = 0xff;
    }
    else {
      uVar11 = FUN_0005e304();
      uVar11 = ((uint)((ulonglong)DAT_00063510 * (ulonglong)uVar11 >> 0x20) & 0x7ff) >> 3;
    }
  }
  else {
    uVar11 = 0xff;
  }
  iVar5 = FUN_0005d6f0();
  if (iVar5 == 0) {
    sVar12 = *(short *)(DAT_00063514 + 0xf6);
    if (sVar12 == 0x3ff) {
      sVar12 = -1;
    }
  }
  else {
    sVar12 = -1;
  }
  FUN_00062818();
  iVar5 = FUN_0005b328(0x29);
  uVar10 = (ushort)uVar11;
  if ((iVar5 == 0) && (iVar5 = FUN_0005dae0(), iVar5 == 0)) {
    if ((byte)(cVar13 - 2U) < 2) {
      iVar5 = FUN_0007c0dc();
      if (iVar5 == 2) {
        FUN_00081150(0x13,1);
      }
      else {
        FUN_00081150(0x13,(*DAT_0006353c & 1) != 0);
      }
      *DAT_00063520 = 0;
      *DAT_00063518 = *DAT_00063518 & 0xf0 | 2;
      *DAT_00063538 = '\x02';
      if (*DAT_0006351c == '\0') {
        FUN_0007b94e();
        FUN_0001a898();
        FUN_0007a86c();
        *DAT_0006351c = '\x01';
        *DAT_00063528 = uVar10;
        uVar6 = FUN_0001a898();
        *DAT_00063530 = uVar6;
        *DAT_00063534 = 0xffffffff;
      }
      if ((100 < *DAT_00063528) && (uVar11 < 0x65)) {
        *DAT_00063528 = uVar10;
      }
      uVar10 = sVar9 + 0xd8f0;
      if (10000 < uVar10) {
        uVar10 = 0xffff;
      }
      *(ushort *)(DAT_00063524 + 2) = uVar10;
      pbVar1 = DAT_00063518;
      *(short *)(DAT_00063518 + 6) = sVar12;
      iVar5 = DAT_00063540;
      pbVar1[1] = *(byte *)(DAT_00063540 + 0x22c);
      pbVar1[2] = *(byte *)(iVar5 + 0x22d);
      return;
    }
    if (cVar13 != '\x05') {
      FUN_00081150(0x13,0);
      if ((*DAT_00063518 & 0xf) == 2) {
        FUN_0001a898();
        FUN_0007a8ac();
        uVar7 = (uint)*DAT_0006373c;
        if (uVar7 < 0x65) {
          *DAT_00063738 = uVar10;
        }
        else if (uVar11 < 0x65) {
          *DAT_0006373c = uVar10;
          *DAT_00063738 = uVar10;
          uVar7 = uVar11;
        }
        else {
          *DAT_00063738 = uVar10;
          uVar7 = 0xff;
        }
        pbVar1 = DAT_00063740;
        DAT_00063740[1] = (byte)uVar7;
        if (100 < uVar11) {
          uVar11 = 0xff;
        }
        pbVar1[2] = (byte)uVar11;
        iVar5 = DAT_00063760;
        *(byte *)(DAT_00063760 + 0x22c) = (byte)uVar7;
        *(byte *)(iVar5 + 0x22d) = (byte)uVar11;
        FUN_0004bcb0(0xf,iVar5 + 0x22c);
      }
      *DAT_0006351c = '\0';
      *DAT_00063520 = 0;
      pbVar1 = DAT_00063518;
      *DAT_00063518 = *DAT_00063518 & 0xf0;
      *(undefined2 *)(DAT_00063524 + 2) = 0xffff;
      pbVar1[4] = 0xff;
      pbVar1[5] = 0xff;
      pbVar1[1] = 0xff;
      pbVar1[2] = 0xff;
      *DAT_00063528 = 0x3ff;
      *DAT_0006352c = 0x3ff;
      *DAT_00063530 = 0xffffffff;
      *DAT_00063534 = 0xffffffff;
      *DAT_00063538 = '\0';
      return;
    }
    FUN_00081150(0x13,0);
    *DAT_0006351c = '\0';
    *DAT_00063518 = *DAT_00063518 & 0xf0 | 3;
    iVar5 = DAT_00063540;
    pbVar1 = DAT_00063518;
    if (*DAT_00063538 != '\x02') {
      DAT_00063518[1] = *(byte *)(DAT_00063540 + 0x22c);
      pbVar1[2] = *(byte *)(iVar5 + 0x22d);
      *(undefined2 *)(pbVar1 + 4) = *(undefined2 *)(iVar5 + 0x22e);
      return;
    }
    if ((*DAT_00063528 < 0x65) || (100 < uVar11)) {
      *DAT_00063738 = uVar10;
      uVar7 = (uint)*DAT_0006373c;
      if (100 < uVar7) {
        uVar7 = 0xff;
      }
    }
    else {
      *DAT_00063528 = uVar10;
      *DAT_0006352c = uVar10;
      uVar7 = uVar11;
      if (100 < uVar11) {
        DAT_00063518[1] = 0xff;
        goto LAB_0006355e;
      }
    }
    DAT_00063740[1] = (byte)uVar7;
    if (100 < uVar11) {
      uVar11 = 0xff;
    }
LAB_0006355e:
    DAT_00063740[2] = (byte)uVar11;
    if (*DAT_00063744 == 0xffffffff) {
      if (*DAT_00063748 != 0xffffffff) {
        *DAT_00063748 = 0xffffffff;
      }
    }
    else if (*DAT_00063748 == 0xffffffff) {
      uVar11 = FUN_0001a898();
      *DAT_00063748 = uVar11;
    }
    else if (*DAT_00063748 < *DAT_00063744) {
      uVar11 = FUN_0001a898();
      *DAT_00063748 = uVar11;
    }
    *(short *)(DAT_00063740 + 4) =
         (short)((ulonglong)DAT_0006374c * (ulonglong)(*DAT_00063748 - *DAT_00063744) >> 0x2e);
    uVar4 = DAT_0006375c;
    uVar3 = DAT_00063758;
    uVar6 = DAT_00063754;
    puVar2 = DAT_00063738;
    if (*DAT_00063750 != '\0') {
      return;
    }
    FUN_00040c88(1,DAT_00063758,DAT_00063754,0x550,DAT_0006375c,*DAT_00063738);
    FUN_00040c88(1,uVar3,uVar6,0x552,uVar4,*puVar2);
    if (*puVar2 == 100) {
      FUN_0007800c();
    }
    else {
      FUN_0001a898();
      FUN_0007a8ac();
    }
    iVar5 = DAT_00063760;
    pbVar1 = DAT_00063740;
    *(byte *)(DAT_00063760 + 0x22c) = DAT_00063740[1];
    *(byte *)(iVar5 + 0x22d) = pbVar1[2];
    *(undefined2 *)(iVar5 + 0x22e) = *(undefined2 *)(pbVar1 + 4);
    FUN_0004bcb0(0xf,iVar5 + 0x22c);
    *DAT_00063750 = '\x01';
    return;
  }
  FUN_00081150(0x13,0);
  if ((*DAT_00063740 & 0xf) != 2) goto LAB_00063664;
  FUN_0001a898();
  FUN_0007a8ac();
  uVar7 = (uint)*DAT_0006373c;
  if (uVar7 < 0x65) {
    *DAT_00063738 = uVar10;
LAB_00063710:
    uVar8 = uVar7 & 0xff;
    DAT_00063740[1] = (byte)uVar7;
    if (100 < uVar11) {
      uVar11 = 0xff;
    }
  }
  else {
    if (100 < uVar11) {
      *DAT_00063738 = uVar10;
      uVar7 = 0xff;
      goto LAB_00063710;
    }
    *DAT_0006373c = uVar10;
    *DAT_00063738 = uVar10;
    DAT_00063740[1] = (byte)uVar11;
    uVar8 = uVar11;
  }
  DAT_00063740[2] = (byte)uVar11;
  iVar5 = DAT_00063760;
  *(char *)(DAT_00063760 + 0x22c) = (char)uVar8;
  *(byte *)(iVar5 + 0x22d) = (byte)uVar11;
  FUN_0004bcb0(0xf,iVar5 + 0x22c);
LAB_00063664:
  *DAT_00063764 = 0;
  *DAT_00063750 = '\0';
  pbVar1 = DAT_00063740;
  *DAT_00063740 = *DAT_00063740 & 0xf0;
  *(undefined2 *)(DAT_00063768 + 2) = 0xffff;
  pbVar1[4] = 0xff;
  pbVar1[5] = 0xff;
  pbVar1[1] = 0xff;
  pbVar1[2] = 0xff;
  *DAT_0006373c = 0x3ff;
  *DAT_00063738 = 0x3ff;
  *DAT_00063744 = 0xffffffff;
  *DAT_00063748 = 0xffffffff;
  *DAT_0006376c = 0;
  return;
}

