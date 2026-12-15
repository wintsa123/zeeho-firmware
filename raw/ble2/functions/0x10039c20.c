// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10039c20
// address: 0x10039c20
// body: available
// range: 0x10039c20-0x10039f1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10039c20(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint auStack_1e0 [9];
  int aiStack_1bc [5];
  uint auStack_1a8 [66];
  byte local_a0 [64];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  uVar3 = 0;
  do {
    local_a0[uVar3] = 0;
    auStack_1a8[uVar3 + 2] = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  local_4c = DAT_10039f20;
  local_50 = DAT_10039f24;
  local_54 = DAT_10039f28;
  local_58 = DAT_10039f2c;
  local_48 = DAT_10039f34;
  local_5c = DAT_10039f38;
  local_60 = DAT_10039f3c;
  uVar3 = param_2 >> 9;
  bVar15 = 0x1bf < param_2 + uVar3 * -0x200;
  if (bVar15) {
    iVar12 = uVar3 + 2;
  }
  else {
    iVar12 = uVar3 + 1;
  }
  local_44 = (uint)bVar15;
  local_40 = 0;
  local_28 = param_2 >> 0x18;
  local_2c = (param_2 & 0xffffff) >> 0x10;
  local_30 = (param_2 & 0xffff) >> 8;
  local_34 = param_2 & 0xff;
  uVar3 = DAT_10039f30;
  local_38 = param_1;
  do {
    if (iVar12 == 0) {
      param_3[3] = (char)local_4c;
      param_3[2] = (char)(local_4c >> 8);
      param_3[1] = (char)(local_4c >> 0x10);
      *param_3 = (char)(local_4c >> 0x18);
      param_3[7] = (char)local_50;
      param_3[6] = (char)(local_50 >> 8);
      param_3[5] = (char)(local_50 >> 0x10);
      param_3[4] = (char)(local_50 >> 0x18);
      param_3[0xb] = (char)local_54;
      param_3[10] = (char)(local_54 >> 8);
      param_3[9] = (char)(local_54 >> 0x10);
      param_3[8] = (char)(local_54 >> 0x18);
      param_3[0xf] = (char)local_58;
      param_3[0xe] = (char)(local_58 >> 8);
      param_3[0xd] = (char)(local_58 >> 0x10);
      param_3[0xc] = (char)(local_58 >> 0x18);
      param_3[0x13] = (char)uVar3;
      param_3[0x12] = (char)(uVar3 >> 8);
      param_3[0x11] = (char)(uVar3 >> 0x10);
      param_3[0x10] = (char)(uVar3 >> 0x18);
      param_3[0x17] = (char)local_48;
      param_3[0x16] = (char)(local_48 >> 8);
      param_3[0x15] = (char)(local_48 >> 0x10);
      param_3[0x14] = (char)(local_48 >> 0x18);
      param_3[0x1b] = (char)local_5c;
      param_3[0x1a] = (char)(local_5c >> 8);
      param_3[0x19] = (char)(local_5c >> 0x10);
      param_3[0x18] = (char)(local_5c >> 0x18);
      param_3[0x1f] = (char)local_60;
      param_3[0x1e] = (char)(local_60 >> 8);
      param_3[0x1d] = (char)(local_60 >> 0x10);
      param_3[0x1c] = (char)(local_60 >> 0x18);
      return 0x100;
    }
    if (iVar12 == 2) {
      if (local_44 == 0) goto LAB_10039d1a;
LAB_10039cd4:
      for (uVar1 = 0; uVar1 < param_2 >> 3; uVar1 = uVar1 + 1) {
        local_a0[uVar1] = *(byte *)(local_38 + uVar1 + local_40 * 0x40);
      }
      local_a0[param_2 >> 3] = 0x80;
      uVar1 = param_2 >> 3;
      while (uVar1 + 1 < 0x40) {
        local_a0[uVar1 + 1] = 0;
        uVar1 = uVar1 + 1;
      }
      param_2 = 0;
      if ((iVar12 == 1) && (local_44 == 0)) {
LAB_10039cba:
        local_a0[0x3c] = (char)local_28;
        local_a0[0x3d] = (char)local_2c;
        local_a0[0x3e] = (char)local_30;
        local_a0[0x3f] = (char)local_34;
      }
    }
    else {
      if (iVar12 == 1) {
        if (local_44 == 0) goto LAB_10039cd4;
        if (local_44 != 0) {
          uVar1 = 0;
          do {
            local_a0[uVar1] = 0;
            uVar1 = uVar1 + 1;
          } while (uVar1 < 0x40);
          goto LAB_10039cba;
        }
      }
LAB_10039d1a:
      uVar1 = 0;
      do {
        local_a0[uVar1] = *(byte *)(local_38 + uVar1 + local_40 * 0x40);
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x40);
      param_2 = param_2 - 0x200;
    }
    iVar12 = iVar12 + -1;
    local_40 = local_40 + 1;
    uVar1 = 0;
    do {
      iVar11 = uVar1 * 4;
      auStack_1a8[uVar1 + 2] =
           (uint)local_a0[iVar11 + 1] * 0x10000 + (uint)local_a0[iVar11 + 2] * 0x100 +
           (uint)local_a0[iVar11 + 3] + (uint)local_a0[uVar1 * 4] * 0x1000000;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x10);
    uVar1 = 0x10;
    do {
      uVar5 = auStack_1a8[uVar1];
      uVar6 = auStack_1e0[uVar1 + 1];
      auStack_1a8[uVar1 + 2] =
           auStack_1e0[uVar1] + aiStack_1bc[uVar1] +
           ((uVar6 >> 7 | uVar6 << 0x19) ^ (uVar6 >> 0x12 | uVar6 << 0xe) ^ uVar6 >> 3) +
           ((uVar5 >> 0x11 | uVar5 << 0xf) ^ (uVar5 >> 0x13 | uVar5 << 0xd) ^ uVar5 >> 10);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x40);
    local_3c = local_58;
    uVar7 = 0;
    uVar1 = local_4c;
    uVar5 = uVar3;
    uVar6 = local_5c;
    uVar2 = local_50;
    uVar10 = local_60;
    uVar4 = local_48;
    uVar9 = local_54;
    do {
      uVar14 = uVar9;
      uVar13 = uVar4;
      uVar9 = uVar2;
      uVar8 = uVar6;
      uVar4 = uVar5;
      uVar2 = uVar1;
      iVar11 = auStack_1a8[uVar7 + 2] +
               ((uVar13 ^ uVar8) & uVar4 ^ uVar8) +
               ((uVar4 >> 6 | uVar4 << 0x1a) ^ (uVar4 >> 0xb | uVar4 << 0x15) ^
               (uVar4 >> 0x19 | uVar4 << 7)) + uVar10 + *(int *)(DAT_10039f40 + uVar7 * 4);
      uVar1 = ((uVar2 >> 2 | uVar2 << 0x1e) ^ (uVar2 >> 0xd | uVar2 << 0x13) ^
              (uVar2 >> 0x16 | uVar2 << 10)) + ((uVar2 | uVar9) & uVar14 | uVar2 & uVar9) + iVar11;
      uVar5 = local_3c + iVar11;
      uVar7 = uVar7 + 1;
      uVar6 = uVar13;
      uVar10 = uVar8;
      local_3c = uVar14;
    } while (uVar7 < 0x40);
    uVar3 = uVar3 + uVar5;
    local_4c = uVar1 + local_4c;
    local_50 = local_50 + uVar2;
    local_54 = uVar9 + local_54;
    local_58 = uVar14 + local_58;
    local_48 = uVar4 + local_48;
    local_5c = local_5c + uVar13;
    local_60 = local_60 + uVar8;
  } while( true );
}

