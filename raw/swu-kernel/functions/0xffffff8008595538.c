// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008595538
// address: 0xffffff8008595538
// body: available
// range: 0xffffff8008595538-0xffffff800859564b inclusive
// range: 0xffffff8008595650-0xffffff800859574b inclusive
// range: 0xffffff8008595750-0xffffff800859576b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008595538(long param_1,undefined4 param_2,ulong param_3,int param_4)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  ulong *puVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint local_4;
  
  puVar6 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  uVar12 = *puVar6;
  if ((uVar12 >> 0x16 & 1) != 0) {
    return 0xffffffa1;
  }
  if (param_3 == 0 && param_4 == 0) {
    FUN_ffffff8008592ec8(param_1,0,0);
    FUN_ffffff8008592ec8(param_1,1,0);
    uVar10 = *(undefined8 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x118) = 0;
    FUN_ffffff80084ec600(uVar10);
    return (uint)(uVar12 >> 0x16) & 1;
  }
  if (0xfff < param_4 - 1U) {
    return 0xffffffa6;
  }
  uVar12 = (ulong)param_4;
  lVar8 = FUN_ffffff8008150d68(uVar12,0x24000c0);
  if (lVar8 == 0) {
    return 0xfffffff4;
  }
  local_4 = 0xfffffff2;
  bVar7 = CARRY8(param_3,uVar12);
  uVar2 = param_3 + uVar12;
  uVar3 = 0;
  if (!bVar7 || uVar2 == 0) {
    uVar3 = puVar6[1];
  }
  if (bVar7) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar11 = 0;
  uVar9 = uVar12;
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7) {
    uVar9 = FUN_ffffff800826f680(lVar8,param_3,uVar12);
    if (uVar9 == 0) {
      lVar11 = 0;
      local_4 = 0xffffffea;
      FUN_ffffff8008086b80();
      puVar13 = DAT_ffffff8008a74ad0;
      if ((undefined8 **)DAT_ffffff8008a74ad0 != &DAT_ffffff8008a74ad0) {
        do {
          lVar11 = (*(code *)puVar13[5])(param_1,param_2,lVar8,param_4,&local_4);
          if (-1 < (int)local_4) break;
          puVar13 = (undefined8 *)*puVar13;
        } while ((undefined8 **)puVar13 != &DAT_ffffff8008a74ad0);
      }
      FUN_ffffff8008086d88();
      if (-1 < (int)local_4) {
        FUN_ffffff8008592ec8(param_1,local_4,lVar11);
        piVar1 = (int *)(lVar11 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar4 = *piVar1;
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          FUN_ffffff800858e680(lVar11);
        }
        uVar10 = *(undefined8 *)(param_1 + 0x118);
        *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x118) = 0;
        FUN_ffffff80084ec600(uVar10);
        local_4 = 0;
      }
      goto LAB_ffffff80085955e8;
    }
    lVar11 = uVar12 - uVar9;
  }
  FUN_ffffff8008270600(lVar8 + lVar11,0,uVar9);
LAB_ffffff80085955e8:
  FUN_ffffff8008151e68(lVar8);
  return local_4;
}

