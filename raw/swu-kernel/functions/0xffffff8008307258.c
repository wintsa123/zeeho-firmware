// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff8008307258
// address: 0xffffff8008307258
// body: available
// range: 0xffffff8008307258-0xffffff80083076a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008307258
          (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int local_a0 [4];
  undefined4 local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined7 local_10;
  undefined4 uStack_9;
  
  FUN_ffffff8008014090();
  puVar4 = &local_160;
  local_1e0 = DAT_ffffff80086dc0b0;
  uStack_1d8 = DAT_ffffff80086dc0b8;
  local_1d0 = DAT_ffffff80086dc0c0;
  uStack_1c8 = DAT_ffffff80086dc0c8;
  local_1c0 = DAT_ffffff80086dc0d0;
  uStack_1b8 = DAT_ffffff80086dc0d8;
  local_1b0 = DAT_ffffff80086dc0e0;
  uStack_1a8 = DAT_ffffff80086dc0e8;
  local_1a0 = DAT_ffffff80086dc0f0;
  uStack_198 = DAT_ffffff80086dc0f8;
  local_190 = DAT_ffffff80086dc100;
  uStack_188 = DAT_ffffff80086dc108;
  local_180 = DAT_ffffff80086dc110;
  uStack_178 = DAT_ffffff80086dc118;
  local_170 = DAT_ffffff80086dc120;
  uStack_168 = DAT_ffffff80086dc128;
  local_160 = DAT_ffffff80086dc130;
  uStack_158 = DAT_ffffff80086dc138;
  local_150 = DAT_ffffff80086dc140;
  uStack_148 = DAT_ffffff80086dc148;
  local_140 = DAT_ffffff80086dc150;
  uStack_138 = DAT_ffffff80086dc158;
  local_130 = DAT_ffffff80086dc160;
  uStack_128 = DAT_ffffff80086dc168;
  local_120 = DAT_ffffff80086dc170;
  uStack_118 = DAT_ffffff80086dc178;
  local_110 = DAT_ffffff80086dc180;
  uStack_108 = DAT_ffffff80086dc188;
  local_100 = DAT_ffffff80086dc190;
  uStack_f8 = DAT_ffffff80086dc198;
  local_f0 = DAT_ffffff80086dc1a0;
  uStack_e8 = DAT_ffffff80086dc1a8;
  local_e0 = DAT_ffffff80086dc1b0;
  uStack_d8 = DAT_ffffff80086dc1b8;
  local_d0 = DAT_ffffff80086dc1c0;
  uStack_c8 = DAT_ffffff80086dc1c8;
  local_c0 = DAT_ffffff80086dc1d0;
  uStack_b8 = DAT_ffffff80086dc1d8;
  local_b0 = DAT_ffffff80086dc1e0;
  uStack_a8 = DAT_ffffff80086dc1e8;
  puVar5 = &local_1e0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      puVar5 = &local_1a0;
    }
    else {
      if (param_1 != 2) {
        puVar4 = (undefined8 *)0x0;
      }
      puVar5 = puVar4;
    }
  }
  if (param_3 < -600) {
    param_3 = -600;
  }
  if (600 < param_3) {
    param_3 = 600;
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (300 < param_4) {
    param_4 = 300;
  }
  if (param_5 < 0) {
    param_5 = 0;
  }
  if (300 < param_5) {
    param_5 = 300;
  }
  if (param_6 < 0x169) {
    if (param_6 < 0) {
      iVar7 = 0x5a;
      param_6 = 0;
      local_60 = DAT_ffffff80086dc1f0;
      uStack_58 = DAT_ffffff80086dc1f8;
      local_10 = (undefined7)DAT_ffffff80086dc240;
      uStack_9 = ram0xffffff80086dc247;
      local_50 = DAT_ffffff80086dc200;
      uStack_48 = DAT_ffffff80086dc208;
      local_40 = DAT_ffffff80086dc210;
      uStack_38 = DAT_ffffff80086dc218;
      local_30 = DAT_ffffff80086dc220;
      uStack_28 = DAT_ffffff80086dc228;
      local_20 = DAT_ffffff80086dc230;
      uStack_18 = DAT_ffffff80086dc238;
    }
    else {
      local_60 = DAT_ffffff80086dc1f0;
      uStack_58 = DAT_ffffff80086dc1f8;
      local_50 = DAT_ffffff80086dc200;
      uStack_48 = DAT_ffffff80086dc208;
      local_40 = DAT_ffffff80086dc210;
      uStack_38 = DAT_ffffff80086dc218;
      local_30 = DAT_ffffff80086dc220;
      uStack_28 = DAT_ffffff80086dc228;
      local_20 = DAT_ffffff80086dc230;
      uStack_18 = DAT_ffffff80086dc238;
      local_10 = (undefined7)DAT_ffffff80086dc240;
      uStack_9 = ram0xffffff80086dc247;
      if (0x59 < param_6) {
        if (param_6 - 0x5aU < 0x5a) {
          uVar3 = (uint)*(byte *)((long)&local_60 + (long)(0xb4 - param_6));
          uVar8 = -(uint)*(byte *)((long)&local_60 + (long)(int)(param_6 - 0x5aU));
          uVar1 = -uVar3;
          goto LAB_ffffff800830745c;
        }
        if (param_6 - 0xb4U < 0x5a) {
          uVar1 = (uint)*(byte *)((long)&local_60 + (long)(int)(param_6 - 0xb4U));
          uVar3 = -uVar1;
          uVar8 = -(uint)*(byte *)((long)&local_60 + (long)(0x10e - param_6));
          goto LAB_ffffff800830745c;
        }
        goto LAB_ffffff80083075a0;
      }
      iVar7 = 0x5a - param_6;
    }
    uVar3 = (uint)*(byte *)((long)&local_60 + (long)param_6);
    uVar8 = (uint)*(byte *)((long)&local_60 + (long)iVar7);
    uVar1 = -(uint)*(byte *)((long)&local_60 + (long)param_6);
  }
  else {
    param_6 = 0x168;
    local_60 = DAT_ffffff80086dc1f0;
    uStack_58 = DAT_ffffff80086dc1f8;
    local_50 = DAT_ffffff80086dc200;
    uStack_48 = DAT_ffffff80086dc208;
    local_40 = DAT_ffffff80086dc210;
    uStack_38 = DAT_ffffff80086dc218;
    local_30 = DAT_ffffff80086dc220;
    uStack_28 = DAT_ffffff80086dc228;
    local_20 = DAT_ffffff80086dc230;
    uStack_18 = DAT_ffffff80086dc238;
    local_10 = (undefined7)DAT_ffffff80086dc240;
    uStack_9 = ram0xffffff80086dc247;
LAB_ffffff80083075a0:
    uVar1 = (uint)*(byte *)((long)&local_60 + (long)(0x168 - param_6));
    uVar8 = (uint)*(byte *)((long)&local_60 + (long)(param_6 + -0x10e));
    uVar3 = -uVar1;
  }
LAB_ffffff800830745c:
  uStack_9 = ram0xffffff80086dc247;
  local_10 = (undefined7)DAT_ffffff80086dc240;
  uStack_18 = DAT_ffffff80086dc238;
  local_20 = DAT_ffffff80086dc230;
  uStack_28 = DAT_ffffff80086dc228;
  local_30 = DAT_ffffff80086dc220;
  uStack_38 = DAT_ffffff80086dc218;
  local_40 = DAT_ffffff80086dc210;
  uStack_48 = DAT_ffffff80086dc208;
  local_50 = DAT_ffffff80086dc200;
  uStack_58 = DAT_ffffff80086dc1f8;
  local_60 = DAT_ffffff80086dc1f0;
  param_5 = param_4 * param_5;
  local_a0[0] = param_4 << 3;
  local_a0[1] = 0;
  local_a0[3] = (param_4 + (param_3 + 0x10) * -8) * -0x80;
  iStack_8c = (int)(param_5 * uVar8) >> 0xb;
  local_a0[2] = 0;
  local_7c = (int)(param_5 * uVar1) >> 0xb;
  local_88 = (int)(param_5 * uVar3) >> 0xb;
  local_90 = 0;
  iStack_84 = ((0x400 - iStack_8c) - local_88) * 0x80;
  local_74 = ((0x400 - local_7c) - iStack_8c) * 0x80;
  local_80 = 0;
  local_70 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_64 = 0x400;
  local_78 = iStack_8c;
  FUN_ffffff80083069b0(&local_60,local_a0,puVar5);
  piVar6 = (int *)&local_60;
  if (param_2 != 0) {
    if (param_2 == 1) {
      puVar4 = &local_120;
    }
    else if (param_2 == 2) {
      puVar4 = &local_e0;
    }
    else {
      puVar4 = (undefined8 *)0x0;
    }
    FUN_ffffff80083069b0(local_a0,puVar4,&local_60);
    piVar6 = local_a0;
  }
  lVar2 = 0;
  do {
    *(undefined4 *)(param_7 + lVar2) = *(undefined4 *)((long)piVar6 + lVar2);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x30);
  return 0;
}

