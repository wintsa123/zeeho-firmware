// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x35 处的操作。
// rea decompile_all
// name: FUN_10061fe4
// address: 0x10061fe4
// body: available
// range: 0x10061fe4-0x1006207b inclusive
// range: 0x100625a8-0x1006277f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10062016 to 0x10061954 FUN_10061954 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10062062 to 0x100382b6 <EXTERNAL>::thunk_EXT_FUN_1fffef9e (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x1006271c) */

void FUN_10061fe4(int param_1)

{
  char cVar1;
  uint *puVar2;
  ushort *puVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  if ((*DAT_1006207c == 0) || (iVar12 = *(int *)(*DAT_1006207c + param_1 * 4), iVar12 == 0)) {
    return;
  }
  iVar5 = FUN_10064860();
  cVar1 = *(char *)(iVar12 + 0x35);
  *(undefined1 *)(iVar12 + 0x35) = 0;
  if (cVar1 == '\x02') {
    FUN_10061954();
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar12,1);
  if ((uint)*(ushort *)(iVar12 + 0x30) << 1 <= (iVar5 - *(int *)(iVar12 + 0x2c) & 0xfffffffU)) {
    uVar6 = FUN_1003b3da();
    *(char *)(iVar12 + 0x1a) =
         (char)uVar6 + (char)(uVar6 / 4) * -4 +
         *(char *)(iVar12 + 0x1a) + *(char *)(DAT_10062080 + 0x2d);
    *(int *)(iVar12 + 0x2c) = iVar5;
  }
  if (*(char *)(iVar12 + 0x41) != '\x01') {
    thunk_EXT_FUN_1fffef9e(iVar12);
    return;
  }
  *(undefined1 *)(iVar12 + 0x41) = 0;
  iVar13 = *(int *)(*DAT_10062780 + param_1 * 4);
  iVar7 = FUN_10064860();
  iVar12 = DAT_10062784;
  uVar6 = (iVar7 - iVar5 & 0xfffffffU) + 1 >> 1;
  uVar14 = (uint)*(byte *)(iVar13 + 0x5a);
  if (*(char *)(iVar13 + 0x41) == '\x01') {
    FUN_100745fc();
    *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar13 + 0x44);
    *(undefined2 *)(iVar13 + 8) = *(undefined2 *)(iVar13 + 0x48);
    iVar5 = DAT_10062788;
    *(uint *)(iVar13 + 0x14) =
         (*(int *)(iVar13 + 0x50) +
         (uint)*(ushort *)(DAT_10062788 + (uint)*(byte *)(iVar13 + 0x55) * 2)) * 2 + 0x140;
    bVar4 = *(byte *)(iVar13 + 0x1a);
    if (*(byte *)(iVar13 + 0x1a) < *(byte *)(iVar12 + 0x28)) {
      bVar4 = *(byte *)(iVar12 + 0x28);
    }
    *(byte *)(iVar13 + 0x1a) = bVar4;
    uVar8 = FUN_1003b3da();
    *(ushort *)(iVar13 + 0x18) =
         (short)(uVar8 % 4) + (ushort)*(byte *)(iVar12 + 0x29) & 0x3f | 0x2000;
    iVar9 = thunk_EXT_FUN_1fffef9e(iVar13);
    puVar3 = DAT_10062790;
    if (iVar9 == 0) {
      bVar4 = *(byte *)(iVar13 + 0x55);
      uVar6 = *(uint *)(iVar13 + 0x50);
      if (bVar4 < 2) {
        uVar10 = 2;
      }
      else {
        uVar10 = 3;
      }
      *(undefined1 *)(iVar13 + 0x42) = uVar10;
      iVar12 = DAT_10062794;
      iVar7 = (uint)*puVar3 + uVar14 * 0x94 + DAT_10062794;
      *(ushort *)(iVar7 + 6) = *(ushort *)(iVar7 + 6) & 0xffcf | (ushort)bVar4 << 4;
      FUN_1003c788(uVar14,((uint)*(ushort *)(iVar5 + (uint)bVar4 * 2) + uVar6 + 0x270) / 0x271 &
                          0xff);
      if (uVar6 < 0x4000) {
        uVar8 = (uVar6 + 1 & 0x1ffff) >> 1;
      }
      else {
        uVar8 = (uVar6 + 0x270) / 0x271 & 0xff;
      }
      FUN_1003cc5c(uVar14,uVar6 >= 0x4000,uVar8);
      iVar12 = (uint)*DAT_10062790 + uVar14 * 0x94 + iVar12;
      *(ushort *)(iVar12 + 0x36) =
           *(ushort *)(iVar12 + 0x36) & 0x3ff | (ushort)*(byte *)(iVar13 + 0x54) << 10;
      *(undefined1 *)(iVar13 + 0x58) = 0;
      return;
    }
    *(undefined1 *)(iVar13 + 0x41) = 0;
  }
  puVar2 = DAT_1006278c;
  if (uVar6 < *(uint *)(iVar13 + 0x28)) {
    uVar6 = *(uint *)(iVar13 + 0x28) - uVar6;
  }
  else {
    FUN_100745fc(1);
    uVar6 = *puVar2;
    if (uVar6 == 0xffffffff) {
      uVar6 = iVar7 + ((uint)*(ushort *)(iVar13 + 0x30) - (uint)*(ushort *)(iVar13 + 0x32)) * 2 &
              DAT_10062798;
    }
    *(uint *)(iVar13 + 4) = uVar6;
    *(undefined2 *)(iVar13 + 8) = 0;
    uVar6 = (uint)*(ushort *)(iVar13 + 0x32);
  }
  *(uint *)(iVar13 + 0x28) = uVar6;
  uVar11 = (uint)(ushort)puVar2[1];
  uVar8 = uVar6 * 0x4e2;
  if (uVar11 <= uVar6 * 0x4e2) {
    uVar8 = uVar11;
  }
  *(uint *)(iVar13 + 0x14) = uVar8;
  uVar6 = FUN_1003b3da();
  *(ushort *)(iVar13 + 0x18) =
       (short)uVar6 + (short)(uVar6 / 4) * -4 + (ushort)*(byte *)(iVar12 + 0x2d) & 0x3f | 0x6000;
  *(undefined1 *)(iVar13 + 0x42) = 1;
  FUN_1003c788(uVar14,*(undefined2 *)(iVar13 + 0x28));
  FUN_1003cc5c(uVar14,1,*(undefined2 *)(iVar13 + 0x28));
  FUN_1003c404(uVar14,0,0,0,0,0);
  iVar12 = thunk_EXT_FUN_1fffef9e(iVar13);
  if (iVar12 == 0) {
    *(undefined1 *)(iVar13 + 0x58) = 0;
  }
  return;
}

