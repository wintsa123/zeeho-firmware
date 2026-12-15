// 功能：功能未能确认；可见将 0x71 写入 plVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800828fc98
// address: 0xffffff800828fc98
// body: available
// range: 0xffffff800828fc98-0xffffff800828ff8b inclusive
// range: 0xffffff800828ff90-0xffffff800829001b inclusive
// range: 0xffffff8008290020-0xffffff800829003b inclusive
// range: 0xffffff8008290040-0xffffff800829004b inclusive
// range: 0xffffff8008290050-0xffffff8008290063 inclusive
// range: 0xffffff8008290068-0xffffff800829007f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800828fc98(long *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  if (param_1 == (long *)0x0) {
    return 0xfffffffe;
  }
  plVar7 = (long *)param_1[7];
  if (((plVar7 == (long *)0x0) || (5 < param_2)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return 0xfffffffe;
  }
  if (param_2 != 5 && (int)plVar7[1] == 0x29a) {
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
    return 0xfffffffb;
  }
  iVar5 = *(int *)((long)plVar7 + 0x34);
  *plVar7 = (long)param_1;
  *(uint *)((long)plVar7 + 0x34) = param_2;
  if ((int)plVar7[1] == 0x2a) {
    uVar4 = *(int *)((long)plVar7 + 0xac) + -1 >> 1;
    if (3 < uVar4) {
      uVar4 = 3;
    }
    uVar2 = *(int *)((long)plVar7 + 0x3c) * 0x1000 - 0x7800U | uVar4 << 6;
    uVar4 = uVar2 | 0x20;
    if (*(int *)((long)plVar7 + 0x94) == 0) {
      uVar4 = uVar2;
    }
    lVar3 = plVar7[5];
    *(undefined4 *)(plVar7 + 1) = 0x71;
    iVar1 = (uVar4 / 0x1f) * 0x1f + 0x1f;
    *(int *)(plVar7 + 5) = (int)lVar3 + 1;
    *(char *)(plVar7[2] + (long)(int)lVar3) = (char)((uint)iVar1 >> 8);
    lVar3 = plVar7[5];
    *(int *)(plVar7 + 5) = (int)lVar3 + 1;
    *(char *)(plVar7[2] + (long)(int)lVar3) = (char)iVar1;
    if (*(int *)((long)plVar7 + 0x94) != 0) {
      lVar6 = param_1[10];
      lVar3 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar3 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar3) = (char)((ulong)lVar6 >> 0x18);
      lVar3 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar3 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar3) = (char)((ulong)lVar6 >> 0x10);
      lVar3 = param_1[10];
      lVar6 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar6 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar6) = (char)((ulong)lVar3 >> 8);
      lVar6 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar6 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar6) = (char)lVar3;
    }
    param_1[10] = 1;
  }
  if ((int)plVar7[5] == 0) {
    if (param_1[1] == 0) {
      if (param_2 != 5 && (int)param_2 <= iVar5) {
        return 0xfffffffb;
      }
      iVar5 = (int)plVar7[1];
      goto LAB_ffffff800828fd28;
    }
    if ((int)plVar7[1] == 0x29a) {
      return 0xfffffffb;
    }
  }
  else {
    FUN_ffffff800828f128(param_1);
    if (param_1[4] == 0) goto LAB_ffffff800828fff4;
    iVar5 = (int)plVar7[1];
    if (iVar5 == 0x29a) {
      if (param_1[1] != 0) {
        return 0xfffffffb;
      }
    }
    else if (param_1[1] != 0) goto LAB_ffffff800828fd54;
LAB_ffffff800828fd28:
    if (*(int *)((long)plVar7 + 0x9c) == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (iVar5 == 0x29a) goto LAB_ffffff800828fdb0;
    }
  }
LAB_ffffff800828fd54:
  uVar4 = (**(code **)(&DAT_ffffff80086c5770 + (long)*(int *)((long)plVar7 + 0xac) * 0x10))
                    (plVar7,param_2);
  if (uVar4 - 2 < 2) {
    *(undefined4 *)(plVar7 + 1) = 0x29a;
  }
  if ((uVar4 & 0xfffffffd) == 0) {
    if (param_1[4] == 0) {
      *(undefined4 *)((long)plVar7 + 0x34) = 0xffffffff;
      return 0;
    }
    return 0;
  }
  if (uVar4 != 1) {
LAB_ffffff800828fdb0:
    if (param_2 != 5) {
      return 0;
    }
    if (*(int *)((long)plVar7 + 0x2c) == 0) {
      lVar6 = param_1[10];
      lVar3 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar3 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar3) = (char)((ulong)lVar6 >> 0x18);
      lVar3 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar3 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar3) = (char)((ulong)lVar6 >> 0x10);
      lVar3 = param_1[10];
      lVar6 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar6 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar6) = (char)((ulong)lVar3 >> 8);
      lVar6 = plVar7[5];
      *(int *)(plVar7 + 5) = (int)lVar6 + 1;
      *(char *)(plVar7[2] + (long)(int)lVar6) = (char)lVar3;
      FUN_ffffff800828f128(param_1);
      *(undefined4 *)((long)plVar7 + 0x2c) = 0xffffffff;
      return (ulong)((int)plVar7[5] == 0);
    }
    return 1;
  }
  if (param_2 == 1) {
    FUN_ffffff8008291840(plVar7);
  }
  else if (param_2 == 2) {
    FUN_ffffff8008291748();
  }
  else {
    FUN_ffffff8008291588(plVar7,0,0,0);
    if (param_2 != 4) {
      FUN_ffffff800828f128(param_1);
      if (param_1[4] != 0) goto LAB_ffffff800828fdb0;
      goto LAB_ffffff800828fff4;
    }
    *(undefined2 *)(plVar7[0xc] + (ulong)(*(int *)((long)plVar7 + 0x6c) - 1) * 2) = 0;
    FUN_ffffff8008270600(plVar7[0xc],0,(ulong)(*(int *)((long)plVar7 + 0x6c) - 1) << 1);
  }
  FUN_ffffff800828f128(param_1);
  if (param_1[4] != 0) {
    return 0;
  }
LAB_ffffff800828fff4:
  *(undefined4 *)((long)plVar7 + 0x34) = 0xffffffff;
  return 0;
}

