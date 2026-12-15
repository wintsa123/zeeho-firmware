// 功能：功能未能确认；可见将 0 写入 *DAT_0006e3b8 的操作。
// rea decompile_all
// name: FUN_0006e1d0
// address: 0x6e1d0
// body: available
// range: 0x6e1d0-0x6e3b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e1d0(void)

{
  byte bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char local_7e;
  char local_7d;
  char local_7c [36];
  undefined4 local_58;
  undefined4 local_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 local_48;
  uint3 local_44;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 local_14;
  
  local_48 = *DAT_0006e3b4;
  _local_44 = DAT_0006e3b4[1];
  uStack_40 = DAT_0006e3b4[2];
  uStack_3c = DAT_0006e3b4[3];
  local_38 = DAT_0006e3b4[4];
  uStack_34 = DAT_0006e3b4[5];
  uStack_30 = DAT_0006e3b4[6];
  uStack_2c = DAT_0006e3b4[7];
  local_28 = DAT_0006e3b4[8];
  uStack_24 = DAT_0006e3b4[9];
  uStack_20 = DAT_0006e3b4[10];
  uStack_1c = DAT_0006e3b4[0xb];
  uStack_18 = DAT_0006e3b4[0xc];
  local_14 = (undefined2)DAT_0006e3b4[0xd];
  if (*DAT_0006e3b8 + 1 < 0x3e9) {
    *DAT_0006e3b8 = *DAT_0006e3b8 + 1;
  }
  else {
    *DAT_0006e3b8 = 0;
    local_58 = *DAT_0006e3bc;
    local_54 = DAT_0006e3bc[1];
    uStack_50 = DAT_0006e3bc[2];
    uStack_4c = DAT_0006e3bc[3];
    iVar5 = FUN_0003043c(&local_58,DAT_0006e3c0,0x10);
    puVar2 = DAT_0006e3c0;
    if (iVar5 != 0) {
      *DAT_0006e3c0 = local_58;
      puVar2[1] = local_54;
      puVar2[2] = uStack_50;
      puVar2[3] = uStack_4c;
      FUN_000855d8(local_7c,0x24,DAT_0006e3e4,local_58 & 0xff);
      FUN_00040c88(4,PTR_s_DATA_HANDLE_0006e3f0,PTR_s____Application_src_App_DASH_DASH_0006e3ec,
                   0x32b4,PTR_s_vehicle_code__s_0006e3e8,local_7c);
      FUN_00078db0(local_7c,(local_58 >> 0x10 & 0x7f) >> 6,local_58._1_1_ & 3,local_58._1_1_ >> 6,
                   (local_54 & 0x1f) >> 2,(local_58 >> 0x10 & 0x1f) >> 4,(local_54 & 0x3f) >> 5);
    }
    iVar6 = FUN_0003043c(DAT_0006e3c8,DAT_0006e3c4,0x11);
    iVar5 = DAT_0006e3f4;
    if (iVar6 != 0) {
      local_48 = *(undefined4 *)(DAT_0006e3f4 + 0x155);
      _local_44 = *(undefined4 *)(DAT_0006e3f4 + 0x159);
      uStack_40 = *(undefined4 *)(DAT_0006e3f4 + 0x15d);
      uStack_3c = *(undefined4 *)(DAT_0006e3f4 + 0x161);
      local_38._0_2_ = (ushort)*(byte *)(DAT_0006e3f4 + 0x165);
      FUN_00078b34(&local_48);
      puVar3 = DAT_0006e3c4;
      uVar7 = *(undefined4 *)(iVar5 + 0x159);
      uVar8 = *(undefined4 *)(iVar5 + 0x15d);
      uVar9 = *(undefined4 *)(iVar5 + 0x161);
      *DAT_0006e3c4 = *(undefined4 *)(iVar5 + 0x155);
      puVar3[1] = uVar7;
      puVar3[2] = uVar8;
      puVar3[3] = uVar9;
      *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(iVar5 + 0x165);
    }
    uVar10 = (*(byte *)(DAT_0006e3cc + 0x109) & 0x7f) >> 3;
    if (*DAT_0006e3d0 != uVar10) {
      FUN_00078c4c(uVar10);
      *DAT_0006e3d0 = (byte)uVar10;
    }
    iVar5 = FUN_0003043c(DAT_0006e3d8,DAT_0006e3d4,6);
    puVar3 = DAT_0006e3d4;
    if (iVar5 != 0) {
      local_48 = *DAT_0006e3d8;
      uVar7 = DAT_0006e3d8[1];
      local_44 = (uint3)(ushort)uVar7;
      *DAT_0006e3d4 = local_48;
      *(ushort *)(puVar3 + 1) = (ushort)uVar7;
    }
    bVar1 = local_54._1_1_ >> 7;
    if (*DAT_0006e3dc != local_54._1_1_ >> 7) {
      FUN_0007a2c4(local_54._1_1_ >> 7);
      *DAT_0006e3dc = bVar1;
    }
    local_7e = '\0';
    local_7d = '\0';
    local_7c[0] = '\0';
    FUN_000581a0(0x7f,&local_7d);
    FUN_000581a0(0x7e,&local_7e);
    FUN_000581a0(0x81,local_7c);
    if (((*DAT_0006e3e0 != local_7d) || (DAT_0006e3e0[1] != local_7e)) ||
       (DAT_0006e3e0[2] != local_7c[0])) {
      FUN_00078d28(local_7d,local_7e,local_7c[0]);
      pcVar4 = DAT_0006e3e0;
      *DAT_0006e3e0 = local_7d;
      pcVar4[1] = local_7e;
      pcVar4[2] = local_7c[0];
    }
  }
  return;
}

