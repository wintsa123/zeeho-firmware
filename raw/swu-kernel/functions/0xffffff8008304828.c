// 功能：功能未能确认；根据 *(undefined4 *)(param_1 * 0x198 + -0x7ff75334e8) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008304828
// address: 0xffffff8008304828
// body: available
// range: 0xffffff8008304828-0xffffff8008304d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008304828(ulong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  undefined4 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar8 = param_1 * 0x198;
  FUN_ffffff8008270300(lVar8 + -0x7ff7533538,param_2,0xa8);
  if (((((0xff8 < *(uint *)(lVar8 + -0x7ff7533534) - 8) ||
        (0xffc < *(uint *)(lVar8 + -0x7ff7533530) - 4)) ||
       (uVar2 = *(uint *)(lVar8 + -0x7ff7533514), 0xff8 < uVar2 - 8)) ||
      ((uVar3 = *(uint *)(lVar8 + -0x7ff7533510), 0xffc < uVar3 - 4 ||
       (*(uint *)(lVar8 + -0x7ff7533534) < uVar2 + *(int *)(lVar8 + -0x7ff753351c))))) ||
     ((*(uint *)(lVar8 + -0x7ff7533530) < uVar3 + *(int *)(lVar8 + -0x7ff7533518) ||
      ((uVar4 = *(uint *)(lVar8 + -0x7ff75334c4),
       (*(uint *)(lVar8 + -0x7ff75334e4) < uVar4 || uVar2 < uVar4) || 0x7f8 < uVar4 - 8 ||
       (uVar2 = *(uint *)(lVar8 + -0x7ff75334c0),
       (*(uint *)(lVar8 + -0x7ff75334e0) < uVar2 || uVar3 < uVar2) || 0xffc < uVar2 - 4))))))
  goto LAB_ffffff8008304b90;
  uVar2 = *(uint *)(param_1 * 0x198 + -0x7ff75334e8);
  if (uVar2 != 0x40) {
    if (uVar2 < 0x41) {
      if ((9 < uVar2) && (uVar2 != 0x14)) {
LAB_ffffff8008304d5c:
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_is_valid_para_ffffff80086dbf30,0x95);
        FUN_ffffff80080fcfec(&DAT_ffffff80087afa00,*(undefined4 *)(param_1 * 0x198 + -0x7ff75334e8))
        ;
LAB_ffffff8008304b90:
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_dump_user_cfg_ffffff80086dbf40,0x4b);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087afa20,*(undefined4 *)(param_1 * 0x198 + -0x7ff7533498),
                   *(undefined4 *)(param_1 * 0x198 + -0x7ff7533494));
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_dump_user_cfg_ffffff80086dbf40,0x56);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087afa38,*(undefined4 *)(lVar8 + -0x7ff7533538),
                   *(undefined4 *)(lVar8 + -0x7ff75334f0),*(undefined4 *)(lVar8 + -0x7ff7533534),
                   *(undefined4 *)(lVar8 + -0x7ff7533530),*(undefined4 *)(lVar8 + -0x7ff753352c),
                   *(undefined4 *)(lVar8 + -0x7ff7533528),*(undefined4 *)(lVar8 + -0x7ff7533524),
                   *(undefined4 *)(lVar8 + -0x7ff7533520),*(undefined4 *)(lVar8 + -0x7ff753351c),
                   *(undefined4 *)(lVar8 + -0x7ff7533518),*(undefined4 *)(lVar8 + -0x7ff7533514),
                   *(undefined4 *)(lVar8 + -0x7ff7533510),*(undefined8 *)(lVar8 + -0x7ff7533508),
                   *(undefined8 *)(lVar8 + -0x7ff7533500),*(undefined8 *)(lVar8 + -0x7ff75334f8));
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_dump_user_cfg_ffffff80086dbf40,0x61);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087afa38,*(undefined4 *)(lVar8 + -0x7ff75334e8),
                   *(undefined4 *)(lVar8 + -0x7ff75334a0),*(undefined4 *)(lVar8 + -0x7ff75334e4),
                   *(undefined4 *)(lVar8 + -0x7ff75334e0),*(undefined4 *)(lVar8 + -0x7ff75334dc),
                   *(undefined4 *)(lVar8 + -0x7ff75334d8),*(undefined4 *)(lVar8 + -0x7ff75334d4),
                   *(undefined4 *)(lVar8 + -0x7ff75334d0),*(undefined4 *)(lVar8 + -0x7ff75334cc),
                   *(undefined4 *)(lVar8 + -0x7ff75334c8),*(undefined4 *)(lVar8 + -0x7ff75334c4),
                   *(undefined4 *)(lVar8 + -0x7ff75334c0),*(undefined8 *)(lVar8 + -0x7ff75334b8),
                   *(undefined8 *)(lVar8 + -0x7ff75334b0),*(undefined8 *)(lVar8 + -0x7ff75334a8));
        return 0xffffffff;
      }
    }
    else if ((uVar2 != 0x48) && ((uVar2 < 0x48 || (1 < uVar2 - 0x4c)))) goto LAB_ffffff8008304d5c;
  }
  FUN_ffffff80083042a0(param_1);
  local_28 = (undefined4 *)0x0;
  lVar8 = param_1 * 0x198;
  puVar1 = &DAT_ffffff8008acc9e0 + lVar8;
  lVar9 = *(long *)(&DAT_ffffff8008acca08 + lVar8);
  lVar5 = FUN_ffffff80082f2fb8(*(undefined4 *)(lVar8 + -0x7ff7533498));
  local_20 = CONCAT44(*(undefined4 *)(lVar5 + 0x70),*(int *)(lVar5 + 100));
  local_18 = CONCAT44(*(undefined4 *)(lVar5 + 0x6c),*(undefined4 *)(lVar5 + 0x74));
  if (*(long *)(&DAT_ffffff8008accac0 + lVar8) != 0) {
    if (*(int *)(lVar5 + 100) == 1) {
      local_10 = 0x100000001;
      local_8 = CONCAT44(4,*(undefined4 *)(lVar5 + 0x74));
    }
    else {
      local_10 = local_20;
      local_8 = local_18;
    }
    FUN_ffffff80082fb8b8(*(long *)(&DAT_ffffff8008accac0 + lVar8),&local_20,&local_10);
    local_20 = local_10;
    local_18 = local_8;
  }
  switch(*(undefined4 *)(param_1 * 0x198 + -0x7ff75334e8)) {
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x51:
  case 0x52:
  case 0x57:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
    iVar6 = 1;
    break;
  case 0x50:
    iVar6 = 3;
    uVar2 = *(uint *)(param_1 * 0x198 + -0x7ff75334e4);
    goto joined_r0xffffff8008304d00;
  default:
    iVar6 = 0;
  }
  uVar2 = *(uint *)(param_1 * 0x198 + -0x7ff75334e4);
