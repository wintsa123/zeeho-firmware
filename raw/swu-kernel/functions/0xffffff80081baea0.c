// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081baea0
// address: 0xffffff80081baea0
// body: available
// range: 0xffffff80081baea0-0xffffff80081baf43 inclusive
// range: 0xffffff80081baf48-0xffffff80081bb00b inclusive
// range: 0xffffff80081bb010-0xffffff80081bb0cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081baea0(short *param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  short *psVar6;
  short *psVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *local_90;
  byte *pbStack_88;
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  if (*param_1 != 0x2123) {
    return 0xfffffff8;
  }
  if ((*(uint *)(param_1 + 0x6c) >> 2 & 1) == 0) {
    uVar5 = 0;
    if (*(long *)(param_1 + 0x54) != 0) {
      piVar1 = (int *)(*(long *)(*(long *)(param_1 + 0x54) + 0x20) + 0x148);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar5 = *(undefined8 *)(param_1 + 0x54);
    }
    FUN_ffffff800815d7d8(uVar5);
    *(char *)((long)param_1 + 0x7f) = '\0';
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
    psVar6 = (short *)FUN_ffffff8008270800(param_1,10);
    if (psVar6 == (short *)0x0) {
      psVar6 = (short *)((long)param_1 + 0x7f);
    }
    *(char *)psVar6 = '\0';
    if ((param_1 < psVar6) &&
       (psVar7 = (short *)((long)psVar6 + -1),
       *(char *)((long)psVar6 + -1) == '\t' || *(char *)((long)psVar6 + -1) == ' ')) {
      do {
        *(char *)psVar7 = '\0';
        if (param_1 == psVar7) break;
        psVar7 = (short *)((long)psVar7 + -1);
      } while (*(char *)psVar7 == ' ' || *(char *)psVar7 == '\t');
    }
    bVar2 = *(byte *)(param_1 + 1);
    pbStack_88 = (byte *)(param_1 + 1);
    if (bVar2 == 9 || bVar2 == 0x20) {
      do {
        pbStack_88 = pbStack_88 + 1;
        bVar2 = *pbStack_88;
      } while (bVar2 == 0x20 || bVar2 == 9);
    }
    if (bVar2 == 0) {
      return 0xfffffff8;
    }
    bVar2 = *pbStack_88;
    local_90 = (byte *)0x0;
    pbVar9 = pbStack_88;
    if ((bVar2 & 0xdf) != 0 && bVar2 != 9) {
      do {
        pbVar9 = pbVar9 + 1;
        bVar2 = *pbVar9;
      } while ((bVar2 & 0xdf) != 0 && bVar2 != 9);
    }
    pbVar10 = pbVar9;
    if (bVar2 == 9 || bVar2 == 0x20) {
      do {
        pbVar9 = pbVar10 + 1;
        *pbVar10 = 0;
        bVar2 = *pbVar9;
        pbVar10 = pbVar9;
      } while (bVar2 == 0x20 || bVar2 == 9);
    }
    if (bVar2 != 0) {
      local_90 = pbVar9;
    }
    FUN_ffffff8008278568(auStack_80);
    uVar8 = FUN_ffffff80081636f0(param_1);
    if (((int)uVar8 == 0) &&
       (uVar8 = FUN_ffffff8008162b68(1,param_1 + 0x68,param_1), -1 < (int)uVar8)) {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      if (local_90 != (byte *)0x0) {
        uVar8 = FUN_ffffff8008162b68(1,&local_90,param_1);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
      uVar8 = FUN_ffffff8008162b68(1,&pbStack_88,param_1);
      if ((int)uVar8 == 0) {
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        uVar8 = FUN_ffffff8008162360(auStack_80,param_1);
        if ((-1 < (int)uVar8) &&
           (uVar8 = FUN_ffffff8008161fb0(auStack_80), uVar8 < 0xfffffffffffff001)) {
          *(ulong *)(param_1 + 0x54) = uVar8;
          uVar8 = FUN_ffffff80081634d8(param_1);
          if (-1 < (int)uVar8) {
            uVar8 = FUN_ffffff8008162418(param_1);
          }
        }
      }
    }
  }
  else {
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}

