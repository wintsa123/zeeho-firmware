// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008260888
// address: 0xffffff8008260888
// body: available
// range: 0xffffff8008260888-0xffffff80082609ab inclusive
// range: 0xffffff80082609b0-0xffffff8008260ac3 inclusive
// range: 0xffffff8008260ac8-0xffffff8008260b8b inclusive
// range: 0xffffff8008260b90-0xffffff8008260bcb inclusive
// range: 0xffffff8008260bd0-0xffffff8008260ccb inclusive
// range: 0xffffff8008260cd0-0xffffff8008260d3b inclusive
// range: 0xffffff8008260d40-0xffffff8008260deb inclusive
// range: 0xffffff8008260df0-0xffffff8008260e23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008260888
              (long param_1,undefined8 param_2,undefined4 param_3,uint param_4,int *param_5)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined1 auStack_98 [16];
  undefined8 local_88;
  undefined4 local_80;
  int iStack_7c;
  long local_78;
  undefined1 local_70;
  int local_68;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  int *local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return -6;
  }
  if (param_4 == 0x2282) {
    lVar7 = sp_el0;
    bVar4 = (int *)0xfffffffffffffffb < param_5;
    piVar3 = param_5 + 1;
    uVar2 = 0;
    if (!bVar4 || piVar3 == (int *)0x0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4) ||
        piVar3 == (int *)(uVar2 + !bVar4)) {
      if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_5 = (int *)0x0;
      }
      *param_5 = 0x773f;
      return 0;
    }
  }
  else if (param_4 < 0x2283) {
    if (param_4 == 0x2202) {
      iVar5 = FUN_ffffff800808f488(*(undefined4 *)(param_1 + 0x618));
      return iVar5;
    }
    if (param_4 < 0x2203) {
      if (param_4 == 1) {
        lVar7 = sp_el0;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a48a8,lVar7 + 0x5c8);
        if (param_5 == (int *)0x0) {
          return -0x16;
        }
        iVar5 = FUN_ffffff800825fe98(param_1,param_2,param_3,param_5);
        return iVar5;
      }
      if (param_4 != 0x2201) {
        return -0x19;
      }
      lVar7 = sp_el0;
      bVar4 = (int *)0xfffffffffffffffb < param_5;
      piVar3 = param_5 + 1;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4) ||
          piVar3 == (int *)(uVar2 + !bVar4)) {
        if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (int *)0x0;
        }
        uVar6 = FUN_ffffff800808f4d0((long)*param_5);
        *(undefined4 *)(param_1 + 0x618) = uVar6;
        return 0;
      }
    }
    else if (param_4 == 0x2272) {
      uVar9 = *(uint *)(param_1 + 0x5dc);
      if (0x3fffff < uVar9) {
        uVar9 = 0x3fffff;
      }
      lVar7 = sp_el0;
      iVar5 = uVar9 * 0x200;
      if (*(int *)(param_1 + 0x61c) < (int)(uVar9 * 0x200)) {
        iVar5 = *(int *)(param_1 + 0x61c);
      }
      bVar4 = (int *)0xfffffffffffffffb < param_5;
      piVar3 = param_5 + 1;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4) ||
          piVar3 == (int *)(uVar2 + !bVar4)) {
        if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (int *)0x0;
        }
        *param_5 = iVar5;
        return 0;
      }
    }
    else {
      if (param_4 == 0x2275) {
        lVar7 = sp_el0;
        bVar4 = (int *)0xfffffffffffffffb < param_5;
        piVar3 = param_5 + 1;
        uVar2 = 0;
        if (!bVar4 || piVar3 == (int *)0x0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar3,~uVar2) || CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4)) &&
            piVar3 != (int *)(uVar2 + !bVar4)) {
          return -0xe;
        }
        if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (int *)0x0;
        }
        iVar5 = *param_5;
        if (iVar5 < 0) {
          return -0x16;
        }
        uVar9 = *(uint *)(param_1 + 0x5dc);
        if (0x3fffff < uVar9) {
          uVar9 = 0x3fffff;
        }
        iVar1 = uVar9 * 0x200;
        if (iVar5 < (int)(uVar9 * 0x200)) {
          iVar1 = iVar5;
        }
        *(int *)(param_1 + 0x61c) = iVar1;
        return 0;
      }
      if (param_4 != 0x2203) {
        return -0x19;
      }
      lVar7 = sp_el0;
      bVar4 = (int *)0xfffffffffffffffb < param_5;
      piVar3 = param_5 + 1;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar3,~uVar2) && !CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4) ||
          piVar3 == (int *)(uVar2 + !bVar4)) {
        if (((ulong)param_5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (int *)0x0;
        }
        *param_5 = 1;
        return 0;
      }
    }
  }
  else {
    if (param_4 == 0x5319) {
      iVar5 = FUN_ffffff80082607e8(param_1,param_2,3);
      return iVar5;
    }
    if (param_4 < 0x5319) {
      if (param_4 != 0x2285) {
        if (param_4 == 0x5309) {
          iVar5 = FUN_ffffff80082607e8(param_1,param_2,2);
          return iVar5;
        }
        return -0x19;
      }
      lVar7 = sp_el0;
      bVar4 = (int *)0xffffffffffffffa7 < param_5;
      piVar3 = param_5 + 0x16;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar2) || CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4)) &&
          piVar3 != (int *)(uVar2 + !bVar4)) {
        return -0xe;
      }
      lVar8 = FUN_ffffff800826f680(&local_58,param_5,0x58);
      if (lVar8 != 0) {
        return -0xe;
      }
      iVar5 = FUN_ffffff80082602f0(param_1,param_2,&local_58,param_3);
      if (iVar5 == -0xe) {
        return -0xe;
      }
      bVar4 = (int *)0xffffffffffffffa7 < param_5;
      piVar3 = param_5 + 0x16;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar2) || CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4)) &&
          piVar3 != (int *)(uVar2 + !bVar4)) {
        return -0xe;
      }
      lVar7 = FUN_ffffff800826fd00(param_5,&local_58,0x58);
    }
    else {
      if (param_4 == 0x5386) {
        iVar5 = FUN_ffffff800825fda0(param_5);
        return iVar5;
      }
      if (param_4 != 0x5393) {
        if (param_4 == 0x5382) {
          iVar5 = FUN_ffffff800825fda0(param_5);
          return iVar5;
        }
        return -0x19;
      }
      lVar7 = sp_el0;
      bVar4 = (int *)0xffffffffffffffbf < param_5;
      piVar3 = param_5 + 0x10;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar2) || CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4)) &&
          piVar3 != (int *)(uVar2 + !bVar4)) {
        return -0xe;
      }
      lVar7 = FUN_ffffff800826f680(auStack_98,param_5,0x40);
      if (lVar7 != 0) {
        return -0xe;
      }
      local_68 = FUN_ffffff800808f4d0((long)local_68);
      local_40 = (int *)0x0;
      local_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      local_10 = 0;
      _local_50 = CONCAT44(local_80,0xc);
      local_8 = 0;
      switch(local_70) {
      case 0:
        local_58 = 0xfffffffb00000053;
        break;
      case 1:
        local_58 = 0xfffffffe00000053;
        break;
      case 2:
        local_58 = 0xfffffffd00000053;
        break;
      case 3:
        local_58 = 0xffffffff00000053;
        break;
      default:
        return -0x16;
      }
      local_48 = local_88;
      local_38 = local_78;
      if (local_78 != 0) {
        _local_50 = CONCAT62(stack0xffffffffffffffb2,0x400c);
      }
      uVar6 = FUN_ffffff800808f070((long)local_68);
      local_30 = CONCAT44(local_30._4_4_,uVar6);
      _local_50 = CONCAT71(stack0xffffffffffffffb1,0xc);
      local_40 = param_5;
      iVar5 = FUN_ffffff80082602f0(param_1,param_2,&local_58,param_3);
      if (iVar5 == -0xe) {
        return -0xe;
      }
      if ((char)local_18 != '\0') {
        iVar5 = -5;
      }
      local_80 = (undefined4)local_10;
      lVar7 = sp_el0;
      bVar4 = (int *)0xffffffffffffffbf < param_5;
      piVar3 = param_5 + 0x10;
      uVar2 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar2) || CARRY8((long)piVar3 + ~uVar2,(ulong)bVar4)) &&
          piVar3 != (int *)(uVar2 + !bVar4)) {
        return -0xe;
      }
      iStack_7c = iVar5;
      lVar7 = FUN_ffffff800826fd00(param_5,auStack_98,0x40);
    }
    if (lVar7 == 0) {
      return iVar5;
    }
  }
  return -0xe;
}

