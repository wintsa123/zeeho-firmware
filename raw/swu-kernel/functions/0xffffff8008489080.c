// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008489080
// address: 0xffffff8008489080
// body: available
// range: 0xffffff8008489080-0xffffff800848923b inclusive
// range: 0xffffff8008489240-0xffffff80084892db inclusive
// range: 0xffffff80084892e0-0xffffff80084892f3 inclusive
// range: 0xffffff80084892f8-0xffffff80084893eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008489080
              (long param_1,undefined8 *param_2,ulong param_3,int *param_4,int *param_5,int *param_6
              )

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int *piVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  lVar12 = sp_el0;
  bVar6 = 0xffffffffffffffbf < param_3;
  uVar15 = param_3 + 0x40;
  uVar1 = 0;
  if (!bVar6 || uVar15 == 0) {
    uVar1 = *(ulong *)(lVar12 + 8);
  }
  if (bVar6) {
    uVar15 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar15,~uVar1) || CARRY8(uVar15 + ~uVar1,(ulong)bVar6)) && uVar15 != uVar1 + !bVar6) {
    lVar12 = 0;
    lVar9 = 0x40;
LAB_ffffff80084890e4:
    FUN_ffffff8008270600((long)param_2 + lVar12,0,lVar9);
    return -0xe;
  }
  lVar9 = FUN_ffffff800826f680(param_2,param_3,0x40);
  if (lVar9 != 0) {
    lVar12 = 0x40 - lVar9;
    goto LAB_ffffff80084890e4;
  }
  piVar14 = (int *)(param_3 + 0x40);
  bVar6 = (int *)0xfffffffffffffffb < piVar14;
  param_3 = param_3 + 0x44;
  uVar15 = 0;
  if (!bVar6 || param_3 == 0) {
    uVar15 = *(ulong *)(lVar12 + 8);
  }
  if (bVar6) {
    param_3 = 0xffffffffffffffff;
  }
  if ((CARRY8(param_3,~uVar15) || CARRY8(param_3 + ~uVar15,(ulong)bVar6)) &&
      param_3 != uVar15 + !bVar6) {
    return -0xe;
  }
  if (((ulong)piVar14 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
    piVar14 = (int *)0x0;
  }
  if (*piVar14 != 0) {
    return -0x16;
  }
  lVar12 = param_1 + 0x468;
  FUN_ffffff8008681d60(lVar12);
  lVar9 = FUN_ffffff8008487ee0(param_1,param_2);
  if (lVar9 == 0) {
    FUN_ffffff8008071a08(lVar12);
    return -2;
  }
  puVar10 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x110);
  if (puVar10 == (undefined8 *)0x0) {
    FUN_ffffff8008071a08(lVar12);
    return -0xc;
  }
  uVar4 = param_2[1];
  *puVar10 = *param_2;
  puVar10[1] = uVar4;
  uVar4 = param_2[3];
  puVar10[2] = param_2[2];
  puVar10[3] = uVar4;
  uVar4 = param_2[5];
  puVar10[4] = param_2[4];
  puVar10[5] = uVar4;
  uVar4 = param_2[7];
  puVar10[6] = param_2[6];
  puVar10[7] = uVar4;
  iVar7 = (**(code **)(lVar9 + 0x58))(lVar9,puVar10);
  FUN_ffffff8008071a08(lVar12);
  if (iVar7 < 0) {
    FUN_ffffff8008151e68(puVar10);
    return iVar7;
  }
  iVar7 = *(int *)(puVar10 + 8);
  iVar5 = *(int *)(puVar10 + 9);
  FUN_ffffff8008151e68(puVar10);
  if (iVar7 < 0) {
    return iVar7;
  }
  if (iVar7 - 1U < 2) {
    if (0 < iVar5) {
      lVar12 = sp_el0;
      bVar6 = (int *)0xfffffffffffffffb < param_4;
      piVar14 = param_4 + 1;
      uVar15 = 0;
      if (!bVar6 || piVar14 == (int *)0x0) {
        uVar15 = *(ulong *)(lVar12 + 8);
      }
      if (bVar6) {
        piVar14 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar14,~uVar15) || CARRY8((long)piVar14 + ~uVar15,(ulong)bVar6)) &&
          piVar14 != (int *)(uVar15 + !bVar6)) {
        return -0xe;
      }
      plVar13 = param_2 + 9;
      piVar14 = param_4;
      while( true ) {
        piVar3 = piVar14;
        if (((ulong)piVar14 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar3 = (int *)0x0;
        }
        *plVar13 = (long)*piVar3;
        if (piVar14 == param_4 + (iVar5 - 1)) break;
        bVar6 = (int *)0xfffffffffffffffb < piVar14 + 1;
        piVar3 = piVar14 + 2;
        uVar15 = 0;
        if (!bVar6 || piVar3 == (int *)0x0) {
          uVar15 = *(ulong *)(lVar12 + 8);
        }
        if (bVar6) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        plVar13 = plVar13 + 1;
        piVar14 = piVar14 + 1;
        if ((CARRY8((ulong)piVar3,~uVar15) || CARRY8((long)piVar3 + ~uVar15,(ulong)bVar6)) &&
            piVar3 != (int *)(uVar15 + !bVar6)) {
          return -0xe;
        }
      }
    }
    goto LAB_ffffff80084892cc;
  }
  switch(iVar7) {
  case 3:
    iVar8 = iVar5 << 2;
    goto LAB_ffffff8008489304;
  case 4:
    uVar15 = 0x200;
    break;
  case 5:
    uVar15 = 0xb0;
    break;
  case 6:
    iVar8 = iVar5 << 3;
LAB_ffffff8008489304:
    uVar15 = (ulong)iVar8;
    if (iVar8 < 0) {
switchD_ffffff8008489284_default:
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x528),
                 s_snd_ioctl32_ctl_elem_value__unkn_ffffff80087ddbd8,iVar7);
      return -0x16;
    }
    break;
  default:
    goto switchD_ffffff8008489284_default;
  }
  lVar12 = sp_el0;
  bVar6 = CARRY8((ulong)param_4,uVar15);
  uVar1 = (long)param_4 + uVar15;
  uVar2 = 0;
  if (!bVar6 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar12 + 8);
  }
  if (bVar6) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar11 = uVar15;
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar6) || uVar1 == uVar2 + !bVar6) {
    uVar11 = FUN_ffffff800826f680(param_2 + 9,param_4,uVar15);
  }
  if (uVar11 != 0) {
    FUN_ffffff8008270600((long)(param_2 + 9) + (uVar15 - uVar11),0,uVar11);
    return -0xe;
  }
LAB_ffffff80084892cc:
  *param_5 = iVar7;
  *param_6 = iVar5;
  return 0;
}

