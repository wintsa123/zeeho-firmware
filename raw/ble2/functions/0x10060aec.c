// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_10060aec
// address: 0x10060aec
// body: available
// range: 0x10060aec-0x10060ed7 inclusive
// range: 0x10060f0c-0x10060f8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10060aec(int param_1,undefined2 *param_2)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  bool bVar12;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  int local_2c;
  
  iVar8 = DAT_10060ed8;
  uVar11 = 0xc;
  if (*(int *)(DAT_10060ed8 + param_1 * 4) == 0) {
    iVar4 = FUN_10048888(0x9c,0);
    *(int *)(iVar8 + param_1 * 4) = iVar4;
    if (iVar4 != 0) {
      uVar9 = 0;
      local_30 = FUN_10064860();
      FUN_1003818a(iVar4,0x9c);
      *(undefined4 *)(iVar4 + 0x24) = DAT_10060edc;
      *(undefined4 *)(iVar4 + 0x1c) = DAT_10060ee0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      iVar8 = DAT_10060ee4;
      *(undefined2 *)(iVar4 + 8) = 0;
      iVar5 = DAT_10060ee8;
      *(undefined1 *)(iVar4 + 0x1a) = *(undefined1 *)(iVar8 + 0x30);
      *(undefined2 *)(iVar4 + 0x18) = 0x2000;
      *(char *)(iVar4 + 0x92) = (char)param_1;
      puVar1 = (ushort *)(iVar4 + 0x86);
      bVar2 = *(byte *)(param_2 + 0x12);
      uVar3 = *puVar1 & 0xfbfe | (ushort)bVar2;
      *puVar1 = uVar3;
      *(undefined2 *)(iVar4 + 0x7c) = 0;
      *(undefined2 *)(iVar4 + 0x7e) = 0;
      *(undefined2 *)(iVar4 + 0x82) = 0;
      *(ushort *)(iVar4 + 0x74) = (ushort)*(byte *)((int)param_2 + 7) << 2;
      *(uint *)(iVar4 + 100) = (uint)(ushort)param_2[4] << 2;
      *(uint *)(iVar4 + 0x68) = (uint)(ushort)param_2[5] << 2;
      *(undefined2 *)(iVar4 + 0x76) = param_2[6];
      *(uint *)(iVar4 + 0x6c) = (uint)(ushort)param_2[7] << 5;
      *(undefined1 *)(iVar4 + 0x91) = *(undefined1 *)((int)param_2 + 0x15);
      *(undefined2 *)(iVar4 + 0x7a) = *(undefined2 *)(iVar5 + (uint)*(byte *)(param_2 + 0xb) * 2);
      *puVar1 = uVar3 | 0x10;
      *(undefined1 *)(iVar4 + 0x96) = 0;
      *(undefined1 *)(iVar4 + 0x94) = 0;
      *(undefined1 *)(iVar4 + 0x95) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined2 *)(iVar4 + 0x84) = 0;
      *(undefined2 *)(iVar4 + 0x88) = 0x1b;
      if ((*(char *)((int)param_2 + 0x25) == '\x02') || (*(char *)((int)param_2 + 0x25) == '\x03'))
      {
        uVar10 = 0xa90;
      }
      else {
        uVar10 = 0x148;
      }
      *(undefined2 *)(iVar4 + 0x8a) = uVar10;
      *(undefined2 *)(iVar4 + 0x8c) = 0x1b;
      *(undefined2 *)(iVar4 + 0x8e) = uVar10;
      *(undefined1 *)(iVar4 + 0x90) = 0x1b;
      *(undefined1 *)(iVar4 + 0x97) = *(undefined1 *)((int)param_2 + 0x25);
      *(undefined1 *)(iVar4 + 0x98) = *(undefined1 *)((int)param_2 + 0x25);
      *(undefined1 *)(iVar4 + 0x99) = 0;
      if ((bVar2 & 1) != 0) {
        FUN_1006010c(param_1);
      }
      if (*(char *)(param_2 + 0x12) == '\0') {
        uVar11 = 2;
      }
      else {
        uVar11 = 3;
      }
      uVar6 = (uint)*(byte *)(DAT_10060eec + 9);
      FUN_1003c3b4(param_1,uVar6 & 1,(uVar6 & 3) >> 1,(uVar6 & 7) >> 2,uVar11);
      puVar1 = DAT_10060ef0;
      local_2c = param_1 * 0x25;
      *(ushort *)(DAT_10060ef4 + (uint)*DAT_10060ef0 + param_1 * 0x94 + 6) =
           (ushort)*(byte *)((int)param_2 + 0x25) << 2 | 0x1100 |
           (ushort)*(byte *)((int)param_2 + 0x25);
      local_34[0] = 4;
      uVar6 = 1;
      iVar5 = (*(code *)*DAT_10060ef8)(0x86,local_34,&local_38);
      iVar8 = DAT_10060ef4;
      if (iVar5 == 0) {
        uVar6 = (local_38 & 0xf) >> 3;
      }
      *(ushort *)((uint)*puVar1 + param_1 * 0x94 + DAT_10060ef4 + 2) =
           (ushort)(param_1 << 8) | (ushort)(uVar6 << 5);
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0xe) = *param_2;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x10) = param_2[1];
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x12) = param_2[2];
      *(ushort *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x14) = (ushort)*(byte *)(param_2 + 3);
      *(ushort *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x18) =
           (ushort)(*(char *)(param_2 + 0x13) != '\0') << 0xd | 0x8000 |
           (*(byte *)(iVar4 + 0x91) & 0x1f) << 8;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x68) = 0;
      puVar1 = DAT_10060ef0;
      *(ushort *)(iVar4 + 0x86) =
           *(ushort *)(iVar4 + 0x86) & 0xfdff | (ushort)(*(char *)(param_2 + 0x13) == '\0') << 9;
      *(ushort *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x1a) =
           (ushort)*(byte *)(DAT_10060efc + 0x2e);
      FUN_1005fd94(param_1);
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x38) = 0xfb;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x3a) = 0;
      FUN_1003cc38(param_1,0,0xe);
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x32) = param_2[8];
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x34) = param_2[9];
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x36) = param_2[10];
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x2a) = 0;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x26) = 0;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x1c) = 0;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x62) = 0;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 100) = 0;
      *(undefined2 *)((uint)*puVar1 + param_1 * 0x94 + iVar8 + 0x66) = 0;
      iVar5 = 0;
      do {
        iVar7 = *(byte *)(DAT_10060f00 + 2) + 2;
        uVar6 = iVar7 * (uint)*(byte *)(iVar4 + 0x92) + iVar5 & 0xff;
        *(ushort *)((uint)*DAT_10060f04 + uVar6 * 0x10 + iVar8) =
             (ushort)((uint)*DAT_10060f04 +
                      (iVar7 * (uint)*(byte *)(iVar4 + 0x92) + (iVar5 + 1U) % 2 & 0xff) * 0x10 >> 2)
             | 0x8000;
        FUN_1003cf64(uVar6,0,0,0,0,0,0,0);
        *(undefined2 *)((uint)*DAT_10060f04 + uVar6 * 0x10 + iVar8 + 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
      *(short *)((uint)*DAT_10060ef0 + local_2c * 4 + iVar8 + 0x24) =
           (short)((uint)*DAT_10060f04 +
                   (uint)*(byte *)(iVar4 + 0x92) * (*(byte *)(DAT_10060f00 + 2) + 2) * 0x10 >> 2);
      if ((*(ushort *)(iVar4 + 0x86) & 1) == 0) {
        *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_2 + 0x10);
        *(undefined2 *)(iVar4 + 0x72) = 0;
        uVar6 = *(uint *)(param_2 + 0x10);
      }
      else {
        uVar6 = *(uint *)(param_2 + 0xe);
        for (uVar9 = param_2[0xc] +
                     *(short *)(DAT_10060f08 + (uint)*(byte *)((int)param_2 + 0x25) * 2) * 2;
            0x270 < uVar9; uVar9 = uVar9 - 0x271) {
          uVar6 = uVar6 + 1 & 0xfffffff;
        }
        *(uint *)(iVar4 + 0x54) = *(uint *)(param_2 + 0xe);
        *(ushort *)(iVar4 + 0x72) = uVar9;
        if (*(char *)((int)param_2 + 0x27) == '\0') {
          iVar8 = 4;
        }
        else if (*(byte *)((int)param_2 + 0x25) < 2) {
          iVar8 = 8;
        }
        else {
          iVar8 = 0xc;
        }
        uVar6 = uVar6 + iVar8 + *(int *)(iVar4 + 100) + (uint)(*(ushort *)(iVar4 + 0x74) >> 1) &
                0xfffffff;
      }
      *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x54);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x54);
      *(uint *)(iVar4 + 0x4c) = uVar6;
      bVar12 = (*(ushort *)(iVar4 + 0x86) & 1) == 0;
      if (bVar12) {
        uVar9 = 0;
      }
      *(ushort *)(iVar4 + 0x70) = uVar9;
      if (bVar12) {
        iVar8 = 0x1c;
      }
      else {
        iVar8 = (uint)*(ushort *)(iVar4 + 0x74) * 0x271;
      }
      *(int *)(iVar4 + 0x50) = iVar8;
      if (bVar12) {
        uVar9 = 0;
      }
      *(ushort *)(iVar4 + 8) = uVar9;
      uVar11 = thunk_EXT_FUN_1fffe168();
      FUN_100606f4(param_1,local_30,0);
      thunk_EXT_FUN_1fffe176(uVar11);
      FUN_100746bc(4,*(undefined1 *)(iVar4 + 0x92),*(undefined4 *)(iVar4 + 0x68),
                   *(undefined2 *)(iVar4 + 0x14),0);
      uVar11 = 0;
    }
  }
  return uVar11;
}