joined_r0xffffff8008304d00:
  if ((uVar2 < 0x2e1) && (*(uint *)(param_1 * 0x198 + -0x7ff75334e0) < 0x241)) {
    local_10 = CONCAT44(4,iVar6);
  }
  else {
    local_10 = CONCAT44(1,iVar6);
  }
  if (iVar6 == 1) {
    local_8._0_4_ = 2;
  }
  else {
    local_8._0_4_ = 1;
  }
  local_8 = CONCAT44(4,(undefined4)local_8);
  FUN_ffffff80082f6180(&local_20,&local_10,&local_28);
  if (local_28 != (undefined4 *)0x0) {
    *(undefined4 *)(lVar9 + 0x90) = 1;
    uVar3 = local_28[0xc];
    uVar2 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    *(uint *)(lVar9 + 0x94) = uVar2 & 0x3ff;
    uVar3 = local_28[0xd];
    uVar2 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    *(uint *)(lVar9 + 0x98) = uVar2 & 0x3ff;
    uVar3 = local_28[0xe];
    uVar2 = -uVar3;
    if (-1 < (int)uVar3) {
      uVar2 = uVar3;
    }
    *(uint *)(lVar9 + 0x9c) = uVar2 & 0x3ff;
    *(undefined4 *)(lVar9 + 0xa0) = *local_28;
    *(undefined4 *)(lVar9 + 0xa4) = local_28[1];
    *(undefined4 *)(lVar9 + 0xa8) = local_28[2];
    *(undefined4 *)(lVar9 + 0xac) = local_28[3];
    *(undefined4 *)(lVar9 + 0xb0) = local_28[4];
    *(undefined4 *)(lVar9 + 0xb4) = local_28[5];
    *(undefined4 *)(lVar9 + 0xb8) = local_28[6];
    *(undefined4 *)(lVar9 + 0xbc) = local_28[7];
    *(undefined4 *)(lVar9 + 0xc0) = local_28[8];
    *(undefined4 *)(lVar9 + 0xc4) = local_28[9];
    *(undefined4 *)(lVar9 + 200) = local_28[10];
    *(undefined4 *)(lVar9 + 0xcc) = local_28[0xb];
    (**(code **)(&DAT_ffffff8008accb70 + param_1 * 0x198))(puVar1,0);
  }
  lVar8 = param_1 * 0x198;
  pbVar7 = *(byte **)(&DAT_ffffff8008acca08 + lVar8);
  *pbVar7 = *pbVar7 & 0xfe;
  (**(code **)(&DAT_ffffff8008accb70 + lVar8))(puVar1,0,1);
  pbVar7[0xe0] = pbVar7[0xe0] | 1;
  (**(code **)(&DAT_ffffff8008accb70 + lVar8))(puVar1,3);
  return 0;
}

