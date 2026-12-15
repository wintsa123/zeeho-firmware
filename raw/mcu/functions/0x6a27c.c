// 功能：功能未能确认；可见将 0 写入 *DAT_0006a63c 的操作。
// rea decompile_all
// name: FUN_0006a27c
// address: 0x6a27c
// body: available
// range: 0x6a27c-0x6a2fb inclusive
// range: 0x6a320-0x6a613 inclusive
// range: 0x6a6c4-0x6a899 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006a27c(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  
  local_2c = *DAT_0006a2fc;
  uStack_28 = DAT_0006a2fc[1];
  uStack_24 = DAT_0006a2fc[2];
  uStack_20 = DAT_0006a2fc[3];
  local_1c = (undefined1)DAT_0006a2fc[4];
  local_40 = *DAT_0006a300;
  uStack_3c = DAT_0006a300[1];
  uStack_38 = DAT_0006a300[2];
  uStack_34 = DAT_0006a300[3];
  local_30 = (undefined1)DAT_0006a300[4];
  iVar6 = FUN_0003043c(DAT_0006a304,&local_2c,0x11);
  if ((iVar6 == 0) || (iVar6 = FUN_0003043c(DAT_0006a304,&local_40,0x11), iVar6 == 0)) {
    iVar6 = FUN_0004bc28(10,DAT_0006a308);
    if (iVar6 == 0) {
      FUN_0005a1bc(100);
      iVar6 = FUN_00041f70(DAT_0006a304);
      if (iVar6 == 1) {
        FUN_0004bcb0(10,DAT_0006a318);
        FUN_00040c88(3,DAT_0006a314,DAT_0006a310,0x2bcd,DAT_0006a31c);
      }
      else {
        FUN_00040c88(1,DAT_0006a314,DAT_0006a310,0x2bd1,DAT_0006a30c);
      }
    }
    else {
      FUN_00040c88(1,DAT_0006a61c,DAT_0006a618,0x2bd6,DAT_0006a614);
    }
  }
  iVar6 = DAT_0006a620;
  FUN_0005d30c(*(undefined1 *)(DAT_0006a620 + 0x274));
  uVar10 = DAT_0006a61c;
  uVar8 = DAT_0006a618;
  FUN_00040c88(3,DAT_0006a61c,DAT_0006a618,0x2bdb,DAT_0006a624);
  bVar4 = FUN_00041670();
  pbVar1 = DAT_0006a628;
  *DAT_0006a628 = *DAT_0006a628 & 0xfe | bVar4 & 1;
  FUN_0004718c(0x41,(bVar4 & 1) + 1);
  bVar4 = FUN_00041680();
  *pbVar1 = *pbVar1 & 0xfd | (bVar4 & 1) << 1;
  bVar4 = FUN_000416cc();
  *pbVar1 = *pbVar1 & 0xdf | (bVar4 & 1) << 5;
  uVar5 = FUN_00041690();
  *DAT_0006a62c = uVar5;
  bVar4 = FUN_000416a0();
  *pbVar1 = *pbVar1 & 0xf3 | (bVar4 & 3) << 2;
  *DAT_0006a630 = (char)((*(byte *)(iVar6 + 0x26b) & 0x7f) >> 4);
  bVar4 = *(byte *)(iVar6 + 0x268);
  *DAT_0006a634 = bVar4 >> 7;
  FUN_00040c88(3,uVar10,uVar8,0x2beb,DAT_0006a638,bVar4 >> 7);
  uVar7 = (*(byte *)(iVar6 + 0x13a) & 0x7f) >> 6;
  *DAT_0006a63c = (byte)uVar7;
  if ((*(char *)(iVar6 + 0xdc) == '\n') && ((*(byte *)(iVar6 + 0xe1) & 0x60) == 0)) {
    FUN_00040c88(3,uVar10,uVar8,0x2bef,DAT_0006a6c0,uVar7);
    *DAT_0006a63c = 0;
  }
  pbVar1 = DAT_0006a63c;
  uVar10 = DAT_0006a61c;
  uVar8 = DAT_0006a618;
  FUN_00040c88(3,DAT_0006a61c,DAT_0006a618,0x2bf2,DAT_0006a640,*DAT_0006a63c);
  FUN_000570e4(0x29,*pbVar1 + 1);
  pbVar1 = DAT_0006a644;
  iVar6 = DAT_0006a620;
  bVar4 = *(byte *)(DAT_0006a620 + 0x130);
  *DAT_0006a644 = bVar4 & 1;
  FUN_00040c88(3,uVar10,uVar8,0x2bf6,DAT_0006a648,bVar4 & 1);
  FUN_000570e4(0x2b,*pbVar1 + 1);
  bVar4 = *(byte *)(iVar6 + 0x26a);
  *DAT_0006a64c = bVar4 & 3;
  FUN_00040c88(3,uVar10,uVar8,0x2bfa,DAT_0006a650,bVar4 & 3);
  puVar2 = DAT_0006a654;
  uVar7 = (*(byte *)(iVar6 + 0x26a) & 7) >> 2;
  *DAT_0006a654 = (char)uVar7;
  uVar9 = (uint)*(byte *)(iVar6 + 0x26f);
  puVar2[1] = *(byte *)(iVar6 + 0x26f);
  FUN_00040c88(3,uVar10,uVar8,0x2bfe,DAT_0006a658,uVar7,uVar9);
  pbVar1 = DAT_0006a65c;
  bVar4 = *(byte *)(iVar6 + 0x26b);
  *DAT_0006a65c = bVar4 & 0xf;
  FUN_00040c88(3,uVar10,uVar8,0x2c01,DAT_0006a660,bVar4 & 0xf);
  iVar6 = DAT_0006a620;
  if ((byte)(*pbVar1 - 0xd) < 3) {
    *(byte *)(DAT_0006a620 + 0x26b) = *(byte *)(DAT_0006a620 + 0x26b) & 0xf0 | 6;
    FUN_0004bcb0(0x11,iVar6 + 0x268);
  }
  iVar6 = DAT_0006a620;
  *DAT_0006a664 = *(byte *)(DAT_0006a620 + 0x26d) >> 6;
  *DAT_0006a668 = 0xff;
  *DAT_0006a66c = 0xff;
  *DAT_0006a670 = 0xff;
  *DAT_0006a674 = 0xff;
  *DAT_0006a678 = 0xff;
  *DAT_0006a67c = 0xff;
  pcVar11 = DAT_0006a680;
  uVar7 = (*(byte *)(iVar6 + 0x130) & 0x7f) >> 6;
  *DAT_0006a680 = (char)uVar7;
  FUN_00040c88(3,DAT_0006a61c,DAT_0006a618,0x2c18,DAT_0006a684,uVar7,uVar9);
  iVar6 = DAT_0006a89c;
  if (*pcVar11 == '\0') {
    FUN_0004bc28(9,DAT_0006a89c + 0x110);
    FUN_0005a1bc(0x3c);
    FUN_0005a1bc(0x3c);
    uVar7 = (*(byte *)(iVar6 + 0x114) & 0x7f) >> 6;
    *DAT_0006a8a0 = (char)uVar7;
    *(byte *)(DAT_0006a8a4 + 0x130) = *(byte *)(DAT_0006a8a4 + 0x130) & 0xbf | (byte)(uVar7 << 6);
  }
  FUN_00068234(3,*DAT_0006a680);
  FUN_000696a8(3,1);
  *DAT_0006a688 = 0xff;
  iVar6 = DAT_0006a620;
  *DAT_0006a68c = *(byte *)(DAT_0006a620 + 0x268) & 1;
  *DAT_0006a690 = *(undefined1 *)(iVar6 + 0x274);
  *DAT_0006a694 = *(undefined1 *)(iVar6 + 0x27c);
  *DAT_0006a698 = *(byte *)(iVar6 + 0x269) >> 7;
  iVar6 = FUN_00041c00();
  if (iVar6 == 1) {
    *DAT_0006a8a8 = 1;
    iVar6 = DAT_0006a8a4;
    *DAT_0006a8ac = *(byte *)(DAT_0006a8a4 + 0x251) >> 2;
    *DAT_0006a8b0 = *(byte *)(iVar6 + 0x250) >> 2;
  }
  else {
    *DAT_0006a69c = 0;
    iVar6 = DAT_0006a620;
    *DAT_0006a6a0 = *(byte *)(DAT_0006a620 + 0x24f) >> 2;
    *DAT_0006a6a4 = *(byte *)(iVar6 + 0x24e) >> 2;
  }
  iVar6 = DAT_0006a620;
  *DAT_0006a6a8 = *DAT_0006a6a8 & 0xf | *(char *)(DAT_0006a620 + 0x27d) << 4;
  *DAT_0006a6ac = 0xff;
  *DAT_0006a6b0 = 0xff;
  *DAT_0006a6b4 = 0xff;
  *DAT_0006a6b8 = 0xff;
  bVar4 = *(byte *)(iVar6 + 0x13a) & 6;
  if ((bVar4 == 2) || (bVar4 == 4)) {
    FUN_0004718c(0x28,(*(byte *)(DAT_0006a8a4 + 0x13a) & 7) >> 1);
  }
  else if ((*(byte *)(DAT_0006a620 + 0xde) & 0x40) == 0) {
    FUN_0004718c(0x28,1);
    FUN_00040c88(3,DAT_0006a61c,DAT_0006a618,0x2c50,DAT_0006a6bc,1);
  }
  else {
    FUN_0004718c(0x28,2);
    FUN_00040c88(3,DAT_0006a8d8,DAT_0006a8d4,0x2c55,DAT_0006a8d0,2);
  }
  iVar6 = DAT_0006a8a4;
  *DAT_0006a8b8 =
       (short)((ulonglong)DAT_0006a8b4 * (ulonglong)*(uint *)(DAT_0006a8a4 + 0x208) >> 0x23);
  FUN_000570e4(0x42,(*(byte *)(iVar6 + 0x135) & 1) + 1);
  FUN_000570e4(0x43,1 - ((int)((uint)*(byte *)(iVar6 + 0x135) << 0x1e) >> 0x1f));
  FUN_000570e4(0x44,1 - ((int)((uint)*(byte *)(iVar6 + 0x135) << 0x1d) >> 0x1f));
  FUN_000570e4(0x45,1 - ((int)((uint)*(byte *)(iVar6 + 0x135) << 0x1c) >> 0x1f));
  FUN_000570e4(0x46,1 - ((int)((uint)*(byte *)(iVar6 + 0x135) << 0x1b) >> 0x1f));
  FUN_000570e4(0x47,1 - ((int)((uint)*(byte *)(iVar6 + 0x135) << 0x1a) >> 0x1f));
  *DAT_0006a8bc = (char)((*(byte *)(iVar6 + 0x13a) & 0xf) >> 3);
  iVar6 = FUN_00041c00();
  if ((iVar6 == 3) || (iVar6 = FUN_00041c00(), iVar6 == 2)) {
    FUN_00041bc0(0);
    FUN_0006a198(3,0x1e);
  }
  if ((*(byte *)(DAT_0006a8a4 + 0x24f) & 0xfc) == 0xfc) {
    if (*(char *)(DAT_0006a8a4 + 0xdc) == '\v') {
      FUN_00069fb0(3,0);
    }
    else {
      if (*(char *)(DAT_0006a8a4 + 0xde) < '\0') {
        uVar8 = 0x12;
      }
      else {
        uVar8 = 0x1a;
      }
      FUN_00069fb0(3,uVar8);
    }
  }
  if ((*(byte *)(DAT_0006a8a4 + 0x24e) & 0xfc) == 0xfc) {
    FUN_0006a0a4(3,0);
  }
  if (*(char *)(DAT_0006a8a4 + 0x27e) == -1) {
    FUN_00069394(3,10);
  }
  if ((*(byte *)(DAT_0006a8a4 + 300) & 3) == 3) {
    FUN_00067da4(3);
  }
  puVar3 = DAT_0006a8c8;
  pcVar11 = DAT_0006a8c0;
  do {
    pcVar11 = pcVar11 + 1;
    if (*pcVar11 != -1) {
      *DAT_0006a8c4 = '\0';
      return;
    }
  } while (pcVar11 != DAT_0006a8c0 + 0x10);
  if (*DAT_0006a8c4 == '\x01') {
    uVar8 = DAT_0006a8cc[1];
    uVar10 = DAT_0006a8cc[2];
    uVar12 = DAT_0006a8cc[3];
    *DAT_0006a8c8 = *DAT_0006a8cc;
    puVar3[1] = uVar8;
    puVar3[2] = uVar10;
    puVar3[3] = uVar12;
    FUN_0004bcb0(6,puVar3);
  }
  return;
}

