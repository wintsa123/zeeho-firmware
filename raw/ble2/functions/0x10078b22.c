// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x94 处的操作。
// rea decompile_all
// name: FUN_10078b22
// address: 0x10078b22
// body: available
// range: 0x10078b22-0x10078cdd inclusive
// range: 0x10078ce0-0x10078cfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10078b22(int param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_40;
  uint local_3c;
  undefined2 local_38;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  byte local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x92);
    uVar12 = (uint)bVar1;
    uVar13 = 0;
    if (*(char *)(param_1 + 0x93) == '\x01') {
      iVar6 = *(int *)(param_1 + 0x60);
      if (*(int *)(param_1 + 0xac) == iVar6) {
        uVar11 = *(uint *)(param_1 + 0xb0);
        uVar10 = *(uint *)(param_1 + 0xb4);
      }
      else {
        iVar8 = *(int *)(param_1 + 4);
        sVar3 = *(short *)(param_1 + 0x7a);
        uVar10 = *(uint *)(param_1 + 0x68);
        iVar7 = thunk_FUN_10075298();
        if (iVar7 == 0) {
          bVar2 = *(byte *)(DAT_10078d7c + 0x1b0);
        }
        else {
          bVar2 = *(byte *)(DAT_10078d7c + 0x1b2);
        }
        iVar7 = thunk_FUN_10056240(*(undefined1 *)(param_1 + 0x92));
        if (iVar7 == 0) {
          uVar13 = (uint)*(byte *)(param_1 + 0x97);
        }
        else {
          uVar13 = 0x14;
        }
        uVar13 = ((uVar13 + bVar2) * (iVar8 - iVar6 & 0xfffffffU) * 0x271) / DAT_10078d80;
        uVar11 = uVar13 * 2 + 0x34;
        for (sVar3 = sVar3 - (short)uVar13; sVar3 < 0; sVar3 = sVar3 + 0x271) {
          uVar10 = uVar10 + 1 & 0xfffffff;
        }
        uVar13 = *(int *)(param_1 + 0xb4) - uVar10 & 0xfffffff;
        if (0x8000000 < uVar13) {
          uVar13 = -(uVar10 - *(int *)(param_1 + 0xb4) & 0xfffffff);
        }
      }
      *(uint *)(param_1 + 0x54) = uVar11;
      thunk_FUN_1003f350(uVar12,uVar10 & 0xffff);
      thunk_FUN_1003f3dc(uVar12,uVar10 >> 0x10);
      thunk_FUN_1003f658(uVar12,uVar11 < 0x4e2);
      uVar10 = *(int *)(param_1 + 0x54) + 1U >> 1;
      if (uVar10 < 0x2000) {
        uVar10 = (uVar10 + 1 & 0x1ffff) >> 1;
        uVar9 = 0;
      }
      else {
        uVar4 = (ushort)(uVar10 / 0x271);
        if (uVar10 % 0x271 != 0) {
          uVar4 = uVar4 + 1;
        }
        uVar10 = (uint)uVar4;
        uVar9 = 1;
      }
      thunk_FUN_1003ff3c(uVar12,uVar9,uVar10);
    }
    iVar6 = DAT_10078d88 + (uint)*DAT_10078d84 + uVar12 * 0x60;
    *(ushort *)(iVar6 + 0x26) =
         *(ushort *)(iVar6 + 0x26) & 0xff | (ushort)*(byte *)(param_1 + 0xc6) << 8;
    thunk_FUN_1003f6a8(uVar12,*(undefined1 *)(param_1 + 0xc4));
    uVar5 = thunk_FUN_1003d382(*(ushort *)(param_1 + 0xc0) >> 1,0x1fff);
    thunk_FUN_1003f6f0(uVar12,uVar5);
    if (*(char *)(param_1 + 0x93) == '\0') {
      thunk_FUN_1003f470(uVar12,1);
    }
    else if ((*DAT_10078d8c & 1) != 0) {
      thunk_FUN_1003f6f0(uVar12,0);
    }
    local_40 = DAT_10078d90;
    local_3c = *(int *)(param_1 + 4) + uVar13 & 0xfffffff;
    local_38 = *(undefined2 *)(param_1 + 8);
    local_30 = *(undefined4 *)(param_1 + 0x14);
    local_28 = *(undefined1 *)(param_1 + 0x1a);
    local_27 = 0;
    local_22 = 1;
    local_26 = 0;
    local_21 = 0;
    local_25 = 7;
    local_23 = 1;
    local_2c = uVar12;
    local_24 = bVar1;
    FUN_10079666(&local_40);
    iVar6 = DAT_10078d94;
    *(undefined1 *)(param_1 + 0x94) = 1;
    *(byte *)(param_1 + 0x1a) = *(char *)(iVar6 + 6) + (*(byte *)(param_1 + 0x9e) >> 4) * '\b';
  }
  return;
}

