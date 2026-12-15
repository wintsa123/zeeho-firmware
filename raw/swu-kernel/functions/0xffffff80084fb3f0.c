// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084fb3f0
// address: 0xffffff80084fb3f0
// body: available
// range: 0xffffff80084fb3f0-0xffffff80084fb55b inclusive
// range: 0xffffff80084fb560-0xffffff80084fb59b inclusive
// range: 0xffffff80084fb5a0-0xffffff80084fb5bb inclusive
// range: 0xffffff80084fb5c0-0xffffff80084fb603 inclusive
// range: 0xffffff80084fb608-0xffffff80084fb61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fb3f0(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ushort uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *(ushort *)(param_2 + 0x244);
  if (uVar11 == 0x308) {
LAB_ffffff80084fb49c:
    uVar11 = *(ushort *)(param_1 + 0xb4);
    uVar7 = (uint)uVar11 - (uint)*(ushort *)(param_1 + 0xb6);
    uVar9 = *(int *)(param_1 + 0x78) - uVar7;
    *(uint *)(param_1 + 0x78) = uVar9;
    if (uVar9 < *(uint *)(param_1 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fb60c);
      (*pcVar5)();
    }
    bVar3 = *(byte *)(param_1 + 0x89) & 3;
    lVar1 = *(long *)(param_1 + 200) + (ulong)uVar7;
    *(long *)(param_1 + 200) = lVar1;
    if (bVar3 == 2) {
      iVar8 = *(int *)(param_1 + 0x8c);
      uVar9 = FUN_ffffff8008298de8
                        (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb6),uVar7,0);
      uVar7 = iVar8 + ~uVar9;
      uVar11 = *(ushort *)(param_1 + 0xb4);
      if (uVar7 < ~uVar9) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_1 + 0x8c) = uVar7;
    }
    else if ((bVar3 == 3) &&
            ((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)lVar1) + (int)*(long *)(param_1 + 0xc0)
                  ) < 0)) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    *(ushort *)(param_1 + 0xb6) = uVar11;
    *(undefined2 *)(param_1 + 0x80) = 0;
    if ((param_3 & 1) != 0) {
      if ((((*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 1) >> 3 & 1)
            == 0) || (iVar8 = FUN_ffffff80084ca408(param_1,0x2080020), iVar8 == 0)) &&
         (cVar6 = FUN_ffffff80084df618(param_2,param_1), cVar6 != '\0')) {
        FUN_ffffff80084cb238(param_1,1);
        *(long *)(param_1 + 0x20) = param_2;
        *(undefined4 *)(param_1 + 0x90) = 0;
        uVar10 = FUN_ffffff80084dbec8(param_1);
        return uVar10;
      }
      plVar2 = (long *)(param_2 + 0x1e8);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *plVar2 = *plVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      FUN_ffffff80084c9b70(param_1);
      return 1;
    }
  }
  else {
    uVar7 = (uint)uVar11;
    if (uVar11 < 0x309) {
      if (uVar7 - 0x300 < 2) goto LAB_ffffff80084fb49c;
    }
    else if ((uVar7 == 0x30a) || ((0x309 < uVar7 && (0xfffd < uVar7)))) goto LAB_ffffff80084fb49c;
    if ((param_3 & 1) != 0) {
      uVar10 = FUN_ffffff80084df7c8(param_2,param_1);
      return uVar10;
    }
  }
  lVar1 = tpidr_el1;
  if (*(int *)(&DAT_ffffff8008982b60 + lVar1) < 0xb) {
    *(long *)(param_1 + 0x20) = param_2;
    *(int *)(&DAT_ffffff8008982b60 + lVar1) = *(int *)(&DAT_ffffff8008982b60 + lVar1) + 1;
    uVar10 = FUN_ffffff80084e4330(param_1);
    lVar1 = tpidr_el1;
    *(int *)(&DAT_ffffff8008982b60 + lVar1) = *(int *)(&DAT_ffffff8008982b60 + lVar1) + -1;
  }
  else {
    iVar8 = FUN_ffffff80084f9280();
    if (iVar8 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e49b0);
    }
    FUN_ffffff80084c9b70(param_1);
    uVar10 = 0xffffff9c;
  }
  return uVar10;
}

