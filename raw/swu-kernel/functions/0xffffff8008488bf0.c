// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008488bf0
// address: 0xffffff8008488bf0
// body: available
// range: 0xffffff8008488bf0-0xffffff8008488d73 inclusive
// range: 0xffffff8008488d78-0xffffff8008488e7b inclusive
// range: 0xffffff8008488e80-0xffffff8008488e8b inclusive
// range: 0xffffff8008488e90-0xffffff8008488edb inclusive
// range: 0xffffff8008488ee0-0xffffff8008488f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008488bf0(undefined8 param_1,ulong param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulong uVar4;
  bool bVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x110);
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  lVar9 = sp_el0;
  bVar5 = 0xffffffffffffffbf < param_2;
  uVar1 = param_2 + 0x40;
  uVar4 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar9 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
    lVar9 = 0;
    lVar8 = 0x40;
LAB_ffffff8008488c64:
    uVar6 = 0xfffffff2;
    FUN_ffffff8008270600(lVar7 + lVar9,0,lVar8);
    goto LAB_ffffff8008488c78;
  }
  lVar8 = FUN_ffffff800826f680(lVar7,param_2,0x40);
  if (lVar8 != 0) {
    lVar9 = 0x40 - lVar8;
    goto LAB_ffffff8008488c64;
  }
  bVar5 = 0xfffffffffffffff3 < param_2 + 0x40;
  uVar1 = param_2 + 0x4c;
  uVar4 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar9 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
    lVar9 = 0;
    lVar8 = 0xc;
LAB_ffffff8008488cd8:
    uVar6 = 0xfffffff2;
    FUN_ffffff8008270600(lVar7 + 0x40 + lVar9,0,lVar8);
    goto LAB_ffffff8008488c78;
  }
  lVar8 = FUN_ffffff800826f680(lVar7 + 0x40,param_2 + 0x40,0xc);
  if (lVar8 != 0) {
    lVar9 = 0xc - lVar8;
    goto LAB_ffffff8008488cd8;
  }
  puVar2 = (undefined4 *)(param_2 + 0x4c);
  bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x50;
  uVar4 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar4 = *(ulong *)(lVar9 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
    uVar6 = 0xfffffff2;
    *(undefined4 *)(lVar7 + 0x4c) = 0;
    goto LAB_ffffff8008488c78;
  }
  if (((ulong)puVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar2 = (undefined4 *)0x0;
  }
  *(undefined4 *)(lVar7 + 0x4c) = *puVar2;
  switch(*(undefined4 *)(lVar7 + 0x40)) {
  case 1:
  case 2:
    lVar9 = sp_el0;
    piVar3 = (int *)(param_2 + 0x50);
    bVar5 = (int *)0xfffffffffffffffb < piVar3;
    uVar1 = param_2 + 0x54;
    uVar4 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar4 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
      *(undefined8 *)(lVar7 + 0x50) = 0;
      uVar6 = 0xfffffff2;
      break;
    }
    if (((ulong)piVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar3 = (int *)0x0;
    }
    *(long *)(lVar7 + 0x50) = (long)*piVar3;
    piVar3 = (int *)(param_2 + 0x54);
    bVar5 = (int *)0xfffffffffffffffb < piVar3;
    uVar1 = param_2 + 0x58;
    uVar4 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar4 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
      uVar6 = 0xfffffff2;
      *(undefined8 *)(lVar7 + 0x58) = 0;
      break;
    }
    if (((ulong)piVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar3 = (int *)0x0;
    }
    *(long *)(lVar7 + 0x58) = (long)*piVar3;
    piVar3 = (int *)(param_2 + 0x58);
    bVar5 = (int *)0xfffffffffffffffb < piVar3;
    param_2 = param_2 + 0x5c;
    uVar1 = 0;
    if (!bVar5 || param_2 == 0) {
      uVar1 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      param_2 = 0xffffffffffffffff;
    }
    if ((CARRY8(param_2,~uVar1) || CARRY8(param_2 + ~uVar1,(ulong)bVar5)) &&
        param_2 != uVar1 + !bVar5) {
      uVar6 = 0xfffffff2;
      *(undefined8 *)(lVar7 + 0x60) = 0;
      break;
    }
    if (((ulong)piVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar3 = (int *)0x0;
    }
    *(long *)(lVar7 + 0x60) = (long)*piVar3;
  default:
switchD_ffffff8008488d70_caseD_4:
    uVar6 = FUN_ffffff8008488770(param_1,lVar7,param_3);
    break;
  case 3:
    lVar9 = sp_el0;
    bVar5 = 0xffffffffffffffa7 < param_2 + 0x50;
    uVar1 = param_2 + 0xa8;
    uVar4 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar4 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
      lVar8 = 0;
      lVar9 = 0x58;
    }
    else {
      lVar9 = FUN_ffffff800826f680(lVar7 + 0x50,param_2 + 0x50,0x58);
      if (lVar9 == 0) {
        *(ulong *)(lVar7 + 0x98) = (ulong)*(uint *)(lVar7 + 0x98);
        goto switchD_ffffff8008488d70_caseD_4;
      }
      lVar8 = 0x58 - lVar9;
    }
    goto LAB_ffffff8008488ec4;
  case 6:
    lVar9 = sp_el0;
    bVar5 = 0xffffffffffffffe7 < param_2 + 0x50;
    uVar1 = param_2 + 0x68;
    uVar4 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar4 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar4) || CARRY8(uVar1 + ~uVar4,(ulong)bVar5)) && uVar1 != uVar4 + !bVar5) {
      lVar8 = 0;
      lVar9 = 0x18;
    }
    else {
      lVar9 = FUN_ffffff800826f680(lVar7 + 0x50,param_2 + 0x50,0x18);
      if (lVar9 == 0) goto switchD_ffffff8008488d70_caseD_4;
      lVar8 = 0x18 - lVar9;
    }
LAB_ffffff8008488ec4:
    uVar6 = 0xfffffff2;
    FUN_ffffff8008270600(lVar7 + 0x50 + lVar8,0,lVar9);
  }
LAB_ffffff8008488c78:
  FUN_ffffff8008151e68(lVar7);
  return uVar6;
}

