// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008349fe8
// address: 0xffffff8008349fe8
// body: available
// range: 0xffffff8008349fe8-0xffffff800834a12b inclusive
// range: 0xffffff800834a130-0xffffff800834a13b inclusive
// range: 0xffffff800834a140-0xffffff800834a163 inclusive
// range: 0xffffff800834a168-0xffffff800834a1fb inclusive
// range: 0xffffff800834a200-0xffffff800834a32b inclusive
// range: 0xffffff800834a330-0xffffff800834a38b inclusive
// range: 0xffffff800834a390-0xffffff800834a39b inclusive
// range: 0xffffff800834a3a0-0xffffff800834a3eb inclusive
// range: 0xffffff800834a3f0-0xffffff800834a3f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008349fe8(long param_1,byte *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  if ((*(long *)(*(long *)(lVar5 + 0x610) + 0x180) != param_1) &&
     (cVar7 = FUN_ffffff800802b418(0x15), cVar7 == '\0')) {
    return -1;
  }
  lVar5 = sp_el0;
  bVar6 = (byte *)0xfffffffffffffffe < param_2;
  pbVar1 = param_2 + 1;
  uVar2 = 0;
  if (!bVar6 || pbVar1 == (byte *)0x0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    pbVar1 = (byte *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6)) &&
      pbVar1 != (byte *)(uVar2 + !bVar6)) goto LAB_ffffff800834a0c4;
  pbVar1 = param_2;
  if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
    pbVar1 = (byte *)0x0;
  }
  switch(*pbVar1) {
  case 2:
    FUN_ffffff80080780b8();
    iVar9 = FUN_ffffff8008340d20(param_2 + 1,param_1);
    FUN_ffffff8008079870();
    break;
  case 3:
    iVar9 = FUN_ffffff8008341560(param_1);
    break;
  case 4:
    FUN_ffffff80080780b8();
    iVar9 = 0;
    FUN_ffffff8008349368(0);
    FUN_ffffff8008079870();
    break;
  case 5:
    FUN_ffffff80080780b8();
    iVar9 = FUN_ffffff8008340c98(param_2);
    FUN_ffffff8008079870();
    break;
  case 6:
    uVar8 = FUN_ffffff8008344f88();
    lVar5 = sp_el0;
    bVar6 = (byte *)0xfffffffffffffffe < param_2;
    pbVar1 = param_2 + 1;
    uVar2 = 0;
    if (!bVar6 || pbVar1 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      pbVar1 = (byte *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)pbVar1,~uVar2) && !CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6) ||
        pbVar1 == (byte *)(uVar2 + !bVar6)) {
      if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_2 = (byte *)0x0;
      }
code_r0xffffff800834a31c:
      *param_2 = (byte)uVar8;
      return 0;
    }
    goto LAB_ffffff800834a0c4;
  case 7:
    FUN_ffffff80080780b8();
    bVar4 = *(byte *)(*(long *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28) + 0x283)
    ;
    FUN_ffffff8008079870();
    lVar5 = sp_el0;
    bVar6 = (byte *)0xfffffffffffffffe < param_2;
    pbVar1 = param_2 + 1;
    uVar2 = 0;
    if (!bVar6 || pbVar1 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      pbVar1 = (byte *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)pbVar1,~uVar2) && !CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6) ||
        pbVar1 == (byte *)(uVar2 + !bVar6)) {
      if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_2 = (byte *)0x0;
      }
      *param_2 = bVar4 & 3;
      return 0;
    }
    goto LAB_ffffff800834a0c4;
  default:
    iVar9 = -0x16;
    break;
  case 10:
    FUN_ffffff80080780b8();
    pbVar1 = param_2 + 1;
    lVar5 = sp_el0;
    bVar6 = (byte *)0xfffffffffffffffe < pbVar1;
    param_2 = param_2 + 2;
    uVar2 = 0;
    if (!bVar6 || param_2 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      param_2 = (byte *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_2,~uVar2) || CARRY8((ulong)(param_2 + ~uVar2),(ulong)bVar6)) &&
        param_2 != (byte *)(uVar2 + !bVar6)) {
      iVar9 = -0xe;
      FUN_ffffff8008079870();
    }
    else {
      if (((ulong)pbVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        pbVar1 = (byte *)0x0;
      }
      _DAT_ffffff8008ace7ac = (uint)*pbVar1;
      if (3 < _DAT_ffffff8008ace7ac) {
        _DAT_ffffff8008ace7ac = 0;
      }
      iVar9 = 0;
      FUN_ffffff8008079870();
    }
    return iVar9;
  case 0xb:
    cVar7 = FUN_ffffff800802b418(0x15);
    if (cVar7 == '\0') {
      return -1;
    }
    lVar5 = sp_el0;
    pbVar1 = param_2 + 1;
    bVar6 = (byte *)0xfffffffffffffffe < pbVar1;
    param_2 = param_2 + 2;
    uVar2 = 0;
    if (!bVar6 || param_2 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      param_2 = (byte *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_2,~uVar2) && !CARRY8((ulong)(param_2 + ~uVar2),(ulong)bVar6) ||
        param_2 == (byte *)(uVar2 + !bVar6)) {
      if (((ulong)pbVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        pbVar1 = (byte *)0x0;
      }
      Hint_Prefetch(0xffffff8008ace7d4,2,0,1);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0xffffff8008ace7d4,0x10);
        if (bVar6) {
          _DAT_ffffff8008ace7d4 = (uint)*pbVar1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      return 0;
    }
    goto LAB_ffffff800834a0c4;
  case 0xc:
    iVar9 = _DAT_ffffff8008acd90c;
    break;
  case 0xd:
    lVar5 = sp_el0;
    pbVar1 = param_2 + 4;
    bVar6 = (byte *)0xfffffffffffffffb < pbVar1;
    param_2 = param_2 + 8;
    uVar2 = 0;
    if (!bVar6 || param_2 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      param_2 = (byte *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_2,~uVar2) && !CARRY8((ulong)(param_2 + ~uVar2),(ulong)bVar6) ||
        param_2 == (byte *)(uVar2 + !bVar6)) {
      if (((ulong)pbVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        pbVar1 = (byte *)0x0;
      }
      uVar3 = *(undefined4 *)pbVar1;
      FUN_ffffff80080780b8();
      FUN_ffffff8008349dc8
                (*(undefined8 *)(&DAT_ffffff8008acdb28 + (long)_DAT_ffffff8008acd90c * 0x28),uVar3);
      FUN_ffffff8008079870();
      return 0;
    }
    goto LAB_ffffff800834a0c4;
  case 0xe:
    FUN_ffffff80080780b8();
    iVar9 = 0;
    _DAT_ffffff8008ace7d8 = 1;
    FUN_ffffff8008347998(0);
    FUN_ffffff8008079870();
    break;
  case 0xf:
    iVar9 = _DAT_ffffff8008acd908;
    break;
  case 0x11:
    lVar5 = sp_el0;
    bVar6 = (byte *)0xfffffffffffffffe < param_2;
    pbVar1 = param_2 + 1;
    uVar2 = 0;
    if (!bVar6 || pbVar1 == (byte *)0x0) {
      uVar2 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      pbVar1 = (byte *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)pbVar1,~uVar2) && !CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6) ||
        pbVar1 == (byte *)(uVar2 + !bVar6)) {
      if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_2 = (byte *)0x0;
      }
      uVar8 = _DAT_ffffff8008ace7d4;
      goto code_r0xffffff800834a31c;
    }
LAB_ffffff800834a0c4:
    iVar9 = -0xe;
  }
  return iVar9;
}

