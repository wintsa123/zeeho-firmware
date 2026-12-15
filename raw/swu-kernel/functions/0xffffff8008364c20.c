// 功能：功能未能确认；检查 uVar3 与掩码 0xfe0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008364c20
// address: 0xffffff8008364c20
// body: available
// range: 0xffffff8008364c20-0xffffff8008364dcb inclusive
// range: 0xffffff8008364dd0-0xffffff8008364f9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008364c20(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar3 = param_1[0x17];
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_c0 = 1;
  uStack_bc = uVar3;
  local_b8 = FUN_ffffff80083635d0(param_1[6],param_1[7]);
  uStack_b4 = param_1[1];
  local_b0 = *(undefined8 *)(param_1 + 2);
  uVar4 = param_1[0x18];
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  local_88 = *(undefined8 *)(param_1 + 8);
  local_70 = CONCAT71(local_70._1_7_,(char)uVar4);
  local_a0 = CONCAT44(uVar1,(undefined4)local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,uVar2);
  local_80 = *(undefined8 *)(param_1 + 10);
  local_78 = CONCAT44(local_78._4_4_,1);
  local_60 = 1;
  uStack_5c = uVar3;
  local_58 = FUN_ffffff80083635d0(param_1[0x11],param_1[0x12]);
  local_54 = param_1[0xc];
  local_40 = CONCAT44(param_1[0xf],(undefined4)local_40);
  uStack_38 = CONCAT44(uStack_38._4_4_,param_1[0x10]);
  local_50 = *(undefined8 *)(param_1 + 0xd);
  local_28 = *(undefined8 *)(param_1 + 0x13);
  local_20 = *(undefined8 *)(param_1 + 0x15);
  local_10 = CONCAT71(local_10._1_7_,(char)uVar4);
  uVar3 = *param_1;
  local_18 = CONCAT44(local_18._4_4_,1);
  if (((uVar3 - 0x100 & 0xfffffeff) != 0 && (uVar3 - 0x40 & 0xffffffbf) != 0) &&
      ((uVar3 - 0x400 & 0xfffffbff) != 0 && (uVar3 & 0xffffffdf) != 0)) {
    if ((uVar3 & 0xfe0) == 0) {
      if ((uVar3 >> 0xc & 1) != 0) {
        local_78 = CONCAT44(1,(undefined4)local_78);
      }
      if ((uVar3 >> 0xd & 1) != 0) {
        local_18 = 0x100000001;
      }
      if ((uVar3 >> 1 & 1) != 0) {
        local_70 = CONCAT44(1,(undefined4)local_70);
        local_10 = CONCAT44(1,(undefined4)local_10);
      }
      if ((uVar3 >> 2 & 1) != 0) {
        local_70 = CONCAT44(2,(undefined4)local_70);
        local_10 = CONCAT44(2,(undefined4)local_10);
      }
      uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b7598);
      uVar5 = 0xffffffff;
    }
    return uVar5;
  }
  if (uVar3 == 0x80) {
    uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x100);
    return uVar5;
  }
  if (uVar3 < 0x81) {
    if (uVar3 == 0x20) {
      uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x1000);
      return uVar5;
    }
    if (uVar3 == 0x40) {
      uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x2000);
      return uVar5;
    }
    if (uVar3 == 0) {
      if (uVar2 == param_1[0x10] && uVar1 == param_1[0xf]) {
        uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x400);
        return uVar5;
      }
      if (param_2 == 2) {
        uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x10000000);
        return uVar5;
      }
      uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0);
      return uVar5;
    }
  }
  else {
    if (uVar3 == 0x200) {
      uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x300);
      return uVar5;
    }
    if (uVar3 < 0x201) {
      if (uVar3 == 0x100) {
        uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x200);
        return uVar5;
      }
    }
    else {
      if (uVar3 == 0x400) {
        uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x1100);
        return uVar5;
      }
      if (uVar3 == 0x800) {
        uVar5 = FUN_ffffff8008363bc0(&local_c0,&local_60,0x2100);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}

