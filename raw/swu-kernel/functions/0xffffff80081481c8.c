// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081481c8
// address: 0xffffff80081481c8
// body: available
// range: 0xffffff80081481c8-0xffffff800814833b inclusive
// range: 0xffffff8008148340-0xffffff800814839b inclusive
// range: 0xffffff80081483a0-0xffffff80081483cb inclusive
// range: 0xffffff80081483d0-0xffffff800814842b inclusive
// range: 0xffffff8008148430-0xffffff8008148453 inclusive
// range: 0xffffff8008148458-0xffffff8008148497 inclusive
// range: 0xffffff800814849c-0xffffff80081484b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_ffffff80081481c8(ulong *param_1,ulong param_2,char param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  byte *pbVar6;
  byte bVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  ulong uVar11;
  
  param_2 = param_2 & 0x1ffffffffffffff;
  FUN_ffffff8008014090();
  uVar5 = param_1[0xd];
  pbVar6 = (byte *)(uVar5 + param_2);
  bVar1 = *(byte *)(uVar5 + param_2);
  bVar7 = bVar1 & 0xbf;
  bVar9 = bVar1 & 0x40;
  if (param_3 == '@') {
    bVar9 = 0;
  }
  else if (bVar7 == 0xbf) {
    bVar7 = 0;
  }
  else if ((bVar1 & 0x3f) < 0x3f) {
    if (bVar7 == 0x80) {
      cVar4 = FUN_ffffff80081477d0(uVar5,param_2,0xffffff80);
      if (cVar4 == '\0') {
        bVar7 = 0x3e;
        pbVar6 = (byte *)(param_1[0xd] + param_2);
      }
      else {
        bVar7 = 0xbe;
        pbVar6 = (byte *)(param_1[0xd] + param_2);
      }
    }
    else {
      bVar7 = bVar7 - 1;
    }
  }
  bVar7 = bVar7 | bVar9;
  *pbVar6 = bVar7;
  if (bVar7 == 0) {
    uVar5 = param_1[0xe];
    uVar11 = param_2 >> 8;
    if (uVar5 != 0) {
      uVar10 = *(uint *)(uVar5 + uVar11 * 4);
      uVar3 = (uVar10 & 0xffffff) - 1;
      *(uint *)(uVar5 + uVar11 * 4) = uVar10 & 0xff000000 | uVar3 & 0xffffff;
      if ((uVar3 & 0xffffff) == 0) {
        uVar10 = (uint)(param_2 >> 8);
        if ((*param_1 & 0x202) == 0x202) {
          FUN_ffffff8008270600(param_1[0xd] + (uVar11 & 0xffffff) * 0x100,0x3f,0x100);
          if ((*(byte *)((long)param_1 + 0x10b) >> 1 & 1) == 0) {
            uVar5 = (ulong)*(uint *)((long)param_1 + 0x10c) & 0xffffff;
            *(uint *)(param_1[0xe] + uVar5 * 4) =
                 *(uint *)(param_1[0xe] + uVar5 * 4) & 0xff000000 | uVar10 & 0xffffff;
            *(undefined1 *)((long)param_1 + 0x10f) = 0;
            *(uint *)((long)param_1 + 0x10c) =
                 *(uint *)((long)param_1 + 0x10c) & 0xff000000 | uVar10 & 0xffffff;
          }
          else {
            *(undefined1 *)((long)param_1 + 0x10b) = 0;
            *(undefined1 *)((long)param_1 + 0x10f) = 0;
            *(uint *)(param_1 + 0x21) = (uint)param_1[0x21] & 0xff000000 | uVar10 & 0xffffff;
            *(uint *)((long)param_1 + 0x10c) =
                 *(uint *)((long)param_1 + 0x10c) & 0xff000000 | uVar10 & 0xffffff;
          }
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_1 + 0x1d);
        }
        else {
          *(undefined1 *)(uVar5 + uVar11 * 4 + 3) = 1;
          if ((*(byte *)((long)param_1 + 0x7b) >> 1 & 1) == 0) {
            uVar11 = (ulong)*(uint *)((long)param_1 + 0x7c) & 0xffffff;
            *(uint *)(uVar5 + uVar11 * 4) =
                 *(uint *)(uVar5 + uVar11 * 4) & 0xff000000 | uVar10 & 0xffffff;
            *(undefined1 *)((long)param_1 + 0x7f) = 0;
            *(uint *)((long)param_1 + 0x7c) =
                 *(uint *)((long)param_1 + 0x7c) & 0xff000000 | uVar10 & 0xffffff;
          }
          else {
            *(undefined1 *)((long)param_1 + 0x7b) = 0;
            *(undefined1 *)((long)param_1 + 0x7f) = 0;
            *(uint *)(param_1 + 0xf) = (uint)param_1[0xf] & 0xff000000 | uVar10 & 0xffffff;
            *(uint *)((long)param_1 + 0x7c) =
                 *(uint *)((long)param_1 + 0x7c) & 0xff000000 | uVar10 & 0xffffff;
          }
        }
      }
    }
    if (param_2 < (uint)param_1[0x10]) {
      *(int *)(param_1 + 0x10) = (int)param_2;
    }
    uVar10 = *(uint *)((long)param_1 + 0x84);
    if (((uVar10 < param_2) && (*(int *)((long)param_1 + 0x84) = (int)param_2, uVar10 == 0)) &&
       (((uint)*param_1 >> 1 & 1) != 0)) {
      FUN_ffffff8008683b40(0xffffff8008ab2da0);
      if (param_1 + 10 != (ulong *)param_1[10]) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008148498);
        (*pcVar8)();
      }
      if (param_1 + 10 == (ulong *)param_1[10]) {
        FUN_ffffff8008275868(param_1 + 7,&PTR_DAT_ffffff80089e63c0);
      }
      FUN_ffffff8008683fb8(0xffffff8008ab2da0);
    }
    Hint_Prefetch(0xffffff8008ab2d88,2,0,1);
    do {
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008ab2d88,0x10);
      if (bVar2) {
        cVar4 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008ab2d88 = _DAT_ffffff8008ab2d88 + 1;
      }
    } while (cVar4 != '\0');
    *(int *)((long)param_1 + 0x8c) = *(int *)((long)param_1 + 0x8c) + -1;
    if (((uint)*param_1 >> 6 & 1) != 0) {
      pcVar8 = *(code **)(*(long *)(*(long *)(param_1[0x1a] + 0x88) + 0x398) + 0x58);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1[0x1a],param_2);
        return 0;
      }
    }
  }
  return bVar7;
}

