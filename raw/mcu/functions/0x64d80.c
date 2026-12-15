// 功能：功能未能确认；检查 *DAT_0006507c 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00064d80
// address: 0x64d80
// body: available
// range: 0x64d80-0x6507b inclusive
// range: 0x650b4-0x650c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00064d80(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  char local_11 [5];
  
  local_11[0] = '\0';
  FUN_000581a0(0xbc,local_11);
  iVar2 = DAT_00065090;
  if ((*DAT_0006507c & 4) == 0) {
    uVar5 = (uint)(byte)(local_11[0] - 1);
    if (1 < uVar5) {
      uVar5 = 0xff;
    }
  }
  else {
    uVar5 = 0xff;
  }
  bVar4 = *(byte *)(DAT_00065080 + 1) & 0xc0;
  if (bVar4 == 0x40) {
    if (*(byte *)(DAT_00065088 + 0xf) < 2) {
      if (*DAT_00065084 == uVar5) {
        FUN_00046a30(0x7c);
        FUN_0007579c(*(undefined1 *)(DAT_00065088 + 0xf),0);
        FUN_00046e10(1,DAT_0006509c,0x1297);
        FUN_0007a0ec(DAT_000650b0,uVar5);
      }
      else {
        *DAT_00065084 = *DAT_00065084 == 0;
        FUN_00046a30(0x7c);
        FUN_0007579c(*(undefined1 *)(DAT_00065088 + 0xf),1);
        uVar3 = DAT_0006509c;
        FUN_00046e10(2,DAT_0006509c,0x128e);
        FUN_00040c88(3,DAT_000650a0,uVar3,0x128f,DAT_000650ac,uVar5);
      }
    }
    else if (*DAT_00065084 == uVar5) {
      FUN_00046a30(0x7c);
      FUN_0007a0ec(DAT_000650b0,uVar5);
    }
    else {
      *DAT_00065084 = *DAT_00065084 == 0;
      FUN_00046a30(0x7c);
      FUN_00040c88(3,DAT_000650a0,DAT_0006509c,0x12a2,DAT_000650a8,uVar5);
    }
    *(byte *)(DAT_00065080 + 1) = *(byte *)(DAT_00065080 + 1) & 0x3f;
    return;
  }
  if (bVar4 == 0x80) {
    if (*DAT_00065084 == uVar5) {
      *(byte *)(DAT_00065080 + 2) = *(byte *)(DAT_00065080 + 2) & 0xfb;
      iVar2 = DAT_00065090;
      *(byte *)(DAT_00065090 + 0x130) =
           *(byte *)(DAT_00065090 + 0x130) & 0xbf | (byte)((uVar5 & 1) << 6);
      uVar3 = FUN_0004bcb0(9,iVar2 + 300);
      if (*(char *)(DAT_00065088 + 0xf) != '\x03') {
        FUN_000757e4(*(char *)(DAT_00065088 + 0xf),uVar3);
        FUN_00046a30(0x7c);
      }
      FUN_00046e10(1,DAT_0006509c,0x12ce);
    }
    else {
      *DAT_00065084 = *DAT_00065084 == 0;
      if (*(char *)(DAT_00065088 + 0xf) != '\x03') {
        FUN_000757e4(*(char *)(DAT_00065088 + 0xf),1);
        FUN_00046a30(0x7c);
      }
      FUN_00046e10(2,DAT_0006509c,0x12b8);
      iVar2 = DAT_00065080;
      if ((*(byte *)(DAT_00065080 + 2) & 4) != 0) {
        *(byte *)(DAT_00065080 + 2) = *(byte *)(DAT_00065080 + 2) & 0xfb;
        FUN_000570e4(0x2b,1);
        bVar4 = (byte)((*(byte *)(iVar2 + 2) & 7) >> 2);
        *DAT_0006508c = bVar4;
        *(byte *)(DAT_00065090 + 0x130) = *(byte *)(DAT_00065090 + 0x130) & 0xfe | bVar4;
      }
      iVar2 = DAT_00065090;
      *(byte *)(DAT_00065090 + 0x130) =
           *(byte *)(DAT_00065090 + 0x130) & 0xbf | (*DAT_00065084 & 1) << 6;
      iVar2 = FUN_0004bcb0(9,iVar2 + 300);
      if (iVar2 == 0) {
        FUN_00046a30(0x7d);
      }
    }
    if (*(char *)(DAT_00065088 + 0xf) == '\x03') {
      FUN_0007a0ec(DAT_000650b0,*DAT_00065084);
    }
    else {
      FUN_0007a0ec(DAT_00065094,*(byte *)(DAT_00065090 + 0x130) & 1);
      uVar3 = DAT_000650a4;
      FUN_0002d684(DAT_000650a4);
      FUN_0002d61c(uVar3,1000);
    }
    *(byte *)(DAT_00065080 + 1) = *(byte *)(DAT_00065080 + 1) & 0x3f;
    return;
  }
  if (bVar4 != 0xc0) {
    return;
  }
  if (*DAT_00065084 == uVar5) {
    *(byte *)(DAT_00065090 + 0x130) =
         *(byte *)(DAT_00065090 + 0x130) & 0xbf | (byte)((uVar5 & 1) << 6);
    iVar2 = FUN_0004bcb0(9,iVar2 + 300);
    if (*(char *)(DAT_00065088 + 0xf) != '\x03') {
      FUN_00046e10(1,DAT_000650c4,0x12ec);
    }
    if (iVar2 != 0) goto LAB_00064e1c;
  }
  else {
    *DAT_00065084 = *DAT_00065084 == 0;
    if (*(char *)(DAT_00065088 + 0xf) != '\x03') {
      FUN_00046e10(2,DAT_0006509c,0x12df);
    }
    pbVar1 = DAT_00065084;
    FUN_000570e4(0x2b,*DAT_00065084 + 1);
    bVar4 = *pbVar1;
    *DAT_0006508c = bVar4;
    iVar2 = DAT_00065090;
    bVar4 = bVar4 & 1;
    *(byte *)(DAT_00065090 + 0x130) = *(byte *)(DAT_00065090 + 0x130) & 0xbe | bVar4 | bVar4 << 6;
    iVar2 = FUN_0004bcb0(9,iVar2 + 300);
    if (iVar2 != 0) goto LAB_00064e1c;
    FUN_00046a30(0x7d);
  }
  FUN_00046a30(0x7c);
LAB_00064e1c:
  FUN_0007a0ec(DAT_00065094,*(byte *)(DAT_00065090 + 0x130) & 1);
  FUN_00040c88(3,DAT_000650a0,DAT_0006509c,0x12f3,DAT_00065098);
  uVar3 = DAT_000650a4;
  FUN_0002d684(DAT_000650a4);
  FUN_0002d61c(uVar3,1000);
  *(byte *)(DAT_00065080 + 1) = *(byte *)(DAT_00065080 + 1) & 0x3f;
  return;
}

