// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800843b768
// address: 0xffffff800843b768
// body: available
// range: 0xffffff800843b768-0xffffff800843b7b3 inclusive
// range: 0xffffff800843b7b8-0xffffff800843b7fb inclusive
// range: 0xffffff800843b800-0xffffff800843b87b inclusive
// range: 0xffffff800843b880-0xffffff800843b93b inclusive
// range: 0xffffff800843b940-0xffffff800843b963 inclusive
// range: 0xffffff800843b968-0xffffff800843b973 inclusive
// range: 0xffffff800843b978-0xffffff800843b983 inclusive
// range: 0xffffff800843b988-0xffffff800843b9cb inclusive
// range: 0xffffff800843b9d0-0xffffff800843b9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800843b768(long param_1,int param_2,ulong *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ushort *puVar8;
  long lVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  puVar8 = *(ushort **)(param_1 + 200);
  local_4 = (int)param_3;
  switch(param_2) {
  case 0x701:
    if (param_3 < (ulong *)0x80000000) {
      *(int *)(*(long *)(puVar8 + 0xc) + 0x6c) = local_4;
      return 0;
    }
    goto LAB_ffffff800843b9d0;
  case 0x702:
    if (param_3 < (ulong *)0x80000000) {
      lVar7 = *(long *)(puVar8 + 0xc);
      uVar4 = FUN_ffffff800808f218(local_4 * 10);
      *(undefined4 *)(lVar7 + 0x68) = uVar4;
      return 0;
    }
    goto LAB_ffffff800843b9d0;
  case 0x703:
  case 0x706:
    if ((param_3 < &DAT_00000400) && ((*puVar8 & 0x10) != 0 || param_3 < (ulong *)0x80)) {
      if (param_2 == 0x703) {
        lVar9 = *(long *)(puVar8 + 0xc);
        lVar7 = *(long *)(lVar9 + 0x70);
        if ((((lVar7 != 0) && (*(undefined **)(lVar7 + 0x58) == &DAT_ffffff8008a5ff60)) &&
            (lVar7 + -0x70 != 0)) &&
           (iVar5 = FUN_ffffff800843ae28(lVar7 + -0x70,(ulong)param_3 & 0xffffffff), iVar5 != 0)) {
          return -0x10;
        }
        iVar5 = FUN_ffffff80083705d8(lVar9 + 0x70,&local_4,FUN_ffffff800843b3f8);
        if (iVar5 != 0) {
          return -0x10;
        }
      }
      puVar8[1] = (ushort)param_3;
      return 0;
    }
LAB_ffffff800843b9d0:
    lVar7 = -0x16;
    break;
  case 0x704:
    lVar7 = 0;
    if (param_3 == (ulong *)0x0) {
      *puVar8 = *puVar8 & 0xffef;
    }
    else {
      *puVar8 = *puVar8 | 0x10;
    }
    break;
  case 0x705:
    uVar6 = (**(code **)(*(long *)(*(long *)(puVar8 + 0xc) + 0x10) + 0x10))(*(long *)(puVar8 + 0xc))
    ;
    lVar9 = sp_el0;
    bVar3 = (ulong *)0xfffffffffffffff7 < param_3;
    puVar2 = param_3 + 1;
    uVar1 = 0;
    if (!bVar3 || puVar2 == (ulong *)0x0) {
      uVar1 = *(ulong *)(lVar9 + 8);
    }
    if (bVar3) {
      puVar2 = (ulong *)0xffffffffffffffff;
    }
    lVar7 = -0xe;
    if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((ulong)((long)puVar2 + ~uVar1),(ulong)bVar3) ||
        puVar2 == (ulong *)(uVar1 + !bVar3)) {
      if (((ulong)param_3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (ulong *)0x0;
      }
      *param_3 = uVar6 & 0xffffffff;
      lVar7 = 0;
    }
    break;
  case 0x707:
    iVar5 = FUN_ffffff800843b4a8(puVar8 + 0xc,param_3);
    return (long)iVar5;
  case 0x708:
    lVar7 = 0;
    if (param_3 == (ulong *)0x0) {
      *puVar8 = *puVar8 & 0xfffb;
    }
    else {
      *puVar8 = *puVar8 | 4;
    }
    break;
  default:
    lVar7 = -0x19;
    break;
  case 0x720:
    iVar5 = FUN_ffffff800843af20(puVar8,param_3);
    return (long)iVar5;
  }
  return lVar7;
}

