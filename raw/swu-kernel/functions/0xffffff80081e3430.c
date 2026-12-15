// 功能：功能未能确认；根据 local_38 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081e3430
// address: 0xffffff80081e3430
// body: available
// range: 0xffffff80081e3430-0xffffff80081e3793 inclusive
// range: 0xffffff80081e3798-0xffffff80081e3843 inclusive
// range: 0xffffff80081e3848-0xffffff80081e38bb inclusive
// range: 0xffffff80081e38c0-0xffffff80081e3973 inclusive
// range: 0xffffff80081e3978-0xffffff80081e3a6b inclusive
// range: 0xffffff80081e3a70-0xffffff80081e3a9b inclusive
// range: 0xffffff80081e3aa0-0xffffff80081e3aab inclusive
// range: 0xffffff80081e3ab0-0xffffff80081e3abb inclusive
// range: 0xffffff80081e3ac0-0xffffff80081e3acb inclusive
// range: 0xffffff80081e3ad0-0xffffff80081e3b23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e3430(ushort *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint local_50;
  undefined4 local_4c;
  long local_48;
  undefined8 local_40;
  ushort local_38;
  ushort local_36;
  undefined2 local_34;
  undefined2 local_32;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint uStack_24;
  ushort local_20;
  ushort uStack_1e;
  uint uStack_1c;
  ushort local_18;
  ushort local_16;
  uint local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  uVar3 = (uint)param_2 & 0xffff;
  uVar6 = param_2 >> 0x10 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x14);
  lVar7 = *(long *)(lVar5 + 0x458);
  local_48 = *(long *)(lVar7 + 0x88) + uVar6;
  local_50 = uVar3;
  iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x10);
  if (((iVar1 < 0) || (iVar1 = FUN_ffffff80081e3320(lVar5,local_34,&local_4c), iVar1 != 0)) ||
     (iVar1 = FUN_ffffff80081e3320(lVar5,local_32,&local_40), iVar1 != 0)) {
LAB_ffffff80081e34b4:
    FUN_ffffff80080fcfec(&DAT_ffffff800879bfc8,param_2);
    return iVar1;
  }
  uVar2 = (ulong)local_30;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(ulong *)(param_1 + 0x28) = uVar2;
  *(ulong *)(param_1 + 0x30) = uVar2;
  *(ulong *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 2) = local_4c;
  *(uint *)(param_1 + 4) = (uint)local_40;
  *(ulong *)(param_1 + 0x1c) = (ulong)local_2c;
  *param_1 = local_36;
  local_48 = *(long *)(lVar7 + 0x88) + uVar6;
  switch(local_38) {
  case 1:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x20);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    FUN_ffffff8008179510(param_1,uStack_24);
    *param_1 = *param_1 | 0x4000;
    *(ulong *)(param_1 + -0x1c) = (ulong)local_28;
    *(uint *)(param_1 + -0x18) = (uint)uStack_1e;
    param_1[-6] = 0;
    param_1[-5] = 0;
    *(uint *)(param_1 + -4) = uStack_1c;
    *(undefined ***)(param_1 + 0x10) = &PTR_LAB_ffffff80086b4100;
    *(ulong *)(param_1 + 0x24) = (ulong)local_20;
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086b3d88;
    goto LAB_ffffff80081e3774;
  case 2:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x20);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (uStack_24 == 0xffffffff) {
      uVar4 = 0;
      local_40 = 0xffffffffffffffff;
      iVar1 = 0;
    }
    else {
      uVar4 = CONCAT22(uStack_1e,local_20);
      iVar1 = FUN_ffffff80081e31d8(lVar5,uStack_24,&local_40);
      if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    }
    FUN_ffffff8008179510(param_1,1);
    *(int *)(param_1 + -8) = iVar1;
    *(undefined4 *)(param_1 + -6) = uVar4;
    *(ulong *)(param_1 + 0x24) = (ulong)uStack_1c;
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086a9278;
    *param_1 = *param_1 | 0x8000;
    *(ulong *)(param_1 + -0x1c) = (ulong)local_28;
    *(undefined8 *)(param_1 + -0xc) = local_40;
    *(long *)(param_1 + -4) = local_48;
    *(long *)(param_1 + 0x48) = ((long)((ulong)uStack_1c - 1) >> 9) + 1;
    *(uint *)(param_1 + -0x18) = local_50;
    *(undefined **)(param_1 + 0xe4) = &DAT_ffffff80086b3ec0;
    goto LAB_ffffff80081e3774;
  case 3:
  case 10:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x18);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    FUN_ffffff8008179510(param_1,local_28);
    *(undefined **)(param_1 + 0x10) = &DAT_ffffff80086b4300;
    *(ulong *)(param_1 + 0x24) = (ulong)uStack_24;
    FUN_ffffff8008178398(param_1);
    *(undefined **)(param_1 + 0xe4) = &DAT_ffffff80086b4400;
    *param_1 = *param_1 | 0xa000;
    *(uint *)(param_1 + -0x18) = local_50;
    *(long *)(param_1 + -0x1c) = local_48;
    if (local_38 != 10) goto LAB_ffffff80081e3774;
    iVar1 = FUN_ffffff80081e1c50(lVar5,0,&local_48,&local_50,*(undefined4 *)(param_1 + 0x24));
    if ((iVar1 < 0) ||
       (iVar1 = FUN_ffffff80081e1c50(lVar5,&local_40,&local_48,&local_50,4), iVar1 < 0))
    goto LAB_ffffff80081e34b4;
    uVar3 = (uint)local_40;
    break;
  case 4:
  case 5:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x18);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (local_38 == 5) {
      *param_1 = *param_1 | 0x2000;
    }
    else {
      *param_1 = *param_1 | 0x6000;
    }
    FUN_ffffff8008179510(param_1,local_28);
    FUN_ffffff8008179a90
              (param_1,*param_1,
               uStack_24 >> 0xc & 0xfff00 | uStack_24 & 0xff | (uStack_24 >> 8) << 0x14);
    goto LAB_ffffff80081e3774;
  case 6:
  case 7:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x14);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (local_38 == 6) {
      *param_1 = *param_1 | 0x1000;
    }
    else {
      *param_1 = *param_1 | 0xc000;
    }
    FUN_ffffff8008179510(param_1,local_28);
    FUN_ffffff8008179a90(param_1,*param_1,0);
    goto LAB_ffffff80081e3774;
  case 8:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x28);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    FUN_ffffff8008179510(param_1,local_28);
    *param_1 = *param_1 | 0x4000;
    *(undefined ***)(param_1 + 0x10) = &PTR_LAB_ffffff80086b4100;
    *(ulong *)(param_1 + 0x24) = (ulong)uStack_24;
    *(ulong *)(param_1 + -0x1c) = (ulong)CONCAT22(uStack_1e,local_20);
    *(uint *)(param_1 + -0x18) = (uint)local_16;
    *(long *)(param_1 + -0xc) = local_48;
    *(uint *)(param_1 + -4) = uStack_1c;
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086b3d88;
    *(uint *)(param_1 + -8) = local_50;
    *(uint *)(param_1 + -6) = (uint)local_18;
    uVar3 = local_14;
    break;
  case 9:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x38);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (local_c == -1) {
      local_8 = 0;
      local_40 = 0xffffffffffffffff;
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_ffffff80081e31d8(lVar5,local_c,&local_40);
      if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    }
    FUN_ffffff8008179510(param_1,local_10);
    *(int *)(param_1 + -8) = iVar1;
    *(undefined4 *)(param_1 + -6) = local_8;
    lVar5 = CONCAT44(uStack_1c,CONCAT22(uStack_1e,local_20));
    *(undefined **)(param_1 + 0x10) = &DAT_ffffff80086b4000;
    *param_1 = *param_1 | 0x8000;
    *(long *)(param_1 + 0x24) = lVar5;
    *(ulong *)(param_1 + 0x48) =
         (ulong)((lVar5 + 0x1ff) - CONCAT44(local_14,CONCAT22(local_16,local_18))) >> 9;
    *(undefined **)(param_1 + 0xa8) = &DAT_ffffff80086a9278;
    *(undefined8 *)(param_1 + -0xc) = local_40;
    *(long *)(param_1 + -4) = local_48;
    *(ulong *)(param_1 + -0x1c) = CONCAT44(uStack_24,local_28);
    *(undefined **)(param_1 + 0xe4) = &DAT_ffffff80086b3ec0;
    *(uint *)(param_1 + -0x18) = local_50;
    uVar3 = local_4;
    break;
  case 0xb:
  case 0xc:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x1c);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (local_38 == 0xc) {
      *param_1 = *param_1 | 0x2000;
    }
    else {
      *param_1 = *param_1 | 0x6000;
    }
    *(undefined **)(param_1 + 0x10) = &DAT_ffffff80086b4000;
    uVar3 = CONCAT22(uStack_1e,local_20);
    FUN_ffffff8008179510(param_1,local_28);
    FUN_ffffff8008179a90
              (param_1,*param_1,
               uStack_24 >> 0xc & 0xfff00 | uStack_24 & 0xff | (uStack_24 >> 8) << 0x14);
    break;
  case 0xd:
  case 0xe:
    local_50 = uVar3;
    iVar1 = FUN_ffffff80081e1c50(lVar5,&local_38,&local_48,&local_50,0x18);
    if (iVar1 < 0) goto LAB_ffffff80081e34b4;
    if (local_38 == 0xd) {
      *param_1 = *param_1 | 0x1000;
    }
    else {
      *param_1 = *param_1 | 0xc000;
    }
    *(undefined **)(param_1 + 0x10) = &DAT_ffffff80086b4000;
    FUN_ffffff8008179510(param_1,local_28);
    FUN_ffffff8008179a90(param_1,*param_1,0);
    uVar3 = uStack_24;
    break;
  default:
    local_50 = uVar3;
    FUN_ffffff80080fcfec(&DAT_ffffff800879bf88,local_38);
    return -0x16;
  }
  if ((uVar3 != 0xffffffff) && (*(long *)(lVar7 + 0x40) != 0)) {
    *(ulong *)(param_1 + 0x48) =
         *(long *)(param_1 + 0x48) + (ulong)((*(int *)(param_1 + -0x10) - 1U >> 9) + 1);
    return 0;
  }
LAB_ffffff80081e3774:
  param_1[-0xe] = 0;
  param_1[-0xd] = 0;
  return 0;
}

